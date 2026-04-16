# Function: `CreateNextSubTask`

> **Qualified Name:** `CTaskComplexKillPedOnFootArmed::CreateNextSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x6e6818` |
| **Signature** | `CTask * CreateNextSubTask(CTaskComplexKillPedOnFootArmed * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexKillPedOnFootArmed` |
| **Class** | `CTaskComplexKillPedOnFootArmed` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 810 |
| **Body Range** | `0x6e6818` .. `0x6e74bf` |

## Function Metadata

**Comment:**

TaskAttack.cpp:6894
DWARF DIE: eb3d39
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexKillPedOnFootArmed * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x6e6818
 * Qualified namespace: CTaskComplexKillPedOnFootArmed
 * Class / struct (namespace): CTaskComplexKillPedOnFootArmed
 * Signature: CTask * CreateNextSubTask(CTaskComplexKillPedOnFootArmed * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsTypeMelee @ 0x3230d0 | CWeapon
 * CALLEE: GetWeaponSkill @ 0x32d720 | CPed
 * CALLEE: GetWeaponInfo @ 0x31ea40 | CWeaponInfo
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: LineOfSightClearForAttack @ 0x6e5e84 | CTaskComplexKillPedOnFootArmed
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * CALLEE: ProcessPed @ 0x32ea10 | CTaskSimpleStandStill
 * CALLEE: ~CTaskSimpleStandStill @ 0x31d0b0 | CTaskSimpleStandStill
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: CreateSubTask @ 0x6e618c | CTaskComplexKillPedOnFootArmed
 * CALLEE: Say @ 0x325d10 | CPed
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: CTaskComplex @ 0x329ba0 | CTaskComplex
 * CALLEE: RegisterReference @ 0x325aa0 | CEntity
 * CALLEE: DoesCoverPointStillProvideCover @ 0x328c60 | CCover
 * CALLEE: FindCoordinatesCoverPoint @ 0x31f8d0 | CCover
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: ClearTaskDuckSecondary @ 0x321110 | CPedIntelligence
 * CALLEE: GetTaskSecondary @ 0x31d590 | CTaskManager
 * CALLEE: CTaskSimpleDuck @ 0x327410 | CTaskSimpleDuck
 * CALLEE: ReleaseCoverPoint @ 0x3226d0 | CPed
 * CALLEE: FindAndReserveCoverPoint @ 0x3202a0 | CCover
 * CALLEE: GetIsLineOfSightClear @ 0x31f9a0 | CWorld
 * CALLEE: GetPedsGroup @ 0x31a3b0 | CPedGroups
 * CALLEE: SetTaskDuckSecondary @ 0x3242f0 | CPedIntelligence
 * CALLEE: CTaskSimpleGoToPoint @ 0x324dc0 | CTaskSimpleGoToPoint
 * TYPE: CMatrix * | CMatrix
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CPed * | CPed
 * TYPE: undefined4 | undefined4
 * TYPE: _func_int * * | _func_int
 * TYPE: CTaskSimpleDuck * | CTaskSimpleDuck
 * TYPE: undefined8 | undefined8
 * TYPE: float | float
 * TYPE: RwV3d * | RwV3d
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CTaskComplexKillPedOnFootArmed * | CTaskComplexKillPedOnFootArmed
 * TYPE: byte | byte
 * TYPE: bool | bool
 * TYPE: eWeaponType | eWeaponType
 * TYPE: int | int
 * TYPE: undefined1[8] | undefined1[8
 * TYPE: uint | uint
 * TYPE: typedef int8 char | typedef int8 char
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
 * TYPE: CCoverPoint * | CCoverPoint
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: CWeaponInfo * | CWeaponInfo
 * TYPE: CTask * | CTask
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* TaskAttack.cpp:6894
   DWARF DIE: eb3d39
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * CreateNextSubTask(CTaskComplexKillPedOnFootArmed * this, CPed *
   pPed) */

CTask * __thiscall
CTaskComplexKillPedOnFootArmed::CreateNextSubTask(CTaskComplexKillPedOnFootArmed *this,CPed *pPed)

{
  RwV3d *pRVar1;
  CSimpleTransform *pCVar2;
  CSimpleTransform *pCVar3;
  eWeaponType eVar4;
  byte bVar5;
  bool bVar6;
  int8 iVar7;
  bool bVar8;
  int iVar9;
  uint uVar10;
  CWeaponInfo *pCVar11;
  CTask *pCVar12;
  CCoverPoint *pCoverPoint;
  CPedGroup *pCVar13;
  uint32 uVar14;
  CPed *pCVar15;
  CMatrix *pCVar16;
  CMatrix *pCVar17;
  _func_int **pp_Var18;
  CTaskSimpleDuck *this_00;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined8 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  float fVar26;
  undefined4 uVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  CVector local_b8;
  undefined1[8] local_a8 [8];
  float local_a0;
  
                    /* Unresolved local var: CWeaponInfo * pWeaponInfo@[???]
                       Unresolved local var: float WeaponRange@[???]
                       Unresolved local var: bool bNeedToMoveInCloser@[???]
                       Unresolved local var: bool bLOSBlocked@[???]
                       Unresolved local var: CTask * p@[???]
                       Unresolved local var: float CurrentDist@[???]
                       Unresolved local var: bool bPlayerHasRangeWeapon@[???] */
  pCVar15 = this->m_pTargetPed;
  if (pCVar15 == (CPed *)0x0) {
    return (CTask *)0x0;
  }
                    /* Begin: inline CWeapon * GetWeapon(CPed * this) */
  bVar6 = CWeapon::IsTypeMelee
                    ((CWeapon *)&pCVar15->m_WeaponSlots[pCVar15->m_nCurrentWeapon].m_eWeaponType);
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
  eVar4 = pPed->m_WeaponSlots[pPed->m_nCurrentWeapon].m_eWeaponType;
  iVar7 = CPed::GetWeaponSkill(pPed);
  pCVar11 = CWeaponInfo::GetWeaponInfo(eVar4,iVar7);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar17 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar3 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  fVar28 = pCVar11->m_fTargetRange;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar16 = (this->m_pTargetPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar2 = &(this->m_pTargetPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar16 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar16->tx;
  }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar30 = (pCVar2->m_translate).super_RwV3d.x;
  fVar29 = (pCVar2->m_translate).super_RwV3d.y;
  fVar26 = (pCVar2->m_translate).super_RwV3d.z;
  pCVar2 = pCVar3;
  if (pCVar17 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar17->tx;
  }
  fVar33 = (pCVar2->m_translate).super_RwV3d.x;
  fVar32 = (pCVar2->m_translate).super_RwV3d.y;
  fVar31 = (pCVar2->m_translate).super_RwV3d.z;
  iVar9 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  this_00 = (CTaskSimpleDuck *)0x0;
  if (iVar9 < 900) {
    if (1 < iVar9 - 0xcaU) {
      if (iVar9 == 0x19f) {
        bVar6 = LineOfSightClearForAttack(this,pPed);
        iVar9 = 0x3fc;
        if (!bVar6) {
          iVar9 = 0xca;
        }
        this_00 = (CTaskSimpleDuck *)CreateSubTask(this,iVar9,pPed);
        *(ulong *)&pPed->m_nPedFlags = *(ulong *)&pPed->m_nPedFlags & 0xfffffffffbffffff;
      }
      goto switchD_006e6900_caseD_386;
    }
    if (((pPed->m_nPedFlags).field_0x2 & 0x60) == 0) {
      CPed::Say(pPed,0x90,0,1.0,'\0','\0','\0');
      this_00 = (CTaskSimpleDuck *)CreateSubTask(this,0x38b,pPed);
      iVar9 = this->m_iNeedToMoveInCloserTime;
      uVar14 = CTimer::m_snTimeInMilliseconds;
      goto joined_r0x006e6b68;
    }
                    /* Begin: lexical_block_8
                       Unresolved local var: CWeaponInfo * pWeaponInfo@[???]
                       Unresolved local var: CVector vecToTarget@[???] */
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
    eVar4 = pPed->m_WeaponSlots[pPed->m_nCurrentWeapon].m_eWeaponType;
    iVar7 = CPed::GetWeaponSkill(pPed);
    pCVar11 = CWeaponInfo::GetWeaponInfo(eVar4,iVar7);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar17 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    iVar9 = 0xca;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar16 = (this->m_pTargetPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pCVar2 = &(this->m_pTargetPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar16 != (CMatrix *)0x0) {
      pCVar2 = (CSimpleTransform *)&pCVar16->tx;
    }
    if (pCVar17 != (CMatrix *)0x0) {
      pCVar3 = (CSimpleTransform *)&pCVar17->tx;
    }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
    uVar21 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
    uVar24 = (pCVar3->m_translate).super_RwV3d.y;
    uVar25 = (pCVar3->m_translate).super_RwV3d.z;
    fVar28 = (pCVar2->m_translate).super_RwV3d.x - (pCVar3->m_translate).super_RwV3d.x;
    fVar30 = (float)uVar21 - (float)uVar24;
    fVar29 = (float)((ulong)uVar21 >> 0x20) - (float)uVar25;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
    if (fVar30 * fVar30 + fVar28 * fVar28 + fVar29 * fVar29 <
        pCVar11->m_fTargetRange * pCVar11->m_fTargetRange) {
      bVar6 = LineOfSightClearForAttack(this,pPed);
      iVar9 = 0x3fc;
      if (!bVar6) {
        iVar9 = 0xca;
      }
    }
LAB_006e6b20:
    this_00 = (CTaskSimpleDuck *)CreateSubTask(this,iVar9,pPed);
  }
  else {
    switch(iVar9) {
    case 900:
      bVar6 = LineOfSightClearForAttack(this,pPed);
      if (bVar6) goto LAB_006e6b18;
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexKillPedOnFootArmed * this,
                       int iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
      eVar4 = pPed->m_WeaponSlots[pPed->m_nCurrentWeapon].m_eWeaponType;
      iVar7 = CPed::GetWeaponSkill(pPed);
      CWeaponInfo::GetWeaponInfo(eVar4,iVar7);
                    /* Begin: lexical_block_10_2
                       Unresolved local var: CTaskSimpleStandStill taskStandStill@[???] */
      CTaskSimpleStandStill::CTaskSimpleStandStill
                ((CTaskSimpleStandStill *)local_a8,0,false,false,8.0);
      CTaskSimpleStandStill::ProcessPed((CTaskSimpleStandStill *)local_a8,pPed);
      CTaskSimpleStandStill::~CTaskSimpleStandStill((CTaskSimpleStandStill *)local_a8);
      this_00 = CTask::operator_new(0x20);
                    /* Begin: inline void CTaskSimplePause(CTaskSimplePause * this, int iPauseTime)
                        */
      CTaskSimple::CTaskSimple(&this_00->super_CTaskSimple);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
      *(undefined2 *)&this_00->m_pDuckAnim = 0;
      *(CTask **)&this_00->m_nStartTime = (CTask *)0x0;
      (this_00->super_CTaskSimple).super_CTask._vptr_CTask = (_func_int **)&PTR__CTask_0092bf60;
      *(undefined4 *)((long)&this_00->m_pDuckAnim + 4) = 100;
      break;
    case 0x385:
switchD_006e6900_caseD_385:
      uVar10 = (uint)*(undefined8 *)&pPed->m_nPedFlags;
      if ((uVar10 >> 0x15 & 1) == 0) {
        fVar29 = fVar29 - fVar32;
        fVar30 = fVar30 - fVar33;
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
        fVar26 = fVar26 - fVar31;
        fVar30 = SQRT(fVar29 * fVar29 + fVar30 * fVar30 + fVar26 * fVar26);
                    /* Begin: lexical_block_9 - Disjoint
                       Unresolved local var: float SeekDist@[???] */
        if (3.0 <= fVar30) {
          fVar29 = (float)NEON_fminnm(fVar28 * 0.8,0x41b80000);
          if (fVar29 < fVar30) {
            if ((uVar10 >> 0x16 & 1) != 0) goto LAB_006e73b8;
            uVar27 = NEON_fminnm(fVar28 * 0.6,0x41a00000);
            this_00 = CTask::operator_new(0x60);
            pCVar15 = this->m_pTargetPed;
                    /* Begin: inline void
                       CTaskComplexSeekEntity(CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>
                       * this, CEntity * pEntity, int iMaxSeekTime, int iPeriod, float
                       fTargetRadius, float fSlowDownDistance, float
                       fFollowNodeThresholdHeightChange, bool8 bPlayTiredAnim, bool8
                       bFaceEntityWhenDone) */
            CTaskComplex::CTaskComplex((CTaskComplex *)this_00);
            (this_00->super_CTaskSimple).super_CTask._vptr_CTask =
                 (_func_int **)&PTR__CTaskComplexSeekEntity_0092bdc8;
            this_00->m_pDuckAnim = (CAnimBlendAssociation *)pCVar15;
            (this_00->m_vecMoveCommand).x = 2.0;
            (this_00->m_vecMoveCommand).y = 0.0;
            this_00->m_nDuckControlType = '\0';
            this_00->m_nCountDownFrames = '\0';
            *(undefined2 *)&this_00->field_0x36 = 0x4000;
            bVar5 = *(byte *)((long)&this_00[1].m_pMoveAnim + 4);
            this_00->m_pMoveAnim = (CAnimBlendAssociation *)0x3e80000c350;
                    /* Begin: inline void
                       CEntitySeekPosCalculatorStandard(CEntitySeekPosCalculatorStandard * this) */
            *(byte *)((long)&this_00[1].m_pMoveAnim + 4) = bVar5 & 0xf0 | 3;
            this_00[1].m_pDuckAnim = (CAnimBlendAssociation *)&PTR_ComputeEntitySeekPos_0092be40;
            this_00->m_bIsFinished = (bool)(char)uVar27;
            this_00->m_bIsAborting = (bool)(char)((uint)uVar27 >> 8);
            this_00->m_bNeedToSetDuckFlag = (bool)(char)((uint)uVar27 >> 0x10);
            this_00->m_bIsInControl = (bool)(char)((uint)uVar27 >> 0x18);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
            *(undefined2 *)&this_00[1].super_CTaskSimple.super_CTask.m_pParent = 0;
            this_00[1].super_CTaskSimple.super_CTask._vptr_CTask = (_func_int **)0x0;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
            this_00[1].m_nLengthOfDuck = 0;
            *(undefined8 *)((long)&this_00[1].super_CTaskSimple.super_CTask.m_pParent + 4) = 0;
            *(undefined4 *)&this_00[1].m_pMoveAnim = 6;
            if (pCVar15 != (CPed *)0x0) {
              CEntity::RegisterReference((CEntity *)pCVar15,(CEntity **)&this_00->m_pDuckAnim);
            }
            goto joined_r0x006e6c3c;
          }
          iVar9 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
          if (((iVar9 == 0x3fc) &&
              (*(char *)((long)&(this->super_CTaskComplex).m_pSubTask[4].m_pParent + 1) != '\0')) &&
             (((pPed->m_nPedFlags).field_0x2 & 0x60) == 0)) {
            CPed::Say(pPed,0x90,0,1.0,'\0','\0','\0');
            this_00 = CTask::operator_new(0x60);
            pCVar15 = this->m_pTargetPed;
                    /* Begin: inline void
                       CTaskComplexSeekEntity(CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>
                       * this, CEntity * pEntity, int iMaxSeekTime, int iPeriod, float
                       fTargetRadius, float fSlowDownDistance, float
                       fFollowNodeThresholdHeightChange, bool8 bPlayTiredAnim, bool8
                       bFaceEntityWhenDone) */
            CTaskComplex::CTaskComplex((CTaskComplex *)this_00);
            (this_00->super_CTaskSimple).super_CTask._vptr_CTask =
                 (_func_int **)&PTR__CTaskComplexSeekEntity_0092bdc8;
            this_00->m_pDuckAnim = (CAnimBlendAssociation *)pCVar15;
            bVar5 = *(byte *)((long)&this_00[1].m_pMoveAnim + 4);
            this_00->m_pMoveAnim = (CAnimBlendAssociation *)0x3e80000c350;
                    /* Begin: inline void
                       CEntitySeekPosCalculatorStandard(CEntitySeekPosCalculatorStandard * this) */
            *(byte *)((long)&this_00[1].m_pMoveAnim + 4) = bVar5 & 0xf0 | 3;
            this_00[1].m_pDuckAnim = (CAnimBlendAssociation *)&PTR_ComputeEntitySeekPos_0092be40;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
            *(undefined2 *)&this_00[1].super_CTaskSimple.super_CTask.m_pParent = 0;
            this_00[1].super_CTaskSimple.super_CTask._vptr_CTask = (_func_int **)0x0;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
            this_00[1].m_nLengthOfDuck = 0;
            *(undefined8 *)((long)&this_00[1].super_CTaskSimple.super_CTask.m_pParent + 4) = 0;
            *(undefined8 *)&(this_00->m_vecMoveCommand).y = 0x4000000000000000;
            this_00->m_bIsFinished = false;
            this_00->m_bIsAborting = false;
            this_00->m_bNeedToSetDuckFlag = false;
            this_00->m_bIsInControl = true;
            (this_00->m_vecMoveCommand).x = 2.0;
            *(undefined4 *)&this_00[1].m_pMoveAnim = 6;
            if (pCVar15 != (CPed *)0x0) {
              CEntity::RegisterReference((CEntity *)pCVar15,(CEntity **)&this_00->m_pDuckAnim);
            }
            goto joined_r0x006e6e6c;
          }
          if (bVar6) {
LAB_006e712c:
            if (fVar30 <= 10.0) {
LAB_006e723c:
              this_00 = (CTaskSimpleDuck *)0x0;
            }
            else {
              uVar10 = rand();
              if ((uVar10 & 3) == 1) {
                if (((byte)(pPed->m_nPedFlags).field_0x2 >> 6 & 1) != 0) goto LAB_006e723c;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                this->m_StrafeDirection = '\x02';
                uVar14 = CTimer::m_snTimeInMilliseconds;
                this_00 = (CTaskSimpleDuck *)0x0;
                this->m_bStrafeBack = false;
                this->m_nStrafeTimer = uVar14 + 2000;
              }
              else {
                if (((uVar10 & 3) != 0) || (((byte)(pPed->m_nPedFlags).field_0x2 >> 6 & 1) != 0))
                goto LAB_006e723c;
                CPed::Say(pPed,0x90,0,1.0,'\0','\0','\0');
                this_00 = CTask::operator_new(0x60);
                pCVar15 = this->m_pTargetPed;
                    /* Begin: inline void
                       CTaskComplexSeekEntity(CTaskComplexSeekEntity<CEntitySeekPosCalculatorStandard>
                       * this, CEntity * pEntity, int iMaxSeekTime, int iPeriod, float
                       fTargetRadius, float fSlowDownDistance, float
                       fFollowNodeThresholdHeightChange, bool8 bPlayTiredAnim, bool8
                       bFaceEntityWhenDone) */
                CTaskComplex::CTaskComplex((CTaskComplex *)this_00);
                (this_00->super_CTaskSimple).super_CTask._vptr_CTask =
                     (_func_int **)&PTR__CTaskComplexSeekEntity_0092bdc8;
                this_00->m_pDuckAnim = (CAnimBlendAssociation *)pCVar15;
                (this_00->m_vecMoveCommand).x = 2.0;
                (this_00->m_vecMoveCommand).y = 0.0;
                this_00->m_nDuckControlType = '\0';
                this_00->m_nCountDownFrames = '\0';
                *(undefined2 *)&this_00->field_0x36 = 0x4000;
                bVar5 = *(byte *)((long)&this_00[1].m_pMoveAnim + 4);
                this_00->m_pMoveAnim = (CAnimBlendAssociation *)0x3e80000c350;
                    /* Begin: inline void
                       CEntitySeekPosCalculatorStandard(CEntitySeekPosCalculatorStandard * this) */
                *(byte *)((long)&this_00[1].m_pMoveAnim + 4) = bVar5 & 0xf0 | 3;
                this_00[1].m_pDuckAnim = (CAnimBlendAssociation *)&PTR_ComputeEntitySeekPos_0092be40
                ;
                *(float *)&this_00->m_bIsFinished = fVar30 + -4.0;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
                *(undefined2 *)&this_00[1].super_CTaskSimple.super_CTask.m_pParent = 0;
                this_00[1].super_CTaskSimple.super_CTask._vptr_CTask = (_func_int **)0x0;
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
                this_00[1].m_nLengthOfDuck = 0;
                *(undefined8 *)((long)&this_00[1].super_CTaskSimple.super_CTask.m_pParent + 4) = 0;
                *(undefined4 *)&this_00[1].m_pMoveAnim = 6;
                if (pCVar15 != (CPed *)0x0) {
                  CEntity::RegisterReference((CEntity *)pCVar15,(CEntity **)&this_00->m_pDuckAnim);
                }
              }
            }
            if ((5.0 < fVar30) && (uVar10 = rand(), (uVar10 & 3) == 0)) {
                    /* Begin: lexical_block_9_12
                       Unresolved local var: CVector VecEnd@[???]
                       Unresolved local var: CVector VecStart@[???] */
              this->m_StrafeDirection = '\0';
              uVar10 = rand();
              if ((uVar10 & 1) == 0) {
                bVar6 = this->m_StrafeDirection == '\x01';
              }
              else {
                bVar6 = true;
                this->m_StrafeDirection = '\x01';
              }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
              pCVar16 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator*(CVector * v, float f)
                       Begin: inline CVector operator*(float f, CVector * v) */
              if (pCVar16 != (CMatrix *)0x0) {
                pCVar3 = (CSimpleTransform *)&pCVar16->tx;
              }
              local_a0 = (pCVar3->m_translate).super_RwV3d.z;
              pp_Var18 = *(_func_int ***)&(pCVar3->m_translate).super_RwV3d;
              local_b8.super_RwV3d.x = pCVar16->xx * 2.5;
              local_b8.super_RwV3d.y = pCVar16->yx * 2.5;
              local_b8.super_RwV3d.z = pCVar16->zx * 2.5;
              local_a8._0_4_ = SUB84(pp_Var18,0);
              local_a8._4_4_ = (undefined4)((ulong)pp_Var18 >> 0x20);
              local_a8 = (undefined1  [8])pp_Var18;
              if (bVar6) {
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
                local_b8.super_RwV3d.x = (float)local_a8._0_4_ + local_b8.super_RwV3d.x;
                local_b8.super_RwV3d.y = (float)local_a8._4_4_ + local_b8.super_RwV3d.y;
                local_b8.super_RwV3d.z = local_b8.super_RwV3d.z + local_a0;
                bVar6 = CWorld::GetIsLineOfSightClear
                                  ((CVector *)local_a8,&local_b8,true,true,false,true,false,false,
                                   false);
                if (!bVar6) {
                  this->m_StrafeDirection = '\0';
                }
              }
              else {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                local_b8.super_RwV3d.x = (float)local_a8._0_4_ - local_b8.super_RwV3d.x;
                local_b8.super_RwV3d.y = (float)local_a8._4_4_ - local_b8.super_RwV3d.y;
                local_b8.super_RwV3d.z = local_a0 - local_b8.super_RwV3d.z;
                bVar6 = CWorld::GetIsLineOfSightClear
                                  ((CVector *)local_a8,&local_b8,true,true,false,true,false,false,
                                   false);
                if (!bVar6) {
                  this->m_StrafeDirection = '\x01';
                }
              }
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
              uVar14 = CTimer::m_snTimeInMilliseconds;
              this->m_bStrafeBack = false;
              this->m_nStrafeTimer = uVar14 + 2000;
            }
            if (this_00 == (CTaskSimpleDuck *)0x0) {
              bVar6 = LineOfSightClearForAttack(this,pPed);
              if (!bVar6) {
                uVar10 = rand();
                if ((uVar10 & 3) == 0) {
                    /* Begin: inline bool GetRandomTrueFalse(void) */
                  iVar9 = rand();
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                  this->m_StrafeDirection = (byte)iVar9 & 1;
                  uVar14 = CTimer::m_snTimeInMilliseconds;
                  this->m_bStrafeBack = false;
                  this->m_nStrafeTimer = uVar14 + 2000;
                }
                goto LAB_006e73b8;
              }
              goto LAB_006e6aa4;
            }
          }
          else {
            if (pPed->m_pCoverPoint == (CCoverPoint *)0x0) {
LAB_006e6fa8:
              if ((!bVar6 && (6.0 < fVar30 && '\0' < this->m_nCompetence)) &&
                 (uVar10 = rand(), (uVar10 & 1) != 0)) {
                CPed::ReleaseCoverPoint(pPed);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                pCVar16 = (this->m_pTargetPed->super_CPhysical).super_CEntity.super_CPlaceable.
                          m_pMat;
                pCVar2 = &(this->m_pTargetPed->super_CPhysical).super_CEntity.super_CPlaceable.
                          m_transform;
                if (pCVar16 != (CMatrix *)0x0) {
                  pCVar2 = (CSimpleTransform *)&pCVar16->tx;
                }
                pCoverPoint = CCover::FindAndReserveCoverPoint
                                        (pPed,&pCVar2->m_translate,this->m_nCompetence == '\x02');
                pPed->m_pCoverPoint = pCoverPoint;
                if (pCoverPoint != (CCoverPoint *)0x0) {
                    /* Begin: lexical_block_9_7
                       Unresolved local var: CVector CoverCoors@[???]
                       Unresolved local var: bool isCover@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                  pCVar16 = (this->m_pTargetPed->super_CPhysical).super_CEntity.super_CPlaceable.
                            m_pMat;
                  pCVar2 = &(this->m_pTargetPed->super_CPhysical).super_CEntity.super_CPlaceable.
                            m_transform;
                  if (pCVar16 != (CMatrix *)0x0) {
                    pCVar2 = (CSimpleTransform *)&pCVar16->tx;
                  }
                  bVar6 = CCover::FindCoordinatesCoverPoint
                                    (pCoverPoint,pPed,&pCVar2->m_translate,(CVector *)local_a8);
                  local_a0 = local_a0 + 1.0;
                  if (bVar6) {
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    pCVar16 = (this->m_pTargetPed->super_CPhysical).super_CEntity.super_CPlaceable.
                              m_pMat;
                    pCVar2 = &(this->m_pTargetPed->super_CPhysical).super_CEntity.super_CPlaceable.
                              m_transform;
                    if (pCVar16 != (CMatrix *)0x0) {
                      pCVar2 = (CSimpleTransform *)&pCVar16->tx;
                    }
                    uVar20 = (pCVar2->m_translate).super_RwV3d.x;
                    uVar23 = (pCVar2->m_translate).super_RwV3d.y;
                    fVar29 = local_a8._0_4_ - (float)uVar20;
                    fVar26 = local_a8._4_4_ - (float)uVar23;
                    /* Begin: inline float Magnitude2D(CVector * this) */
                    if (SQRT(fVar29 * fVar29 + fVar26 * fVar26) < fVar28 * 0.75) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                      pCVar16 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                      pCVar2 = pCVar3;
                      if (pCVar16 != (CMatrix *)0x0) {
                        pCVar2 = (CSimpleTransform *)&pCVar16->tx;
                      }
                      bVar6 = CWorld::GetIsLineOfSightClear
                                        ((CVector *)local_a8,&pCVar2->m_translate,true,true,false,
                                         false,false,false,false);
                      if (bVar6) {
                        pCVar13 = CPedGroups::GetPedsGroup(pPed);
                        if (pCVar13 != (CPedGroup *)0x0) {
                          CPed::Say(pPed,0x41,0,1.0,'\0','\0','\0');
                        }
                        CPedIntelligence::SetTaskDuckSecondary(pPed->m_pPedIntelligence,6000);
                        this_00 = CTask::operator_new(0x38);
                        CTaskSimpleGoToPoint::CTaskSimpleGoToPoint
                                  ((CTaskSimpleGoToPoint *)this_00,6,(CVector *)local_a8,0.5,true,
                                   false);
                        if (this_00 != (CTaskSimpleDuck *)0x0) goto LAB_006e7444;
                        goto LAB_006e712c;
                      }
                    }
                  }
                  CPed::ReleaseCoverPoint(pPed);
                }
              }
              goto LAB_006e712c;
            }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
            pCVar16 = (this->m_pTargetPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
            pRVar1 = (RwV3d *)&(this->m_pTargetPed->super_CPhysical).super_CEntity.super_CPlaceable.
                               m_transform;
            if (pCVar16 != (CMatrix *)0x0) {
              pRVar1 = (RwV3d *)&pCVar16->tx;
            }
            bVar8 = CCover::DoesCoverPointStillProvideCover(pPed->m_pCoverPoint,(CVector)*pRVar1);
            if (!bVar8) goto LAB_006e6fa8;
                    /* Begin: lexical_block_9_3 - Disjoint
                       Unresolved local var: CVector CoverCoors@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
            pCVar16 = (this->m_pTargetPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
            pCVar2 = &(this->m_pTargetPed->super_CPhysical).super_CEntity.super_CPlaceable.
                      m_transform;
            if (pCVar16 != (CMatrix *)0x0) {
              pCVar2 = (CSimpleTransform *)&pCVar16->tx;
            }
            bVar8 = CCover::FindCoordinatesCoverPoint
                              (pPed->m_pCoverPoint,pPed,&pCVar2->m_translate,(CVector *)local_a8);
            if (bVar8) {
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
              pCVar16 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
              pCVar2 = pCVar3;
              if (pCVar16 != (CMatrix *)0x0) {
                pCVar2 = (CSimpleTransform *)&pCVar16->tx;
              }
              uVar19 = (pCVar2->m_translate).super_RwV3d.x;
              uVar22 = (pCVar2->m_translate).super_RwV3d.y;
              fVar29 = (float)uVar19 - local_a8._0_4_;
              fVar26 = (float)uVar22 - local_a8._4_4_;
                    /* Begin: inline float Magnitude2D(CVector * this) */
              if (0.75 <= SQRT(fVar29 * fVar29 + fVar26 * fVar26)) {
LAB_006e6f98:
                CPed::ReleaseCoverPoint(pPed);
                goto LAB_006e6fa0;
              }
              if (pPed->m_pCoverPoint->m_Usage == '\0') {
                    /* Begin: inline CTask * GetTaskSecondaryDuck(CPedIntelligence * this) */
                if (((fVar30 < 12.0) && (((pPed->m_nPedFlags).field_0x3 & 1) == 0)) &&
                   ((uVar10 = rand(), (uVar10 & 3) == 0 &&
                    (pCVar12 = CTaskManager::GetTaskSecondary
                                         (&pPed->m_pPedIntelligence->m_taskManager,1),
                    pCVar12 == (CTask *)0x0)))) {
                  CPed::Say(pPed,0x55,0,1.0,'\0','\0','\0');
                  this_00 = CTask::operator_new(0x38);
                  CTaskSimpleDuck::CTaskSimpleDuck(this_00,'\0',0x9c4,-1);
                  if (this_00 != (CTaskSimpleDuck *)0x0) goto joined_r0x006e6e6c;
                }
                goto LAB_006e6f98;
              }
              uVar10 = rand();
              if (((uVar10 & 1) != 0) || ((pCVar11->m_nFlags & 0x100) != 0)) goto LAB_006e6f98;
              this_00 = CTask::operator_new(0x50);
              pCVar15 = this->m_pTargetPed;
                    /* Begin: inline void CTaskSimpleGunControl(CTaskSimpleGunControl * this,
                       CEntity * pTargetEntity, CVector * pTargetPos, CVector * pMoveTarget, int8
                       nFiringTask, int16 nBurstLength, int32 nMaxDuration) */
              CTaskSimple::CTaskSimple(&this_00->super_CTaskSimple);
              (this_00->super_CTaskSimple).super_CTask._vptr_CTask =
                   (_func_int **)&PTR__CTaskSimpleGunControl_00933940;
              this_00->m_pDuckAnim = (CAnimBlendAssociation *)pCVar15;
              *(undefined1 *)&this_00->m_nStartTime = 0;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
              this_00->m_bIsFinished = false;
              this_00->m_bIsAborting = false;
              this_00->m_bNeedToSetDuckFlag = false;
              this_00->m_bIsInControl = false;
              (this_00->m_vecMoveCommand).x = 0.0;
              *(undefined8 *)&(this_00->m_vecMoveCommand).y = 0;
              this_00->m_pMoveAnim = (CAnimBlendAssociation *)0x0;
              if (pCVar15 != (CPed *)0x0) {
                CEntity::RegisterReference((CEntity *)pCVar15,(CEntity **)&this_00->m_pDuckAnim);
              }
              *(undefined1 *)((long)&this_00[1].super_CTaskSimple.super_CTask._vptr_CTask + 6) = 3;
              *(undefined2 *)((long)&this_00[1].super_CTaskSimple.super_CTask._vptr_CTask + 4) = 5;
              *(undefined1 *)((long)&this_00[1].m_nStartTime + 1) = 0;
              *(undefined4 *)&this_00[1].super_CTaskSimple.super_CTask.m_pParent = 0x3f800000;
              *(undefined4 *)((long)&this_00[1].super_CTaskSimple.super_CTask.m_pParent + 4) = 0;
              *(undefined4 *)&this_00[1].super_CTaskSimple.super_CTask._vptr_CTask = 0xffffffff;
              *(undefined1 *)&this_00[1].m_nStartTime = 1;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
              *(bool *)((long)&this_00[1].m_nStartTime + 2) = this->m_bAimImmediate != '\0';
              this->m_bAimImmediate = '\0';
              uVar14 = CTimer::m_snTimeInMilliseconds;
              this->m_StrafeDirection = '\x01';
              this->m_bStrafeBack = true;
              this->m_nShootTimer = uVar14 + 5000;
              this->m_nLastAttackTime = uVar14;
              this->m_nStrafeTimer = uVar14 + 0x9c4;
              if (pPed->m_pCoverPoint->m_Usage == '\x01') {
                this->m_StrafeDirection = '\0';
              }
              CPedIntelligence::ClearTaskDuckSecondary(pPed->m_pPedIntelligence);
            }
            else {
LAB_006e6fa0:
              this_00 = (CTaskSimpleDuck *)0x0;
            }
joined_r0x006e6e6c:
            if (this_00 == (CTaskSimpleDuck *)0x0) goto LAB_006e6fa8;
          }
        }
        else {
LAB_006e6aa4:
          this_00 = (CTaskSimpleDuck *)CreateSubTask(this,0x3fc,pPed);
joined_r0x006e6c3c:
          if (this_00 == (CTaskSimpleDuck *)0x0) goto LAB_006e73b8;
        }
      }
      else {
LAB_006e73b8:
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexKillPedOnFootArmed * this,
                       int iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
        eVar4 = pPed->m_WeaponSlots[pPed->m_nCurrentWeapon].m_eWeaponType;
        iVar7 = CPed::GetWeaponSkill(pPed);
        CWeaponInfo::GetWeaponInfo(eVar4,iVar7);
                    /* Begin: lexical_block_11_2
                       Unresolved local var: CTaskSimpleStandStill taskStandStill@[???] */
        CTaskSimpleStandStill::CTaskSimpleStandStill
                  ((CTaskSimpleStandStill *)local_a8,0,false,false,8.0);
        CTaskSimpleStandStill::ProcessPed((CTaskSimpleStandStill *)local_a8,pPed);
        CTaskSimpleStandStill::~CTaskSimpleStandStill((CTaskSimpleStandStill *)local_a8);
        this_00 = CTask::operator_new(0x20);
                    /* Begin: inline void CTaskSimplePause(CTaskSimplePause * this, int iPauseTime)
                        */
        CTaskSimple::CTaskSimple(&this_00->super_CTaskSimple);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
        *(undefined2 *)&this_00->m_pDuckAnim = 0;
        *(CTask **)&this_00->m_nStartTime = (CTask *)0x0;
        *(undefined4 *)((long)&this_00->m_pDuckAnim + 4) = 100;
        (this_00->super_CTaskSimple).super_CTask._vptr_CTask = (_func_int **)&PTR__CTask_0092bf60;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
        this->m_nLastAttackTime = CTimer::m_snTimeInMilliseconds;
      }
LAB_006e7444:
      uVar10 = rand();
      if (((((uVar10 & 1) != 0) && ('\0' < this->m_nCompetence)) &&
          (((pPed->m_nPedFlags).field_0x3 & 1) == 0)) &&
         ((pPed->m_pCoverPoint == (CCoverPoint *)0x0 || (1 < (byte)pPed->m_pCoverPoint->m_Usage - 1)
          ))) {
        CPedIntelligence::SetTaskDuckSecondary(pPed->m_pPedIntelligence,6000);
      }
      break;
    case 0x386:
    case 0x388:
    case 0x389:
    case 0x38a:
      break;
    case 0x387:
    case 0x38b:
      bVar6 = LineOfSightClearForAttack(this,pPed);
      if (!bVar6) {
                    /* Begin: inline CTask * CreateSubTask(CTaskComplexKillPedOnFootArmed * this,
                       int iSubTaskType, CPed * pPed)
                       Unresolved local var: CTask * pSubTask@[???] */
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
        eVar4 = pPed->m_WeaponSlots[pPed->m_nCurrentWeapon].m_eWeaponType;
        iVar7 = CPed::GetWeaponSkill(pPed);
        CWeaponInfo::GetWeaponInfo(eVar4,iVar7);
                    /* Begin: lexical_block_7_2
                       Unresolved local var: CTaskSimpleStandStill taskStandStill@[???] */
        CTaskSimpleStandStill::CTaskSimpleStandStill
                  ((CTaskSimpleStandStill *)local_a8,0,false,false,8.0);
        CTaskSimpleStandStill::ProcessPed((CTaskSimpleStandStill *)local_a8,pPed);
        CTaskSimpleStandStill::~CTaskSimpleStandStill((CTaskSimpleStandStill *)local_a8);
        this_00 = CTask::operator_new(0x20);
                    /* Begin: inline void CTaskSimplePause(CTaskSimplePause * this, int iPauseTime)
                        */
        CTaskSimple::CTaskSimple(&this_00->super_CTaskSimple);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
        *(undefined2 *)&this_00->m_pDuckAnim = 0;
        *(CTask **)&this_00->m_nStartTime = (CTask *)0x0;
        (this_00->super_CTaskSimple).super_CTask._vptr_CTask = (_func_int **)&PTR__CTask_0092bf60;
        *(undefined4 *)((long)&this_00->m_pDuckAnim + 4) = 100;
        iVar9 = this->m_iNeedToMoveInCloserTime;
        uVar14 = CTimer::m_snTimeInMilliseconds;
joined_r0x006e6b68:
        CTimer::m_snTimeInMilliseconds = uVar14;
        if (iVar9 != 0) {
          return (CTask *)this_00;
        }
        goto LAB_006e748c;
      }
LAB_006e6b18:
      iVar9 = 0x3fc;
      goto LAB_006e6b20;
    default:
      if (iVar9 - 0x3fcU < 2) goto switchD_006e6900_caseD_385;
    }
  }
switchD_006e6900_caseD_386:
  uVar14 = 0;
LAB_006e748c:
  this->m_iNeedToMoveInCloserTime = uVar14;
  return (CTask *)this_00;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x6e6848` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1 | `0x6e6848` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x6e6850` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 3 | `0x6e6850` | **CBRANCH** | `` | `(ram, 0x6e699c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 4 | `0x6e6854` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x6e6854` | **INT_SEXT** | `(register, 0x4048, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 6 | `0x6e6854` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x6e685c` | **PTRSUB** | `(unique, 0x100004c5, 8)` | `(register, 0x4040, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x6e685c` | **PTRADD** | `(unique, 0x100004d5, 8)` | `(unique, 0x100004c5, 8), (register, 0x4048, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 9 | `0x6e685c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x6e6860` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3230d0, 8), (unique, 0x10001913, 8)` | Direct function call |
| 11 | `0x6e6860` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x6e6860` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x6e6860` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x6e6860` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x6e6860` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x6e6860` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x6e6860` | **CAST** | `(unique, 0x10001913, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 18 | `0x6e6864` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 19 | `0x6e6864` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 20 | `0x6e6864` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x6e6874` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x6e6874` | **PTRSUB** | `(unique, 0x100004fd, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x6e6874` | **PTRADD** | `(unique, 0x1000050d, 8)` | `(unique, 0x100004fd, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 24 | `0x6e6874` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000050d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x6e6878` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d720, 8), (register, 0x4008, 8)` | Direct function call |
| 26 | `0x6e6878` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x6e6878` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x6e6878` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x6e6878` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x6e6878` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x6e6878` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x6e6884` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1)` | Direct function call |
| 33 | `0x6e6884` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x6e6884` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x6e6884` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x6e6884` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x6e6884` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x6e6884` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x6e688c` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 40 | `0x6e688c` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 41 | `0x6e688c` | **PTRSUB** | `(unique, 0x1000051d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x6e688c` | **PTRSUB** | `(unique, 0x48500, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x6e688c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x1000051d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x6e6890` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x6e6890` | **PTRSUB** | `(unique, 0x1000053d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x6e6890` | **PTRSUB** | `(unique, 0x1000054d, 8)` | `(unique, 0x1000053d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x6e6890` | **PTRSUB** | `(unique, 0x1000055d, 8)` | `(unique, 0x1000054d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x6e6890` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000055d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x6e6894` | **PTRSUB** | `(unique, 0x10000575, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x6e6894` | **PTRSUB** | `(unique, 0x10000585, 8)` | `(unique, 0x10000575, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x6e6894` | **PTRSUB** | `(unique, 0x10000595, 8)` | `(unique, 0x10000585, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x6e6894` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000595, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x6e6898` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 54 | `0x6e6898` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x6e689c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 56 | `0x6e689c` | **PTRSUB** | `(unique, 0x100005b5, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x6e689c` | **PTRSUB** | `(unique, 0x100005c5, 8)` | `(unique, 0x100005b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x6e689c` | **PTRSUB** | `(unique, 0x100005d5, 8)` | `(unique, 0x100005c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x6e689c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005d5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x6e68a0` | **PTRSUB** | `(unique, 0x100005ed, 8)` | `(unique, 0x48700, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x6e68a0` | **PTRSUB** | `(unique, 0x100005fd, 8)` | `(unique, 0x100005ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x6e68a0` | **PTRSUB** | `(unique, 0x1000060d, 8)` | `(unique, 0x100005fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x6e68a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000060d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x6e68a4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 65 | `0x6e68a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x6e68ac` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 67 | `0x6e68ac` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100018db, 8), (unique, 0x100018e3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x6e68ac` | **COPY** | `(unique, 0x100018db, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 69 | `0x6e68ac` | **COPY** | `(unique, 0x100018e3, 8)` | `(unique, 0x1000191b, 8)` | Direct copy/assignment of a value |
| 70 | `0x6e68ac` | **CAST** | `(unique, 0x1000191b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 71 | `0x6e68b0` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x100015f6, 8)` | Load value from memory address |
| 72 | `0x6e68b0` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 73 | `0x6e68b0` | **PTRSUB** | `(unique, 0x1000062d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x6e68b0` | **PTRSUB** | `(unique, 0x10000635, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x6e68b0` | **PTRSUB** | `(unique, 0x10000645, 8)` | `(unique, 0x10000635, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x6e68b0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000645, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x6e68b0` | **PTRSUB** | `(unique, 0x1000154e, 8)` | `(unique, 0x1000062d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x6e68b0` | **PTRSUB** | `(unique, 0x100015f6, 8)` | `(unique, 0x1000154e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x6e68b4` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 80 | `0x6e68b4` | **PTRSUB** | `(unique, 0x1000065d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x6e68b4` | **PTRSUB** | `(unique, 0x1000066d, 8)` | `(unique, 0x1000065d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x6e68b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000066d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x6e68b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000685, 8)` | Load value from memory address |
| 84 | `0x6e68b8` | **PTRSUB** | `(unique, 0x10000685, 8)` | `(unique, 0x48400, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x6e68bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 86 | `0x6e68c0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x6e68c4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 88 | `0x6e68c4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100018cb, 8), (unique, 0x100018d3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x6e68c4` | **COPY** | `(unique, 0x100018cb, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 90 | `0x6e68c4` | **COPY** | `(unique, 0x100018d3, 8)` | `(unique, 0x10001923, 8)` | Direct copy/assignment of a value |
| 91 | `0x6e68c4` | **CAST** | `(unique, 0x10001923, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 92 | `0x6e68c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 93 | `0x6e68c8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 94 | `0x6e68cc` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (unique, 0x100015fe, 8)` | Load value from memory address |
| 95 | `0x6e68cc` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 96 | `0x6e68cc` | **PTRSUB** | `(unique, 0x10000695, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x6e68cc` | **PTRSUB** | `(unique, 0x1000069d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x6e68cc` | **PTRSUB** | `(unique, 0x100006ad, 8)` | `(unique, 0x1000069d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x6e68cc` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100006ad, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x6e68cc` | **PTRSUB** | `(unique, 0x1000155e, 8)` | `(unique, 0x10000695, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x6e68cc` | **PTRSUB** | `(unique, 0x100015fe, 8)` | `(unique, 0x1000155e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x6e68d0` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 103 | `0x6e68d0` | **PTRSUB** | `(unique, 0x100006c5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x6e68d0` | **PTRSUB** | `(unique, 0x100006d5, 8)` | `(unique, 0x100006c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x6e68d0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006d5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 106 | `0x6e68d4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 107 | `0x6e68d4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x6e68d4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x6e68d4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x6e68d4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x6e68d4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x6e68d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x6e68dc` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 114 | `0x6e68e0` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4000, 4), (const, 0x384, 4)` | Signed integer less-than (<) |
| 115 | `0x6e68e0` | **CBRANCH** | `` | `(ram, 0x6e69a4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 116 | `0x6e6900` | **BRANCHIND** | `` | `(register, 0x4000, 4)` | Indirect (computed) branch; target from register/memory |
| 117 | `0x6e690c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6e5e84, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 118 | `0x6e690c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x6e6910` | **CBRANCH** | `` | `(ram, 0x6e6b18, 1), (unique, 0x1000166a, 1)` | Conditional branch based on boolean condition |
| 120 | `0x6e6910` | **BOOL_NEGATE** | `(unique, 0x1000166a, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 121 | `0x6e6914` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 122 | `0x6e6914` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 123 | `0x6e6914` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x6e6920` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 125 | `0x6e6920` | **PTRSUB** | `(unique, 0x10000705, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 126 | `0x6e6920` | **PTRADD** | `(unique, 0x10000715, 8)` | `(unique, 0x10000705, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 127 | `0x6e6920` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000715, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 128 | `0x6e6924` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d720, 8), (register, 0x4008, 8)` | Direct function call |
| 129 | `0x6e6924` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x6e6930` | **CALL** | `` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1)` | Direct function call |
| 131 | `0x6e6930` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x6e6938` | **PTRSUB** | `(unique, 0x10001973, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x6e6938` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001973, 8)` | Type cast without changing bit representation |
| 134 | `0x6e6948` | **CALL** | `` | `(ram, 0x322130, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 135 | `0x6e6948` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa02, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x6e694c` | **PTRSUB** | `(unique, 0x1000197b, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x6e694c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000197b, 8)` | Type cast without changing bit representation |
| 138 | `0x6e6954` | **CALL** | `` | `(ram, 0x32ea10, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 139 | `0x6e6954` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa0c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x6e6958` | **PTRSUB** | `(unique, 0x10001983, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 141 | `0x6e6958` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001983, 8)` | Type cast without changing bit representation |
| 142 | `0x6e695c` | **CALL** | `` | `(ram, 0x31d0b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 143 | `0x6e695c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x6e6964` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 145 | `0x6e6964` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa18, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x6e696c` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x1000198b, 8)` | Direct function call |
| 147 | `0x6e696c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x6e696c` | **PTRSUB** | `(unique, 0x1000198b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 149 | `0x6e697c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001993, 8), (const, 0x0, 2)` | Store value to memory address |
| 150 | `0x6e697c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa23, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x6e697c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 152 | `0x6e697c` | **CAST** | `(unique, 0x10001993, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 153 | `0x6e6980` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000199b, 8), (const, 0x0, 8)` | Store value to memory address |
| 154 | `0x6e6980` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x6e6980` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 156 | `0x6e6980` | **CAST** | `(unique, 0x1000199b, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 157 | `0x6e6988` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001566, 8), (unique, 0x100019ab, 8)` | Store value to memory address |
| 158 | `0x6e6988` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x6e6988` | **PTRSUB** | `(unique, 0x10000485, 8)` | `(const, 0x0, 8), (const, 0x92bf60, 8)` | Pointer subtraction or struct field offset access |
| 160 | `0x6e6988` | **PTRSUB** | `(unique, 0x100019a3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x6e6988` | **PTRSUB** | `(unique, 0x10001566, 8)` | `(unique, 0x1000075d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x6e6988` | **PTRSUB** | `(unique, 0x1000075d, 8)` | `(unique, 0x100019a3, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 163 | `0x6e6988` | **CAST** | `(unique, 0x100019ab, 8)` | `(unique, 0x10000485, 8)` | Type cast without changing bit representation |
| 164 | `0x6e698c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x64, 4)` | Store value to memory address |
| 165 | `0x6e698c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa31, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x6e698c` | **PTRSUB** | `(unique, 0x10000765, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 167 | `0x6e698c` | **INT_ADD** | `(unique, 0x100019bb, 8)` | `(unique, 0x100019b3, 8), (const, 0x4, 8)` | Integer addition |
| 168 | `0x6e698c` | **CAST** | `(unique, 0x100019b3, 8)` | `(unique, 0x10000765, 8)` | Type cast without changing bit representation |
| 169 | `0x6e698c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100019bb, 8)` | Type cast without changing bit representation |
| 170 | `0x6e6990` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 171 | `0x6e6990` | **PTRSUB** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x6e6994` | **COPY** | `(unique, 0x10001907, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 173 | `0x6e69a4` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0xca, 4)` | Integer subtraction |
| 174 | `0x6e69a8` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 175 | `0x6e69ac` | **CBRANCH** | `` | `(ram, 0x6e6ac0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 176 | `0x6e69b0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 177 | `0x6e69b0` | **PTRSUB** | `(unique, 0x1000077d, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 178 | `0x6e69b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000077d, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 179 | `0x6e69b4` | **INT_AND** | `(unique, 0x100003f4, 1)` | `(unique, 0x4a100, 1), (const, 0x60, 1)` | Bitwise AND |
| 180 | `0x6e69b8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x100003f4, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 181 | `0x6e69b8` | **CBRANCH** | `` | `(ram, 0x6e6b30, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 182 | `0x6e69bc` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 183 | `0x6e69bc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 184 | `0x6e69bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x6e69c8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 186 | `0x6e69c8` | **PTRSUB** | `(unique, 0x100007ad, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x6e69c8` | **PTRADD** | `(unique, 0x100007bd, 8)` | `(unique, 0x100007ad, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 188 | `0x6e69c8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100007bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x6e69cc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d720, 8), (register, 0x4008, 8)` | Direct function call |
| 190 | `0x6e69cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x6e69d8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1)` | Direct function call |
| 192 | `0x6e69d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x6e69dc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 194 | `0x6e69dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 195 | `0x6e69e0` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 196 | `0x6e69e0` | **PTRSUB** | `(unique, 0x100007d5, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x6e69e0` | **PTRSUB** | `(unique, 0x100007e5, 8)` | `(unique, 0x100007d5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x6e69e0` | **PTRSUB** | `(unique, 0x100007f5, 8)` | `(unique, 0x100007e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x6e69e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007f5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 200 | `0x6e69e4` | **COPY** | `(register, 0x40a8, 4)` | `(const, 0xca, 4)` | Direct copy/assignment of a value |
| 201 | `0x6e69e8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 202 | `0x6e69e8` | **PTRSUB** | `(unique, 0x1000080d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x6e69e8` | **PTRSUB** | `(unique, 0x1000081d, 8)` | `(unique, 0x1000080d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x6e69e8` | **PTRSUB** | `(unique, 0x1000082d, 8)` | `(unique, 0x1000081d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x6e69e8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000082d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x6e69ec` | **PTRSUB** | `(unique, 0x10000845, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 207 | `0x6e69ec` | **PTRSUB** | `(unique, 0x10000855, 8)` | `(unique, 0x10000845, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x6e69ec` | **PTRSUB** | `(unique, 0x10000865, 8)` | `(unique, 0x10000855, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x6e69ec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000865, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x6e69f0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 211 | `0x6e69f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x6e69f8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 213 | `0x6e69f8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100018bb, 8), (unique, 0x100018c3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x6e69f8` | **COPY** | `(unique, 0x100018bb, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 215 | `0x6e69f8` | **COPY** | `(unique, 0x100018c3, 8)` | `(unique, 0x1000194b, 8)` | Direct copy/assignment of a value |
| 216 | `0x6e69f8` | **CAST** | `(unique, 0x1000194b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 217 | `0x6e69fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 218 | `0x6e6a00` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 219 | `0x6e6a04` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 220 | `0x6e6a04` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100018ab, 8), (unique, 0x100018b3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x6e6a04` | **COPY** | `(unique, 0x100018ab, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 222 | `0x6e6a04` | **COPY** | `(unique, 0x100018b3, 8)` | `(unique, 0x10001953, 8)` | Direct copy/assignment of a value |
| 223 | `0x6e6a04` | **CAST** | `(unique, 0x10001953, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 224 | `0x6e6a08` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001606, 8)` | Load value from memory address |
| 225 | `0x6e6a08` | **PTRSUB** | `(unique, 0x1000088d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x6e6a08` | **PTRSUB** | `(unique, 0x1000156e, 8)` | `(unique, 0x1000088d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x6e6a08` | **PTRSUB** | `(unique, 0x10001606, 8)` | `(unique, 0x1000156e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x6e6a0c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000160e, 8)` | Load value from memory address |
| 229 | `0x6e6a0c` | **PTRSUB** | `(unique, 0x10000895, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x6e6a0c` | **PTRSUB** | `(unique, 0x10001576, 8)` | `(unique, 0x10000895, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 231 | `0x6e6a0c` | **PTRSUB** | `(unique, 0x1000160e, 8)` | `(unique, 0x10001576, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x6e6a10` | **LOAD** | `(register, 0x5020, 8)` | `(const, 0x1b1, 4), (unique, 0x1000195b, 8)` | Load value from memory address |
| 233 | `0x6e6a10` | **PTRSUB** | `(unique, 0x1000089d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x6e6a10` | **PTRSUB** | `(unique, 0x100008ad, 8)` | `(unique, 0x1000089d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x6e6a10` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100008ad, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 236 | `0x6e6a10` | **CAST** | `(unique, 0x1000195b, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 237 | `0x6e6a14` | **PTRSUB** | `(unique, 0x1000166b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 238 | `0x6e6a14` | **PTRSUB** | `(unique, 0x10001673, 8)` | `(unique, 0x1000166b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 239 | `0x6e6a14` | **PTRSUB** | `(unique, 0x1000167b, 8)` | `(unique, 0x10001673, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 240 | `0x6e6a14` | **PTRSUB** | `(unique, 0x10001683, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x6e6a14` | **PTRSUB** | `(unique, 0x1000168b, 8)` | `(unique, 0x10001683, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x6e6a14` | **PTRSUB** | `(unique, 0x10001693, 8)` | `(unique, 0x1000168b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x6e6a14` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1000167b, 8)` | Load value from memory address |
| 244 | `0x6e6a14` | **LOAD** | `(register, 0x5064, 4)` | `(const, 0x1b1, 4), (unique, 0x10001693, 8)` | Load value from memory address |
| 245 | `0x6e6a18` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 246 | `0x6e6a1c` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 247 | `0x6e6a1c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x6e6a20` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x1000196b, 4)` | Floating-point subtraction |
| 249 | `0x6e6a20` | **FLOAT_SUB** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (unique, 0x1000196f, 4)` | Floating-point subtraction |
| 250 | `0x6e6a20` | **SUBPIECE** | `(register, 0x5020, 4)` | `(register, 0x5020, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 251 | `0x6e6a20` | **SUBPIECE** | `(register, 0x5024, 4)` | `(unique, 0x1000169b, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 252 | `0x6e6a20` | **INT_RIGHT** | `(unique, 0x1000169b, 8)` | `(unique, 0x10001963, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 253 | `0x6e6a20` | **CAST** | `(unique, 0x10001963, 8)` | `(register, 0x5020, 8)` | Type cast without changing bit representation |
| 254 | `0x6e6a20` | **CAST** | `(unique, 0x1000196b, 4)` | `(register, 0x5060, 4)` | Type cast without changing bit representation |
| 255 | `0x6e6a20` | **CAST** | `(unique, 0x1000196f, 4)` | `(register, 0x5064, 4)` | Type cast without changing bit representation |
| 256 | `0x6e6a24` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 257 | `0x6e6a24` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5024, 4), (register, 0x5024, 4)` | Floating-point multiplication |
| 258 | `0x6e6a28` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 259 | `0x6e6a28` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 260 | `0x6e6a30` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5024, 4)` | Floating-point addition |
| 261 | `0x6e6a34` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 262 | `0x6e6a38` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 263 | `0x6e6a3c` | **CBRANCH** | `` | `(ram, 0x6e6a58, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 264 | `0x6e6a48` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6e5e84, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 265 | `0x6e6a48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x962, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x6e6a50` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x3fc, 4)` | Direct copy/assignment of a value |
| 267 | `0x6e6a54` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x10000416, 1)` | Conditional branch based on boolean condition |
| 268 | `0x6e6a54` | **COPY** | `(unique, 0x3b200, 4)` | `(const, 0xca, 4)` | Direct copy/assignment of a value |
| 269 | `0x6e6a54` | **BOOL_NEGATE** | `(unique, 0x10000416, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 270 | `0x6e6a64` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4000, 4), (const, 0x3fc, 4)` | Integer subtraction |
| 271 | `0x6e6a68` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x78c00, 4), (const, 0x2, 4)` | Unsigned integer less-than (<) |
| 272 | `0x6e6a6c` | **CBRANCH** | `` | `(ram, 0x6e7484, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 273 | `0x6e6a70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x6e6a74` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100019cb, 8)` | Load value from memory address |
| 275 | `0x6e6a74` | **CAST** | `(unique, 0x100019cb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 276 | `0x6e6a78` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x15, 4)` | Unsigned (logical) right bit shift |
| 277 | `0x6e6a78` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 278 | `0x6e6a78` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 279 | `0x6e6a78` | **CBRANCH** | `` | `(ram, 0x6e73b8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 280 | `0x6e6a78` | **SUBPIECE** | `(register, 0x4040, 4)` | `(register, 0x4040, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 281 | `0x6e6a7c` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (register, 0x51a0, 4)` | Floating-point subtraction |
| 282 | `0x6e6a80` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5160, 4), (register, 0x51c0, 4)` | Floating-point subtraction |
| 283 | `0x6e6a84` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 284 | `0x6e6a88` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5100, 4), (register, 0x5180, 4)` | Floating-point subtraction |
| 285 | `0x6e6a8c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 286 | `0x6e6a8c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 287 | `0x6e6a90` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 288 | `0x6e6a90` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 289 | `0x6e6a94` | **FLOAT_SQRT** | `(register, 0x5100, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 290 | `0x6e6a9c` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x40400000, 4), (register, 0x5100, 4)` | Floating-point less-than-or-equal |
| 291 | `0x6e6aa0` | **CBRANCH** | `` | `(ram, 0x6e6b7c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 292 | `0x6e6aa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x6e6aa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x6e6aa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x6e6aa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x6e6aa4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x6e6aa4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x6e6ab0` | **CALL** | `(unique, 0x10001d05, 8)` | `(ram, 0x6e618c, 8), (register, 0x4000, 8), (const, 0x3fc, 4), (regist...` | Direct function call |
| 299 | `0x6e6ab0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x6e6ab0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x6e6ab0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x6e6ab0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x6e6ab0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x6e6ab0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x6e6ab0` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001d05, 8)` | Type cast without changing bit representation |
| 306 | `0x6e6ac0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x19f, 4)` | Integer equality comparison (==) |
| 307 | `0x6e6ac4` | **CBRANCH** | `` | `(ram, 0x6e7484, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 308 | `0x6e6ad0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6e5e84, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 309 | `0x6e6ad0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x6e6adc` | **COPY** | `(register, 0x4048, 4)` | `(const, 0x3fc, 4)` | Direct copy/assignment of a value |
| 311 | `0x6e6ae0` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x1000041b, 1)` | Conditional branch based on boolean condition |
| 312 | `0x6e6ae0` | **MULTIEQUAL** | `(unique, 0x3b200, 4)` | `(register, 0x4048, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x6e6ae0` | **COPY** | `(register, 0x4040, 4)` | `(const, 0xca, 4)` | Direct copy/assignment of a value |
| 314 | `0x6e6ae0` | **BOOL_NEGATE** | `(unique, 0x1000041b, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 315 | `0x6e6aec` | **CALL** | `(unique, 0x1000192b, 8)` | `(ram, 0x6e618c, 8), (register, 0x4000, 8), (unique, 0x3b200, 4), (reg...` | Direct function call |
| 316 | `0x6e6aec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x6e6aec` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000192b, 8)` | Type cast without changing bit representation |
| 318 | `0x6e6af0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 319 | `0x6e6af4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10001933, 8)` | Load value from memory address |
| 320 | `0x6e6af4` | **CAST** | `(unique, 0x10001933, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 321 | `0x6e6afc` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xfffffffffbffffff, 8)` | Bitwise AND |
| 322 | `0x6e6b00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000193b, 8), (register, 0x4048, 8)` | Store value to memory address |
| 323 | `0x6e6b00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x6e6b00` | **CAST** | `(unique, 0x1000193b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 325 | `0x6e6b04` | **BRANCH** | `` | `(ram, 0x6e7484, 1)` | Unconditional jump to target address |
| 326 | `0x6e6b10` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6e5e84, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 327 | `0x6e6b10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x6e6b14` | **CBRANCH** | `` | `(ram, 0x6e6c44, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 329 | `0x6e6b18` | **COPY** | `(register, 0x4008, 4)` | `(const, 0x3fc, 4)` | Direct copy/assignment of a value |
| 330 | `0x6e6b18` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x6e6b20` | **MULTIEQUAL** | `(register, 0x4008, 4)` | `(register, 0x4008, 4), (register, 0x40a8, 4), (register, 0x4040, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x6e6b20` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x6e6b24` | **CALL** | `(unique, 0x10001d5e, 8)` | `(ram, 0x6e618c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (re...` | Direct function call |
| 334 | `0x6e6b24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x977, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x6e6b24` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001d5e, 8)` | Type cast without changing bit representation |
| 336 | `0x6e6b2c` | **BRANCH** | `` | `(ram, 0x6e7484, 1)` | Unconditional jump to target address |
| 337 | `0x6e6b4c` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0x90, 2), (const, ...` | Direct function call |
| 338 | `0x6e6b4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x98a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x6e6b5c` | **CALL** | `(unique, 0x10001943, 8)` | `(ram, 0x6e618c, 8), (register, 0x4000, 8), (const, 0x38b, 4), (regist...` | Direct function call |
| 340 | `0x6e6b5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x98f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x6e6b5c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10001943, 8)` | Type cast without changing bit representation |
| 342 | `0x6e6b64` | **LOAD** | `(unique, 0x49300, 4)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 343 | `0x6e6b64` | **PTRSUB** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x6e6b68` | **INT_NOTEQUAL** | `(unique, 0x100014f5, 1)` | `(unique, 0x49300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 345 | `0x6e6b68` | **CBRANCH** | `` | `(ram, 0x6e7490, 1), (unique, 0x100014f5, 1)` | Conditional branch based on boolean condition |
| 346 | `0x6e6b68` | **MULTIEQUAL** | `(unique, 0x100014f6, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x6e6b68` | **MULTIEQUAL** | `(unique, 0x100014fe, 4)` | `(unique, 0x10001903, 4), (unique, 0x10001907, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x6e6b68` | **MULTIEQUAL** | `(unique, 0x49300, 4)` | `(unique, 0x49300, 4), (unique, 0x49300, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x6e6b68` | **COPY** | `(unique, 0x100018ff, 4)` | `(unique, 0x100014fe, 4)` | Direct copy/assignment of a value |
| 350 | `0x6e6b68` | **COPY** | `(unique, 0x10001903, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 351 | `0x6e6b88` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (const, 0x3f4ccccd, 4)` | Floating-point multiplication |
| 352 | `0x6e6b8c` | **CALLOTHER** | `(unique, 0x100019d3, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x41b80000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 353 | `0x6e6b8c` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100019d3, 4)` | Type cast without changing bit representation |
| 354 | `0x6e6b94` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 355 | `0x6e6b94` | **CBRANCH** | `` | `(ram, 0x6e6cc4, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 356 | `0x6e6b98` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4040, 4), (const, 0x16, 4)` | Unsigned (logical) right bit shift |
| 357 | `0x6e6b98` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 358 | `0x6e6b98` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 359 | `0x6e6b98` | **CBRANCH** | `` | `(ram, 0x6e73b8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 360 | `0x6e6bac` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (const, 0x3f19999a, 4)` | Floating-point multiplication |
| 361 | `0x6e6bb0` | **CALLOTHER** | `(register, 0x5100, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x41a00000, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 362 | `0x6e6bb4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x60, 8)` | Direct function call |
| 363 | `0x6e6bb4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x6e6bb4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x6e6bb4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x6e6bb4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x6e6bb4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x6e6bb4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x284, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x6e6bb8` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 370 | `0x6e6bb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 371 | `0x6e6bc0` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x100019d7, 8)` | Direct function call |
| 372 | `0x6e6bc0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x6e6bc0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x6e6bc0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x6e6bc0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x6e6bc0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x6e6bc0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x289, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x6e6bc0` | **CAST** | `(unique, 0x100019d7, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 379 | `0x6e6bdc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000157e, 8), (unique, 0x100019e7, 8)` | Store value to memory address |
| 380 | `0x6e6bdc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x6e6bdc` | **PTRSUB** | `(unique, 0x10000455, 8)` | `(const, 0x0, 8), (const, 0x92bdc8, 8)` | Pointer subtraction or struct field offset access |
| 382 | `0x6e6bdc` | **PTRSUB** | `(unique, 0x100019df, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x6e6bdc` | **PTRSUB** | `(unique, 0x1000157e, 8)` | `(unique, 0x10000915, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x6e6bdc` | **PTRSUB** | `(unique, 0x10000915, 8)` | `(unique, 0x100019df, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 385 | `0x6e6bdc` | **CAST** | `(unique, 0x100019e7, 8)` | `(unique, 0x10000455, 8)` | Type cast without changing bit representation |
| 386 | `0x6e6be4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x100019ef, 8)` | Store value to memory address |
| 387 | `0x6e6be4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x29d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x6e6be4` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 389 | `0x6e6be4` | **CAST** | `(unique, 0x100019ef, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 390 | `0x6e6be8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100016ab, 8), (const, 0x40000000, 4)` | Store value to memory address |
| 391 | `0x6e6be8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x6e6be8` | **PTRSUB** | `(unique, 0x100016a3, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x6e6be8` | **PTRSUB** | `(unique, 0x100016ab, 8)` | `(unique, 0x100016a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x6e6be8` | **PTRSUB** | `(unique, 0x100016b3, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 395 | `0x6e6be8` | **PTRSUB** | `(unique, 0x100016bb, 8)` | `(unique, 0x100016b3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 396 | `0x6e6be8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100016bb, 8), (const, 0x0, 4)` | Store value to memory address |
| 397 | `0x6e6bec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100016c3, 8), (const, 0x0, 1)` | Store value to memory address |
| 398 | `0x6e6bec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x6e6bec` | **PTRSUB** | `(unique, 0x100016c3, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x6e6bec` | **PTRSUB** | `(unique, 0x100016cb, 8)` | `(register, 0x4000, 8), (const, 0x35, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x6e6bec` | **PTRSUB** | `(unique, 0x100016d3, 8)` | `(register, 0x4000, 8), (const, 0x36, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x6e6bec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100016cb, 8), (const, 0x0, 1)` | Store value to memory address |
| 403 | `0x6e6bec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100019f7, 8), (const, 0x4000, 2)` | Store value to memory address |
| 404 | `0x6e6bec` | **CAST** | `(unique, 0x100019f7, 8)` | `(unique, 0x100016d3, 8)` | Type cast without changing bit representation |
| 405 | `0x6e6bf0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 406 | `0x6e6bf0` | **PTRADD** | `(unique, 0x1000093d, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 407 | `0x6e6bf0` | **PTRSUB** | `(unique, 0x10000945, 8)` | `(unique, 0x1000093d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 408 | `0x6e6bf0` | **INT_ADD** | `(unique, 0x10001a07, 8)` | `(unique, 0x100019ff, 8), (const, 0x4, 8)` | Integer addition |
| 409 | `0x6e6bf0` | **CAST** | `(unique, 0x100019ff, 8)` | `(unique, 0x10000945, 8)` | Type cast without changing bit representation |
| 410 | `0x6e6bf0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10001a07, 8)` | Type cast without changing bit representation |
| 411 | `0x6e6bf4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3e80000c350, 8)` | Store value to memory address |
| 412 | `0x6e6bf4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x6e6bf4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x6e6c00` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 415 | `0x6e6c04` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Bitwise OR |
| 416 | `0x6e6c08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 417 | `0x6e6c08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2b1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x6e6c08` | **PTRADD** | `(unique, 0x1000095d, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 419 | `0x6e6c08` | **PTRSUB** | `(unique, 0x10000965, 8)` | `(unique, 0x1000095d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 420 | `0x6e6c08` | **INT_ADD** | `(unique, 0x10001a17, 8)` | `(unique, 0x10001a0f, 8), (const, 0x4, 8)` | Integer addition |
| 421 | `0x6e6c08` | **CAST** | `(unique, 0x10001a0f, 8)` | `(unique, 0x10000965, 8)` | Type cast without changing bit representation |
| 422 | `0x6e6c08` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10001a17, 8)` | Type cast without changing bit representation |
| 423 | `0x6e6c14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10001a1f, 8)` | Store value to memory address |
| 424 | `0x6e6c14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x6e6c14` | **PTRSUB** | `(unique, 0x1000046d, 8)` | `(const, 0x0, 8), (const, 0x92be40, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x6e6c14` | **PTRADD** | `(unique, 0x10000975, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 427 | `0x6e6c14` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000975, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x6e6c14` | **CAST** | `(unique, 0x10001a1f, 8)` | `(unique, 0x1000046d, 8)` | Type cast without changing bit representation |
| 429 | `0x6e6c18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100016db, 8), (unique, 0x10001a33, 1)` | Store value to memory address |
| 430 | `0x6e6c18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x6e6c18` | **SUBPIECE** | `(register, 0x5100, 1)` | `(register, 0x5100, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 432 | `0x6e6c18` | **SUBPIECE** | `(register, 0x5101, 1)` | `(unique, 0x100016fb, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 433 | `0x6e6c18` | **SUBPIECE** | `(register, 0x5102, 1)` | `(unique, 0x100016ff, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 434 | `0x6e6c18` | **SUBPIECE** | `(register, 0x5103, 1)` | `(unique, 0x10001703, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 435 | `0x6e6c18` | **PTRSUB** | `(unique, 0x100016db, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x6e6c18` | **PTRSUB** | `(unique, 0x100016e3, 8)` | `(register, 0x4000, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x6e6c18` | **PTRSUB** | `(unique, 0x100016eb, 8)` | `(register, 0x4000, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x6e6c18` | **PTRSUB** | `(unique, 0x100016f3, 8)` | `(register, 0x4000, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x6e6c18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100016e3, 8), (unique, 0x10001a34, 1)` | Store value to memory address |
| 440 | `0x6e6c18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100016eb, 8), (unique, 0x10001a35, 1)` | Store value to memory address |
| 441 | `0x6e6c18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100016f3, 8), (unique, 0x10001a36, 1)` | Store value to memory address |
| 442 | `0x6e6c18` | **INT_RIGHT** | `(unique, 0x100016fb, 4)` | `(unique, 0x10001a27, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 443 | `0x6e6c18` | **INT_RIGHT** | `(unique, 0x100016ff, 4)` | `(unique, 0x10001a2b, 4), (const, 0x10, 4)` | Unsigned (logical) right bit shift |
| 444 | `0x6e6c18` | **INT_RIGHT** | `(unique, 0x10001703, 4)` | `(unique, 0x10001a2f, 4), (const, 0x18, 4)` | Unsigned (logical) right bit shift |
| 445 | `0x6e6c18` | **CAST** | `(unique, 0x10001a27, 4)` | `(register, 0x5100, 4)` | Type cast without changing bit representation |
| 446 | `0x6e6c18` | **CAST** | `(unique, 0x10001a2b, 4)` | `(register, 0x5100, 4)` | Type cast without changing bit representation |
| 447 | `0x6e6c18` | **CAST** | `(unique, 0x10001a2f, 4)` | `(register, 0x5100, 4)` | Type cast without changing bit representation |
| 448 | `0x6e6c18` | **CAST** | `(unique, 0x10001a33, 1)` | `(register, 0x5100, 1)` | Type cast without changing bit representation |
| 449 | `0x6e6c18` | **CAST** | `(unique, 0x10001a34, 1)` | `(register, 0x5101, 1)` | Type cast without changing bit representation |
| 450 | `0x6e6c18` | **CAST** | `(unique, 0x10001a35, 1)` | `(register, 0x5102, 1)` | Type cast without changing bit representation |
| 451 | `0x6e6c18` | **CAST** | `(unique, 0x10001a36, 1)` | `(register, 0x5103, 1)` | Type cast without changing bit representation |
| 452 | `0x6e6c1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a37, 8), (const, 0x0, 2)` | Store value to memory address |
| 453 | `0x6e6c1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x6e6c1c` | **PTRADD** | `(unique, 0x1000098d, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 455 | `0x6e6c1c` | **PTRSUB** | `(unique, 0x10000995, 8)` | `(unique, 0x1000098d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x6e6c1c` | **PTRSUB** | `(unique, 0x100009a5, 8)` | `(unique, 0x10000995, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x6e6c1c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100009a5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x6e6c1c` | **CAST** | `(unique, 0x10001a37, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 459 | `0x6e6c20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001616, 8), (const, 0x0, 8)` | Store value to memory address |
| 460 | `0x6e6c20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x6e6c20` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 462 | `0x6e6c20` | **PTRSUB** | `(unique, 0x100009c5, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x6e6c20` | **PTRSUB** | `(unique, 0x10001586, 8)` | `(unique, 0x100009c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x6e6c20` | **PTRSUB** | `(unique, 0x10001616, 8)` | `(unique, 0x10001586, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x6e6c24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 466 | `0x6e6c24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x6e6c24` | **PTRADD** | `(unique, 0x100009cd, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 468 | `0x6e6c24` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100009cd, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x6e6c28` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 470 | `0x6e6c28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x6e6c28` | **PTRADD** | `(unique, 0x100009dd, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 472 | `0x6e6c28` | **PTRSUB** | `(unique, 0x100009e5, 8)` | `(unique, 0x100009dd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x6e6c28` | **PTRSUB** | `(unique, 0x100009f5, 8)` | `(unique, 0x100009e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x6e6c28` | **PTRSUB** | `(unique, 0x10000a05, 8)` | `(unique, 0x100009f5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x6e6c28` | **INT_ADD** | `(unique, 0x10001a47, 8)` | `(unique, 0x10001a3f, 8), (const, 0x4, 8)` | Integer addition |
| 476 | `0x6e6c28` | **CAST** | `(unique, 0x10001a3f, 8)` | `(unique, 0x10000a05, 8)` | Type cast without changing bit representation |
| 477 | `0x6e6c28` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10001a47, 8)` | Type cast without changing bit representation |
| 478 | `0x6e6c2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001a4f, 8), (const, 0x6, 4)` | Store value to memory address |
| 479 | `0x6e6c2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x6e6c2c` | **PTRADD** | `(unique, 0x10000a15, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 481 | `0x6e6c2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a15, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x6e6c2c` | **CAST** | `(unique, 0x10001a4f, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 483 | `0x6e6c30` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 484 | `0x6e6c30` | **CBRANCH** | `` | `(ram, 0x6e6ab8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 485 | `0x6e6c38` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10001a57, 8), (unique, 0x10001a5f, 8)` | Direct function call |
| 486 | `0x6e6c38` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x6e6c38` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x6e6c38` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x6e6c38` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x6e6c38` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x6e6c38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x6e6c38` | **CAST** | `(unique, 0x10001a57, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 493 | `0x6e6c38` | **CAST** | `(unique, 0x10001a5f, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 494 | `0x6e6c3c` | **INT_EQUAL** | `(unique, 0x10001527, 1)` | `(unique, 0x10001528, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 495 | `0x6e6c3c` | **CBRANCH** | `` | `(ram, 0x6e7444, 1), (unique, 0x10001527, 1)` | Conditional branch based on boolean condition |
| 496 | `0x6e6c3c` | **MULTIEQUAL** | `(unique, 0x10001528, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 497 | `0x6e6c3c` | **MULTIEQUAL** | `(unique, 0x10001530, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x6e6c3c` | **MULTIEQUAL** | `(unique, 0x10001534, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 499 | `0x6e6c3c` | **MULTIEQUAL** | `(unique, 0x10001538, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 500 | `0x6e6c3c` | **MULTIEQUAL** | `(unique, 0x1000153c, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 501 | `0x6e6c3c` | **MULTIEQUAL** | `(unique, 0x10001544, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 502 | `0x6e6c3c` | **MULTIEQUAL** | `(unique, 0x10001548, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 503 | `0x6e6c44` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 504 | `0x6e6c44` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 505 | `0x6e6c44` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x6e6c50` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 507 | `0x6e6c50` | **PTRSUB** | `(unique, 0x10000a3d, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x6e6c50` | **PTRADD** | `(unique, 0x10000a4d, 8)` | `(unique, 0x10000a3d, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 509 | `0x6e6c50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a4d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x6e6c54` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d720, 8), (register, 0x4008, 8)` | Direct function call |
| 511 | `0x6e6c54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x6e6c60` | **CALL** | `` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1)` | Direct function call |
| 513 | `0x6e6c60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x6e6c68` | **PTRSUB** | `(unique, 0x10001d66, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x6e6c68` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001d66, 8)` | Type cast without changing bit representation |
| 516 | `0x6e6c78` | **CALL** | `` | `(ram, 0x322130, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 517 | `0x6e6c78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x6e6c7c` | **PTRSUB** | `(unique, 0x10001d6e, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x6e6c7c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001d6e, 8)` | Type cast without changing bit representation |
| 520 | `0x6e6c84` | **CALL** | `` | `(ram, 0x32ea10, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 521 | `0x6e6c84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa77, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x6e6c88` | **PTRSUB** | `(unique, 0x10001d76, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 523 | `0x6e6c88` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001d76, 8)` | Type cast without changing bit representation |
| 524 | `0x6e6c8c` | **CALL** | `` | `(ram, 0x31d0b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 525 | `0x6e6c8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x6e6c94` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 527 | `0x6e6c94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa83, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x6e6c9c` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10001d7e, 8)` | Direct function call |
| 529 | `0x6e6c9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x6e6c9c` | **PTRSUB** | `(unique, 0x10001d7e, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 531 | `0x6e6cac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001d86, 8), (const, 0x0, 2)` | Store value to memory address |
| 532 | `0x6e6cac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa8e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x6e6cac` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 534 | `0x6e6cac` | **CAST** | `(unique, 0x10001d86, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 535 | `0x6e6cb0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001d8e, 8), (const, 0x0, 8)` | Store value to memory address |
| 536 | `0x6e6cb0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x6e6cb0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x6e6cb0` | **CAST** | `(unique, 0x10001d8e, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 539 | `0x6e6cb8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000158e, 8), (unique, 0x10001d9e, 8)` | Store value to memory address |
| 540 | `0x6e6cb8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x6e6cb8` | **PTRSUB** | `(unique, 0x1000048d, 8)` | `(const, 0x0, 8), (const, 0x92bf60, 8)` | Pointer subtraction or struct field offset access |
| 542 | `0x6e6cb8` | **PTRSUB** | `(unique, 0x10001d96, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 543 | `0x6e6cb8` | **PTRSUB** | `(unique, 0x1000158e, 8)` | `(unique, 0x10000a95, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x6e6cb8` | **PTRSUB** | `(unique, 0x10000a95, 8)` | `(unique, 0x10001d96, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 545 | `0x6e6cb8` | **CAST** | `(unique, 0x10001d9e, 8)` | `(unique, 0x1000048d, 8)` | Type cast without changing bit representation |
| 546 | `0x6e6cbc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x64, 4)` | Store value to memory address |
| 547 | `0x6e6cbc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x6e6cbc` | **PTRSUB** | `(unique, 0x10000a9d, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x6e6cbc` | **INT_ADD** | `(unique, 0x10001dae, 8)` | `(unique, 0x10001da6, 8), (const, 0x4, 8)` | Integer addition |
| 550 | `0x6e6cbc` | **CAST** | `(unique, 0x10001da6, 8)` | `(unique, 0x10000a9d, 8)` | Type cast without changing bit representation |
| 551 | `0x6e6cbc` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001dae, 8)` | Type cast without changing bit representation |
| 552 | `0x6e6cc0` | **BRANCH** | `` | `(ram, 0x6e7484, 1)` | Unconditional jump to target address |
| 553 | `0x6e6cc4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 554 | `0x6e6cc4` | **PTRSUB** | `(unique, 0x10000aad, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x6e6cc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000aad, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x6e6cc8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ac5, 8)` | Load value from memory address |
| 557 | `0x6e6cc8` | **PTRSUB** | `(unique, 0x10000ac5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 558 | `0x6e6ccc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 559 | `0x6e6ccc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 560 | `0x6e6cd0` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 561 | `0x6e6cd0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x6e6cd0` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x6e6cd0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x6e6cd0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x6e6cd0` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x6e6cd0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x6e6cd4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3fc, 4)` | Integer equality comparison (==) |
| 568 | `0x6e6cd8` | **CBRANCH** | `` | `(ram, 0x6e6cf4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 569 | `0x6e6cdc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 570 | `0x6e6cdc` | **PTRSUB** | `(unique, 0x10000acd, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x6e6cdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000acd, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x6e6ce0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 573 | `0x6e6ce0` | **PTRADD** | `(unique, 0x10000ae5, 8)` | `(register, 0x4040, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 574 | `0x6e6ce0` | **PTRSUB** | `(unique, 0x10000aed, 8)` | `(unique, 0x10000ae5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x6e6ce0` | **INT_ADD** | `(unique, 0x10001a6f, 8)` | `(unique, 0x10001a67, 8), (const, 0x1, 8)` | Integer addition |
| 576 | `0x6e6ce0` | **CAST** | `(unique, 0x10001a67, 8)` | `(unique, 0x10000aed, 8)` | Type cast without changing bit representation |
| 577 | `0x6e6ce0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10001a6f, 8)` | Type cast without changing bit representation |
| 578 | `0x6e6ce4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 579 | `0x6e6ce4` | **CBRANCH** | `` | `(ram, 0x6e6cf4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 580 | `0x6e6ce8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 581 | `0x6e6ce8` | **PTRSUB** | `(unique, 0x10000afd, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 582 | `0x6e6ce8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000afd, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x6e6cec` | **INT_AND** | `(unique, 0x100003f5, 1)` | `(unique, 0x4a100, 1), (const, 0x60, 1)` | Bitwise AND |
| 584 | `0x6e6cf0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x100003f5, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 585 | `0x6e6cf0` | **CBRANCH** | `` | `(ram, 0x6e6e74, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 586 | `0x6e6cf4` | **CBRANCH** | `` | `(ram, 0x6e712c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 587 | `0x6e6cf8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 588 | `0x6e6cf8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x968, 8)` | Pointer subtraction or struct field offset access |
| 589 | `0x6e6cfc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 590 | `0x6e6cfc` | **CBRANCH** | `` | `(ram, 0x6e6fa8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 591 | `0x6e6d00` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 592 | `0x6e6d00` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 593 | `0x6e6d04` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 594 | `0x6e6d04` | **PTRSUB** | `(unique, 0x10000b25, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x6e6d04` | **PTRSUB** | `(unique, 0x10000b35, 8)` | `(unique, 0x10000b25, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x6e6d04` | **PTRSUB** | `(unique, 0x10000b45, 8)` | `(unique, 0x10000b35, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x6e6d04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b45, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x6e6d08` | **PTRSUB** | `(unique, 0x10000b5d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x6e6d08` | **PTRSUB** | `(unique, 0x10000b6d, 8)` | `(unique, 0x10000b5d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x6e6d08` | **PTRSUB** | `(unique, 0x10000b7d, 8)` | `(unique, 0x10000b6d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 601 | `0x6e6d08` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000b7d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 602 | `0x6e6d0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 603 | `0x6e6d10` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 604 | `0x6e6d14` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 605 | `0x6e6d14` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000189b, 8), (unique, 0x100018a3, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x6e6d14` | **COPY** | `(unique, 0x1000189b, 8)` | `(unique, 0x10001af7, 8)` | Direct copy/assignment of a value |
| 607 | `0x6e6d14` | **COPY** | `(unique, 0x100018a3, 8)` | `(unique, 0x10001aff, 8)` | Direct copy/assignment of a value |
| 608 | `0x6e6d14` | **CAST** | `(unique, 0x10001af7, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 609 | `0x6e6d14` | **CAST** | `(unique, 0x10001aff, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 610 | `0x6e6d1c` | **LOAD** | `(unique, 0x10000400, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 611 | `0x6e6d20` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328c60, 8), (register, 0x4000, 8), (unique, 0x10001b07, 12)` | Direct function call |
| 612 | `0x6e6d20` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x6e6d20` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x6e6d20` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x6e6d20` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x6e6d20` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x6e6d20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x338, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x6e6d20` | **CAST** | `(unique, 0x10001b07, 12)` | `(unique, 0x10000400, 12)` | Type cast without changing bit representation |
| 619 | `0x6e6d24` | **CBRANCH** | `` | `(ram, 0x6e6fa8, 1), (unique, 0x10001668, 1)` | Conditional branch based on boolean condition |
| 620 | `0x6e6d24` | **BOOL_NEGATE** | `(unique, 0x10001668, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 621 | `0x6e6d28` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 622 | `0x6e6d28` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 623 | `0x6e6d2c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 624 | `0x6e6d2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x968, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x6e6d30` | **PTRSUB** | `(unique, 0x10001b13, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x6e6d30` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001b13, 8)` | Type cast without changing bit representation |
| 627 | `0x6e6d38` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 628 | `0x6e6d38` | **PTRSUB** | `(unique, 0x10000bb5, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 629 | `0x6e6d38` | **PTRSUB** | `(unique, 0x10000bc5, 8)` | `(unique, 0x10000bb5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 630 | `0x6e6d38` | **PTRSUB** | `(unique, 0x10000bd5, 8)` | `(unique, 0x10000bc5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 631 | `0x6e6d38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000bd5, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 632 | `0x6e6d3c` | **PTRSUB** | `(unique, 0x10000bed, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x6e6d3c` | **PTRSUB** | `(unique, 0x10000bfd, 8)` | `(unique, 0x10000bed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 634 | `0x6e6d3c` | **PTRSUB** | `(unique, 0x10000c0d, 8)` | `(unique, 0x10000bfd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 635 | `0x6e6d3c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000c0d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 636 | `0x6e6d40` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 637 | `0x6e6d44` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 638 | `0x6e6d48` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 639 | `0x6e6d48` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000187b, 8), (unique, 0x10001883, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 640 | `0x6e6d48` | **COPY** | `(unique, 0x1000187b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 641 | `0x6e6d48` | **COPY** | `(unique, 0x10001883, 8)` | `(unique, 0x10001b1b, 8)` | Direct copy/assignment of a value |
| 642 | `0x6e6d48` | **CAST** | `(unique, 0x10001b1b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 643 | `0x6e6d4c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f8d0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 644 | `0x6e6d4c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x6e6d4c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x6e6d4c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x6e6d4c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x6e6d4c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x6e6d4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x6e6d4c` | **PTRSUB** | `(unique, 0x10001b23, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 651 | `0x6e6d50` | **CBRANCH** | `` | `(ram, 0x6e6fa0, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 652 | `0x6e6d54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 653 | `0x6e6d54` | **PTRSUB** | `(unique, 0x10000c2d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 654 | `0x6e6d54` | **PTRSUB** | `(unique, 0x10000c3d, 8)` | `(unique, 0x10000c2d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 655 | `0x6e6d54` | **PTRSUB** | `(unique, 0x10000c4d, 8)` | `(unique, 0x10000c3d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 656 | `0x6e6d54` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000c4d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 657 | `0x6e6d5c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 658 | `0x6e6d60` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 659 | `0x6e6d64` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 660 | `0x6e6d64` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000185b, 8), (unique, 0x10001863, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 661 | `0x6e6d64` | **COPY** | `(unique, 0x1000185b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 662 | `0x6e6d64` | **COPY** | `(unique, 0x10001863, 8)` | `(unique, 0x10001b2b, 8)` | Direct copy/assignment of a value |
| 663 | `0x6e6d64` | **CAST** | `(unique, 0x10001b2b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 664 | `0x6e6d68` | **PTRSUB** | `(unique, 0x10001707, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 665 | `0x6e6d68` | **PTRSUB** | `(unique, 0x1000170f, 8)` | `(unique, 0x10001707, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 666 | `0x6e6d68` | **PTRSUB** | `(unique, 0x10001717, 8)` | `(unique, 0x1000170f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 667 | `0x6e6d68` | **PTRSUB** | `(unique, 0x1000171f, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 668 | `0x6e6d68` | **PTRSUB** | `(unique, 0x10001727, 8)` | `(unique, 0x1000171f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 669 | `0x6e6d68` | **PTRSUB** | `(unique, 0x1000172f, 8)` | `(unique, 0x10001727, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x6e6d68` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001717, 8)` | Load value from memory address |
| 671 | `0x6e6d68` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x1000172f, 8)` | Load value from memory address |
| 672 | `0x6e6d6c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x10001b33, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 673 | `0x6e6d6c` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(unique, 0x10001b37, 4), (register, 0x5004, 4)` | Floating-point subtraction |
| 674 | `0x6e6d6c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff58, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 675 | `0x6e6d6c` | **SUBPIECE** | `(register, 0x5004, 4)` | `(stack, 0xffffffffffffff58, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 676 | `0x6e6d6c` | **CAST** | `(unique, 0x10001b33, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 677 | `0x6e6d6c` | **CAST** | `(unique, 0x10001b37, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 678 | `0x6e6d70` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 679 | `0x6e6d70` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 680 | `0x6e6d74` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 681 | `0x6e6d78` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 682 | `0x6e6d80` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3f400000, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 683 | `0x6e6d84` | **CBRANCH** | `` | `(ram, 0x6e6f98, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 684 | `0x6e6d88` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 685 | `0x6e6d88` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x968, 8)` | Pointer subtraction or struct field offset access |
| 686 | `0x6e6d8c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 687 | `0x6e6d8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 688 | `0x6e6d90` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 689 | `0x6e6d90` | **CBRANCH** | `` | `(ram, 0x6e6f24, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 690 | `0x6e6d94` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 691 | `0x6e6d94` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x6e6d94` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x6e6d94` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x6e6d94` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x6e6d94` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x6e6d94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x6e6d98` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 698 | `0x6e6d98` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 699 | `0x6e6d98` | **CBRANCH** | `` | `(ram, 0x6e6f98, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 700 | `0x6e6d9c` | **LOAD** | `(unique, 0x10001737, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c85, 8)` | Load value from memory address |
| 701 | `0x6e6d9c` | **PTRSUB** | `(unique, 0x10000c85, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 702 | `0x6e6da0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100003ea, 1), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 703 | `0x6e6da0` | **CBRANCH** | `` | `(ram, 0x6e6f98, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 704 | `0x6e6da0` | **INT_AND** | `(unique, 0x100003ea, 1)` | `(unique, 0x10001737, 4), (const, 0x100, 4)` | Bitwise AND |
| 705 | `0x6e6da8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 706 | `0x6e6da8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x6e6da8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x6e6da8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x6e6da8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x6e6da8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x6e6da8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x6e6dac` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 713 | `0x6e6dac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 714 | `0x6e6db4` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10001b3b, 8)` | Direct function call |
| 715 | `0x6e6db4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x6e6db4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x6e6db4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x6e6db4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x6e6db4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x6e6db4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x6e6db4` | **PTRSUB** | `(unique, 0x10001b3b, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 722 | `0x6e6dc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100015a6, 8), (unique, 0x10001b4b, 8)` | Store value to memory address |
| 723 | `0x6e6dc8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3e1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x6e6dc8` | **PTRSUB** | `(unique, 0x1000049d, 8)` | `(const, 0x0, 8), (const, 0x933940, 8)` | Pointer subtraction or struct field offset access |
| 725 | `0x6e6dc8` | **PTRSUB** | `(unique, 0x10001b43, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 726 | `0x6e6dc8` | **PTRSUB** | `(unique, 0x100015a6, 8)` | `(unique, 0x10000c9d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 727 | `0x6e6dc8` | **PTRSUB** | `(unique, 0x10000c9d, 8)` | `(unique, 0x10001b43, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 728 | `0x6e6dc8` | **CAST** | `(unique, 0x10001b4b, 8)` | `(unique, 0x1000049d, 8)` | Type cast without changing bit representation |
| 729 | `0x6e6dcc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10001b53, 8)` | Store value to memory address |
| 730 | `0x6e6dcc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x6e6dcc` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 732 | `0x6e6dcc` | **CAST** | `(unique, 0x10001b53, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 733 | `0x6e6dd0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b5b, 8), (const, 0x0, 1)` | Store value to memory address |
| 734 | `0x6e6dd0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x6e6dd0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 736 | `0x6e6dd0` | **CAST** | `(unique, 0x10001b5b, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 737 | `0x6e6dd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000173b, 8), (const, 0x0, 1)` | Store value to memory address |
| 738 | `0x6e6dd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001b63, 8), (const, 0x0, 8)` | Store value to memory address |
| 739 | `0x6e6dd4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x6e6dd4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x6e6dd4` | **PTRSUB** | `(unique, 0x10000ccd, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 742 | `0x6e6dd4` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000ccd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 743 | `0x6e6dd4` | **PTRSUB** | `(unique, 0x1000173b, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 744 | `0x6e6dd4` | **PTRSUB** | `(unique, 0x10001743, 8)` | `(register, 0x4000, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 745 | `0x6e6dd4` | **PTRSUB** | `(unique, 0x1000174b, 8)` | `(register, 0x4000, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 746 | `0x6e6dd4` | **PTRSUB** | `(unique, 0x10001753, 8)` | `(register, 0x4000, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 747 | `0x6e6dd4` | **PTRSUB** | `(unique, 0x1000175b, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 748 | `0x6e6dd4` | **PTRSUB** | `(unique, 0x10001763, 8)` | `(unique, 0x1000175b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 749 | `0x6e6dd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001743, 8), (const, 0x0, 1)` | Store value to memory address |
| 750 | `0x6e6dd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000174b, 8), (const, 0x0, 1)` | Store value to memory address |
| 751 | `0x6e6dd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001753, 8), (const, 0x0, 1)` | Store value to memory address |
| 752 | `0x6e6dd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001763, 8), (const, 0x0, 4)` | Store value to memory address |
| 753 | `0x6e6dd4` | **CAST** | `(unique, 0x10001b63, 8)` | `(unique, 0x74100, 8)` | Type cast without changing bit representation |
| 754 | `0x6e6dd8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 755 | `0x6e6dd8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x6e6dd8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 757 | `0x6e6ddc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 758 | `0x6e6ddc` | **CBRANCH** | `` | `(ram, 0x6e6de8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 759 | `0x6e6de4` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10001b6b, 8), (unique, 0x10001b73, 8)` | Direct function call |
| 760 | `0x6e6de4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x6e6de4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x6e6de4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x6e6de4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x6e6de4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x6e6de4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x6e6de4` | **CAST** | `(unique, 0x10001b6b, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 767 | `0x6e6de4` | **CAST** | `(unique, 0x10001b73, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 768 | `0x6e6de8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 769 | `0x6e6de8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 770 | `0x6e6de8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 771 | `0x6e6de8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 772 | `0x6e6de8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 773 | `0x6e6de8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 774 | `0x6e6df4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x3, 1)` | Store value to memory address |
| 775 | `0x6e6df4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x402, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x6e6df4` | **PTRADD** | `(unique, 0x10000cfd, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 777 | `0x6e6df4` | **PTRSUB** | `(unique, 0x10000d05, 8)` | `(unique, 0x10000cfd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 778 | `0x6e6df4` | **PTRSUB** | `(unique, 0x10000d15, 8)` | `(unique, 0x10000d05, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 779 | `0x6e6df4` | **PTRSUB** | `(unique, 0x10000d25, 8)` | `(unique, 0x10000d15, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 780 | `0x6e6df4` | **INT_ADD** | `(unique, 0x10001b83, 8)` | `(unique, 0x10001b7b, 8), (const, 0x6, 8)` | Integer addition |
| 781 | `0x6e6df4` | **CAST** | `(unique, 0x10001b7b, 8)` | `(unique, 0x10000d25, 8)` | Type cast without changing bit representation |
| 782 | `0x6e6df4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10001b83, 8)` | Type cast without changing bit representation |
| 783 | `0x6e6dfc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x5, 2)` | Store value to memory address |
| 784 | `0x6e6dfc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x406, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x6e6dfc` | **PTRADD** | `(unique, 0x10000d35, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 786 | `0x6e6dfc` | **PTRSUB** | `(unique, 0x10000d3d, 8)` | `(unique, 0x10000d35, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 787 | `0x6e6dfc` | **PTRSUB** | `(unique, 0x10000d4d, 8)` | `(unique, 0x10000d3d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 788 | `0x6e6dfc` | **PTRSUB** | `(unique, 0x10000d5d, 8)` | `(unique, 0x10000d4d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 789 | `0x6e6dfc` | **INT_ADD** | `(unique, 0x10001b93, 8)` | `(unique, 0x10001b8b, 8), (const, 0x4, 8)` | Integer addition |
| 790 | `0x6e6dfc` | **CAST** | `(unique, 0x10001b8b, 8)` | `(unique, 0x10000d5d, 8)` | Type cast without changing bit representation |
| 791 | `0x6e6dfc` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x10001b93, 8)` | Type cast without changing bit representation |
| 792 | `0x6e6e04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 793 | `0x6e6e04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x6e6e04` | **PTRADD** | `(unique, 0x10000d6d, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 795 | `0x6e6e04` | **PTRSUB** | `(unique, 0x10000d75, 8)` | `(unique, 0x10000d6d, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 796 | `0x6e6e04` | **INT_ADD** | `(unique, 0x10001ba3, 8)` | `(unique, 0x10001b9b, 8), (const, 0x1, 8)` | Integer addition |
| 797 | `0x6e6e04` | **CAST** | `(unique, 0x10001b9b, 8)` | `(unique, 0x10000d75, 8)` | Type cast without changing bit representation |
| 798 | `0x6e6e04` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10001ba3, 8)` | Type cast without changing bit representation |
| 799 | `0x6e6e08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001bab, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 800 | `0x6e6e08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 801 | `0x6e6e08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x410, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x6e6e08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x412, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x6e6e08` | **PTRADD** | `(unique, 0x10000d85, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 804 | `0x6e6e08` | **PTRSUB** | `(unique, 0x10000d8d, 8)` | `(unique, 0x10000d85, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 805 | `0x6e6e08` | **PTRADD** | `(unique, 0x10000da5, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 806 | `0x6e6e08` | **PTRSUB** | `(unique, 0x10000dad, 8)` | `(unique, 0x10000da5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 807 | `0x6e6e08` | **PTRSUB** | `(unique, 0x10000dbd, 8)` | `(unique, 0x10000d8d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 808 | `0x6e6e08` | **PTRSUB** | `(unique, 0x10000dcd, 8)` | `(unique, 0x10000dad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 809 | `0x6e6e08` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000dbd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 810 | `0x6e6e08` | **PTRSUB** | `(unique, 0x10000de5, 8)` | `(unique, 0x10000dcd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 811 | `0x6e6e08` | **INT_ADD** | `(unique, 0x10001bbb, 8)` | `(unique, 0x10001bb3, 8), (const, 0x4, 8)` | Integer addition |
| 812 | `0x6e6e08` | **CAST** | `(unique, 0x10001bab, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 813 | `0x6e6e08` | **CAST** | `(unique, 0x10001bb3, 8)` | `(unique, 0x10000de5, 8)` | Type cast without changing bit representation |
| 814 | `0x6e6e08` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x10001bbb, 8)` | Type cast without changing bit representation |
| 815 | `0x6e6e0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001bc3, 8), (const, 0xffffffff, 4)` | Store value to memory address |
| 816 | `0x6e6e0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x414, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x6e6e0c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 818 | `0x6e6e0c` | **PTRSUB** | `(unique, 0x10000dfd, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 819 | `0x6e6e0c` | **PTRSUB** | `(unique, 0x100015ae, 8)` | `(unique, 0x10000dfd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 820 | `0x6e6e0c` | **PTRSUB** | `(unique, 0x1000161e, 8)` | `(unique, 0x100015ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 821 | `0x6e6e0c` | **CAST** | `(unique, 0x10001bc3, 8)` | `(unique, 0x1000161e, 8)` | Type cast without changing bit representation |
| 822 | `0x6e6e10` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001bcb, 8), (const, 0x1, 1)` | Store value to memory address |
| 823 | `0x6e6e10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x417, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x6e6e10` | **PTRADD** | `(unique, 0x10000e05, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 825 | `0x6e6e10` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000e05, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 826 | `0x6e6e10` | **CAST** | `(unique, 0x10001bcb, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 827 | `0x6e6e14` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 828 | `0x6e6e14` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x45, 8)` | Pointer subtraction or struct field offset access |
| 829 | `0x6e6e24` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 830 | `0x6e6e2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (register, 0x108, 1)` | Store value to memory address |
| 831 | `0x6e6e2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x42d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x6e6e2c` | **PTRADD** | `(unique, 0x10000e25, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 833 | `0x6e6e2c` | **PTRSUB** | `(unique, 0x10000e2d, 8)` | `(unique, 0x10000e25, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 834 | `0x6e6e2c` | **INT_ADD** | `(unique, 0x10001bdb, 8)` | `(unique, 0x10001bd3, 8), (const, 0x2, 8)` | Integer addition |
| 835 | `0x6e6e2c` | **CAST** | `(unique, 0x10001bd3, 8)` | `(unique, 0x10000e2d, 8)` | Type cast without changing bit representation |
| 836 | `0x6e6e2c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10001bdb, 8)` | Type cast without changing bit representation |
| 837 | `0x6e6e30` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 838 | `0x6e6e30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x431, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x6e6e30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x45, 8)` | Pointer subtraction or struct field offset access |
| 840 | `0x6e6e30` | **COPY** | `(unique, 0x1000181b, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 841 | `0x6e6e3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000176b, 8), (const, 0x1, 1)` | Store value to memory address |
| 842 | `0x6e6e3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x438, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x6e6e3c` | **PTRSUB** | `(unique, 0x1000176b, 8)` | `(register, 0x4000, 8), (const, 0x41, 8)` | Pointer subtraction or struct field offset access |
| 844 | `0x6e6e3c` | **PTRSUB** | `(unique, 0x10001773, 8)` | `(register, 0x4000, 8), (const, 0x42, 8)` | Pointer subtraction or struct field offset access |
| 845 | `0x6e6e3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001773, 8), (const, 0x1, 1)` | Store value to memory address |
| 846 | `0x6e6e40` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x1000181b, 4), (const, 0x1388, 4)` | Integer addition |
| 847 | `0x6e6e44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 848 | `0x6e6e44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x1000181b, 4)` | Store value to memory address |
| 849 | `0x6e6e44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x443, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x6e6e44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x445, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x6e6e44` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 852 | `0x6e6e44` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 853 | `0x6e6e48` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000181b, 4), (const, 0x9c4, 4)` | Integer addition |
| 854 | `0x6e6e4c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 855 | `0x6e6e4c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x44e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x6e6e4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 857 | `0x6e6e50` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 858 | `0x6e6e50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x968, 8)` | Pointer subtraction or struct field offset access |
| 859 | `0x6e6e54` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 860 | `0x6e6e54` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 861 | `0x6e6e58` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 862 | `0x6e6e5c` | **CBRANCH** | `` | `(ram, 0x6e6e64, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 863 | `0x6e6e60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 864 | `0x6e6e60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x463, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x6e6e60` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x41, 8)` | Pointer subtraction or struct field offset access |
| 866 | `0x6e6e64` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 867 | `0x6e6e64` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 868 | `0x6e6e64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 869 | `0x6e6e68` | **CALL** | `` | `(ram, 0x321110, 8), (register, 0x4000, 8)` | Direct function call |
| 870 | `0x6e6e68` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x6e6e68` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x6e6e68` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x6e6e68` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x6e6e68` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x6e6e68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x467, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x6e6e6c` | **INT_EQUAL** | `(unique, 0x1000163e, 1)` | `(unique, 0x1000163f, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 877 | `0x6e6e6c` | **CBRANCH** | `` | `(ram, 0x6e7444, 1), (unique, 0x1000163e, 1)` | Conditional branch based on boolean condition |
| 878 | `0x6e6e6c` | **MULTIEQUAL** | `(unique, 0x1000163f, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40a8, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 879 | `0x6e6e6c` | **MULTIEQUAL** | `(unique, 0x10001647, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 880 | `0x6e6e6c` | **MULTIEQUAL** | `(unique, 0x1000164b, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 881 | `0x6e6e6c` | **MULTIEQUAL** | `(unique, 0x1000164f, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 882 | `0x6e6e6c` | **MULTIEQUAL** | `(unique, 0x10001653, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 883 | `0x6e6e6c` | **MULTIEQUAL** | `(unique, 0x1000165b, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 884 | `0x6e6e6c` | **MULTIEQUAL** | `(unique, 0x1000165f, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 885 | `0x6e6e90` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0x90, 2), (const, ...` | Direct function call |
| 886 | `0x6e6e90` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x6e6e90` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x6e6e90` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x6e6e90` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x6e6e90` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x6e6e90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x85b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x6e6e98` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x60, 8)` | Direct function call |
| 893 | `0x6e6e98` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x860, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x6e6e98` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x860, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x6e6e98` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x860, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x6e6e98` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x860, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x6e6e98` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x860, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x6e6e98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x860, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x6e6e9c` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 900 | `0x6e6e9c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 901 | `0x6e6ea4` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x10001a77, 8)` | Direct function call |
| 902 | `0x6e6ea4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x865, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x6e6ea4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x865, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x6e6ea4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x865, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x6e6ea4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x865, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x6e6ea4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x865, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x6e6ea4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x865, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x6e6ea4` | **CAST** | `(unique, 0x10001a77, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 909 | `0x6e6ec4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100015b6, 8), (unique, 0x10001a87, 8)` | Store value to memory address |
| 910 | `0x6e6ec4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x878, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x6e6ec4` | **PTRSUB** | `(unique, 0x1000045d, 8)` | `(const, 0x0, 8), (const, 0x92bdc8, 8)` | Pointer subtraction or struct field offset access |
| 912 | `0x6e6ec4` | **PTRSUB** | `(unique, 0x10001a7f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 913 | `0x6e6ec4` | **PTRSUB** | `(unique, 0x100015b6, 8)` | `(unique, 0x10000e8d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 914 | `0x6e6ec4` | **PTRSUB** | `(unique, 0x10000e8d, 8)` | `(unique, 0x10001a7f, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 915 | `0x6e6ec4` | **CAST** | `(unique, 0x10001a87, 8)` | `(unique, 0x1000045d, 8)` | Type cast without changing bit representation |
| 916 | `0x6e6ec8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10001a8f, 8)` | Store value to memory address |
| 917 | `0x6e6ec8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x87b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x6e6ec8` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 919 | `0x6e6ec8` | **CAST** | `(unique, 0x10001a8f, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 920 | `0x6e6ed0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 921 | `0x6e6ed0` | **PTRADD** | `(unique, 0x10000ea5, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 922 | `0x6e6ed0` | **PTRSUB** | `(unique, 0x10000ead, 8)` | `(unique, 0x10000ea5, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 923 | `0x6e6ed0` | **INT_ADD** | `(unique, 0x10001a9f, 8)` | `(unique, 0x10001a97, 8), (const, 0x4, 8)` | Integer addition |
| 924 | `0x6e6ed0` | **CAST** | `(unique, 0x10001a97, 8)` | `(unique, 0x10000ead, 8)` | Type cast without changing bit representation |
| 925 | `0x6e6ed0` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10001a9f, 8)` | Type cast without changing bit representation |
| 926 | `0x6e6ed4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3e80000c350, 8)` | Store value to memory address |
| 927 | `0x6e6ed4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x882, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x6e6ed4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 929 | `0x6e6ee0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 930 | `0x6e6ee4` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Bitwise OR |
| 931 | `0x6e6ee8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 932 | `0x6e6ee8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x88c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x6e6ee8` | **PTRADD** | `(unique, 0x10000ec5, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 934 | `0x6e6ee8` | **PTRSUB** | `(unique, 0x10000ecd, 8)` | `(unique, 0x10000ec5, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 935 | `0x6e6ee8` | **INT_ADD** | `(unique, 0x10001aaf, 8)` | `(unique, 0x10001aa7, 8), (const, 0x4, 8)` | Integer addition |
| 936 | `0x6e6ee8` | **CAST** | `(unique, 0x10001aa7, 8)` | `(unique, 0x10000ecd, 8)` | Type cast without changing bit representation |
| 937 | `0x6e6ee8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10001aaf, 8)` | Type cast without changing bit representation |
| 938 | `0x6e6ef4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10001ab7, 8)` | Store value to memory address |
| 939 | `0x6e6ef4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x898, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x6e6ef4` | **PTRSUB** | `(unique, 0x10000475, 8)` | `(const, 0x0, 8), (const, 0x92be40, 8)` | Pointer subtraction or struct field offset access |
| 941 | `0x6e6ef4` | **PTRADD** | `(unique, 0x10000edd, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 942 | `0x6e6ef4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000edd, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 943 | `0x6e6ef4` | **CAST** | `(unique, 0x10001ab7, 8)` | `(unique, 0x10000475, 8)` | Type cast without changing bit representation |
| 944 | `0x6e6ef8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001abf, 8), (const, 0x0, 2)` | Store value to memory address |
| 945 | `0x6e6ef8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x89c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x6e6ef8` | **PTRADD** | `(unique, 0x10000eed, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 947 | `0x6e6ef8` | **PTRSUB** | `(unique, 0x10000ef5, 8)` | `(unique, 0x10000eed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 948 | `0x6e6ef8` | **PTRSUB** | `(unique, 0x10000f05, 8)` | `(unique, 0x10000ef5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 949 | `0x6e6ef8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000f05, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 950 | `0x6e6ef8` | **CAST** | `(unique, 0x10001abf, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 951 | `0x6e6efc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001626, 8), (const, 0x0, 8)` | Store value to memory address |
| 952 | `0x6e6efc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x89f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x6e6efc` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 954 | `0x6e6efc` | **PTRSUB** | `(unique, 0x10000f25, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 955 | `0x6e6efc` | **PTRSUB** | `(unique, 0x100015be, 8)` | `(unique, 0x10000f25, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 956 | `0x6e6efc` | **PTRSUB** | `(unique, 0x10001626, 8)` | `(unique, 0x100015be, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 957 | `0x6e6f00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 958 | `0x6e6f00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x6e6f00` | **PTRADD** | `(unique, 0x10000f2d, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 960 | `0x6e6f00` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000f2d, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 961 | `0x6e6f04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 962 | `0x6e6f04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x6e6f04` | **PTRADD** | `(unique, 0x10000f3d, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 964 | `0x6e6f04` | **PTRSUB** | `(unique, 0x10000f45, 8)` | `(unique, 0x10000f3d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 965 | `0x6e6f04` | **PTRSUB** | `(unique, 0x10000f55, 8)` | `(unique, 0x10000f45, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 966 | `0x6e6f04` | **PTRSUB** | `(unique, 0x10000f65, 8)` | `(unique, 0x10000f55, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 967 | `0x6e6f04` | **INT_ADD** | `(unique, 0x10001acf, 8)` | `(unique, 0x10001ac7, 8), (const, 0x4, 8)` | Integer addition |
| 968 | `0x6e6f04` | **CAST** | `(unique, 0x10001ac7, 8)` | `(unique, 0x10000f65, 8)` | Type cast without changing bit representation |
| 969 | `0x6e6f04` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10001acf, 8)` | Type cast without changing bit representation |
| 970 | `0x6e6f08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001ad7, 8), (const, 0x400000000000000...` | Store value to memory address |
| 971 | `0x6e6f08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000177b, 8), (const, 0x0, 1)` | Store value to memory address |
| 972 | `0x6e6f08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x6e6f08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb70, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x6e6f08` | **PTRSUB** | `(unique, 0x10000f85, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 975 | `0x6e6f08` | **PTRSUB** | `(unique, 0x100002fa, 8)` | `(unique, 0x10000f85, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 976 | `0x6e6f08` | **PTRSUB** | `(unique, 0x1000177b, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 977 | `0x6e6f08` | **PTRSUB** | `(unique, 0x10001783, 8)` | `(register, 0x4000, 8), (const, 0x29, 8)` | Pointer subtraction or struct field offset access |
| 978 | `0x6e6f08` | **PTRSUB** | `(unique, 0x1000178b, 8)` | `(register, 0x4000, 8), (const, 0x2a, 8)` | Pointer subtraction or struct field offset access |
| 979 | `0x6e6f08` | **PTRSUB** | `(unique, 0x10001793, 8)` | `(register, 0x4000, 8), (const, 0x2b, 8)` | Pointer subtraction or struct field offset access |
| 980 | `0x6e6f08` | **PTRSUB** | `(unique, 0x1000179b, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 981 | `0x6e6f08` | **PTRSUB** | `(unique, 0x100017a3, 8)` | `(unique, 0x1000179b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 982 | `0x6e6f08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001783, 8), (const, 0x0, 1)` | Store value to memory address |
| 983 | `0x6e6f08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000178b, 8), (const, 0x0, 1)` | Store value to memory address |
| 984 | `0x6e6f08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001793, 8), (const, 0x40, 1)` | Store value to memory address |
| 985 | `0x6e6f08` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100017a3, 8), (const, 0x40000000, 4)` | Store value to memory address |
| 986 | `0x6e6f08` | **CAST** | `(unique, 0x10001ad7, 8)` | `(unique, 0x100002fa, 8)` | Type cast without changing bit representation |
| 987 | `0x6e6f0c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001adf, 8), (const, 0x6, 4)` | Store value to memory address |
| 988 | `0x6e6f0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x6e6f0c` | **PTRADD** | `(unique, 0x10000f9d, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 990 | `0x6e6f0c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000f9d, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 991 | `0x6e6f0c` | **CAST** | `(unique, 0x10001adf, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 992 | `0x6e6f10` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 993 | `0x6e6f10` | **CBRANCH** | `` | `(ram, 0x6e6fa4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 994 | `0x6e6f18` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10001ae7, 8), (unique, 0x10001aef, 8)` | Direct function call |
| 995 | `0x6e6f18` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x6e6f18` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x6e6f18` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x6e6f18` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x6e6f18` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x6e6f18` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x6e6f18` | **CAST** | `(unique, 0x10001ae7, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 1002 | `0x6e6f18` | **CAST** | `(unique, 0x10001aef, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 1003 | `0x6e6f28` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5100, 4), (const, 0x41400000, 4)` | Floating-point less-than |
| 1004 | `0x6e6f2c` | **CBRANCH** | `` | `(ram, 0x6e6f98, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1005 | `0x6e6f30` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1006 | `0x6e6f30` | **PTRSUB** | `(unique, 0x10000fad, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 1007 | `0x6e6f30` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000fad, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 1008 | `0x6e6f34` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100003eb, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1009 | `0x6e6f34` | **CBRANCH** | `` | `(ram, 0x6e6f98, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1010 | `0x6e6f34` | **INT_AND** | `(unique, 0x100003eb, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 1011 | `0x6e6f38` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1012 | `0x6e6f38` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x6e6f38` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x6e6f38` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x6e6f38` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x6e6f38` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x6e6f38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x817, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x6e6f3c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Bitwise AND |
| 1019 | `0x6e6f40` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1020 | `0x6e6f40` | **CBRANCH** | `` | `(ram, 0x6e6f98, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1021 | `0x6e6f44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1022 | `0x6e6f44` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1023 | `0x6e6f4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1024 | `0x6e6f50` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x1, 4)` | Direct function call |
| 1025 | `0x6e6f50` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x6e6f50` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x6e6f50` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x6e6f50` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x6e6f50` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x6e6f50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x827, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x6e6f54` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1032 | `0x6e6f54` | **CBRANCH** | `` | `(ram, 0x6e6f98, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1033 | `0x6e6f74` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0x55, 2), (const, ...` | Direct function call |
| 1034 | `0x6e6f74` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x6e6f74` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x6e6f74` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x6e6f74` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x6e6f74` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x6e6f74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x83a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x6e6f7c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 1041 | `0x6e6f7c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x6e6f7c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x6e6f7c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x6e6f7c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x83f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x6e6f7c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x6e6f7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x83f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x6e6f90` | **CALL** | `` | `(ram, 0x327410, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 1048 | `0x6e6f90` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x6e6f90` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x6e6f90` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x6e6f90` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x6e6f90` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x6e6f90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x848, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x6e6f94` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1055 | `0x6e6f94` | **CBRANCH** | `` | `(ram, 0x6e6fa4, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1056 | `0x6e6f98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1057 | `0x6e6f98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1058 | `0x6e6f98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1059 | `0x6e6f98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1060 | `0x6e6f98` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1061 | `0x6e6f98` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1062 | `0x6e6f9c` | **CALL** | `` | `(ram, 0x3226d0, 8), (register, 0x4008, 8)` | Direct function call |
| 1063 | `0x6e6f9c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x6e6f9c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x6e6f9c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x6e6f9c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x6e6f9c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x6e6f9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x6e6fa0` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1070 | `0x6e6fa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1071 | `0x6e6fa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1072 | `0x6e6fa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1073 | `0x6e6fa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1074 | `0x6e6fa0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1075 | `0x6e6fa0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1076 | `0x6e6fa8` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1077 | `0x6e6fa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 1078 | `0x6e6fa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 1079 | `0x6e6fa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 1080 | `0x6e6fa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 1081 | `0x6e6fa8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (uniq...` | SSA phi-node: merge values from multiple control-flow paths |
| 1082 | `0x6e6fa8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (unique, 0x1000165f, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1083 | `0x6e6fa8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1084 | `0x6e6fb4` | **INT_SLESS** | `(unique, 0x5600, 1)` | `(const, 0x0, 1), (unique, 0x4ab00, 1)` | Signed integer less-than (<) |
| 1085 | `0x6e6fbc` | **FLOAT_LESS** | `(unique, 0x5d00, 1)` | `(const, 0x40c00000, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 1086 | `0x6e6fc8` | **CBRANCH** | `` | `(ram, 0x6e712c, 1), (unique, 0x10000435, 1)` | Conditional branch based on boolean condition |
| 1087 | `0x6e6fc8` | **BOOL_AND** | `(unique, 0x10000435, 1)` | `(unique, 0x10000436, 1), (unique, 0x10000437, 1)` | Boolean AND |
| 1088 | `0x6e6fc8` | **BOOL_NEGATE** | `(unique, 0x10000436, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1089 | `0x6e6fc8` | **BOOL_AND** | `(unique, 0x10000437, 1)` | `(unique, 0x5d00, 1), (unique, 0x5600, 1)` | Boolean AND |
| 1090 | `0x6e6fcc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1091 | `0x6e6fcc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x6e6fcc` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x6e6fcc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x6e6fcc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x6e6fcc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x6e6fcc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x498, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x6e6fd0` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 1098 | `0x6e6fd0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1099 | `0x6e6fd0` | **CBRANCH** | `` | `(ram, 0x6e712c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1100 | `0x6e6fd8` | **CALL** | `` | `(ram, 0x3226d0, 8), (register, 0x4008, 8)` | Direct function call |
| 1101 | `0x6e6fd8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x6e6fd8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x6e6fd8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x6e6fd8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x6e6fd8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x6e6fd8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x6e6fdc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1108 | `0x6e6fdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1109 | `0x6e6fe0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1110 | `0x6e6fe0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1111 | `0x6e6fe8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1112 | `0x6e6fe8` | **PTRSUB** | `(unique, 0x10000fed, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1113 | `0x6e6fe8` | **PTRSUB** | `(unique, 0x10000ffd, 8)` | `(unique, 0x10000fed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1114 | `0x6e6fe8` | **PTRSUB** | `(unique, 0x1000100d, 8)` | `(unique, 0x10000ffd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1115 | `0x6e6fe8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000100d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1116 | `0x6e6fec` | **PTRSUB** | `(unique, 0x10001025, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1117 | `0x6e6fec` | **PTRSUB** | `(unique, 0x10001035, 8)` | `(unique, 0x10001025, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1118 | `0x6e6fec` | **PTRSUB** | `(unique, 0x10001045, 8)` | `(unique, 0x10001035, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1119 | `0x6e6fec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001045, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1120 | `0x6e6ff0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1121 | `0x6e6ff4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1122 | `0x6e6ff8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1123 | `0x6e6ff8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000188b, 8), (unique, 0x10001893, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1124 | `0x6e6ff8` | **COPY** | `(unique, 0x1000188b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1125 | `0x6e6ff8` | **COPY** | `(unique, 0x10001893, 8)` | `(unique, 0x10001be3, 8)` | Direct copy/assignment of a value |
| 1126 | `0x6e6ff8` | **CAST** | `(unique, 0x10001be3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1127 | `0x6e6ffc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 1128 | `0x6e7004` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3202a0, 8), (register, 0x4008, 8), (unique, 0x10001beb, 8), (...` | Direct function call |
| 1129 | `0x6e7004` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x6e7004` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x6e7004` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x6e7004` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x6e7004` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x6e7004` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x6e7004` | **PTRSUB** | `(unique, 0x10001beb, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1136 | `0x6e7008` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 1137 | `0x6e7008` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x6e7008` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x968, 8)` | Pointer subtraction or struct field offset access |
| 1139 | `0x6e700c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1140 | `0x6e700c` | **CBRANCH** | `` | `(ram, 0x6e712c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1141 | `0x6e7010` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1142 | `0x6e7010` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1143 | `0x6e7014` | **PTRSUB** | `(unique, 0x10001bf3, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 1144 | `0x6e7014` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001bf3, 8)` | Type cast without changing bit representation |
| 1145 | `0x6e701c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1146 | `0x6e701c` | **PTRSUB** | `(unique, 0x1000107d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1147 | `0x6e701c` | **PTRSUB** | `(unique, 0x1000108d, 8)` | `(unique, 0x1000107d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1148 | `0x6e701c` | **PTRSUB** | `(unique, 0x1000109d, 8)` | `(unique, 0x1000108d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1149 | `0x6e701c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000109d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1150 | `0x6e7020` | **PTRSUB** | `(unique, 0x100010b5, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1151 | `0x6e7020` | **PTRSUB** | `(unique, 0x100010c5, 8)` | `(unique, 0x100010b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1152 | `0x6e7020` | **PTRSUB** | `(unique, 0x100010d5, 8)` | `(unique, 0x100010c5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1153 | `0x6e7020` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100010d5, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1154 | `0x6e7024` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1155 | `0x6e7028` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1156 | `0x6e702c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1157 | `0x6e702c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000186b, 8), (unique, 0x10001873, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1158 | `0x6e702c` | **COPY** | `(unique, 0x1000186b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1159 | `0x6e702c` | **COPY** | `(unique, 0x10001873, 8)` | `(unique, 0x10001bfb, 8)` | Direct copy/assignment of a value |
| 1160 | `0x6e702c` | **CAST** | `(unique, 0x10001bfb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1161 | `0x6e7030` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f8d0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 1162 | `0x6e7030` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x6e7030` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x6e7030` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x6e7030` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x6e7030` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x6e7030` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x6e7030` | **PTRSUB** | `(unique, 0x10001c03, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1169 | `0x6e703c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 1170 | `0x6e7044` | **CBRANCH** | `` | `(ram, 0x6e7124, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1171 | `0x6e7048` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1172 | `0x6e7048` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1173 | `0x6e7054` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1174 | `0x6e7054` | **PTRSUB** | `(unique, 0x100010fd, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1175 | `0x6e7054` | **PTRSUB** | `(unique, 0x1000110d, 8)` | `(unique, 0x100010fd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1176 | `0x6e7054` | **PTRSUB** | `(unique, 0x1000111d, 8)` | `(unique, 0x1000110d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1177 | `0x6e7054` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000111d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1178 | `0x6e7058` | **PTRSUB** | `(unique, 0x10001135, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1179 | `0x6e7058` | **PTRSUB** | `(unique, 0x10001145, 8)` | `(unique, 0x10001135, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1180 | `0x6e7058` | **PTRSUB** | `(unique, 0x10001155, 8)` | `(unique, 0x10001145, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1181 | `0x6e7058` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10001155, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1182 | `0x6e705c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1183 | `0x6e7060` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1184 | `0x6e7064` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1185 | `0x6e7064` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000183b, 8), (unique, 0x10001843, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1186 | `0x6e7064` | **COPY** | `(unique, 0x1000183b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1187 | `0x6e7064` | **COPY** | `(unique, 0x10001843, 8)` | `(unique, 0x10001c0b, 8)` | Direct copy/assignment of a value |
| 1188 | `0x6e7064` | **CAST** | `(unique, 0x10001c0b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1189 | `0x6e7068` | **PTRSUB** | `(unique, 0x100017ab, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1190 | `0x6e7068` | **PTRSUB** | `(unique, 0x100017b3, 8)` | `(unique, 0x100017ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1191 | `0x6e7068` | **PTRSUB** | `(unique, 0x100017bb, 8)` | `(unique, 0x100017b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1192 | `0x6e7068` | **PTRSUB** | `(unique, 0x100017c3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1193 | `0x6e7068` | **PTRSUB** | `(unique, 0x100017cb, 8)` | `(unique, 0x100017c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1194 | `0x6e7068` | **PTRSUB** | `(unique, 0x100017d3, 8)` | `(unique, 0x100017cb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1195 | `0x6e7068` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100017bb, 8)` | Load value from memory address |
| 1196 | `0x6e7068` | **LOAD** | `(register, 0x5024, 4)` | `(const, 0x1b1, 4), (unique, 0x100017d3, 8)` | Load value from memory address |
| 1197 | `0x6e706c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x10001c13, 4)` | Floating-point subtraction |
| 1198 | `0x6e706c` | **FLOAT_SUB** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (unique, 0x10001c17, 4)` | Floating-point subtraction |
| 1199 | `0x6e706c` | **SUBPIECE** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff58, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1200 | `0x6e706c` | **SUBPIECE** | `(register, 0x5004, 4)` | `(stack, 0xffffffffffffff58, 8), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1201 | `0x6e706c` | **CAST** | `(unique, 0x10001c13, 4)` | `(register, 0x5020, 4)` | Type cast without changing bit representation |
| 1202 | `0x6e706c` | **CAST** | `(unique, 0x10001c17, 4)` | `(register, 0x5024, 4)` | Type cast without changing bit representation |
| 1203 | `0x6e7070` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 1204 | `0x6e7070` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5004, 4), (register, 0x5004, 4)` | Floating-point multiplication |
| 1205 | `0x6e7074` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5004, 4)` | Floating-point addition |
| 1206 | `0x6e7078` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 1207 | `0x6e707c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5120, 4), (const, 0x3f400000, 4)` | Floating-point multiplication |
| 1208 | `0x6e7080` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point less-than |
| 1209 | `0x6e7084` | **CBRANCH** | `` | `(ram, 0x6e7124, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1210 | `0x6e7088` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1211 | `0x6e7088` | **PTRSUB** | `(unique, 0x1000117d, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1212 | `0x6e7088` | **PTRSUB** | `(unique, 0x1000118d, 8)` | `(unique, 0x1000117d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1213 | `0x6e7088` | **PTRSUB** | `(unique, 0x1000119d, 8)` | `(unique, 0x1000118d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1214 | `0x6e7088` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000119d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1215 | `0x6e708c` | **PTRSUB** | `(unique, 0x10001c1b, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 1216 | `0x6e708c` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001c1b, 8)` | Type cast without changing bit representation |
| 1217 | `0x6e7098` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1218 | `0x6e709c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1219 | `0x6e70a0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1220 | `0x6e70a0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000182b, 8), (unique, 0x10001833, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1221 | `0x6e70a0` | **COPY** | `(unique, 0x1000182b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1222 | `0x6e70a0` | **COPY** | `(unique, 0x10001833, 8)` | `(unique, 0x10001c23, 8)` | Direct copy/assignment of a value |
| 1223 | `0x6e70a0` | **CAST** | `(unique, 0x10001c23, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1224 | `0x6e70b8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x23700, 8), (unique, 0x10001c2b, 8), (c...` | Direct function call |
| 1225 | `0x6e70b8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x6e70b8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x6e70b8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x6e70b8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x6e70b8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5000, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x6e70b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x59a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x6e70b8` | **PTRSUB** | `(unique, 0x10001c2b, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1232 | `0x6e70bc` | **CBRANCH** | `` | `(ram, 0x6e7124, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1233 | `0x6e70c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a3b0, 8), (register, 0x4008, 8)` | Direct function call |
| 1234 | `0x6e70c4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x6e70c4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x6e70c4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x6e70c4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x6e70c4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x6e70c4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x6e70c8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1241 | `0x6e70c8` | **CBRANCH** | `` | `(ram, 0x6e70ec, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1242 | `0x6e70e8` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0x41, 2), (const, ...` | Direct function call |
| 1243 | `0x6e70e8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x6e70e8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x6e70e8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x6e70e8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x6e70e8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x6e70e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x6e70ec` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1250 | `0x6e70ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1251 | `0x6e70ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1252 | `0x6e70ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1253 | `0x6e70ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1254 | `0x6e70ec` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1255 | `0x6e70ec` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1256 | `0x6e70ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1257 | `0x6e70f4` | **CALL** | `` | `(ram, 0x3242f0, 8), (register, 0x4000, 8), (const, 0x1770, 2)` | Direct function call |
| 1258 | `0x6e70f4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x6e70f4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x6e70f4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x6e70f4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x6e70f4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x6e70f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x6e70fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x38, 8)` | Direct function call |
| 1265 | `0x6e70fc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x6e70fc` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x6e70fc` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x6e70fc` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x6e70fc` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x6e70fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x6e7108` | **PTRSUB** | `(unique, 0x10001c33, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 1272 | `0x6e7108` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001c33, 8)` | Type cast without changing bit representation |
| 1273 | `0x6e7118` | **CALL** | `` | `(ram, 0x324dc0, 8), (unique, 0x10001c3b, 8), (const, 0x6, 4), (unique...` | Direct function call |
| 1274 | `0x6e7118` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x6e7118` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x6e7118` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x6e7118` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x6e7118` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x6e7118` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x6e7118` | **CAST** | `(unique, 0x10001c3b, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1281 | `0x6e711c` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1282 | `0x6e711c` | **CBRANCH** | `` | `(ram, 0x6e7444, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1283 | `0x6e7124` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1284 | `0x6e7124` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1285 | `0x6e7124` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1286 | `0x6e7124` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1287 | `0x6e7124` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4), (stack, 0xfffffffffffff...` | SSA phi-node: merge values from multiple control-flow paths |
| 1288 | `0x6e7124` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1289 | `0x6e7128` | **CALL** | `` | `(ram, 0x3226d0, 8), (register, 0x4008, 8)` | Direct function call |
| 1290 | `0x6e7128` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x6e7128` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x6e7128` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x6e7128` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x6e7128` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x6e7128` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x6e712c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1297 | `0x6e712c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1298 | `0x6e712c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1299 | `0x6e712c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1300 | `0x6e712c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1301 | `0x6e712c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1302 | `0x6e7134` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5100, 4), (const, 0x41200000, 4)` | Floating-point less-than-or-equal |
| 1303 | `0x6e7134` | **CBRANCH** | `` | `(ram, 0x6e723c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1304 | `0x6e7138` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1305 | `0x6e7138` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x6e7138` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x6e7138` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x6e7138` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x6e7138` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x6e7138` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x6e713c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Bitwise AND |
| 1312 | `0x6e7140` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 1313 | `0x6e7144` | **CBRANCH** | `` | `(ram, 0x6e720c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1314 | `0x6e7148` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1315 | `0x6e7148` | **CBRANCH** | `` | `(ram, 0x6e723c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1316 | `0x6e714c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1317 | `0x6e714c` | **PTRSUB** | `(unique, 0x100011d5, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 1318 | `0x6e714c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100011d5, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1319 | `0x6e7150` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100003f0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1320 | `0x6e7150` | **CBRANCH** | `` | `(ram, 0x6e723c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1321 | `0x6e7150` | **INT_RIGHT** | `(unique, 0x100003ef, 1)` | `(unique, 0x10001c44, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 1322 | `0x6e7150` | **INT_AND** | `(unique, 0x100003f0, 1)` | `(unique, 0x100003ef, 1), (const, 0x1, 1)` | Bitwise AND |
| 1323 | `0x6e7150` | **CAST** | `(unique, 0x10001c44, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1324 | `0x6e7158` | **FLOAT_ADD** | `(register, 0x5120, 4)` | `(register, 0x5100, 4), (const, 0xc0800000, 4)` | Floating-point addition |
| 1325 | `0x6e7178` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0x90, 2), (const, ...` | Direct function call |
| 1326 | `0x6e7178` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x6e7178` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x6e7178` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x6e7178` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x6e7178` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x6e7178` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x61f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x6e7180` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x60, 8)` | Direct function call |
| 1333 | `0x6e7180` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x6e7180` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x6e7180` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x6e7180` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x6e7180` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x6e7180` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x624, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x6e7184` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1340 | `0x6e7184` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1341 | `0x6e718c` | **CALL** | `` | `(ram, 0x329ba0, 8), (unique, 0x10001c45, 8)` | Direct function call |
| 1342 | `0x6e718c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x6e718c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x6e718c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x6e718c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x6e718c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x6e718c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x629, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x6e718c` | **CAST** | `(unique, 0x10001c45, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1349 | `0x6e71a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000162e, 8), (unique, 0x10001c4d, 8)` | Store value to memory address |
| 1350 | `0x6e71a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x639, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x6e71a8` | **PTRSUB** | `(unique, 0x10000465, 8)` | `(const, 0x0, 8), (const, 0x92bdc8, 8)` | Pointer subtraction or struct field offset access |
| 1352 | `0x6e71a8` | **PTRSUB** | `(unique, 0x100011f5, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1353 | `0x6e71a8` | **PTRSUB** | `(unique, 0x100015ce, 8)` | `(unique, 0x100011f5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1354 | `0x6e71a8` | **PTRSUB** | `(unique, 0x1000162e, 8)` | `(unique, 0x100015ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1355 | `0x6e71a8` | **CAST** | `(unique, 0x10001c4d, 8)` | `(unique, 0x10000465, 8)` | Type cast without changing bit representation |
| 1356 | `0x6e71b0` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x10001c55, 8)` | Store value to memory address |
| 1357 | `0x6e71b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x63d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x6e71b0` | **PTRSUB** | `(register, 0x4008, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1359 | `0x6e71b0` | **CAST** | `(unique, 0x10001c55, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 1360 | `0x6e71b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100017e3, 8), (const, 0x40000000, 4)` | Store value to memory address |
| 1361 | `0x6e71b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x640, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x6e71b4` | **PTRSUB** | `(unique, 0x100017db, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1363 | `0x6e71b4` | **PTRSUB** | `(unique, 0x100017e3, 8)` | `(unique, 0x100017db, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1364 | `0x6e71b4` | **PTRSUB** | `(unique, 0x100017eb, 8)` | `(register, 0x4000, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1365 | `0x6e71b4` | **PTRSUB** | `(unique, 0x100017f3, 8)` | `(unique, 0x100017eb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1366 | `0x6e71b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100017f3, 8), (const, 0x0, 4)` | Store value to memory address |
| 1367 | `0x6e71b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100017fb, 8), (const, 0x0, 1)` | Store value to memory address |
| 1368 | `0x6e71b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x642, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x6e71b8` | **PTRSUB** | `(unique, 0x100017fb, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1370 | `0x6e71b8` | **PTRSUB** | `(unique, 0x10001803, 8)` | `(register, 0x4000, 8), (const, 0x35, 8)` | Pointer subtraction or struct field offset access |
| 1371 | `0x6e71b8` | **PTRSUB** | `(unique, 0x1000180b, 8)` | `(register, 0x4000, 8), (const, 0x36, 8)` | Pointer subtraction or struct field offset access |
| 1372 | `0x6e71b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001803, 8), (const, 0x0, 1)` | Store value to memory address |
| 1373 | `0x6e71b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c5d, 8), (const, 0x4000, 2)` | Store value to memory address |
| 1374 | `0x6e71b8` | **CAST** | `(unique, 0x10001c5d, 8)` | `(unique, 0x1000180b, 8)` | Type cast without changing bit representation |
| 1375 | `0x6e71bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1376 | `0x6e71bc` | **PTRADD** | `(unique, 0x10001215, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 1377 | `0x6e71bc` | **PTRSUB** | `(unique, 0x1000121d, 8)` | `(unique, 0x10001215, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1378 | `0x6e71bc` | **INT_ADD** | `(unique, 0x10001c6d, 8)` | `(unique, 0x10001c65, 8), (const, 0x4, 8)` | Integer addition |
| 1379 | `0x6e71bc` | **CAST** | `(unique, 0x10001c65, 8)` | `(unique, 0x1000121d, 8)` | Type cast without changing bit representation |
| 1380 | `0x6e71bc` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10001c6d, 8)` | Type cast without changing bit representation |
| 1381 | `0x6e71c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3e80000c350, 8)` | Store value to memory address |
| 1382 | `0x6e71c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x647, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x6e71c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1384 | `0x6e71cc` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xf0, 1)` | Bitwise AND |
| 1385 | `0x6e71d0` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Bitwise OR |
| 1386 | `0x6e71d4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 1387 | `0x6e71d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x651, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x6e71d4` | **PTRADD** | `(unique, 0x10001235, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 1389 | `0x6e71d4` | **PTRSUB** | `(unique, 0x1000123d, 8)` | `(unique, 0x10001235, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1390 | `0x6e71d4` | **INT_ADD** | `(unique, 0x10001c7d, 8)` | `(unique, 0x10001c75, 8), (const, 0x4, 8)` | Integer addition |
| 1391 | `0x6e71d4` | **CAST** | `(unique, 0x10001c75, 8)` | `(unique, 0x1000123d, 8)` | Type cast without changing bit representation |
| 1392 | `0x6e71d4` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10001c7d, 8)` | Type cast without changing bit representation |
| 1393 | `0x6e71e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10001c85, 8)` | Store value to memory address |
| 1394 | `0x6e71e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x65d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x6e71e0` | **PTRSUB** | `(unique, 0x1000047d, 8)` | `(const, 0x0, 8), (const, 0x92be40, 8)` | Pointer subtraction or struct field offset access |
| 1396 | `0x6e71e0` | **PTRADD** | `(unique, 0x1000124d, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 1397 | `0x6e71e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000124d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1398 | `0x6e71e0` | **CAST** | `(unique, 0x10001c85, 8)` | `(unique, 0x1000047d, 8)` | Type cast without changing bit representation |
| 1399 | `0x6e71e4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c8d, 8), (register, 0x5120, 4)` | Store value to memory address |
| 1400 | `0x6e71e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x65f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x6e71e4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1402 | `0x6e71e4` | **CAST** | `(unique, 0x10001c8d, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1403 | `0x6e71e8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001c95, 8), (const, 0x0, 2)` | Store value to memory address |
| 1404 | `0x6e71e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x663, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x6e71e8` | **PTRADD** | `(unique, 0x10001265, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 1406 | `0x6e71e8` | **PTRSUB** | `(unique, 0x1000126d, 8)` | `(unique, 0x10001265, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1407 | `0x6e71e8` | **PTRSUB** | `(unique, 0x1000127d, 8)` | `(unique, 0x1000126d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1408 | `0x6e71e8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000127d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1409 | `0x6e71e8` | **CAST** | `(unique, 0x10001c95, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 1410 | `0x6e71ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001636, 8), (const, 0x0, 8)` | Store value to memory address |
| 1411 | `0x6e71ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x666, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x6e71ec` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 1413 | `0x6e71ec` | **PTRSUB** | `(unique, 0x1000129d, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1414 | `0x6e71ec` | **PTRSUB** | `(unique, 0x100015d6, 8)` | `(unique, 0x1000129d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1415 | `0x6e71ec` | **PTRSUB** | `(unique, 0x10001636, 8)` | `(unique, 0x100015d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1416 | `0x6e71f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2)` | Store value to memory address |
| 1417 | `0x6e71f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x66a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x6e71f0` | **PTRADD** | `(unique, 0x100012a5, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 1419 | `0x6e71f0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100012a5, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 1420 | `0x6e71f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8)` | Store value to memory address |
| 1421 | `0x6e71f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x66e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x6e71f4` | **PTRADD** | `(unique, 0x100012b5, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 1423 | `0x6e71f4` | **PTRSUB** | `(unique, 0x100012bd, 8)` | `(unique, 0x100012b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1424 | `0x6e71f4` | **PTRSUB** | `(unique, 0x100012cd, 8)` | `(unique, 0x100012bd, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1425 | `0x6e71f4` | **PTRSUB** | `(unique, 0x100012dd, 8)` | `(unique, 0x100012cd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1426 | `0x6e71f4` | **INT_ADD** | `(unique, 0x10001ca5, 8)` | `(unique, 0x10001c9d, 8), (const, 0x4, 8)` | Integer addition |
| 1427 | `0x6e71f4` | **CAST** | `(unique, 0x10001c9d, 8)` | `(unique, 0x100012dd, 8)` | Type cast without changing bit representation |
| 1428 | `0x6e71f4` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x10001ca5, 8)` | Type cast without changing bit representation |
| 1429 | `0x6e71f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001cad, 8), (const, 0x6, 4)` | Store value to memory address |
| 1430 | `0x6e71f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x670, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x6e71f8` | **PTRADD** | `(unique, 0x100012ed, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 1432 | `0x6e71f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100012ed, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1433 | `0x6e71f8` | **CAST** | `(unique, 0x10001cad, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1434 | `0x6e71fc` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1435 | `0x6e71fc` | **CBRANCH** | `` | `(ram, 0x6e7240, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1436 | `0x6e7204` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10001cb5, 8), (unique, 0x10001cbd, 8)` | Direct function call |
| 1437 | `0x6e7204` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x675, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x6e7204` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x675, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x6e7204` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x675, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x6e7204` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x675, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x6e7204` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x675, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x6e7204` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x675, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x6e7204` | **CAST** | `(unique, 0x10001cb5, 8)` | `(register, 0x40b0, 8)` | Type cast without changing bit representation |
| 1444 | `0x6e7204` | **CAST** | `(unique, 0x10001cbd, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 1445 | `0x6e7208` | **BRANCH** | `` | `(ram, 0x6e7240, 1)` | Unconditional jump to target address |
| 1446 | `0x6e720c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1447 | `0x6e720c` | **PTRSUB** | `(unique, 0x100012fd, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 1448 | `0x6e720c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100012fd, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 1449 | `0x6e7210` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100003f2, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1450 | `0x6e7210` | **CBRANCH** | `` | `(ram, 0x6e723c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1451 | `0x6e7210` | **INT_RIGHT** | `(unique, 0x100003f1, 1)` | `(unique, 0x10001c43, 1), (const, 0x6, 4)` | Unsigned (logical) right bit shift |
| 1452 | `0x6e7210` | **INT_AND** | `(unique, 0x100003f2, 1)` | `(unique, 0x100003f1, 1), (const, 0x1, 1)` | Bitwise AND |
| 1453 | `0x6e7210` | **CAST** | `(unique, 0x10001c43, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1454 | `0x6e7220` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x2, 1)` | Store value to memory address |
| 1455 | `0x6e7220` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x6e7220` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x41, 8)` | Pointer subtraction or struct field offset access |
| 1457 | `0x6e7220` | **COPY** | `(unique, 0x1000181f, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1458 | `0x6e7224` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1459 | `0x6e722c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1460 | `0x6e722c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x6e722c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x42, 8)` | Pointer subtraction or struct field offset access |
| 1462 | `0x6e7230` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x1000181f, 4), (const, 0x7d0, 4)` | Integer addition |
| 1463 | `0x6e7234` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 1464 | `0x6e7234` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x6e7234` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 1466 | `0x6e7238` | **BRANCH** | `` | `(ram, 0x6e7240, 1)` | Unconditional jump to target address |
| 1467 | `0x6e723c` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1468 | `0x6e723c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1469 | `0x6e723c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1470 | `0x6e723c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1471 | `0x6e723c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1472 | `0x6e723c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1473 | `0x6e723c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1474 | `0x6e7240` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x40a8, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1475 | `0x6e7240` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1476 | `0x6e7240` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1477 | `0x6e7240` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1478 | `0x6e7240` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1479 | `0x6e7240` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1480 | `0x6e7240` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1481 | `0x6e7248` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x40a00000, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 1482 | `0x6e7248` | **CBRANCH** | `` | `(ram, 0x6e7374, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 1483 | `0x6e724c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1484 | `0x6e724c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x6e724c` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x6e724c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x6e724c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x6e724c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x6e724c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x68c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x6e7250` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Bitwise AND |
| 1491 | `0x6e7254` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1492 | `0x6e7254` | **CBRANCH** | `` | `(ram, 0x6e7374, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1493 | `0x6e7258` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1494 | `0x6e7258` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x694, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x6e7258` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x41, 8)` | Pointer subtraction or struct field offset access |
| 1496 | `0x6e725c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1497 | `0x6e725c` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x6e725c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x696, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x6e7260` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 1500 | `0x6e7260` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1501 | `0x6e7260` | **CBRANCH** | `` | `(ram, 0x6e7274, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1502 | `0x6e7264` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1503 | `0x6e7264` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x41, 8)` | Pointer subtraction or struct field offset access |
| 1504 | `0x6e7268` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 1505 | `0x6e7270` | **BRANCH** | `` | `(ram, 0x6e727c, 1)` | Unconditional jump to target address |
| 1506 | `0x6e7274` | **COPY** | `(unique, 0x100003d8, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1507 | `0x6e7278` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 1508 | `0x6e7278` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x6e7278` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x41, 8)` | Pointer subtraction or struct field offset access |
| 1510 | `0x6e727c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1511 | `0x6e727c` | **MULTIEQUAL** | `(unique, 0x100003d7, 1)` | `(register, 0x108, 1), (unique, 0x100003d8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1512 | `0x6e727c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1513 | `0x6e727c` | **PTRSUB** | `(unique, 0x10001345, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1514 | `0x6e727c` | **PTRSUB** | `(unique, 0x10001355, 8)` | `(unique, 0x10001345, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1515 | `0x6e727c` | **PTRSUB** | `(unique, 0x10001365, 8)` | `(unique, 0x10001355, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1516 | `0x6e727c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10001365, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1517 | `0x6e7284` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1518 | `0x6e7288` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1519 | `0x6e728c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1520 | `0x6e728c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000184b, 8), (unique, 0x10001853, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1521 | `0x6e728c` | **COPY** | `(unique, 0x1000184b, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1522 | `0x6e728c` | **COPY** | `(unique, 0x10001853, 8)` | `(unique, 0x10001cc5, 8)` | Direct copy/assignment of a value |
| 1523 | `0x6e728c` | **CAST** | `(unique, 0x10001cc5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1524 | `0x6e7290` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1525 | `0x6e7290` | **PTRSUB** | `(unique, 0x10001385, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1526 | `0x6e7290` | **PTRSUB** | `(unique, 0x10001395, 8)` | `(unique, 0x10001385, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1527 | `0x6e7290` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001395, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1528 | `0x6e7298` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x10001ccd, 8)` | Load value from memory address |
| 1529 | `0x6e7298` | **PTRSUB** | `(unique, 0x100013ad, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1530 | `0x6e7298` | **PTRSUB** | `(unique, 0x100015de, 8)` | `(unique, 0x100013ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1531 | `0x6e7298` | **CAST** | `(unique, 0x10001ccd, 8)` | `(unique, 0x100015de, 8)` | Type cast without changing bit representation |
| 1532 | `0x6e72a0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x100013b5, 8)` | Load value from memory address |
| 1533 | `0x6e72a0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 1534 | `0x6e72a0` | **PTRSUB** | `(unique, 0x100013b5, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1535 | `0x6e72a0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4048, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1536 | `0x6e72a4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1537 | `0x6e72a4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4048, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1538 | `0x6e72a8` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (const, 0x40200000, 4)` | Floating-point multiplication |
| 1539 | `0x6e72ac` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x40200000, 4)` | Floating-point multiplication |
| 1540 | `0x6e72b0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (const, 0x40200000, 4)` | Floating-point multiplication |
| 1541 | `0x6e72b4` | **SUBPIECE** | `(stack, 0xffffffffffffff58, 4)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1542 | `0x6e72c0` | **CBRANCH** | `` | `(ram, 0x6e7310, 1), (unique, 0x100003d7, 1)` | Conditional branch based on boolean condition |
| 1543 | `0x6e72c0` | **SUBPIECE** | `(stack, 0xffffffffffffff5c, 4)` | `(unique, 0x10001813, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1544 | `0x6e72c0` | **INT_RIGHT** | `(unique, 0x10001813, 8)` | `(unique, 0x10001cd5, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 1545 | `0x6e72c0` | **COPY** | `(unique, 0x1000190b, 8)` | `(unique, 0x10001cdd, 8)` | Direct copy/assignment of a value |
| 1546 | `0x6e72c0` | **CAST** | `(unique, 0x10001cd5, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 1547 | `0x6e72c0` | **CAST** | `(unique, 0x10001cdd, 8)` | `(register, 0x4050, 8)` | Type cast without changing bit representation |
| 1548 | `0x6e72c8` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(unique, 0x10001cf5, 4), (register, 0x5040, 4)` | Floating-point addition |
| 1549 | `0x6e72c8` | **CAST** | `(unique, 0x10001cf5, 4)` | `(stack, 0xffffffffffffff58, 4)` | Type cast without changing bit representation |
| 1550 | `0x6e72cc` | **PTRSUB** | `(unique, 0x10001cf9, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 1551 | `0x6e72cc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001cf9, 8)` | Type cast without changing bit representation |
| 1552 | `0x6e72d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 1553 | `0x6e72d4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x10001d01, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1554 | `0x6e72d4` | **CAST** | `(unique, 0x10001d01, 4)` | `(stack, 0xffffffffffffff5c, 4)` | Type cast without changing bit representation |
| 1555 | `0x6e72d8` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (unique, 0x48f00, 4)` | Floating-point addition |
| 1556 | `0x6e7300` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 1557 | `0x6e7300` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5040, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x6e7300` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(register, 0x5000, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x6e7300` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5020, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x6e7300` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(unique, 0x1000190b, 8), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x6e7300` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x48f00, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x6e7300` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x73c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x6e7304` | **CBRANCH** | `` | `(ram, 0x6e735c, 1), (unique, 0x1000044d, 1)` | Conditional branch based on boolean condition |
| 1564 | `0x6e7304` | **BOOL_NEGATE** | `(unique, 0x1000044d, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1565 | `0x6e7308` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1566 | `0x6e7308` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x745, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x6e7308` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x41, 8)` | Pointer subtraction or struct field offset access |
| 1568 | `0x6e730c` | **BRANCH** | `` | `(ram, 0x6e735c, 1)` | Unconditional jump to target address |
| 1569 | `0x6e7314` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(unique, 0x10001ce5, 4), (register, 0x5040, 4)` | Floating-point subtraction |
| 1570 | `0x6e7314` | **CAST** | `(unique, 0x10001ce5, 4)` | `(stack, 0xffffffffffffff58, 4)` | Type cast without changing bit representation |
| 1571 | `0x6e7318` | **PTRSUB** | `(unique, 0x10001ce9, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 1572 | `0x6e7318` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001ce9, 8)` | Type cast without changing bit representation |
| 1573 | `0x6e731c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff48, 8)` | Pointer subtraction or struct field offset access |
| 1574 | `0x6e7320` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(unique, 0x10001cf1, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 1575 | `0x6e7320` | **CAST** | `(unique, 0x10001cf1, 4)` | `(stack, 0xffffffffffffff5c, 4)` | Type cast without changing bit representation |
| 1576 | `0x6e7324` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(unique, 0x48f00, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 1577 | `0x6e7350` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31f9a0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 1578 | `0x6e7350` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(register, 0x5040, 4), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x6e7350` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(register, 0x5000, 4), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x6e7350` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(register, 0x5020, 4), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x6e7350` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(unique, 0x1000190b, 8), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x6e7350` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x48f00, 4), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x6e7350` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x6e7354` | **CBRANCH** | `` | `(ram, 0x6e735c, 1), (unique, 0x1000044e, 1)` | Conditional branch based on boolean condition |
| 1585 | `0x6e7354` | **BOOL_NEGATE** | `(unique, 0x1000044e, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1586 | `0x6e7358` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 1587 | `0x6e7358` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x6e7358` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x41, 8)` | Pointer subtraction or struct field offset access |
| 1589 | `0x6e735c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1590 | `0x6e735c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1591 | `0x6e735c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1592 | `0x6e735c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1593 | `0x6e735c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1594 | `0x6e735c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1595 | `0x6e735c` | **COPY** | `(unique, 0x10001823, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1596 | `0x6e7368` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1597 | `0x6e7368` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x750, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x6e7368` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x42, 8)` | Pointer subtraction or struct field offset access |
| 1599 | `0x6e736c` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10001823, 4), (const, 0x7d0, 4)` | Integer addition |
| 1600 | `0x6e7370` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 1601 | `0x6e7370` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x759, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x6e7370` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 1603 | `0x6e7374` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1604 | `0x6e7374` | **CBRANCH** | `` | `(ram, 0x6e7444, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1605 | `0x6e7374` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1606 | `0x6e7374` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1607 | `0x6e7374` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1608 | `0x6e7374` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1609 | `0x6e7374` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1610 | `0x6e7374` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1611 | `0x6e7380` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x6e5e84, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 1612 | `0x6e7380` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x6e7380` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x6e7380` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x6e7380` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x75f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x6e7380` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x6e7380` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x75f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x6e7384` | **CBRANCH** | `` | `(ram, 0x6e6aa4, 1), (unique, 0x100015f5, 1)` | Conditional branch based on boolean condition |
| 1619 | `0x6e7384` | **BOOL_NEGATE** | `(unique, 0x100015f5, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 1620 | `0x6e7388` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1621 | `0x6e7388` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x6e7388` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x6e7388` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x6e7388` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x6e7388` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x6e7388` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x766, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x6e738c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Bitwise AND |
| 1628 | `0x6e7390` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1629 | `0x6e7390` | **CBRANCH** | `` | `(ram, 0x6e73b8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1630 | `0x6e7394` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1631 | `0x6e7394` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x6e7394` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x6e7394` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x6e7394` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x6e7394` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x6e7394` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x76c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x6e73a0` | **INT_AND** | `(unique, 0x74700, 1)` | `(unique, 0x100003fe, 1), (const, 0x1, 1)` | Bitwise AND |
| 1638 | `0x6e73a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1639 | `0x6e73a4` | **SUBPIECE** | `(unique, 0x100003fe, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1640 | `0x6e73a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x774, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x6e73a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x41, 8)` | Pointer subtraction or struct field offset access |
| 1642 | `0x6e73a4` | **COPY** | `(unique, 0x10001827, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1643 | `0x6e73ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 1644 | `0x6e73ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x77b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x6e73ac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x42, 8)` | Pointer subtraction or struct field offset access |
| 1646 | `0x6e73b0` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(unique, 0x10001827, 4), (const, 0x7d0, 4)` | Integer addition |
| 1647 | `0x6e73b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (unique, 0x22f00, 4)` | Store value to memory address |
| 1648 | `0x6e73b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x784, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x6e73b4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 1650 | `0x6e73b8` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1651 | `0x6e73b8` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1652 | `0x6e73b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1653 | `0x6e73b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1654 | `0x6e73b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1655 | `0x6e73b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1656 | `0x6e73b8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1657 | `0x6e73b8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1658 | `0x6e73b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4008, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 1659 | `0x6e73c4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1660 | `0x6e73c4` | **PTRSUB** | `(unique, 0x1000143d, 8)` | `(register, 0x4008, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 1661 | `0x6e73c4` | **PTRADD** | `(unique, 0x1000144d, 8)` | `(unique, 0x1000143d, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1662 | `0x6e73c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000144d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1663 | `0x6e73c8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d720, 8), (register, 0x4008, 8)` | Direct function call |
| 1664 | `0x6e73c8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x6e73c8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x6e73c8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x6e73c8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x6e73c8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x6e73c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x6e73d4` | **CALL** | `` | `(ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1)` | Direct function call |
| 1671 | `0x6e73d4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x6e73d4` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x6e73d4` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x6e73d4` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x6e73d4` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x6e73d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x6e73dc` | **PTRSUB** | `(unique, 0x10001d0d, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 1678 | `0x6e73dc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001d0d, 8)` | Type cast without changing bit representation |
| 1679 | `0x6e73ec` | **CALL** | `` | `(ram, 0x322130, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x...` | Direct function call |
| 1680 | `0x6e73ec` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x6e73ec` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x6e73ec` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x6e73ec` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x6e73ec` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x6e73ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x6e73f0` | **PTRSUB** | `(unique, 0x10001d15, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 1687 | `0x6e73f0` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001d15, 8)` | Type cast without changing bit representation |
| 1688 | `0x6e73f8` | **CALL** | `` | `(ram, 0x32ea10, 8), (unique, 0x23700, 8), (register, 0x4008, 8)` | Direct function call |
| 1689 | `0x6e73f8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x6e73f8` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x6e73f8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x6e73f8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x6e73f8` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x6e73f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x6e73fc` | **PTRSUB** | `(unique, 0x10001d1d, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff58, 8)` | Pointer subtraction or struct field offset access |
| 1696 | `0x6e73fc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001d1d, 8)` | Type cast without changing bit representation |
| 1697 | `0x6e7400` | **CALL** | `` | `(ram, 0x31d0b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 1698 | `0x6e7400` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x6e7400` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x6e7400` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x6e7400` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x6e7400` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x6e7400` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x6e7408` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 1705 | `0x6e7408` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x6e7408` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x6e7408` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x6e7408` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x6e7408` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x6e7408` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x6e7410` | **CALL** | `` | `(ram, 0x32b7f0, 8), (unique, 0x10001d25, 8)` | Direct function call |
| 1712 | `0x6e7410` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x6e7410` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x6e7410` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x6e7410` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x6e7410` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x6e7410` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x6e7410` | **PTRSUB** | `(unique, 0x10001d25, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1719 | `0x6e7420` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001d2d, 8), (const, 0x0, 2)` | Store value to memory address |
| 1720 | `0x6e7420` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x6e7420` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1722 | `0x6e7420` | **CAST** | `(unique, 0x10001d2d, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 1723 | `0x6e7424` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001d35, 8), (const, 0x0, 8)` | Store value to memory address |
| 1724 | `0x6e7424` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x6e7424` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1726 | `0x6e7424` | **CAST** | `(unique, 0x10001d35, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 1727 | `0x6e742c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x64, 4)` | Store value to memory address |
| 1728 | `0x6e742c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x6e742c` | **PTRSUB** | `(unique, 0x10001495, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1730 | `0x6e742c` | **INT_ADD** | `(unique, 0x10001d45, 8)` | `(unique, 0x10001d3d, 8), (const, 0x4, 8)` | Integer addition |
| 1731 | `0x6e742c` | **CAST** | `(unique, 0x10001d3d, 8)` | `(unique, 0x10001495, 8)` | Type cast without changing bit representation |
| 1732 | `0x6e742c` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10001d45, 8)` | Type cast without changing bit representation |
| 1733 | `0x6e7430` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100015e6, 8), (unique, 0x10001d55, 8)` | Store value to memory address |
| 1734 | `0x6e7430` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x6e7430` | **PTRSUB** | `(unique, 0x10000495, 8)` | `(const, 0x0, 8), (const, 0x92bf60, 8)` | Pointer subtraction or struct field offset access |
| 1736 | `0x6e7430` | **PTRSUB** | `(unique, 0x10001d4d, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1737 | `0x6e7430` | **PTRSUB** | `(unique, 0x100015e6, 8)` | `(unique, 0x100014a5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1738 | `0x6e7430` | **PTRSUB** | `(unique, 0x100014a5, 8)` | `(unique, 0x10001d4d, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1739 | `0x6e7430` | **CAST** | `(unique, 0x10001d55, 8)` | `(unique, 0x10000495, 8)` | Type cast without changing bit representation |
| 1740 | `0x6e7440` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 1741 | `0x6e7440` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x6e7440` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 1743 | `0x6e7444` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1744 | `0x6e7444` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x10001528, 8), (register, 0x4000, 8), (unique, 0x1000163f, ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1745 | `0x6e7444` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x6e7444` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(unique, 0x10001530, 4), (stack, 0xffffffffffffff48, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 1747 | `0x6e7444` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x6e7444` | **MULTIEQUAL** | `(stack, 0xffffffffffffff4c, 4)` | `(unique, 0x10001534, 4), (stack, 0xffffffffffffff4c, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 1749 | `0x6e7444` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x6e7444` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 4)` | `(unique, 0x10001538, 4), (stack, 0xffffffffffffff50, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 1751 | `0x6e7444` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x6e7444` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 8)` | `(unique, 0x1000153c, 8), (stack, 0xffffffffffffff58, 8), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 1753 | `0x6e7444` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x6e7444` | **MULTIEQUAL** | `(stack, 0xffffffffffffff60, 4)` | `(unique, 0x10001544, 4), (stack, 0xffffffffffffff60, 4), (unique, 0x1...` | SSA phi-node: merge values from multiple control-flow paths |
| 1755 | `0x6e7444` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x6e7444` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x10001548, 4), (ram, 0xcdc558, 4), (unique, 0x1000165f, 4),...` | SSA phi-node: merge values from multiple control-flow paths |
| 1757 | `0x6e7448` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 1758 | `0x6e7448` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1759 | `0x6e7448` | **CBRANCH** | `` | `(ram, 0x6e7484, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1760 | `0x6e744c` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1761 | `0x6e744c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1762 | `0x6e7454` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 1), (unique, 0x4ab00, 1)` | Signed integer less-than (<) |
| 1763 | `0x6e7454` | **CBRANCH** | `` | `(ram, 0x6e7484, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1764 | `0x6e7458` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1765 | `0x6e7458` | **PTRSUB** | `(unique, 0x100014bd, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 1766 | `0x6e7458` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100014bd, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 1767 | `0x6e745c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x100003f3, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1768 | `0x6e745c` | **CBRANCH** | `` | `(ram, 0x6e7484, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1769 | `0x6e745c` | **INT_AND** | `(unique, 0x100003f3, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 1770 | `0x6e7460` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1771 | `0x6e7460` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x968, 8)` | Pointer subtraction or struct field offset access |
| 1772 | `0x6e7464` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1773 | `0x6e7464` | **CBRANCH** | `` | `(ram, 0x6e7478, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1774 | `0x6e7468` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1775 | `0x6e7468` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 1776 | `0x6e746c` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 1777 | `0x6e746c` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x10001d5d, 1)` | Zero-extend integer to a larger bit-width |
| 1778 | `0x6e746c` | **CAST** | `(unique, 0x10001d5d, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 1779 | `0x6e7470` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 1780 | `0x6e7474` | **CBRANCH** | `` | `(ram, 0x6e7484, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 1781 | `0x6e7478` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1782 | `0x6e7478` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1783 | `0x6e7480` | **CALL** | `` | `(ram, 0x3242f0, 8), (register, 0x4000, 8), (const, 0x1770, 2)` | Direct function call |
| 1784 | `0x6e7480` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x6e7480` | **INDIRECT** | `(stack, 0xffffffffffffff4c, 4)` | `(stack, 0xffffffffffffff4c, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x6e7480` | **INDIRECT** | `(stack, 0xffffffffffffff50, 4)` | `(stack, 0xffffffffffffff50, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x6e7480` | **INDIRECT** | `(stack, 0xffffffffffffff58, 8)` | `(stack, 0xffffffffffffff58, 8), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x6e7480` | **INDIRECT** | `(stack, 0xffffffffffffff60, 4)` | `(stack, 0xffffffffffffff60, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x6e7480` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x6e7484` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8), (register, 0x40a8, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1791 | `0x6e7484` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1792 | `0x6e7484` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1793 | `0x6e7488` | **PTRSUB** | `(register, 0x4098, 8)` | `(register, 0x4000, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 1794 | `0x6e7488` | **COPY** | `(unique, 0x100018fb, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1795 | `0x6e748c` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4098, 8), (register, 0x4040, 4)` | Store value to memory address |
| 1796 | `0x6e748c` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x100014f6, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1797 | `0x6e748c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x100014fe, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1798 | `0x6e748c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x200, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x6e748c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x100018fb, 4), (unique, 0x100018ff, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1800 | `0x6e7490` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x40a8, 8)` | Direct copy/assignment of a value |
| 1801 | `0x6e7490` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1802 | `0x6e7490` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1803 | `0x6e7490` | **COPY** | `(register, 0x4000, 8)` | `(unique, 0x100014f6, 8)` | Direct copy/assignment of a value |
| 1804 | `0x6e74bc` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10001db6, 8)` | Return from current function |
| 1805 | `0x6e74bc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1806 | `0x6e74bc` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1807 | `0x6e74bc` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 1808 | `0x6e74bc` | **COPY** | `(ram, 0xcdc558, 4)` | `(unique, 0x100014fe, 4)` | Direct copy/assignment of a value |
| 1809 | `0x6e74bc` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x100019c3, 8)` | Return from current function |
| 1810 | `0x6e74bc` | **CAST** | `(unique, 0x100019c3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1811 | `0x6e74bc` | **CAST** | `(unique, 0x10001db6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| CALLIND | Indirect (virtual/computed) function call |
| INT_SLESS | Signed integer less-than (<) |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| FLOAT_SUB | Floating-point subtraction |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| BRANCH | Unconditional jump to target address |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| INT_OR | Bitwise OR |
| BOOL_AND | Boolean AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar16 | (register, 0x4040, 8) | ? | — | 880 | 15326 | 14446 |
| pCVar16 | (register, 0x4040, 8) | ? | — | 1390 | 15497 | 14107 |
| pCVar16 | (register, 0x4048, 8) | ? | — | 119 | 15126 | 15007 |
| pCVar16 | (register, 0x4048, 8) | ? | — | 2275 | 15201 | 12926 |
| pCVar16 | (register, 0x4048, 8) | ? | — | 776 | 15300 | 14524 |
| pCVar16 | (register, 0x4048, 8) | ? | — | 843 | 15318 | 14475 |
| pCVar16 | (register, 0x4048, 8) | ? | — | 1192 | 15453 | 14261 |
| pCVar16 | (register, 0x4048, 8) | ? | — | 1249 | 15471 | 14222 |
| pCVar16 | (register, 0x4048, 8) | ? | — | 1316 | 15487 | 14171 |
| pCVar16 | (register, 0x4048, 8) | ? | — | 1708 | 15562 | 13854 |
| pCVar17 | (register, 0x4050, 8) | ? | — | 104 | 15139 | 15035 |
| pCVar17 | (register, 0x4050, 8) | ? | — | 2272 | 15202 | 12930 |
| uVar14 | (unique, 0x100014fe, 4) | ? | — | 12180 | 15802 | 3622 |
| uVar14 | (unique, 0x1000181b, 4) | ? | — | 1084 | 15771 | 14687 |
| uVar14 | (unique, 0x1000181f, 4) | ? | — | 2027 | 15772 | 13745 |
| uVar14 | (unique, 0x10001823, 4) | ? | — | 1876 | 15773 | 13897 |
| uVar14 | (unique, 0x10001827, 4) | ? | — | 1919 | 15774 | 13855 |
| uVar14 | (unique, 0x10001903, 4) | ? | — | 15602 | 15803 | 201 |
| uVar14 | (unique, 0x10001907, 4) | ? | — | 15602 | 15804 | 202 |
| uVar14 | (register, 0x4040, 4) | ? | — | 512 | 12180 | 11668 |
| uVar14 | (register, 0x4040, 4) | ? | — | 12180 | 12181 | 1 |
| pCVar15 | (register, 0x4040, 8) | ? | — | 50 | 15082 | 15032 |
| pCVar15 | (register, 0x40b0, 8) | ? | — | 646 | 15853 | 15207 |
| pCVar15 | (register, 0x40b0, 8) | ? | — | 1574 | 15932 | 14358 |
| pCVar15 | (register, 0x40b8, 8) | ? | — | 2146 | 15871 | 13725 |
| pCVar15 | (register, 0x40b8, 8) | ? | — | 977 | 15888 | 14911 |
| uVar19 | (register, 0x5020, 4) | ? | — | 15726 | 15880 | 154 |
| uVar20 | (register, 0x5020, 4) | ? | — | 15758 | 15909 | 151 |
| pp_Var18 | (register, 0x4050, 8) | ? | — | 1741 | 15937 | 14196 |
| this_00 | (unique, 0x100014f6, 8) | ? | — | 6533 | 15681 | 9148 |
| this_00 | (unique, 0x10001528, 8) | ? | — | 726 | 15612 | 14886 |
| this_00 | (unique, 0x1000163f, 8) | ? | — | 1128 | 15660 | 14532 |
| this_00 | (register, 0x4000, 8) | ? | — | 412 | 15948 | 15536 |
| this_00 | (register, 0x4000, 8) | ? | — | 1471 | 15915 | 14444 |
| this_00 | (register, 0x4000, 8) | ? | — | 1572 | 15918 | 14346 |
| this_00 | (register, 0x4000, 8) | ? | — | 6530 | 15956 | 9426 |
| this_00 | (register, 0x4000, 8) | ? | — | 6530 | 15809 | 9279 |
| this_00 | (register, 0x4000, 8) | ? | — | 2691 | 15960 | 13269 |
| this_00 | (register, 0x4000, 8) | ? | — | 15601 | 15812 | 211 |
| this_00 | (register, 0x4000, 8) | ? | — | 2584 | 15822 | 13238 |
| this_00 | (register, 0x4000, 8) | ? | — | 644 | 15832 | 15188 |
| this_00 | (register, 0x4000, 8) | ? | — | 15612 | 15944 | 332 |
| this_00 | (register, 0x4000, 8) | ? | — | 2144 | 15857 | 13713 |
| this_00 | (register, 0x4000, 8) | ? | — | 975 | 15882 | 14907 |
| this_00 | (register, 0x4000, 8) | ? | — | 2111 | 15660 | 13549 |
| this_00 | (register, 0x40a8, 8) | ? | — | 513 | 6533 | 6020 |
| this_00 | (register, 0x40a8, 8) | ? | — | 6530 | 6533 | 3 |
| this_00 | (register, 0x40a8, 8) | ? | — | 222 | 6530 | 6308 |
| this_00 | (register, 0x40a8, 8) | ? | — | 6520 | 6530 | 10 |
| this_00 | (register, 0x40a8, 8) | ? | — | 1882 | 6524 | 4642 |
| this_00 | (register, 0x40a8, 8) | ? | — | 2000 | 6524 | 4524 |
| this_00 | (register, 0x40a8, 8) | ? | — | 2016 | 6524 | 4508 |
| this_00 | (register, 0x40a8, 8) | ? | — | 2040 | 15660 | 13620 |
| uVar23 | (register, 0x5024, 4) | ? | — | 15759 | 15910 | 151 |
| uVar24 | (register, 0x5060, 4) | ? | — | 15692 | 15817 | 125 |
| uVar21 | (register, 0x5020, 8) | ? | — | 2338 | 15816 | 13478 |
| uVar22 | (register, 0x5024, 4) | ? | — | 15727 | 15881 | 154 |
| uVar27 | (register, 0x5100, 4) | ? | — | 642 | 15844 | 15202 |
| fVar28 | (register, 0x5000, 4) | ? | — | 2347 | 2368 | 21 |
| fVar28 | (register, 0x5120, 4) | ? | — | 113 | 1370 | 1257 |
| uVar25 | (register, 0x5064, 4) | ? | — | 15693 | 15818 | 125 |
| fVar26 | (register, 0x5004, 4) | ? | — | 913 | 918 | 5 |
| fVar26 | (register, 0x5004, 4) | ? | — | 1351 | 1356 | 5 |
| fVar26 | (register, 0x5040, 4) | ? | — | 306 | 313 | 7 |
| fVar26 | (register, 0x5100, 4) | ? | — | 161 | 306 | 145 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 3626 | 12484 | 8858 |
| pRVar1 | (unique, 0x1000189b, 8) | ? | — | 3626 | 15789 | 12163 |
| pRVar1 | (unique, 0x100018a3, 8) | ? | — | 3626 | 15790 | 12164 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 3635 | 15133 | 11498 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 3634 | 15146 | 11512 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 3630 | 15205 | 11575 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 3622 | 15878 | 12256 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 3617 | 15722 | 12105 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 3625 | 15904 | 12279 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 3621 | 15907 | 12286 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 3614 | 15754 | 12140 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 3610 | 15913 | 12303 |
| pCVar2 | (unique, 0x1000182b, 8) | ? | — | 3610 | 15775 | 12165 |
| pCVar2 | (unique, 0x10001833, 8) | ? | — | 3610 | 15776 | 12166 |
| pCVar2 | (unique, 0x1000183b, 8) | ? | — | 3614 | 15777 | 12163 |
| pCVar2 | (unique, 0x10001843, 8) | ? | — | 3614 | 15778 | 12164 |
| pCVar2 | (unique, 0x1000185b, 8) | ? | — | 3617 | 15781 | 12164 |
| pCVar2 | (unique, 0x10001863, 8) | ? | — | 3617 | 15782 | 12165 |
| pCVar2 | (unique, 0x1000186b, 8) | ? | — | 3621 | 15783 | 12162 |
| pCVar2 | (unique, 0x10001873, 8) | ? | — | 3621 | 15784 | 12163 |
| pCVar2 | (unique, 0x1000187b, 8) | ? | — | 3622 | 15785 | 12163 |
| pCVar2 | (unique, 0x10001883, 8) | ? | — | 3622 | 15786 | 12164 |
| pCVar2 | (unique, 0x1000188b, 8) | ? | — | 3625 | 15787 | 12162 |
| pCVar2 | (unique, 0x10001893, 8) | ? | — | 3625 | 15788 | 12163 |
| pCVar2 | (unique, 0x100018bb, 8) | ? | — | 3630 | 15793 | 12163 |
| pCVar2 | (unique, 0x100018c3, 8) | ? | — | 3630 | 15794 | 12164 |
| pCVar2 | (unique, 0x100018cb, 8) | ? | — | 3634 | 15795 | 12161 |
| pCVar2 | (unique, 0x100018d3, 8) | ? | — | 3634 | 15796 | 12162 |
| pCVar2 | (unique, 0x100018db, 8) | ? | — | 3635 | 15797 | 12162 |
| pCVar2 | (unique, 0x100018e3, 8) | ? | — | 3635 | 15798 | 12163 |
| this | (register, 0x4000, 8) | ? | — | 345 | 15739 | 15394 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 676 | 12202 | 11526 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 2175 | 12272 | 10097 |
| bVar5 | (unique, 0x4a100, 1) | ? | — | 1604 | 12374 | 10770 |
| bVar6 | (unique, 0x100003d7, 1) | ? | — | 1790 | 12422 | 10632 |
| bVar6 | (unique, 0x100003d8, 1) | ? | — | 12422 | 12423 | 1 |
| bVar6 | (register, 0x108, 1) | ? | — | 1700 | 12422 | 10722 |
| bVar6 | (register, 0x4000, 1) | ? | — | 73 | 14842 | 14769 |
| bVar6 | (register, 0x4000, 1) | ? | — | 2476 | 14815 | 12339 |
| bVar6 | (register, 0x4000, 1) | ? | — | 2402 | 14810 | 12408 |
| bVar6 | (register, 0x4000, 1) | ? | — | 2516 | 15684 | 13168 |
| bVar6 | (register, 0x4000, 1) | ? | — | 1279 | 1302 | 23 |
| bVar6 | (register, 0x4000, 1) | ? | — | 1434 | 1439 | 5 |
| bVar6 | (register, 0x4000, 1) | ? | — | 1987 | 14867 | 12880 |
| bVar6 | (register, 0x4000, 1) | ? | — | 1852 | 14866 | 13014 |
| bVar6 | (register, 0x4000, 1) | ? | — | 1887 | 15649 | 13762 |
| bVar6 | (register, 0x4000, 1) | ? | — | 2623 | 2628 | 5 |
| pCVar3 | (unique, 0x23700, 8) | ? | — | 15110 | 15795 | 685 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 3615 | 15559 | 11944 |
| pCVar3 | (unique, 0x3b500, 8) | ? | — | 3628 | 15688 | 12060 |
| pCVar3 | (unique, 0x1000184b, 8) | ? | — | 3615 | 15779 | 12164 |
| pCVar3 | (unique, 0x10001853, 8) | ? | — | 3615 | 15780 | 12165 |
| pCVar3 | (unique, 0x100018ab, 8) | ? | — | 3628 | 15791 | 12163 |
| pCVar3 | (unique, 0x100018b3, 8) | ? | — | 3628 | 15792 | 12164 |
| eVar4 | (unique, 0x48f00, 4) | ? | — | 88 | 95 | 7 |
| eVar4 | (unique, 0x48f00, 4) | ? | — | 2261 | 2268 | 7 |
| eVar4 | (unique, 0x48f00, 4) | ? | — | 2535 | 2542 | 7 |
| eVar4 | (unique, 0x48f00, 4) | ? | — | 363 | 370 | 7 |
| eVar4 | (unique, 0x48f00, 4) | ? | — | 2642 | 2649 | 7 |
| iVar9 | (unique, 0x3b200, 4) | ? | — | 2496 | 3606 | 1110 |
| iVar9 | (unique, 0x3b200, 4) | ? | — | 2416 | 12172 | 9756 |
| iVar9 | (unique, 0x49300, 4) | ? | — | 2452 | 15621 | 13169 |
| iVar9 | (unique, 0x49300, 4) | ? | — | 2450 | 15621 | 13171 |
| iVar9 | (unique, 0x49300, 4) | ? | — | 2611 | 15621 | 13010 |
| iVar9 | (register, 0x4000, 4) | ? | — | 211 | 2466 | 2255 |
| iVar9 | (register, 0x4000, 4) | ? | — | 737 | 743 | 6 |
| iVar9 | (register, 0x4000, 4) | ? | — | 1900 | 12482 | 10582 |
| iVar9 | (register, 0x4008, 4) | ? | — | 2423 | 12172 | 9749 |
| iVar9 | (register, 0x4008, 4) | ? | — | 12171 | 12172 | 1 |
| iVar9 | (register, 0x4040, 4) | ? | — | 3606 | 6066 | 2460 |
| iVar9 | (register, 0x4040, 4) | ? | — | 12144 | 12172 | 28 |
| iVar9 | (register, 0x4048, 4) | ? | — | 3606 | 12168 | 8562 |
| iVar9 | (register, 0x40a8, 4) | ? | — | 12147 | 12172 | 25 |
| local_a8 | (unique, 0x1000153c, 8) | ? | — | 12994 | 15616 | 2622 |
| local_a8 | (unique, 0x10001653, 8) | ? | — | 12994 | 15664 | 2670 |
| local_a8 | (unique, 0x1000190b, 8) | ? | — | 12965 | 15805 | 2840 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12910 | 12910 | 0 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12910 | 12911 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12911 | 12912 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12912 | 12913 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12913 | 13005 | 92 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12973 | 13005 | 32 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12973 | 15616 | 2643 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12970 | 12971 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12971 | 15616 | 2645 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12972 | 15616 | 2644 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12929 | 12996 | 67 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12934 | 12995 | 61 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6600 | 13000 | 6400 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12941 | 12993 | 52 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12943 | 12944 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12944 | 12998 | 54 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12945 | 12998 | 53 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12946 | 12998 | 52 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12946 | 15664 | 2718 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12930 | 12931 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12931 | 12932 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12932 | 15664 | 2732 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12933 | 15664 | 2731 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12936 | 12993 | 57 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12937 | 12993 | 56 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12938 | 12939 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12939 | 12940 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12940 | 15664 | 2724 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12942 | 12993 | 51 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12942 | 13000 | 58 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 13000 | 15664 | 2664 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12947 | 12996 | 49 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12947 | 12996 | 49 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12948 | 12949 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12949 | 12996 | 47 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 6615 | 12999 | 6384 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12951 | 12999 | 48 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12953 | 12997 | 44 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12954 | 12997 | 43 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12955 | 12997 | 42 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12955 | 12956 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12956 | 12957 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12957 | 12996 | 39 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12952 | 12999 | 47 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12952 | 12996 | 44 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12958 | 13006 | 48 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12958 | 13006 | 48 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12959 | 12960 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12960 | 12961 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12961 | 13004 | 43 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12962 | 13004 | 42 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 13004 | 13006 | 2 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12963 | 13004 | 41 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12963 | 13002 | 39 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12966 | 13001 | 35 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12965 | 13001 | 36 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 13001 | 13002 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12967 | 13002 | 35 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12967 | 13005 | 38 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12968 | 13003 | 35 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12969 | 13003 | 34 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12974 | 13003 | 29 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12974 | 12975 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12975 | 12976 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12976 | 12977 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12977 | 12978 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12978 | 12979 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12979 | 12980 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12980 | 12994 | 14 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12981 | 12982 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12981 | 12994 | 13 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | ? | — | 12982 | 12982 | 0 |
| uVar10 | (register, 0x4000, 4) | ? | — | 2071 | 2072 | 1 |
| uVar10 | (register, 0x4000, 4) | ? | — | 959 | 961 | 2 |
| uVar10 | (register, 0x4000, 4) | ? | — | 1176 | 1178 | 2 |
| uVar10 | (register, 0x4000, 4) | ? | — | 1517 | 1518 | 1 |
| uVar10 | (register, 0x4000, 4) | ? | — | 1676 | 1677 | 1 |
| uVar10 | (register, 0x4000, 4) | ? | — | 1686 | 1688 | 2 |
| uVar10 | (register, 0x4000, 4) | ? | — | 1894 | 1895 | 1 |
| uVar10 | (register, 0x4000, 4) | ? | — | 447 | 449 | 2 |
| uVar10 | (register, 0x4040, 4) | ? | — | 286 | 5976 | 5690 |
| iVar7 | (register, 0x4000, 1) | ? | — | 91 | 95 | 4 |
| iVar7 | (register, 0x4000, 1) | ? | — | 2264 | 2268 | 4 |
| iVar7 | (register, 0x4000, 1) | ? | — | 2538 | 2542 | 4 |
| iVar7 | (register, 0x4000, 1) | ? | — | 366 | 370 | 4 |
| iVar7 | (register, 0x4000, 1) | ? | — | 2645 | 2649 | 4 |
| pPed | (register, 0x4008, 8) | ? | — | 91 | 15598 | 15507 |
| bVar8 | (register, 0x4000, 1) | ? | — | 824 | 15672 | 14848 |
| bVar8 | (register, 0x4000, 1) | ? | — | 873 | 878 | 5 |
| local_b8 | (unique, 0x10001530, 4) | ? | — | 12676 | 15613 | 2937 |
| local_b8 | (unique, 0x10001647, 4) | ? | — | 12676 | 15661 | 2985 |
| local_b8 | (register, 0x5040, 4) | ? | — | 1803 | 12648 | 10845 |
| local_b8 | (register, 0x5040, 4) | ? | — | 1937 | 12647 | 10710 |
| local_b8 | (register, 0x5040, 4) | ? | — | 1762 | 1937 | 175 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12592 | 12592 | 0 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12592 | 12593 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12593 | 12594 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12594 | 12595 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12595 | 12687 | 92 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12655 | 12687 | 32 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12655 | 15613 | 2958 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12652 | 12653 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12653 | 15613 | 2960 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12654 | 15613 | 2959 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12611 | 12678 | 67 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12616 | 12677 | 61 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12617 | 12682 | 65 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12623 | 12675 | 52 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12625 | 12626 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12626 | 12680 | 54 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12627 | 12680 | 53 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12628 | 12680 | 52 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12628 | 15661 | 3033 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12612 | 12613 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12613 | 12614 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12614 | 15661 | 3047 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12615 | 15661 | 3046 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12618 | 12675 | 57 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12619 | 12675 | 56 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12620 | 12621 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12621 | 12622 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12622 | 15661 | 3039 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12624 | 12675 | 51 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12624 | 12682 | 58 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12682 | 15661 | 2979 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12629 | 12678 | 49 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12629 | 12678 | 49 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12630 | 12631 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12631 | 12678 | 47 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12632 | 12681 | 49 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12633 | 12681 | 48 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12635 | 12679 | 44 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12636 | 12679 | 43 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12637 | 12679 | 42 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12637 | 12638 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12638 | 12639 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12639 | 12678 | 39 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12634 | 12681 | 47 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12634 | 12678 | 44 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12640 | 12688 | 48 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12640 | 12688 | 48 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12641 | 12642 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12642 | 12643 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12643 | 12686 | 43 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12644 | 12686 | 42 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12686 | 12688 | 2 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12645 | 12686 | 41 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12645 | 12684 | 39 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12648 | 12683 | 35 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12647 | 12683 | 36 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12683 | 12684 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12649 | 12684 | 35 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12649 | 12687 | 38 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12650 | 12685 | 35 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12651 | 12685 | 34 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12656 | 12685 | 29 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12656 | 12657 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12657 | 12658 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12658 | 12659 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12659 | 12660 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12660 | 12661 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12661 | 12662 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12662 | 12676 | 14 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12663 | 12664 | 1 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12663 | 12676 | 13 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | ? | — | 12664 | 12664 | 0 |
| pCoverPoint | (register, 0x4000, 8) | ? | — | 1233 | 1279 | 46 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 1442 | 1443 | 1 |
| local_a0 | (unique, 0x48f00, 4) | ? | — | 1736 | 13071 | 11335 |
| local_a0 | (unique, 0x10001544, 4) | ? | — | 13099 | 15617 | 2518 |
| local_a0 | (unique, 0x1000165b, 4) | ? | — | 13099 | 15665 | 2566 |
| local_a0 | (register, 0x5000, 4) | ? | — | 1291 | 13104 | 11813 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 13015 | 13015 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 13015 | 13016 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 13016 | 13017 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 13017 | 13018 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 13018 | 13110 | 92 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 13078 | 13110 | 32 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 13078 | 15617 | 2539 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 13075 | 13076 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 13076 | 15617 | 2541 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 13077 | 15617 | 2540 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 13034 | 13101 | 67 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 13039 | 13100 | 61 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 13040 | 13105 | 65 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 13046 | 13098 | 52 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 13048 | 13049 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 13049 | 13103 | 54 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 13050 | 13103 | 53 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 13051 | 13103 | 52 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 13051 | 15665 | 2614 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 13035 | 13036 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 13036 | 13037 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 13037 | 15665 | 2628 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 13038 | 15665 | 2627 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 13041 | 13098 | 57 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 13042 | 13098 | 56 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 13043 | 13044 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 13044 | 13045 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 13045 | 15665 | 2620 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 13047 | 13098 | 51 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 13047 | 13105 | 58 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 13105 | 15665 | 2560 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 13052 | 13101 | 49 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 13052 | 13101 | 49 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 13053 | 13054 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 13054 | 13101 | 47 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 1291 | 13055 | 11764 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 13056 | 13104 | 48 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 13058 | 13102 | 44 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 13059 | 13102 | 43 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 13060 | 13102 | 42 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 13060 | 13061 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 13061 | 13062 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 13062 | 13101 | 39 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 13057 | 13104 | 47 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 13057 | 13101 | 44 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 13063 | 13111 | 48 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 13063 | 13111 | 48 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 13064 | 13065 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 13065 | 13066 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 13066 | 13109 | 43 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 13067 | 13109 | 42 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 13109 | 13111 | 2 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 13068 | 13109 | 41 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 13068 | 13107 | 39 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 13069 | 13069 | 0 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 13071 | 13106 | 35 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 13070 | 13106 | 36 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 13106 | 13107 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 13072 | 13107 | 35 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 13072 | 13110 | 38 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 13073 | 13108 | 35 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 13074 | 13108 | 34 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 13079 | 13108 | 29 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 13079 | 13080 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 13080 | 13081 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 13081 | 13082 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 13082 | 13083 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 13083 | 13084 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 13084 | 13085 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 13085 | 13099 | 14 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 13086 | 13087 | 1 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 13086 | 13099 | 13 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | ? | — | 13087 | 13087 | 0 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 95 | 15330 | 15235 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 2268 | 15215 | 12947 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 2087 | 2088 | 1 |
| fVar31 | (register, 0x5180, 4) | ? | — | 204 | 306 | 102 |
| fVar32 | (register, 0x51a0, 4) | ? | — | 198 | 291 | 93 |
| fVar29 | (register, 0x5000, 4) | ? | — | 615 | 15831 | 15216 |
| fVar29 | (register, 0x5000, 4) | ? | — | 912 | 917 | 5 |
| fVar29 | (register, 0x5000, 4) | ? | — | 1350 | 1355 | 5 |
| fVar29 | (register, 0x5020, 4) | ? | — | 291 | 301 | 10 |
| fVar29 | (register, 0x5024, 4) | ? | — | 2359 | 2364 | 5 |
| fVar29 | (register, 0x5140, 4) | ? | — | 155 | 291 | 136 |
| fVar30 | (register, 0x5000, 4) | ? | — | 296 | 311 | 15 |
| fVar30 | (register, 0x5020, 4) | ? | — | 2358 | 2363 | 5 |
| fVar30 | (register, 0x5100, 4) | ? | — | 315 | 12285 | 11970 |
| fVar30 | (register, 0x5160, 4) | ? | — | 149 | 296 | 147 |
| fVar33 | (register, 0x51c0, 4) | ? | — | 192 | 296 | 104 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexKillPedOnFootArmed * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this_00 | CTaskSimpleDuck * | (register, 0x4000, 8) |
| this_00 | CTaskSimpleDuck * | (register, 0x4000, 8) |
| this_00 | CTaskSimpleDuck * | (register, 0x4000, 8) |
| this_00 | CTaskSimpleDuck * | (register, 0x4000, 8) |
| this_00 | CTaskSimpleDuck * | (register, 0x4000, 8) |
| this_00 | CTaskSimpleDuck * | (register, 0x4000, 8) |
| this_00 | CTaskSimpleDuck * | (register, 0x4000, 8) |
| this_00 | CTaskSimpleDuck * | (register, 0x4000, 8) |
| this_00 | CTaskSimpleDuck * | (register, 0x4000, 8) |
| this_00 | CTaskSimpleDuck * | (register, 0x4000, 8) |
| this_00 | CTaskSimpleDuck * | (register, 0x4000, 8) |
| this_00 | CTaskSimpleDuck * | (register, 0x4000, 8) |
| this_00 | CTaskSimpleDuck * | (register, 0x4000, 8) |
| this | CTaskComplexKillPedOnFootArmed * | (register, 0x4000, 8) |
| pCoverPoint | CCoverPoint * | (register, 0x4000, 8) |
| pCVar13 | CPedGroup * | (register, 0x4000, 8) |
| pCVar11 | CWeaponInfo * | (register, 0x4000, 8) |
| pCVar11 | CWeaponInfo * | (register, 0x4000, 8) |
| pCVar12 | CTask * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar14 | (unique, 0x100014fe, 4) | 0x6e6b68 | COPY@0x6e6b68, COPY@0x6e74bc, MULTIEQUAL@0x6e748c |
| uVar14 | (register, 0x4040, 4) | 0x6e748c | STORE@0x6e748c |
| this_00 | (unique, 0x100014f6, 8) | 0x6e6b68 | COPY@0x6e7490, MULTIEQUAL@0x6e748c |
| this_00 | (unique, 0x10001528, 8) | 0x6e6c3c | INT_EQUAL@0x6e6c3c, MULTIEQUAL@0x6e7444 |
| this_00 | (unique, 0x1000163f, 8) | 0x6e6e6c | INT_EQUAL@0x6e6e6c, MULTIEQUAL@0x6e7444 |
| this_00 | (register, 0x40a8, 8) | 0x6e748c | COPY@0x6e7490 |
| this_00 | (register, 0x40a8, 8) | 0x6e7484 | MULTIEQUAL@0x6e748c |
| this_00 | (register, 0x40a8, 8) | 0x6e7444 | MULTIEQUAL@0x6e7484, MULTIEQUAL@0x6e7484, MULTIEQUAL@0x6e7484, MULTIEQUAL@0x6e7484, MUL... |
| this_00 | (register, 0x40a8, 8) | 0x6e7240 | INT_EQUAL@0x6e7374, MULTIEQUAL@0x6e7444 |
| pRVar1 | (unique, 0x3b500, 8) | 0x6e6d14 | LOAD@0x6e6d1c |
| pCVar2 | (unique, 0x3b500, 8) | 0x6e68ac | PTRSUB@0x6e68b0, PTRSUB@0x6e68b0, PTRSUB@0x6e68b4 |
| pCVar2 | (unique, 0x3b500, 8) | 0x6e68c4 | PTRSUB@0x6e68cc, PTRSUB@0x6e68cc, PTRSUB@0x6e68d0 |
| pCVar2 | (unique, 0x3b500, 8) | 0x6e69f8 | PTRSUB@0x6e6a08, PTRSUB@0x6e6a10 |
| pCVar2 | (unique, 0x3b500, 8) | 0x6e6d48 | PTRSUB@0x6e6d4c |
| pCVar2 | (unique, 0x3b500, 8) | 0x6e6d64 | PTRSUB@0x6e6d68, PTRSUB@0x6e6d68 |
| pCVar2 | (unique, 0x3b500, 8) | 0x6e6ff8 | PTRSUB@0x6e7004 |
| pCVar2 | (unique, 0x3b500, 8) | 0x6e702c | PTRSUB@0x6e7030 |
| pCVar2 | (unique, 0x3b500, 8) | 0x6e7064 | PTRSUB@0x6e7068, PTRSUB@0x6e7068 |
| pCVar2 | (unique, 0x3b500, 8) | 0x6e70a0 | PTRSUB@0x6e70b8 |
| bVar6 | (unique, 0x100003d7, 1) | 0x6e727c | CBRANCH@0x6e72c0 |
| pCVar3 | (unique, 0x3b500, 8) | 0x6e728c | PTRSUB@0x6e7290, PTRSUB@0x6e7298 |
| pCVar3 | (unique, 0x3b500, 8) | 0x6e6a04 | PTRSUB@0x6e6a0c, PTRSUB@0x6e6a14, PTRSUB@0x6e6a14 |
| iVar9 | (unique, 0x3b200, 4) | 0x6e6ae0 | CALL@0x6e6aec |
| iVar9 | (unique, 0x49300, 4) | 0x6e6b68 | INT_NOTEQUAL@0x6e6b68 |
| iVar9 | (register, 0x4008, 4) | 0x6e6b20 | CALL@0x6e6b24 |
| local_a8 | (unique, 0x1000153c, 8) | 0x6e6c3c | MULTIEQUAL@0x6e73b8, MULTIEQUAL@0x6e7444 |
| local_a8 | (unique, 0x10001653, 8) | 0x6e6e6c | MULTIEQUAL@0x6e6fa8, MULTIEQUAL@0x6e7444 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x6e6aa4 | INDIRECT@0x6e6ab0 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x6e6de8 | INDIRECT@0x6e6e68 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x6e6f98 | INDIRECT@0x6e6f9c |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x6e6fa0 | MULTIEQUAL@0x6e6e6c |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x6e6fa8 | INDIRECT@0x6e6fcc, MULTIEQUAL@0x6e712c |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x6e70ec | INDIRECT@0x6e70f4 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x6e7124 | INDIRECT@0x6e7128 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x6e712c | INDIRECT@0x6e7138, MULTIEQUAL@0x6e723c |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x6e723c | MULTIEQUAL@0x6e7240 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x6e7240 | INDIRECT@0x6e724c, MULTIEQUAL@0x6e7374 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x6e735c | MULTIEQUAL@0x6e7374 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x6e7374 | INDIRECT@0x6e7380, MULTIEQUAL@0x6e7444 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x6e73b8 | INDIRECT@0x6e73c8 |
| local_a8 | (stack, 0xffffffffffffff58, 8) | 0x6e7444 | INDIRECT@0x6e7444 |
| local_b8 | (unique, 0x10001530, 4) | 0x6e6c3c | MULTIEQUAL@0x6e73b8, MULTIEQUAL@0x6e7444 |
| local_b8 | (unique, 0x10001647, 4) | 0x6e6e6c | MULTIEQUAL@0x6e6fa8, MULTIEQUAL@0x6e7444 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x6e6aa4 | INDIRECT@0x6e6ab0 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x6e6de8 | INDIRECT@0x6e6e68 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x6e6f98 | INDIRECT@0x6e6f9c |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x6e6fa0 | MULTIEQUAL@0x6e6e6c |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x6e6fa8 | INDIRECT@0x6e6fcc, MULTIEQUAL@0x6e712c |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x6e70ec | INDIRECT@0x6e70f4 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x6e7124 | INDIRECT@0x6e7128 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x6e712c | INDIRECT@0x6e7138, MULTIEQUAL@0x6e723c |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x6e723c | MULTIEQUAL@0x6e7240 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x6e7240 | INDIRECT@0x6e724c, MULTIEQUAL@0x6e7374 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x6e735c | MULTIEQUAL@0x6e7374 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x6e7374 | INDIRECT@0x6e7380, MULTIEQUAL@0x6e7444 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x6e73b8 | INDIRECT@0x6e73c8 |
| local_b8 | (stack, 0xffffffffffffff48, 4) | 0x6e7444 | INDIRECT@0x6e7444 |
| local_a0 | (unique, 0x10001544, 4) | 0x6e6c3c | MULTIEQUAL@0x6e73b8, MULTIEQUAL@0x6e7444 |
| local_a0 | (unique, 0x1000165b, 4) | 0x6e6e6c | MULTIEQUAL@0x6e6fa8, MULTIEQUAL@0x6e7444 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x6e6aa4 | INDIRECT@0x6e6ab0 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x6e6de8 | INDIRECT@0x6e6e68 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x6e6f98 | INDIRECT@0x6e6f9c |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x6e6fa0 | MULTIEQUAL@0x6e6e6c |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x6e6fa8 | INDIRECT@0x6e6fcc, MULTIEQUAL@0x6e712c |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x6e70ec | INDIRECT@0x6e70f4 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x6e7124 | INDIRECT@0x6e7128 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x6e712c | INDIRECT@0x6e7138, MULTIEQUAL@0x6e723c |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x6e723c | MULTIEQUAL@0x6e7240 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x6e7240 | INDIRECT@0x6e724c, MULTIEQUAL@0x6e7374 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x6e735c | MULTIEQUAL@0x6e7374 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x6e7374 | INDIRECT@0x6e7380, MULTIEQUAL@0x6e7444 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x6e73b8 | INDIRECT@0x6e73c8 |
| local_a0 | (stack, 0xffffffffffffff60, 4) | 0x6e7444 | INDIRECT@0x6e7444 |

### SSA Def-Use Graph

Nodes: 402 | Edges: 1231

## Decompiler AST

Nodes: 3749 | Edges: 3748

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x6e6818 | — |
| block_1 | BlockNode | B1 | 0x6e699c | — |
| block_2 | BlockNode | B2 | 0x6e6854 | — |
| block_3 | BlockNode | B3 | 0x6e68ac | — |
| block_4 | BlockNode | B4 | 0x6e68ac | — |
| block_5 | BlockNode | B5 | 0x6e68c4 | — |
| block_6 | BlockNode | B6 | 0x6e68c4 | — |
| block_7 | BlockNode | B7 | 0x6e69a4 | — |
| block_8 | BlockNode | B8 | 0x6e6ac0 | — |
| block_9 | BlockNode | B9 | 0x6e6ac8 | — |
| block_10 | BlockNode | B10 | 0x6e6ae0 | — |
| block_11 | BlockNode | B11 | 0x6e6ae0 | — |
| block_12 | BlockNode | B12 | 0x6e69b0 | — |
| block_13 | BlockNode | B13 | 0x6e6b30 | — |
| block_14 | BlockNode | B14 | 0x6e69bc | — |
| block_15 | BlockNode | B15 | 0x6e69f8 | — |
| block_16 | BlockNode | B16 | 0x6e69f8 | — |
| block_17 | BlockNode | B17 | 0x6e6a04 | — |
| block_18 | BlockNode | B18 | 0x6e6a04 | — |
| block_19 | BlockNode | B19 | 0x6e6a40 | — |
| block_20 | BlockNode | B20 | 0x6e6a54 | — |
| block_21 | BlockNode | B21 | 0x6e68e4 | — |
| block_22 | BlockNode | B22 | 0x6e6a64 | — |
| block_23 | BlockNode | B23 | 0x6e6904 | — |
| block_24 | BlockNode | B24 | 0x6e6914 | — |
| block_25 | BlockNode | B25 | 0x6e6b68 | — |
| block_26 | BlockNode | B26 | 0x6e7490 | — |
| block_27 | BlockNode | B27 | 0x6e6a70 | — |
| block_28 | BlockNode | B28 | 0x6e6a7c | — |
| block_29 | BlockNode | B29 | 0x6e6b7c | — |
| block_30 | BlockNode | B30 | 0x6e6b98 | — |
| block_31 | BlockNode | B31 | 0x6e6b9c | — |
| block_32 | BlockNode | B32 | 0x6e6c34 | — |
| block_33 | BlockNode | B33 | 0x6e6cc4 | — |
| block_34 | BlockNode | B34 | 0x6e6cdc | — |
| block_35 | BlockNode | B35 | 0x6e6ce8 | — |
| block_36 | BlockNode | B36 | 0x6e6e74 | — |
| block_37 | BlockNode | B37 | 0x6e6f14 | — |
| block_38 | BlockNode | B38 | 0x6e6cf4 | — |
| block_39 | BlockNode | B39 | 0x6e6cf8 | — |
| block_40 | BlockNode | B40 | 0x6e6d00 | — |
| block_41 | BlockNode | B41 | 0x6e6d14 | — |
| block_42 | BlockNode | B42 | 0x6e6d14 | — |
| block_43 | BlockNode | B43 | 0x6e6d28 | — |
| block_44 | BlockNode | B44 | 0x6e6d48 | — |
| block_45 | BlockNode | B45 | 0x6e6d48 | — |
| block_46 | BlockNode | B46 | 0x6e6d54 | — |
| block_47 | BlockNode | B47 | 0x6e6d64 | — |
| block_48 | BlockNode | B48 | 0x6e6d64 | — |
| block_49 | BlockNode | B49 | 0x6e6d88 | — |
| block_50 | BlockNode | B50 | 0x6e6f24 | — |
| block_51 | BlockNode | B51 | 0x6e6f30 | — |
| block_52 | BlockNode | B52 | 0x6e6f38 | — |
| block_53 | BlockNode | B53 | 0x6e6f44 | — |
| block_54 | BlockNode | B54 | 0x6e6f58 | — |
| block_55 | BlockNode | B55 | 0x6e6d94 | — |
| block_56 | BlockNode | B56 | 0x6e6d9c | — |
| block_57 | BlockNode | B57 | 0x6e6f98 | — |
| block_58 | BlockNode | B58 | 0x6e6fa0 | — |
| block_59 | BlockNode | B59 | 0x6e6da4 | — |
| block_60 | BlockNode | B60 | 0x6e6de0 | — |
| block_61 | BlockNode | B61 | 0x6e6de8 | — |
| block_62 | BlockNode | B62 | 0x6e6e60 | — |
| block_63 | BlockNode | B63 | 0x6e6e64 | — |
| block_64 | BlockNode | B64 | 0x6e6e6c | — |
| block_65 | BlockNode | B65 | 0x6e6fa8 | — |
| block_66 | BlockNode | B66 | 0x6e6fcc | — |
| block_67 | BlockNode | B67 | 0x6e6fd4 | — |
| block_68 | BlockNode | B68 | 0x6e6ff8 | — |
| block_69 | BlockNode | B69 | 0x6e6ff8 | — |
| block_70 | BlockNode | B70 | 0x6e7010 | — |
| block_71 | BlockNode | B71 | 0x6e702c | — |
| block_72 | BlockNode | B72 | 0x6e702c | — |
| block_73 | BlockNode | B73 | 0x6e7048 | — |
| block_74 | BlockNode | B74 | 0x6e7064 | — |
| block_75 | BlockNode | B75 | 0x6e7064 | — |
| block_76 | BlockNode | B76 | 0x6e7088 | — |
| block_77 | BlockNode | B77 | 0x6e70a0 | — |
| block_78 | BlockNode | B78 | 0x6e70a0 | — |
| block_79 | BlockNode | B79 | 0x6e70c0 | — |
| block_80 | BlockNode | B80 | 0x6e70cc | — |
| block_81 | BlockNode | B81 | 0x6e70ec | — |
| block_82 | BlockNode | B82 | 0x6e7124 | — |
| block_83 | BlockNode | B83 | 0x6e712c | — |
| block_84 | BlockNode | B84 | 0x6e7138 | — |
| block_85 | BlockNode | B85 | 0x6e720c | — |
| block_86 | BlockNode | B86 | 0x6e7214 | — |
| block_87 | BlockNode | B87 | 0x6e7148 | — |
| block_88 | BlockNode | B88 | 0x6e714c | — |
| block_89 | BlockNode | B89 | 0x6e723c | — |
| block_90 | BlockNode | B90 | 0x6e7154 | — |
| block_91 | BlockNode | B91 | 0x6e7200 | — |
| block_92 | BlockNode | B92 | 0x6e7240 | — |
| block_93 | BlockNode | B93 | 0x6e724c | — |
| block_94 | BlockNode | B94 | 0x6e7258 | — |
| block_95 | BlockNode | B95 | 0x6e7274 | — |
| block_96 | BlockNode | B96 | 0x6e7264 | — |
| block_97 | BlockNode | B97 | 0x6e727c | — |
| block_98 | BlockNode | B98 | 0x6e728c | — |
| block_99 | BlockNode | B99 | 0x6e728c | — |
| block_100 | BlockNode | B100 | 0x6e7310 | — |
| block_101 | BlockNode | B101 | 0x6e7358 | — |
| block_102 | BlockNode | B102 | 0x6e72c4 | — |
| block_103 | BlockNode | B103 | 0x6e7308 | — |
| block_104 | BlockNode | B104 | 0x6e735c | — |
| block_105 | BlockNode | B105 | 0x6e7374 | — |
| block_106 | BlockNode | B106 | 0x6e7378 | — |
| block_107 | BlockNode | B107 | 0x6e7388 | — |
| block_108 | BlockNode | B108 | 0x6e7394 | — |
| block_109 | BlockNode | B109 | 0x6e6aa4 | — |
| block_110 | BlockNode | B110 | 0x6e6c3c | — |
| block_111 | BlockNode | B111 | 0x6e73b8 | — |
| block_112 | BlockNode | B112 | 0x6e7444 | — |
| block_113 | BlockNode | B113 | 0x6e744c | — |
| block_114 | BlockNode | B114 | 0x6e7458 | — |
| block_115 | BlockNode | B115 | 0x6e7460 | — |
| block_116 | BlockNode | B116 | 0x6e7468 | — |
| block_117 | BlockNode | B117 | 0x6e7478 | — |
| block_118 | BlockNode | B118 | 0x6e6b08 | — |
| block_119 | BlockNode | B119 | 0x6e6b18 | — |
| block_120 | BlockNode | B120 | 0x6e6b20 | — |
| block_121 | BlockNode | B121 | 0x6e6c44 | — |
| block_122 | BlockNode | B122 | 0x6e7484 | — |
| block_123 | BlockNode | B123 | 0x6e748c | — |
| stmt_0 | StmtNode | load | 0x6e6848 | 0 |
| expr_1 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x6e6848 | 1 |
| expr_3 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x6e6850 | 2 |
| expr_5 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_6 | StmtNode | branch | 0x6e6850 | 3 |
| expr_7 | ExprNode | None (ram, 0x6e699c, 1), (unique, 0x31600, 1) | — | — |
| stmt_8 | StmtNode | load | 0x6e6854 | 4 |
| expr_9 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x6e6854 | 5 |
| expr_11 | ExprNode | (register, 0x4048, 8) (unique, 0x4b100, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x6e6854 | 6 |
| expr_13 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x8dc, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x6e685c | 7 |
| expr_15 | ExprNode | (unique, 0x100004c5, 8) (register, 0x4040, 8), (const, 0x730, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x6e685c | 8 |
| expr_17 | ExprNode | (unique, 0x100004d5, 8) (unique, 0x100004c5, 8), (register, 0x4048, 8), (cons... | — | — |
| stmt_18 | StmtNode | assignment | 0x6e685c | 9 |
| expr_19 | ExprNode | (unique, 0x23700, 8) (unique, 0x100004d5, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | call | 0x6e6860 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 1) (ram, 0x3230d0, 8), (unique, 0x10001913, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x6e6860 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x49, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x6e6860 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x49, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x6e6860 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x49, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x6e6860 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x49, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x6e6860 | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x49, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x6e6860 | 16 |
| expr_33 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x49, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x6e6860 | 17 |
| expr_35 | ExprNode | (unique, 0x10001913, 8) (unique, 0x23700, 8) | — | — |
| stmt_36 | StmtNode | load | 0x6e6864 | 18 |
| expr_37 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x6e6864 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x6e6864 | 20 |
| expr_41 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8dc, 8) | — | — |
| stmt_42 | StmtNode | load | 0x6e6874 | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x6e6874 | 22 |
| expr_45 | ExprNode | (unique, 0x100004fd, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x6e6874 | 23 |
| expr_47 | ExprNode | (unique, 0x1000050d, 8) (unique, 0x100004fd, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_48 | StmtNode | assignment | 0x6e6874 | 24 |
| expr_49 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000050d, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | call | 0x6e6878 | 25 |
| expr_51 | ExprNode | (register, 0x4000, 1) (ram, 0x32d720, 8), (register, 0x4008, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x6e6878 | 26 |
| expr_53 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x5b, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x6e6878 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x5b, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x6e6878 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x5b, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x6e6878 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x5b, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x6e6878 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x5b, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x6e6878 | 31 |
| expr_63 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5b, 4) | — | — |
| stmt_64 | StmtNode | call | 0x6e6884 | 32 |
| expr_65 | ExprNode | (register, 0x4000, 8) (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x... | — | — |
| stmt_66 | StmtNode | assignment | 0x6e6884 | 33 |
| expr_67 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x5f, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x6e6884 | 34 |
| expr_69 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0x5f, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x6e6884 | 35 |
| expr_71 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0x5f, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x6e6884 | 36 |
| expr_73 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0x5f, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x6e6884 | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0x5f, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x6e6884 | 38 |
| expr_77 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5f, 4) | — | — |
| stmt_78 | StmtNode | load | 0x6e688c | 39 |
| expr_79 | ExprNode | (unique, 0x48400, 8) (const, 0x1b1, 4), (unique, 0xef00, 8) | — | — |
| stmt_80 | StmtNode | load | 0x6e688c | 40 |
| expr_81 | ExprNode | (unique, 0x48700, 8) (const, 0x1b1, 4), (unique, 0x48500, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x6e688c | 41 |
| expr_83 | ExprNode | (unique, 0x1000051d, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x6e688c | 42 |
| expr_85 | ExprNode | (unique, 0x48500, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x6e688c | 43 |
| expr_87 | ExprNode | (unique, 0xef00, 8) (unique, 0x1000051d, 8), (const, 0x10, 8) | — | — |
| stmt_88 | StmtNode | load | 0x6e6890 | 44 |
| expr_89 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x6e6890 | 45 |
| expr_91 | ExprNode | (unique, 0x1000053d, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x6e6890 | 46 |
| expr_93 | ExprNode | (unique, 0x1000054d, 8) (unique, 0x1000053d, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x6e6890 | 47 |
| expr_95 | ExprNode | (unique, 0x1000055d, 8) (unique, 0x1000054d, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x6e6890 | 48 |
| expr_97 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000055d, 8), (const, 0x18, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x6e6894 | 49 |
| expr_99 | ExprNode | (unique, 0x10000575, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x6e6894 | 50 |
| expr_101 | ExprNode | (unique, 0x10000585, 8) (unique, 0x10000575, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x6e6894 | 51 |
| expr_103 | ExprNode | (unique, 0x10000595, 8) (unique, 0x10000585, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x6e6894 | 52 |
| expr_105 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000595, 8), (const, 0x8, 8) | — | — |
| stmt_106 | StmtNode | load | 0x6e6898 | 53 |
| expr_107 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x6e6898 | 54 |
| expr_109 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_110 | StmtNode | load | 0x6e689c | 55 |
| expr_111 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x6e689c | 56 |
| expr_113 | ExprNode | (unique, 0x100005b5, 8) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x6e689c | 57 |
| expr_115 | ExprNode | (unique, 0x100005c5, 8) (unique, 0x100005b5, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x6e689c | 58 |
| expr_117 | ExprNode | (unique, 0x100005d5, 8) (unique, 0x100005c5, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x6e689c | 59 |
| expr_119 | ExprNode | (unique, 0xc200, 8) (unique, 0x100005d5, 8), (const, 0x18, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x6e68a0 | 60 |
| expr_121 | ExprNode | (unique, 0x100005ed, 8) (unique, 0x48700, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x6e68a0 | 61 |
| expr_123 | ExprNode | (unique, 0x100005fd, 8) (unique, 0x100005ed, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x6e68a0 | 62 |
| expr_125 | ExprNode | (unique, 0x1000060d, 8) (unique, 0x100005fd, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x6e68a0 | 63 |
| expr_127 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000060d, 8), (const, 0x8, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x6e68a4 | 64 |
| expr_129 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x6e68a8 | 65 |
| expr_131 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_132 | StmtNode | branch | 0x6e68ac | 66 |
| expr_133 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x6e68ac | 67 |
| expr_135 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100018db, 8), (unique, 0x100018e3, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x6e68ac | 68 |
| expr_137 | ExprNode | (unique, 0x100018db, 8) (unique, 0x23700, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x6e68ac | 69 |
| expr_139 | ExprNode | (unique, 0x100018e3, 8) (unique, 0x1000191b, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x6e68ac | 70 |
| expr_141 | ExprNode | (unique, 0x1000191b, 8) (unique, 0x23700, 8) | — | — |
| stmt_142 | StmtNode | load | 0x6e68b0 | 71 |
| expr_143 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0x100015f6, 8) | — | — |
| stmt_144 | StmtNode | load | 0x6e68b0 | 72 |
| expr_145 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x6e68b0 | 73 |
| expr_147 | ExprNode | (unique, 0x1000062d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x6e68b0 | 74 |
| expr_149 | ExprNode | (unique, 0x10000635, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x6e68b0 | 75 |
| expr_151 | ExprNode | (unique, 0x10000645, 8) (unique, 0x10000635, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x6e68b0 | 76 |
| expr_153 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x10000645, 8), (const, 0x4, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x6e68b0 | 77 |
| expr_155 | ExprNode | (unique, 0x1000154e, 8) (unique, 0x1000062d, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x6e68b0 | 78 |
| expr_157 | ExprNode | (unique, 0x100015f6, 8) (unique, 0x1000154e, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | load | 0x6e68b4 | 79 |
| expr_159 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x6e68b4 | 80 |
| expr_161 | ExprNode | (unique, 0x1000065d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x6e68b4 | 81 |
| expr_163 | ExprNode | (unique, 0x1000066d, 8) (unique, 0x1000065d, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x6e68b4 | 82 |
| expr_165 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000066d, 8), (const, 0x8, 8) | — | — |
| stmt_166 | StmtNode | load | 0x6e68b8 | 83 |
| expr_167 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000685, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x6e68b8 | 84 |
| expr_169 | ExprNode | (unique, 0x10000685, 8) (unique, 0x48400, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x6e68bc | 85 |
| expr_171 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x6e68c0 | 86 |
| expr_173 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x6e68c4 | 87 |
| expr_175 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x6e68c4 | 88 |
| expr_177 | ExprNode | (unique, 0x3b500, 8) (unique, 0x100018cb, 8), (unique, 0x100018d3, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x6e68c4 | 89 |
| expr_179 | ExprNode | (unique, 0x100018cb, 8) (unique, 0x23700, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x6e68c4 | 90 |
| expr_181 | ExprNode | (unique, 0x100018d3, 8) (unique, 0x10001923, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x6e68c4 | 91 |
| expr_183 | ExprNode | (unique, 0x10001923, 8) (unique, 0x23700, 8) | — | — |
| stmt_184 | StmtNode | load | 0x6e68c8 | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x6e68c8 | 93 |
| expr_187 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_188 | StmtNode | load | 0x6e68cc | 94 |
| expr_189 | ExprNode | (register, 0x51c0, 4) (const, 0x1b1, 4), (unique, 0x100015fe, 8) | — | — |
| stmt_190 | StmtNode | load | 0x6e68cc | 95 |
| expr_191 | ExprNode | (register, 0x51a0, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x6e68cc | 96 |
| expr_193 | ExprNode | (unique, 0x10000695, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x6e68cc | 97 |
| expr_195 | ExprNode | (unique, 0x1000069d, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x6e68cc | 98 |
| expr_197 | ExprNode | (unique, 0x100006ad, 8) (unique, 0x1000069d, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x6e68cc | 99 |
| expr_199 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100006ad, 8), (const, 0x4, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x6e68cc | 100 |
| expr_201 | ExprNode | (unique, 0x1000155e, 8) (unique, 0x10000695, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x6e68cc | 101 |
| expr_203 | ExprNode | (unique, 0x100015fe, 8) (unique, 0x1000155e, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | load | 0x6e68d0 | 102 |
| expr_205 | ExprNode | (register, 0x5180, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x6e68d0 | 103 |
| expr_207 | ExprNode | (unique, 0x100006c5, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x6e68d0 | 104 |
| expr_209 | ExprNode | (unique, 0x100006d5, 8) (unique, 0x100006c5, 8), (const, 0x0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x6e68d0 | 105 |
| expr_211 | ExprNode | (unique, 0xc000, 8) (unique, 0x100006d5, 8), (const, 0x8, 8) | — | — |
| stmt_212 | StmtNode | call | 0x6e68d4 | 106 |
| expr_213 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x6e68d4 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xd3, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x6e68d4 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff4c, 4) (stack, 0xffffffffffffff4c, 4), (const, 0xd3, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x6e68d4 | 109 |
| expr_219 | ExprNode | (stack, 0xffffffffffffff50, 4) (stack, 0xffffffffffffff50, 4), (const, 0xd3, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x6e68d4 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff58, 8) (stack, 0xffffffffffffff58, 8), (const, 0xd3, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6e68d4 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff60, 4) (stack, 0xffffffffffffff60, 4), (const, 0xd3, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6e68d4 | 112 |
| expr_225 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd3, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6e68dc | 113 |
| expr_227 | ExprNode | (register, 0x40a8, 8) (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x6e68e0 | 114 |
| expr_229 | ExprNode | (unique, 0x2b00, 1) (register, 0x4000, 4), (const, 0x384, 4) | — | — |
| stmt_230 | StmtNode | branch | 0x6e68e0 | 115 |
| expr_231 | ExprNode | None (ram, 0x6e69a4, 1), (unique, 0x2b00, 1) | — | — |
| stmt_232 | StmtNode | branch | 0x6e6900 | 116 |
| expr_233 | ExprNode | None (register, 0x4000, 4) | — | — |
| stmt_234 | StmtNode | call | 0x6e690c | 117 |
| expr_235 | ExprNode | (register, 0x4000, 1) (ram, 0x6e5e84, 8), (register, 0x4000, 8), (register, 0... | — | — |
| stmt_236 | StmtNode | assignment | 0x6e690c | 118 |
| expr_237 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9d4, 4) | — | — |
| stmt_238 | StmtNode | branch | 0x6e6910 | 119 |
| expr_239 | ExprNode | None (ram, 0x6e6b18, 1), (unique, 0x1000166a, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x6e6910 | 120 |
| expr_241 | ExprNode | (unique, 0x1000166a, 1) (register, 0x4000, 1) | — | — |
| stmt_242 | StmtNode | load | 0x6e6914 | 121 |
| expr_243 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x6e6914 | 122 |
| expr_245 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x6e6914 | 123 |
| expr_247 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8dc, 8) | — | — |
| stmt_248 | StmtNode | load | 0x6e6920 | 124 |
| expr_249 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x6e6920 | 125 |
| expr_251 | ExprNode | (unique, 0x10000705, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x6e6920 | 126 |
| expr_253 | ExprNode | (unique, 0x10000715, 8) (unique, 0x10000705, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_254 | StmtNode | assignment | 0x6e6920 | 127 |
| expr_255 | ExprNode | (unique, 0xc000, 8) (unique, 0x10000715, 8), (const, 0x0, 8) | — | — |
| stmt_256 | StmtNode | call | 0x6e6924 | 128 |
| expr_257 | ExprNode | (register, 0x4000, 1) (ram, 0x32d720, 8), (register, 0x4008, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x6e6924 | 129 |
| expr_259 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9ea, 4) | — | — |
| stmt_260 | StmtNode | call | 0x6e6930 | 130 |
| expr_261 | ExprNode | None (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x6e6930 | 131 |
| expr_263 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x9ee, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6e6938 | 132 |
| expr_265 | ExprNode | (unique, 0x10001973, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x6e6938 | 133 |
| expr_267 | ExprNode | (unique, 0x23700, 8) (unique, 0x10001973, 8) | — | — |
| stmt_268 | StmtNode | call | 0x6e6948 | 134 |
| expr_269 | ExprNode | None (ram, 0x322130, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x0, ... | — | — |
| stmt_270 | StmtNode | assignment | 0x6e6948 | 135 |
| expr_271 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa02, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6e694c | 136 |
| expr_273 | ExprNode | (unique, 0x1000197b, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x6e694c | 137 |
| expr_275 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000197b, 8) | — | — |
| stmt_276 | StmtNode | call | 0x6e6954 | 138 |
| expr_277 | ExprNode | None (ram, 0x32ea10, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x6e6954 | 139 |
| expr_279 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa0c, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6e6958 | 140 |
| expr_281 | ExprNode | (unique, 0x10001983, 8) (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x6e6958 | 141 |
| expr_283 | ExprNode | (unique, 0x23700, 8) (unique, 0x10001983, 8) | — | — |
| stmt_284 | StmtNode | call | 0x6e695c | 142 |
| expr_285 | ExprNode | None (ram, 0x31d0b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x6e695c | 143 |
| expr_287 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa15, 4) | — | — |
| stmt_288 | StmtNode | call | 0x6e6964 | 144 |
| expr_289 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x20, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x6e6964 | 145 |
| expr_291 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa18, 4) | — | — |
| stmt_292 | StmtNode | call | 0x6e696c | 146 |
| expr_293 | ExprNode | None (ram, 0x32b7f0, 8), (unique, 0x1000198b, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x6e696c | 147 |
| expr_295 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa1b, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6e696c | 148 |
| expr_297 | ExprNode | (unique, 0x1000198b, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_298 | StmtNode | store | 0x6e697c | 149 |
| expr_299 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001993, 8), (const, 0x0, 2) | — | — |
| stmt_300 | StmtNode | assignment | 0x6e697c | 150 |
| expr_301 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa23, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6e697c | 151 |
| expr_303 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x6e697c | 152 |
| expr_305 | ExprNode | (unique, 0x10001993, 8) (unique, 0xbe00, 8) | — | — |
| stmt_306 | StmtNode | store | 0x6e6980 | 153 |
| expr_307 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000199b, 8), (const, 0x0, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x6e6980 | 154 |
| expr_309 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa26, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6e6980 | 155 |
| expr_311 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x6e6980 | 156 |
| expr_313 | ExprNode | (unique, 0x1000199b, 8) (unique, 0xc200, 8) | — | — |
| stmt_314 | StmtNode | store | 0x6e6988 | 157 |
| expr_315 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001566, 8), (unique, 0x100019ab, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x6e6988 | 158 |
| expr_317 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa2f, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x6e6988 | 159 |
| expr_319 | ExprNode | (unique, 0x10000485, 8) (const, 0x0, 8), (const, 0x92bf60, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x6e6988 | 160 |
| expr_321 | ExprNode | (unique, 0x100019a3, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6e6988 | 161 |
| expr_323 | ExprNode | (unique, 0x10001566, 8) (unique, 0x1000075d, 8), (const, 0x0, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6e6988 | 162 |
| expr_325 | ExprNode | (unique, 0x1000075d, 8) (unique, 0x100019a3, 8), (const, 0x0, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x6e6988 | 163 |
| expr_327 | ExprNode | (unique, 0x100019ab, 8) (unique, 0x10000485, 8) | — | — |
| stmt_328 | StmtNode | store | 0x6e698c | 164 |
| expr_329 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x64, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x6e698c | 165 |
| expr_331 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa31, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x6e698c | 166 |
| expr_333 | ExprNode | (unique, 0x10000765, 8) (register, 0x4000, 8), (const, 0x18, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x6e698c | 167 |
| expr_335 | ExprNode | (unique, 0x100019bb, 8) (unique, 0x100019b3, 8), (const, 0x4, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x6e698c | 168 |
| expr_337 | ExprNode | (unique, 0x100019b3, 8) (unique, 0x10000765, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x6e698c | 169 |
| expr_339 | ExprNode | (unique, 0xc000, 8) (unique, 0x100019bb, 8) | — | — |
| stmt_340 | StmtNode | load | 0x6e6990 | 170 |
| expr_341 | ExprNode | (unique, 0x49300, 4) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x6e6990 | 171 |
| expr_343 | ExprNode | (register, 0x4098, 8) (register, 0x4000, 8), (const, 0x68, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x6e6994 | 172 |
| expr_345 | ExprNode | (unique, 0x10001907, 4) (ram, 0xcdc558, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x6e69a4 | 173 |
| expr_347 | ExprNode | (unique, 0x78c00, 4) (register, 0x4000, 4), (const, 0xca, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x6e69a8 | 174 |
| expr_349 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (unique, 0x78c00, 4) | — | — |
| stmt_350 | StmtNode | branch | 0x6e69ac | 175 |
| expr_351 | ExprNode | None (ram, 0x6e6ac0, 1), (register, 0x105, 1) | — | — |
| stmt_352 | StmtNode | load | 0x6e69b0 | 176 |
| expr_353 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x6e69b0 | 177 |
| expr_355 | ExprNode | (unique, 0x1000077d, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x6e69b0 | 178 |
| expr_357 | ExprNode | (unique, 0xbc00, 8) (unique, 0x1000077d, 8), (const, 0x2, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x6e69b4 | 179 |
| expr_359 | ExprNode | (unique, 0x100003f4, 1) (unique, 0x4a100, 1), (const, 0x60, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x6e69b8 | 180 |
| expr_361 | ExprNode | (unique, 0x31500, 1) (unique, 0x100003f4, 1), (const, 0x0, 1) | — | — |
| stmt_362 | StmtNode | branch | 0x6e69b8 | 181 |
| expr_363 | ExprNode | None (ram, 0x6e6b30, 1), (unique, 0x31500, 1) | — | — |
| stmt_364 | StmtNode | load | 0x6e69bc | 182 |
| expr_365 | ExprNode | (unique, 0x4b100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x6e69bc | 183 |
| expr_367 | ExprNode | (register, 0x4040, 8) (unique, 0x4b100, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x6e69bc | 184 |
| expr_369 | ExprNode | (unique, 0xbc00, 8) (register, 0x4008, 8), (const, 0x8dc, 8) | — | — |
| stmt_370 | StmtNode | load | 0x6e69c8 | 185 |
| expr_371 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x6e69c8 | 186 |
| expr_373 | ExprNode | (unique, 0x100007ad, 8) (register, 0x4008, 8), (const, 0x730, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x6e69c8 | 187 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x6e6848 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 1 | 0x6e6848 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 2 | 0x6e6850 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 3 | 0x6e6850 | if ((unique, 0x31600, 1)) goto (ram, 0x6e699c, 1) |  | (ram, 0x6e699c, 1), (unique, 0x31600, 1) | inferred |
| 4 | 0x6e6854 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x6e6854 | (register, 0x4048, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4048, 8) | (unique, 0x4b100, 1) | inferred |
| 6 | 0x6e6854 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x8dc, 8) | inferred |
| 7 | 0x6e685c | (unique, 0x100004c5, 8) = ptrsub((register, 0x4040, 8), (const, 0x730, 8)) | (unique, 0x100004c5, 8) | (register, 0x4040, 8), (const, 0x730, 8) | inferred |
| 8 | 0x6e685c | (unique, 0x100004d5, 8) = ptradd((unique, 0x100004c5, 8), (register, 0x4048, 8), (const, 0x20, 8)) | (unique, 0x100004d5, 8) | (unique, 0x100004c5, 8), (register, 0x4048, 8), (const, 0x20, 8) | inferred |
| 9 | 0x6e685c | (unique, 0x23700, 8) = ptrsub((unique, 0x100004d5, 8), (const, 0x0, 8)) | (unique, 0x23700, 8) | (unique, 0x100004d5, 8), (const, 0x0, 8) | inferred |
| 10 | 0x6e6860 | (register, 0x4000, 1) = (ram, 0x3230d0, 8)((unique, 0x10001913, 8)) | (register, 0x4000, 1) | (ram, 0x3230d0, 8), (unique, 0x10001913, 8) | inferred |
| 11 | 0x6e6860 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x49, 4) | inferred |
| 12 | 0x6e6860 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x49, 4) | inferred |
| 13 | 0x6e6860 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x49, 4) | inferred |
| 14 | 0x6e6860 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x49, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x49, 4) | inferred |
| 15 | 0x6e6860 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x49, 4) | inferred |
| 16 | 0x6e6860 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x49, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x49, 4) | inferred |
| 17 | 0x6e6860 | (unique, 0x10001913, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001913, 8) | (unique, 0x23700, 8) | inferred |
| 18 | 0x6e6864 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 19 | 0x6e6864 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 20 | 0x6e6864 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 21 | 0x6e6874 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x6e6874 | (unique, 0x100004fd, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x100004fd, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 23 | 0x6e6874 | (unique, 0x1000050d, 8) = ptradd((unique, 0x100004fd, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x1000050d, 8) | (unique, 0x100004fd, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 24 | 0x6e6874 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000050d, 8), (const, 0x0, 8)) | (unique, 0xc000, 8) | (unique, 0x1000050d, 8), (const, 0x0, 8) | inferred |
| 25 | 0x6e6878 | (register, 0x4000, 1) = (ram, 0x32d720, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x32d720, 8), (register, 0x4008, 8) | inferred |
| 26 | 0x6e6878 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x5b, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x5b, 4) | inferred |
| 27 | 0x6e6878 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x5b, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x5b, 4) | inferred |
| 28 | 0x6e6878 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x5b, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x5b, 4) | inferred |
| 29 | 0x6e6878 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x5b, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x5b, 4) | inferred |
| 30 | 0x6e6878 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x5b, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x5b, 4) | inferred |
| 31 | 0x6e6878 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5b, 4) | inferred |
| 32 | 0x6e6884 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (register, 0x4000, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1) | inferred |
| 33 | 0x6e6884 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x5f, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x5f, 4) | inferred |
| 34 | 0x6e6884 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x5f, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x5f, 4) | inferred |
| 35 | 0x6e6884 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x5f, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x5f, 4) | inferred |
| 36 | 0x6e6884 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x5f, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x5f, 4) | inferred |
| 37 | 0x6e6884 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x5f, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x5f, 4) | inferred |
| 38 | 0x6e6884 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5f, 4) | inferred |
| 39 | 0x6e688c | (unique, 0x48400, 8) = *((const, 0x1b1, 4)) | (unique, 0x48400, 8) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 40 | 0x6e688c | (unique, 0x48700, 8) = *((const, 0x1b1, 4)) | (unique, 0x48700, 8) | (const, 0x1b1, 4), (unique, 0x48500, 8) | exact |
| 41 | 0x6e688c | (unique, 0x1000051d, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000051d, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 42 | 0x6e688c | (unique, 0x48500, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x48500, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 43 | 0x6e688c | (unique, 0xef00, 8) = ptrsub((unique, 0x1000051d, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (unique, 0x1000051d, 8), (const, 0x10, 8) | inferred |
| 44 | 0x6e6890 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x6e6890 | (unique, 0x1000053d, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000053d, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 46 | 0x6e6890 | (unique, 0x1000054d, 8) = ptrsub((unique, 0x1000053d, 8), (const, 0x0, 8)) | (unique, 0x1000054d, 8) | (unique, 0x1000053d, 8), (const, 0x0, 8) | inferred |
| 47 | 0x6e6890 | (unique, 0x1000055d, 8) = ptrsub((unique, 0x1000054d, 8), (const, 0x0, 8)) | (unique, 0x1000055d, 8) | (unique, 0x1000054d, 8), (const, 0x0, 8) | inferred |
| 48 | 0x6e6890 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000055d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000055d, 8), (const, 0x18, 8) | inferred |
| 49 | 0x6e6894 | (unique, 0x10000575, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000575, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 50 | 0x6e6894 | (unique, 0x10000585, 8) = ptrsub((unique, 0x10000575, 8), (const, 0x0, 8)) | (unique, 0x10000585, 8) | (unique, 0x10000575, 8), (const, 0x0, 8) | inferred |
| 51 | 0x6e6894 | (unique, 0x10000595, 8) = ptrsub((unique, 0x10000585, 8), (const, 0x0, 8)) | (unique, 0x10000595, 8) | (unique, 0x10000585, 8), (const, 0x0, 8) | inferred |
| 52 | 0x6e6894 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000595, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000595, 8), (const, 0x8, 8) | inferred |
| 53 | 0x6e6898 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 54 | 0x6e6898 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 55 | 0x6e689c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 56 | 0x6e689c | (unique, 0x100005b5, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x100005b5, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 57 | 0x6e689c | (unique, 0x100005c5, 8) = ptrsub((unique, 0x100005b5, 8), (const, 0x0, 8)) | (unique, 0x100005c5, 8) | (unique, 0x100005b5, 8), (const, 0x0, 8) | inferred |
| 58 | 0x6e689c | (unique, 0x100005d5, 8) = ptrsub((unique, 0x100005c5, 8), (const, 0x0, 8)) | (unique, 0x100005d5, 8) | (unique, 0x100005c5, 8), (const, 0x0, 8) | inferred |
| 59 | 0x6e689c | (unique, 0xc200, 8) = ptrsub((unique, 0x100005d5, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100005d5, 8), (const, 0x18, 8) | inferred |
| 60 | 0x6e68a0 | (unique, 0x100005ed, 8) = ptrsub((unique, 0x48700, 8), (const, 0x0, 8)) | (unique, 0x100005ed, 8) | (unique, 0x48700, 8), (const, 0x0, 8) | inferred |
| 61 | 0x6e68a0 | (unique, 0x100005fd, 8) = ptrsub((unique, 0x100005ed, 8), (const, 0x0, 8)) | (unique, 0x100005fd, 8) | (unique, 0x100005ed, 8), (const, 0x0, 8) | inferred |
| 62 | 0x6e68a0 | (unique, 0x1000060d, 8) = ptrsub((unique, 0x100005fd, 8), (const, 0x0, 8)) | (unique, 0x1000060d, 8) | (unique, 0x100005fd, 8), (const, 0x0, 8) | inferred |
| 63 | 0x6e68a0 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000060d, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000060d, 8), (const, 0x8, 8) | inferred |
| 64 | 0x6e68a4 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 65 | 0x6e68a8 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 66 | 0x6e68ac | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 67 | 0x6e68ac | (unique, 0x3b500, 8) = phi((unique, 0x100018db, 8), (unique, 0x100018e3, 8)) | (unique, 0x3b500, 8) | (unique, 0x100018db, 8), (unique, 0x100018e3, 8) | inferred |
| 68 | 0x6e68ac | (unique, 0x100018db, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100018db, 8) | (unique, 0x23700, 8) | inferred |
| 69 | 0x6e68ac | (unique, 0x100018e3, 8) = copy((unique, 0x1000191b, 8)) | (unique, 0x100018e3, 8) | (unique, 0x1000191b, 8) | inferred |
| 70 | 0x6e68ac | (unique, 0x1000191b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000191b, 8) | (unique, 0x23700, 8) | inferred |
| 71 | 0x6e68b0 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0x100015f6, 8) | exact |
| 72 | 0x6e68b0 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 73 | 0x6e68b0 | (unique, 0x1000062d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000062d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 74 | 0x6e68b0 | (unique, 0x10000635, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000635, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 75 | 0x6e68b0 | (unique, 0x10000645, 8) = ptrsub((unique, 0x10000635, 8), (const, 0x0, 8)) | (unique, 0x10000645, 8) | (unique, 0x10000635, 8), (const, 0x0, 8) | inferred |
| 76 | 0x6e68b0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000645, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000645, 8), (const, 0x4, 8) | inferred |
| 77 | 0x6e68b0 | (unique, 0x1000154e, 8) = ptrsub((unique, 0x1000062d, 8), (const, 0x0, 8)) | (unique, 0x1000154e, 8) | (unique, 0x1000062d, 8), (const, 0x0, 8) | inferred |
| 78 | 0x6e68b0 | (unique, 0x100015f6, 8) = ptrsub((unique, 0x1000154e, 8), (const, 0x0, 8)) | (unique, 0x100015f6, 8) | (unique, 0x1000154e, 8), (const, 0x0, 8) | inferred |
| 79 | 0x6e68b4 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 80 | 0x6e68b4 | (unique, 0x1000065d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000065d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 81 | 0x6e68b4 | (unique, 0x1000066d, 8) = ptrsub((unique, 0x1000065d, 8), (const, 0x0, 8)) | (unique, 0x1000066d, 8) | (unique, 0x1000065d, 8), (const, 0x0, 8) | inferred |
| 82 | 0x6e68b4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000066d, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000066d, 8), (const, 0x8, 8) | inferred |
| 83 | 0x6e68b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000685, 8) | exact |
| 84 | 0x6e68b8 | (unique, 0x10000685, 8) = ptrsub((unique, 0x48400, 8), (const, 0x0, 8)) | (unique, 0x10000685, 8) | (unique, 0x48400, 8), (const, 0x0, 8) | inferred |
| 85 | 0x6e68bc | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 86 | 0x6e68c0 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 87 | 0x6e68c4 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 88 | 0x6e68c4 | (unique, 0x3b500, 8) = phi((unique, 0x100018cb, 8), (unique, 0x100018d3, 8)) | (unique, 0x3b500, 8) | (unique, 0x100018cb, 8), (unique, 0x100018d3, 8) | inferred |
| 89 | 0x6e68c4 | (unique, 0x100018cb, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100018cb, 8) | (unique, 0x23700, 8) | inferred |
| 90 | 0x6e68c4 | (unique, 0x100018d3, 8) = copy((unique, 0x10001923, 8)) | (unique, 0x100018d3, 8) | (unique, 0x10001923, 8) | inferred |
| 91 | 0x6e68c4 | (unique, 0x10001923, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001923, 8) | (unique, 0x23700, 8) | inferred |
| 92 | 0x6e68c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 93 | 0x6e68c8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 94 | 0x6e68cc | (register, 0x51c0, 4) = *((const, 0x1b1, 4)) | (register, 0x51c0, 4) | (const, 0x1b1, 4), (unique, 0x100015fe, 8) | exact |
| 95 | 0x6e68cc | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 96 | 0x6e68cc | (unique, 0x10000695, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000695, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 97 | 0x6e68cc | (unique, 0x1000069d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000069d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 98 | 0x6e68cc | (unique, 0x100006ad, 8) = ptrsub((unique, 0x1000069d, 8), (const, 0x0, 8)) | (unique, 0x100006ad, 8) | (unique, 0x1000069d, 8), (const, 0x0, 8) | inferred |
| 99 | 0x6e68cc | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100006ad, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100006ad, 8), (const, 0x4, 8) | inferred |
| 100 | 0x6e68cc | (unique, 0x1000155e, 8) = ptrsub((unique, 0x10000695, 8), (const, 0x0, 8)) | (unique, 0x1000155e, 8) | (unique, 0x10000695, 8), (const, 0x0, 8) | inferred |
| 101 | 0x6e68cc | (unique, 0x100015fe, 8) = ptrsub((unique, 0x1000155e, 8), (const, 0x0, 8)) | (unique, 0x100015fe, 8) | (unique, 0x1000155e, 8), (const, 0x0, 8) | inferred |
| 102 | 0x6e68d0 | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 103 | 0x6e68d0 | (unique, 0x100006c5, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100006c5, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 104 | 0x6e68d0 | (unique, 0x100006d5, 8) = ptrsub((unique, 0x100006c5, 8), (const, 0x0, 8)) | (unique, 0x100006d5, 8) | (unique, 0x100006c5, 8), (const, 0x0, 8) | inferred |
| 105 | 0x6e68d0 | (unique, 0xc000, 8) = ptrsub((unique, 0x100006d5, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100006d5, 8), (const, 0x8, 8) | inferred |
| 106 | 0x6e68d4 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 107 | 0x6e68d4 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xd3, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xd3, 4) | inferred |
| 108 | 0x6e68d4 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0xd3, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0xd3, 4) | inferred |
| 109 | 0x6e68d4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0xd3, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0xd3, 4) | inferred |
| 110 | 0x6e68d4 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0xd3, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0xd3, 4) | inferred |
| 111 | 0x6e68d4 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0xd3, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0xd3, 4) | inferred |
| 112 | 0x6e68d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd3, 4) | inferred |
| 113 | 0x6e68dc | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 114 | 0x6e68e0 | (unique, 0x2b00, 1) = int_sless((register, 0x4000, 4), (const, 0x384, 4)) | (unique, 0x2b00, 1) | (register, 0x4000, 4), (const, 0x384, 4) | inferred |
| 115 | 0x6e68e0 | if ((unique, 0x2b00, 1)) goto (ram, 0x6e69a4, 1) |  | (ram, 0x6e69a4, 1), (unique, 0x2b00, 1) | inferred |
| 116 | 0x6e6900 | goto *((register, 0x4000, 4)) |  | (register, 0x4000, 4) | inferred |
| 117 | 0x6e690c | (register, 0x4000, 1) = (ram, 0x6e5e84, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x6e5e84, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 118 | 0x6e690c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9d4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9d4, 4) | inferred |
| 119 | 0x6e6910 | if ((unique, 0x1000166a, 1)) goto (ram, 0x6e6b18, 1) |  | (ram, 0x6e6b18, 1), (unique, 0x1000166a, 1) | inferred |
| 120 | 0x6e6910 | (unique, 0x1000166a, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000166a, 1) | (register, 0x4000, 1) | inferred |
| 121 | 0x6e6914 | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 122 | 0x6e6914 | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 123 | 0x6e6914 | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 124 | 0x6e6920 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 125 | 0x6e6920 | (unique, 0x10000705, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x10000705, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 126 | 0x6e6920 | (unique, 0x10000715, 8) = ptradd((unique, 0x10000705, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x10000715, 8) | (unique, 0x10000705, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 127 | 0x6e6920 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000715, 8), (const, 0x0, 8)) | (unique, 0xc000, 8) | (unique, 0x10000715, 8), (const, 0x0, 8) | inferred |
| 128 | 0x6e6924 | (register, 0x4000, 1) = (ram, 0x32d720, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x32d720, 8), (register, 0x4008, 8) | inferred |
| 129 | 0x6e6924 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9ea, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9ea, 4) | inferred |
| 130 | 0x6e6930 | (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (register, 0x4000, 1)) |  | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1) | inferred |
| 131 | 0x6e6930 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9ee, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9ee, 4) | inferred |
| 132 | 0x6e6938 | (unique, 0x10001973, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x10001973, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 133 | 0x6e6938 | (unique, 0x23700, 8) = cast((unique, 0x10001973, 8)) | (unique, 0x23700, 8) | (unique, 0x10001973, 8) | inferred |
| 134 | 0x6e6948 | (ram, 0x322130, 8)((unique, 0x23700, 8), (const, 0x0, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (unique, 0x23700, 8), (const, 0x0, 4), (const, ... | inferred |
| 135 | 0x6e6948 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa02, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa02, 4) | inferred |
| 136 | 0x6e694c | (unique, 0x1000197b, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x1000197b, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 137 | 0x6e694c | (unique, 0x23700, 8) = cast((unique, 0x1000197b, 8)) | (unique, 0x23700, 8) | (unique, 0x1000197b, 8) | inferred |
| 138 | 0x6e6954 | (ram, 0x32ea10, 8)((unique, 0x23700, 8), (register, 0x4008, 8)) |  | (ram, 0x32ea10, 8), (unique, 0x23700, 8), (register, 0x4008, 8) | inferred |
| 139 | 0x6e6954 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa0c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa0c, 4) | inferred |
| 140 | 0x6e6958 | (unique, 0x10001983, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff58, 8)) | (unique, 0x10001983, 8) | (register, 0x8, 8), (const, 0xffffffffffffff58, 8) | inferred |
| 141 | 0x6e6958 | (unique, 0x23700, 8) = cast((unique, 0x10001983, 8)) | (unique, 0x23700, 8) | (unique, 0x10001983, 8) | inferred |
| 142 | 0x6e695c | (ram, 0x31d0b0, 8)((unique, 0x23700, 8)) |  | (ram, 0x31d0b0, 8), (unique, 0x23700, 8) | inferred |
| 143 | 0x6e695c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa15, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa15, 4) | inferred |
| 144 | 0x6e6964 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 145 | 0x6e6964 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa18, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa18, 4) | inferred |
| 146 | 0x6e696c | (ram, 0x32b7f0, 8)((unique, 0x1000198b, 8)) |  | (ram, 0x32b7f0, 8), (unique, 0x1000198b, 8) | inferred |
| 147 | 0x6e696c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa1b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa1b, 4) | inferred |
| 148 | 0x6e696c | (unique, 0x1000198b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x1000198b, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 149 | 0x6e697c | *((unique, 0x10001993, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10001993, 8), (const, 0x0, 2) | exact |
| 150 | 0x6e697c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa23, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa23, 4) | inferred |
| 151 | 0x6e697c | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 152 | 0x6e697c | (unique, 0x10001993, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10001993, 8) | (unique, 0xbe00, 8) | inferred |
| 153 | 0x6e6980 | *((unique, 0x1000199b, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x1000199b, 8), (const, 0x0, 8) | exact |
| 154 | 0x6e6980 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa26, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa26, 4) | inferred |
| 155 | 0x6e6980 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 156 | 0x6e6980 | (unique, 0x1000199b, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000199b, 8) | (unique, 0xc200, 8) | inferred |
| 157 | 0x6e6988 | *((unique, 0x10001566, 8)) = (unique, 0x100019ab, 8) |  | (const, 0x1b1, 4), (unique, 0x10001566, 8), (unique, 0x100019ab, 8) | exact |
| 158 | 0x6e6988 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa2f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa2f, 4) | inferred |
| 159 | 0x6e6988 | (unique, 0x10000485, 8) = ptrsub((const, 0x0, 8), (const, 0x92bf60, 8)) | (unique, 0x10000485, 8) | (const, 0x0, 8), (const, 0x92bf60, 8) | inferred |
| 160 | 0x6e6988 | (unique, 0x100019a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100019a3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 161 | 0x6e6988 | (unique, 0x10001566, 8) = ptrsub((unique, 0x1000075d, 8), (const, 0x0, 8)) | (unique, 0x10001566, 8) | (unique, 0x1000075d, 8), (const, 0x0, 8) | inferred |
| 162 | 0x6e6988 | (unique, 0x1000075d, 8) = ptrsub((unique, 0x100019a3, 8), (const, 0x0, 4)) | (unique, 0x1000075d, 8) | (unique, 0x100019a3, 8), (const, 0x0, 4) | inferred |
| 163 | 0x6e6988 | (unique, 0x100019ab, 8) = cast((unique, 0x10000485, 8)) | (unique, 0x100019ab, 8) | (unique, 0x10000485, 8) | inferred |
| 164 | 0x6e698c | *((unique, 0xc000, 8)) = (const, 0x64, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x64, 4) | exact |
| 165 | 0x6e698c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa31, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa31, 4) | inferred |
| 166 | 0x6e698c | (unique, 0x10000765, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0x10000765, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 167 | 0x6e698c | (unique, 0x100019bb, 8) = (unique, 0x100019b3, 8) + (const, 0x4, 8) | (unique, 0x100019bb, 8) | (unique, 0x100019b3, 8), (const, 0x4, 8) | exact |
| 168 | 0x6e698c | (unique, 0x100019b3, 8) = cast((unique, 0x10000765, 8)) | (unique, 0x100019b3, 8) | (unique, 0x10000765, 8) | inferred |
| 169 | 0x6e698c | (unique, 0xc000, 8) = cast((unique, 0x100019bb, 8)) | (unique, 0xc000, 8) | (unique, 0x100019bb, 8) | inferred |
| 170 | 0x6e6990 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 171 | 0x6e6990 | (register, 0x4098, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 172 | 0x6e6994 | (unique, 0x10001907, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10001907, 4) | (ram, 0xcdc558, 4) | inferred |
| 173 | 0x6e69a4 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0xca, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0xca, 4) | exact |
| 174 | 0x6e69a8 | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x78c00, 4) | inferred |
| 175 | 0x6e69ac | if ((register, 0x105, 1)) goto (ram, 0x6e6ac0, 1) |  | (ram, 0x6e6ac0, 1), (register, 0x105, 1) | inferred |
| 176 | 0x6e69b0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 177 | 0x6e69b0 | (unique, 0x1000077d, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x1000077d, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 178 | 0x6e69b0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000077d, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000077d, 8), (const, 0x2, 8) | inferred |
| 179 | 0x6e69b4 | (unique, 0x100003f4, 1) = int_and((unique, 0x4a100, 1), (const, 0x60, 1)) | (unique, 0x100003f4, 1) | (unique, 0x4a100, 1), (const, 0x60, 1) | inferred |
| 180 | 0x6e69b8 | (unique, 0x31500, 1) = int_equal((unique, 0x100003f4, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x100003f4, 1), (const, 0x0, 1) | inferred |
| 181 | 0x6e69b8 | if ((unique, 0x31500, 1)) goto (ram, 0x6e6b30, 1) |  | (ram, 0x6e6b30, 1), (unique, 0x31500, 1) | inferred |
| 182 | 0x6e69bc | (unique, 0x4b100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4b100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 183 | 0x6e69bc | (register, 0x4040, 8) = int_sext((unique, 0x4b100, 1)) | (register, 0x4040, 8) | (unique, 0x4b100, 1) | inferred |
| 184 | 0x6e69bc | (unique, 0xbc00, 8) = ptrsub((register, 0x4008, 8), (const, 0x8dc, 8)) | (unique, 0xbc00, 8) | (register, 0x4008, 8), (const, 0x8dc, 8) | inferred |
| 185 | 0x6e69c8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 186 | 0x6e69c8 | (unique, 0x100007ad, 8) = ptrsub((register, 0x4008, 8), (const, 0x730, 8)) | (unique, 0x100007ad, 8) | (register, 0x4008, 8), (const, 0x730, 8) | inferred |
| 187 | 0x6e69c8 | (unique, 0x100007bd, 8) = ptradd((unique, 0x100007ad, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100007bd, 8) | (unique, 0x100007ad, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 188 | 0x6e69c8 | (unique, 0xc000, 8) = ptrsub((unique, 0x100007bd, 8), (const, 0x0, 8)) | (unique, 0xc000, 8) | (unique, 0x100007bd, 8), (const, 0x0, 8) | inferred |
| 189 | 0x6e69cc | (register, 0x4000, 1) = (ram, 0x32d720, 8)((register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x32d720, 8), (register, 0x4008, 8) | inferred |
| 190 | 0x6e69cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8d8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8d8, 4) | inferred |
| 191 | 0x6e69d8 | (register, 0x4000, 8) = (ram, 0x31ea40, 8)((unique, 0x48f00, 4), (register, 0x4000, 1)) | (register, 0x4000, 8) | (ram, 0x31ea40, 8), (unique, 0x48f00, 4), (register, 0x4000, 1) | inferred |
| 192 | 0x6e69d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x8dc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x8dc, 4) | inferred |
| 193 | 0x6e69dc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 194 | 0x6e69dc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 195 | 0x6e69e0 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 196 | 0x6e69e0 | (unique, 0x100007d5, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100007d5, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 197 | 0x6e69e0 | (unique, 0x100007e5, 8) = ptrsub((unique, 0x100007d5, 8), (const, 0x0, 8)) | (unique, 0x100007e5, 8) | (unique, 0x100007d5, 8), (const, 0x0, 8) | inferred |
| 198 | 0x6e69e0 | (unique, 0x100007f5, 8) = ptrsub((unique, 0x100007e5, 8), (const, 0x0, 8)) | (unique, 0x100007f5, 8) | (unique, 0x100007e5, 8), (const, 0x0, 8) | inferred |
| 199 | 0x6e69e0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100007f5, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100007f5, 8), (const, 0x18, 8) | inferred |
| 200 | 0x6e69e4 | (register, 0x40a8, 4) = copy((const, 0xca, 4)) | (register, 0x40a8, 4) | (const, 0xca, 4) | inferred |
| 201 | 0x6e69e8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 202 | 0x6e69e8 | (unique, 0x1000080d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000080d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 203 | 0x6e69e8 | (unique, 0x1000081d, 8) = ptrsub((unique, 0x1000080d, 8), (const, 0x0, 8)) | (unique, 0x1000081d, 8) | (unique, 0x1000080d, 8), (const, 0x0, 8) | inferred |
| 204 | 0x6e69e8 | (unique, 0x1000082d, 8) = ptrsub((unique, 0x1000081d, 8), (const, 0x0, 8)) | (unique, 0x1000082d, 8) | (unique, 0x1000081d, 8), (const, 0x0, 8) | inferred |
| 205 | 0x6e69e8 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000082d, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000082d, 8), (const, 0x18, 8) | inferred |
| 206 | 0x6e69ec | (unique, 0x10000845, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000845, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 207 | 0x6e69ec | (unique, 0x10000855, 8) = ptrsub((unique, 0x10000845, 8), (const, 0x0, 8)) | (unique, 0x10000855, 8) | (unique, 0x10000845, 8), (const, 0x0, 8) | inferred |
| 208 | 0x6e69ec | (unique, 0x10000865, 8) = ptrsub((unique, 0x10000855, 8), (const, 0x0, 8)) | (unique, 0x10000865, 8) | (unique, 0x10000855, 8), (const, 0x0, 8) | inferred |
| 209 | 0x6e69ec | (unique, 0x23700, 8) = ptrsub((unique, 0x10000865, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000865, 8), (const, 0x8, 8) | inferred |
| 210 | 0x6e69f0 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 211 | 0x6e69f4 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 212 | 0x6e69f8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 213 | 0x6e69f8 | (unique, 0x3b500, 8) = phi((unique, 0x100018bb, 8), (unique, 0x100018c3, 8)) | (unique, 0x3b500, 8) | (unique, 0x100018bb, 8), (unique, 0x100018c3, 8) | inferred |
| 214 | 0x6e69f8 | (unique, 0x100018bb, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100018bb, 8) | (unique, 0x23700, 8) | inferred |
| 215 | 0x6e69f8 | (unique, 0x100018c3, 8) = copy((unique, 0x1000194b, 8)) | (unique, 0x100018c3, 8) | (unique, 0x1000194b, 8) | inferred |
| 216 | 0x6e69f8 | (unique, 0x1000194b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000194b, 8) | (unique, 0x23700, 8) | inferred |
| 217 | 0x6e69fc | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 218 | 0x6e6a00 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 219 | 0x6e6a04 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 220 | 0x6e6a04 | (unique, 0x3b500, 8) = phi((unique, 0x100018ab, 8), (unique, 0x100018b3, 8)) | (unique, 0x3b500, 8) | (unique, 0x100018ab, 8), (unique, 0x100018b3, 8) | inferred |
| 221 | 0x6e6a04 | (unique, 0x100018ab, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100018ab, 8) | (unique, 0x23700, 8) | inferred |
| 222 | 0x6e6a04 | (unique, 0x100018b3, 8) = copy((unique, 0x10001953, 8)) | (unique, 0x100018b3, 8) | (unique, 0x10001953, 8) | inferred |
| 223 | 0x6e6a04 | (unique, 0x10001953, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001953, 8) | (unique, 0x23700, 8) | inferred |
| 224 | 0x6e6a08 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10001606, 8) | exact |
| 225 | 0x6e6a08 | (unique, 0x1000088d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000088d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 226 | 0x6e6a08 | (unique, 0x1000156e, 8) = ptrsub((unique, 0x1000088d, 8), (const, 0x0, 8)) | (unique, 0x1000156e, 8) | (unique, 0x1000088d, 8), (const, 0x0, 8) | inferred |
| 227 | 0x6e6a08 | (unique, 0x10001606, 8) = ptrsub((unique, 0x1000156e, 8), (const, 0x0, 8)) | (unique, 0x10001606, 8) | (unique, 0x1000156e, 8), (const, 0x0, 8) | inferred |
| 228 | 0x6e6a0c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1000160e, 8) | exact |
| 229 | 0x6e6a0c | (unique, 0x10000895, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000895, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 230 | 0x6e6a0c | (unique, 0x10001576, 8) = ptrsub((unique, 0x10000895, 8), (const, 0x0, 8)) | (unique, 0x10001576, 8) | (unique, 0x10000895, 8), (const, 0x0, 8) | inferred |
| 231 | 0x6e6a0c | (unique, 0x1000160e, 8) = ptrsub((unique, 0x10001576, 8), (const, 0x0, 8)) | (unique, 0x1000160e, 8) | (unique, 0x10001576, 8), (const, 0x0, 8) | inferred |
| 232 | 0x6e6a10 | (register, 0x5020, 8) = *((const, 0x1b1, 4)) | (register, 0x5020, 8) | (const, 0x1b1, 4), (unique, 0x1000195b, 8) | exact |
| 233 | 0x6e6a10 | (unique, 0x1000089d, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000089d, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 234 | 0x6e6a10 | (unique, 0x100008ad, 8) = ptrsub((unique, 0x1000089d, 8), (const, 0x0, 8)) | (unique, 0x100008ad, 8) | (unique, 0x1000089d, 8), (const, 0x0, 8) | inferred |
| 235 | 0x6e6a10 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100008ad, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100008ad, 8), (const, 0x4, 8) | inferred |
| 236 | 0x6e6a10 | (unique, 0x1000195b, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000195b, 8) | (unique, 0xcb00, 8) | inferred |
| 237 | 0x6e6a14 | (unique, 0x1000166b, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000166b, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 238 | 0x6e6a14 | (unique, 0x10001673, 8) = ptrsub((unique, 0x1000166b, 8), (const, 0x0, 8)) | (unique, 0x10001673, 8) | (unique, 0x1000166b, 8), (const, 0x0, 8) | inferred |
| 239 | 0x6e6a14 | (unique, 0x1000167b, 8) = ptrsub((unique, 0x10001673, 8), (const, 0x4, 8)) | (unique, 0x1000167b, 8) | (unique, 0x10001673, 8), (const, 0x4, 8) | inferred |
| 240 | 0x6e6a14 | (unique, 0x10001683, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10001683, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 241 | 0x6e6a14 | (unique, 0x1000168b, 8) = ptrsub((unique, 0x10001683, 8), (const, 0x0, 8)) | (unique, 0x1000168b, 8) | (unique, 0x10001683, 8), (const, 0x0, 8) | inferred |
| 242 | 0x6e6a14 | (unique, 0x10001693, 8) = ptrsub((unique, 0x1000168b, 8), (const, 0x8, 8)) | (unique, 0x10001693, 8) | (unique, 0x1000168b, 8), (const, 0x8, 8) | inferred |
| 243 | 0x6e6a14 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1000167b, 8) | exact |
| 244 | 0x6e6a14 | (register, 0x5064, 4) = *((const, 0x1b1, 4)) | (register, 0x5064, 4) | (const, 0x1b1, 4), (unique, 0x10001693, 8) | exact |
| 245 | 0x6e6a18 | (register, 0x5000, 4) = float_sub((register, 0x5000, 4), (register, 0x5040, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 246 | 0x6e6a1c | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 247 | 0x6e6a1c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 248 | 0x6e6a20 | (register, 0x5020, 4) = float_sub((register, 0x5020, 4), (unique, 0x1000196b, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (unique, 0x1000196b, 4) | inferred |
| 249 | 0x6e6a20 | (register, 0x5024, 4) = float_sub((register, 0x5024, 4), (unique, 0x1000196f, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (unique, 0x1000196f, 4) | inferred |
| 250 | 0x6e6a20 | (register, 0x5020, 4) = subpiece((register, 0x5020, 8), (const, 0x0, 4)) | (register, 0x5020, 4) | (register, 0x5020, 8), (const, 0x0, 4) | inferred |
| 251 | 0x6e6a20 | (register, 0x5024, 4) = subpiece((unique, 0x1000169b, 8), (const, 0x0, 4)) | (register, 0x5024, 4) | (unique, 0x1000169b, 8), (const, 0x0, 4) | inferred |
| 252 | 0x6e6a20 | (unique, 0x1000169b, 8) = int_right((unique, 0x10001963, 8), (const, 0x20, 4)) | (unique, 0x1000169b, 8) | (unique, 0x10001963, 8), (const, 0x20, 4) | inferred |
| 253 | 0x6e6a20 | (unique, 0x10001963, 8) = cast((register, 0x5020, 8)) | (unique, 0x10001963, 8) | (register, 0x5020, 8) | inferred |
| 254 | 0x6e6a20 | (unique, 0x1000196b, 4) = cast((register, 0x5060, 4)) | (unique, 0x1000196b, 4) | (register, 0x5060, 4) | inferred |
| 255 | 0x6e6a20 | (unique, 0x1000196f, 4) = cast((register, 0x5064, 4)) | (unique, 0x1000196f, 4) | (register, 0x5064, 4) | inferred |
| 256 | 0x6e6a24 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 257 | 0x6e6a24 | (register, 0x5024, 4) = float_mult((register, 0x5024, 4), (register, 0x5024, 4)) | (register, 0x5024, 4) | (register, 0x5024, 4), (register, 0x5024, 4) | inferred |
| 258 | 0x6e6a28 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 259 | 0x6e6a28 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 260 | 0x6e6a30 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5024, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5024, 4) | inferred |
| 261 | 0x6e6a34 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 262 | 0x6e6a38 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 263 | 0x6e6a3c | if ((register, 0x100, 1)) goto (ram, 0x6e6a58, 1) |  | (ram, 0x6e6a58, 1), (register, 0x100, 1) | inferred |
| 264 | 0x6e6a48 | (register, 0x4000, 1) = (ram, 0x6e5e84, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x6e5e84, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 265 | 0x6e6a48 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x962, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x962, 4) | inferred |
| 266 | 0x6e6a50 | (register, 0x4040, 4) = copy((const, 0x3fc, 4)) | (register, 0x4040, 4) | (const, 0x3fc, 4) | inferred |
| 267 | 0x6e6a54 | if ((unique, 0x10000416, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x10000416, 1) | inferred |
| 268 | 0x6e6a54 | (unique, 0x3b200, 4) = copy((const, 0xca, 4)) | (unique, 0x3b200, 4) | (const, 0xca, 4) | inferred |
| 269 | 0x6e6a54 | (unique, 0x10000416, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000416, 1) | (register, 0x4000, 1) | inferred |
| 270 | 0x6e6a64 | (unique, 0x78c00, 4) = (register, 0x4000, 4) - (const, 0x3fc, 4) | (unique, 0x78c00, 4) | (register, 0x4000, 4), (const, 0x3fc, 4) | exact |
| 271 | 0x6e6a68 | (register, 0x105, 1) = int_less((unique, 0x78c00, 4), (const, 0x2, 4)) | (register, 0x105, 1) | (unique, 0x78c00, 4), (const, 0x2, 4) | inferred |
| 272 | 0x6e6a6c | if ((register, 0x105, 1)) goto (ram, 0x6e7484, 1) |  | (ram, 0x6e7484, 1), (register, 0x105, 1) | inferred |
| 273 | 0x6e6a70 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 274 | 0x6e6a74 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100019cb, 8) | exact |
| 275 | 0x6e6a74 | (unique, 0x100019cb, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100019cb, 8) | (unique, 0x23700, 8) | inferred |
| 276 | 0x6e6a78 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x15, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x15, 4) | inferred |
| 277 | 0x6e6a78 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 278 | 0x6e6a78 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 279 | 0x6e6a78 | if ((unique, 0x30c00, 1)) goto (ram, 0x6e73b8, 1) |  | (ram, 0x6e73b8, 1), (unique, 0x30c00, 1) | inferred |
| 280 | 0x6e6a78 | (register, 0x4040, 4) = subpiece((register, 0x4040, 8), (const, 0x0, 4)) | (register, 0x4040, 4) | (register, 0x4040, 8), (const, 0x0, 4) | inferred |
| 281 | 0x6e6a7c | (register, 0x5020, 4) = float_sub((register, 0x5140, 4), (register, 0x51a0, 4)) | (register, 0x5020, 4) | (register, 0x5140, 4), (register, 0x51a0, 4) | inferred |
| 282 | 0x6e6a80 | (register, 0x5000, 4) = float_sub((register, 0x5160, 4), (register, 0x51c0, 4)) | (register, 0x5000, 4) | (register, 0x5160, 4), (register, 0x51c0, 4) | inferred |
| 283 | 0x6e6a84 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 284 | 0x6e6a88 | (register, 0x5040, 4) = float_sub((register, 0x5100, 4), (register, 0x5180, 4)) | (register, 0x5040, 4) | (register, 0x5100, 4), (register, 0x5180, 4) | inferred |
| 285 | 0x6e6a8c | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 286 | 0x6e6a8c | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 287 | 0x6e6a90 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 288 | 0x6e6a90 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 289 | 0x6e6a94 | (register, 0x5100, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4) | inferred |
| 290 | 0x6e6a9c | (register, 0x100, 1) = float_lessequal((const, 0x40400000, 4), (register, 0x5100, 4)) | (register, 0x100, 1) | (const, 0x40400000, 4), (register, 0x5100, 4) | inferred |
| 291 | 0x6e6aa0 | if ((register, 0x100, 1)) goto (ram, 0x6e6b7c, 1) |  | (ram, 0x6e6b7c, 1), (register, 0x100, 1) | inferred |
| 292 | 0x6e6aa4 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 293 | 0x6e6aa4 | (stack, 0xffffffffffffff4c, 4) = phi((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4) | inferred |
| 294 | 0x6e6aa4 | (stack, 0xffffffffffffff50, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4) | inferred |
| 295 | 0x6e6aa4 | (stack, 0xffffffffffffff58, 8) = phi((stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (stack, 0xffffffffffffff58, 8) | inferred |
| 296 | 0x6e6aa4 | (stack, 0xffffffffffffff60, 4) = phi((stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (stack, 0xffffffffffffff60, 4) | inferred |
| 297 | 0x6e6aa4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 298 | 0x6e6ab0 | (unique, 0x10001d05, 8) = (ram, 0x6e618c, 8)((register, 0x4000, 8), (const, 0x3fc, 4), (register, 0x4008, 8)) | (unique, 0x10001d05, 8) | (ram, 0x6e618c, 8), (register, 0x4000, 8), (const, 0x3fc, 4), (regi... | inferred |
| 299 | 0x6e6ab0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x159, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x159, 4) | inferred |
| 300 | 0x6e6ab0 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x159, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x159, 4) | inferred |
| 301 | 0x6e6ab0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x159, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x159, 4) | inferred |
| 302 | 0x6e6ab0 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x159, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x159, 4) | inferred |
| 303 | 0x6e6ab0 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x159, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x159, 4) | inferred |
| 304 | 0x6e6ab0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x159, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x159, 4) | inferred |
| 305 | 0x6e6ab0 | (register, 0x4000, 8) = cast((unique, 0x10001d05, 8)) | (register, 0x4000, 8) | (unique, 0x10001d05, 8) | inferred |
| 306 | 0x6e6ac0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x19f, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x19f, 4) | inferred |
| 307 | 0x6e6ac4 | if ((register, 0x108, 1)) goto (ram, 0x6e7484, 1) |  | (ram, 0x6e7484, 1), (register, 0x108, 1) | inferred |
| 308 | 0x6e6ad0 | (register, 0x4000, 1) = (ram, 0x6e5e84, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x6e5e84, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 309 | 0x6e6ad0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9ac, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9ac, 4) | inferred |
| 310 | 0x6e6adc | (register, 0x4048, 4) = copy((const, 0x3fc, 4)) | (register, 0x4048, 4) | (const, 0x3fc, 4) | inferred |
| 311 | 0x6e6ae0 | if ((unique, 0x1000041b, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x1000041b, 1) | inferred |
| 312 | 0x6e6ae0 | (unique, 0x3b200, 4) = phi((register, 0x4048, 4), (register, 0x4040, 4)) | (unique, 0x3b200, 4) | (register, 0x4048, 4), (register, 0x4040, 4) | inferred |
| 313 | 0x6e6ae0 | (register, 0x4040, 4) = copy((const, 0xca, 4)) | (register, 0x4040, 4) | (const, 0xca, 4) | inferred |
| 314 | 0x6e6ae0 | (unique, 0x1000041b, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x1000041b, 1) | (register, 0x4000, 1) | inferred |
| 315 | 0x6e6aec | (unique, 0x1000192b, 8) = (ram, 0x6e618c, 8)((register, 0x4000, 8), (unique, 0x3b200, 4), (register, 0x4008, 8)) | (unique, 0x1000192b, 8) | (ram, 0x6e618c, 8), (register, 0x4000, 8), (unique, 0x3b200, 4), (r... | inferred |
| 316 | 0x6e6aec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9c0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9c0, 4) | inferred |
| 317 | 0x6e6aec | (register, 0x4000, 8) = cast((unique, 0x1000192b, 8)) | (register, 0x4000, 8) | (unique, 0x1000192b, 8) | inferred |
| 318 | 0x6e6af0 | (unique, 0x23700, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 319 | 0x6e6af4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10001933, 8) | exact |
| 320 | 0x6e6af4 | (unique, 0x10001933, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001933, 8) | (unique, 0x23700, 8) | inferred |
| 321 | 0x6e6afc | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0xfffffffffbffffff, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xfffffffffbffffff, 8) | inferred |
| 322 | 0x6e6b00 | *((unique, 0x1000193b, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x1000193b, 8), (register, 0x4048, 8) | exact |
| 323 | 0x6e6b00 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x9cd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x9cd, 4) | inferred |
| 324 | 0x6e6b00 | (unique, 0x1000193b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000193b, 8) | (unique, 0x23700, 8) | inferred |
| 325 | 0x6e6b04 | branch((ram, 0x6e7484, 1)) |  | (ram, 0x6e7484, 1) | inferred |
| 326 | 0x6e6b10 | (register, 0x4000, 1) = (ram, 0x6e5e84, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x6e5e84, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 327 | 0x6e6b10 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa3f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa3f, 4) | inferred |
| 328 | 0x6e6b14 | if ((register, 0x4000, 1)) goto (ram, 0x6e6c44, 1) |  | (ram, 0x6e6c44, 1), (register, 0x4000, 1) | inferred |
| 329 | 0x6e6b18 | (register, 0x4008, 4) = copy((const, 0x3fc, 4)) | (register, 0x4008, 4) | (const, 0x3fc, 4) | inferred |
| 330 | 0x6e6b18 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 331 | 0x6e6b20 | (register, 0x4008, 4) = phi((register, 0x4008, 4), (register, 0x40a8, 4), (register, 0x4040, 4), (unique, 0x3b200, 4)) | (register, 0x4008, 4) | (register, 0x4008, 4), (register, 0x40a8, 4), (register, 0x4040, 4)... | inferred |
| 332 | 0x6e6b20 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 333 | 0x6e6b24 | (unique, 0x10001d5e, 8) = (ram, 0x6e618c, 8)((register, 0x4000, 8), (register, 0x4008, 4), (register, 0x4008, 8)) | (unique, 0x10001d5e, 8) | (ram, 0x6e618c, 8), (register, 0x4000, 8), (register, 0x4008, 4), (... | inferred |
| 334 | 0x6e6b24 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x977, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x977, 4) | inferred |
| 335 | 0x6e6b24 | (register, 0x4000, 8) = cast((unique, 0x10001d5e, 8)) | (register, 0x4000, 8) | (unique, 0x10001d5e, 8) | inferred |
| 336 | 0x6e6b2c | branch((ram, 0x6e7484, 1)) |  | (ram, 0x6e7484, 1) | inferred |
| 337 | 0x6e6b4c | (ram, 0x325d10, 8)((register, 0x4008, 8), (const, 0x90, 2), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x325d10, 8), (register, 0x4008, 8), (const, 0x90, 2), (const... | inferred |
| 338 | 0x6e6b4c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x98a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x98a, 4) | inferred |
| 339 | 0x6e6b5c | (unique, 0x10001943, 8) = (ram, 0x6e618c, 8)((register, 0x4000, 8), (const, 0x38b, 4), (register, 0x4008, 8)) | (unique, 0x10001943, 8) | (ram, 0x6e618c, 8), (register, 0x4000, 8), (const, 0x38b, 4), (regi... | inferred |
| 340 | 0x6e6b5c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x98f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x98f, 4) | inferred |
| 341 | 0x6e6b5c | (register, 0x4000, 8) = cast((unique, 0x10001943, 8)) | (register, 0x4000, 8) | (unique, 0x10001943, 8) | inferred |
| 342 | 0x6e6b64 | (unique, 0x49300, 4) = *((const, 0x1b1, 4)) | (unique, 0x49300, 4) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 343 | 0x6e6b64 | (register, 0x4098, 8) = ptrsub((register, 0x4000, 8), (const, 0x68, 8)) | (register, 0x4098, 8) | (register, 0x4000, 8), (const, 0x68, 8) | inferred |
| 344 | 0x6e6b68 | (unique, 0x100014f5, 1) = int_notequal((unique, 0x49300, 4), (const, 0x0, 4)) | (unique, 0x100014f5, 1) | (unique, 0x49300, 4), (const, 0x0, 4) | inferred |
| 345 | 0x6e6b68 | if ((unique, 0x100014f5, 1)) goto (ram, 0x6e7490, 1) |  | (ram, 0x6e7490, 1), (unique, 0x100014f5, 1) | inferred |
| 346 | 0x6e6b68 | (unique, 0x100014f6, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x100014f6, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 347 | 0x6e6b68 | (unique, 0x100014fe, 4) = phi((unique, 0x10001903, 4), (unique, 0x10001907, 4)) | (unique, 0x100014fe, 4) | (unique, 0x10001903, 4), (unique, 0x10001907, 4) | inferred |
| 348 | 0x6e6b68 | (unique, 0x49300, 4) = phi((unique, 0x49300, 4), (unique, 0x49300, 4)) | (unique, 0x49300, 4) | (unique, 0x49300, 4), (unique, 0x49300, 4) | inferred |
| 349 | 0x6e6b68 | (unique, 0x100018ff, 4) = copy((unique, 0x100014fe, 4)) | (unique, 0x100018ff, 4) | (unique, 0x100014fe, 4) | inferred |
| 350 | 0x6e6b68 | (unique, 0x10001903, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10001903, 4) | (ram, 0xcdc558, 4) | inferred |
| 351 | 0x6e6b88 | (register, 0x5000, 4) = float_mult((register, 0x5120, 4), (const, 0x3f4ccccd, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (const, 0x3f4ccccd, 4) | inferred |
| 352 | 0x6e6b8c | (unique, 0x100019d3, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x41b80000, 4)) | (unique, 0x100019d3, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x41b80000, 4) | inferred |
| 353 | 0x6e6b8c | (register, 0x5000, 4) = cast((unique, 0x100019d3, 4)) | (register, 0x5000, 4) | (unique, 0x100019d3, 4) | inferred |
| 354 | 0x6e6b94 | (unique, 0x2b00, 1) = float_less((register, 0x5000, 4), (register, 0x5100, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (register, 0x5100, 4) | inferred |
| 355 | 0x6e6b94 | if ((unique, 0x2b00, 1)) goto (ram, 0x6e6cc4, 1) |  | (ram, 0x6e6cc4, 1), (unique, 0x2b00, 1) | inferred |
| 356 | 0x6e6b98 | (unique, 0x30900, 4) = int_right((register, 0x4040, 4), (const, 0x16, 4)) | (unique, 0x30900, 4) | (register, 0x4040, 4), (const, 0x16, 4) | inferred |
| 357 | 0x6e6b98 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 358 | 0x6e6b98 | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 359 | 0x6e6b98 | if ((unique, 0x30c00, 1)) goto (ram, 0x6e73b8, 1) |  | (ram, 0x6e73b8, 1), (unique, 0x30c00, 1) | inferred |
| 360 | 0x6e6bac | (register, 0x5000, 4) = float_mult((register, 0x5120, 4), (const, 0x3f19999a, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (const, 0x3f19999a, 4) | inferred |
| 361 | 0x6e6bb0 | (register, 0x5100, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x41a00000, 4)) | (register, 0x5100, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 362 | 0x6e6bb4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x60, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x60, 8) | inferred |
| 363 | 0x6e6bb4 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x284, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x284, 4) | inferred |
| 364 | 0x6e6bb4 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x284, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x284, 4) | inferred |
| 365 | 0x6e6bb4 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x284, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x284, 4) | inferred |
| 366 | 0x6e6bb4 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x284, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x284, 4) | inferred |
| 367 | 0x6e6bb4 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x284, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x284, 4) | inferred |
| 368 | 0x6e6bb4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x284, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x284, 4) | inferred |
| 369 | 0x6e6bb8 | (register, 0x40b0, 8) = *((const, 0x1b1, 4)) | (register, 0x40b0, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 370 | 0x6e6bb8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 371 | 0x6e6bc0 | (ram, 0x329ba0, 8)((unique, 0x100019d7, 8)) |  | (ram, 0x329ba0, 8), (unique, 0x100019d7, 8) | inferred |
| 372 | 0x6e6bc0 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x289, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x289, 4) | inferred |
| 373 | 0x6e6bc0 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x289, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x289, 4) | inferred |
| 374 | 0x6e6bc0 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x289, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x289, 4) | inferred |
| 375 | 0x6e6bc0 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x289, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x289, 4) | inferred |
| 376 | 0x6e6bc0 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x289, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x289, 4) | inferred |
| 377 | 0x6e6bc0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x289, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x289, 4) | inferred |
| 378 | 0x6e6bc0 | (unique, 0x100019d7, 8) = cast((register, 0x4000, 8)) | (unique, 0x100019d7, 8) | (register, 0x4000, 8) | inferred |
| 379 | 0x6e6bdc | *((unique, 0x1000157e, 8)) = (unique, 0x100019e7, 8) |  | (const, 0x1b1, 4), (unique, 0x1000157e, 8), (unique, 0x100019e7, 8) | exact |
| 380 | 0x6e6bdc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x299, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x299, 4) | inferred |
| 381 | 0x6e6bdc | (unique, 0x10000455, 8) = ptrsub((const, 0x0, 8), (const, 0x92bdc8, 8)) | (unique, 0x10000455, 8) | (const, 0x0, 8), (const, 0x92bdc8, 8) | inferred |
| 382 | 0x6e6bdc | (unique, 0x100019df, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100019df, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 383 | 0x6e6bdc | (unique, 0x1000157e, 8) = ptrsub((unique, 0x10000915, 8), (const, 0x0, 8)) | (unique, 0x1000157e, 8) | (unique, 0x10000915, 8), (const, 0x0, 8) | inferred |
| 384 | 0x6e6bdc | (unique, 0x10000915, 8) = ptrsub((unique, 0x100019df, 8), (const, 0x0, 4)) | (unique, 0x10000915, 8) | (unique, 0x100019df, 8), (const, 0x0, 4) | inferred |
| 385 | 0x6e6bdc | (unique, 0x100019e7, 8) = cast((unique, 0x10000455, 8)) | (unique, 0x100019e7, 8) | (unique, 0x10000455, 8) | inferred |
| 386 | 0x6e6be4 | *((register, 0x4008, 8)) = (unique, 0x100019ef, 8) |  | (const, 0x1b1, 4), (register, 0x4008, 8), (unique, 0x100019ef, 8) | exact |
| 387 | 0x6e6be4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x29d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x29d, 4) | inferred |
| 388 | 0x6e6be4 | (register, 0x4008, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (register, 0x4008, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 389 | 0x6e6be4 | (unique, 0x100019ef, 8) = cast((register, 0x40b0, 8)) | (unique, 0x100019ef, 8) | (register, 0x40b0, 8) | inferred |
| 390 | 0x6e6be8 | *((unique, 0x100016ab, 8)) = (const, 0x40000000, 4) |  | (const, 0x1b1, 4), (unique, 0x100016ab, 8), (const, 0x40000000, 4) | exact |
| 391 | 0x6e6be8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2a0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2a0, 4) | inferred |
| 392 | 0x6e6be8 | (unique, 0x100016a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x100016a3, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 393 | 0x6e6be8 | (unique, 0x100016ab, 8) = ptrsub((unique, 0x100016a3, 8), (const, 0x0, 8)) | (unique, 0x100016ab, 8) | (unique, 0x100016a3, 8), (const, 0x0, 8) | inferred |
| 394 | 0x6e6be8 | (unique, 0x100016b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x2c, 8)) | (unique, 0x100016b3, 8) | (register, 0x4000, 8), (const, 0x2c, 8) | inferred |
| 395 | 0x6e6be8 | (unique, 0x100016bb, 8) = ptrsub((unique, 0x100016b3, 8), (const, 0x4, 8)) | (unique, 0x100016bb, 8) | (unique, 0x100016b3, 8), (const, 0x4, 8) | inferred |
| 396 | 0x6e6be8 | *((unique, 0x100016bb, 8)) = (const, 0x0, 4) |  | (const, 0x1b1, 4), (unique, 0x100016bb, 8), (const, 0x0, 4) | exact |
| 397 | 0x6e6bec | *((unique, 0x100016c3, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100016c3, 8), (const, 0x0, 1) | exact |
| 398 | 0x6e6bec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2a2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2a2, 4) | inferred |
| 399 | 0x6e6bec | (unique, 0x100016c3, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x100016c3, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 400 | 0x6e6bec | (unique, 0x100016cb, 8) = ptrsub((register, 0x4000, 8), (const, 0x35, 8)) | (unique, 0x100016cb, 8) | (register, 0x4000, 8), (const, 0x35, 8) | inferred |
| 401 | 0x6e6bec | (unique, 0x100016d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x36, 8)) | (unique, 0x100016d3, 8) | (register, 0x4000, 8), (const, 0x36, 8) | inferred |
| 402 | 0x6e6bec | *((unique, 0x100016cb, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x100016cb, 8), (const, 0x0, 1) | exact |
| 403 | 0x6e6bec | *((unique, 0x100019f7, 8)) = (const, 0x4000, 2) |  | (const, 0x1b1, 4), (unique, 0x100019f7, 8), (const, 0x4000, 2) | exact |
| 404 | 0x6e6bec | (unique, 0x100019f7, 8) = cast((unique, 0x100016d3, 8)) | (unique, 0x100019f7, 8) | (unique, 0x100016d3, 8) | inferred |
| 405 | 0x6e6bf0 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 406 | 0x6e6bf0 | (unique, 0x1000093d, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x1000093d, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 407 | 0x6e6bf0 | (unique, 0x10000945, 8) = ptrsub((unique, 0x1000093d, 8), (const, 0x20, 8)) | (unique, 0x10000945, 8) | (unique, 0x1000093d, 8), (const, 0x20, 8) | inferred |
| 408 | 0x6e6bf0 | (unique, 0x10001a07, 8) = (unique, 0x100019ff, 8) + (const, 0x4, 8) | (unique, 0x10001a07, 8) | (unique, 0x100019ff, 8), (const, 0x4, 8) | exact |
| 409 | 0x6e6bf0 | (unique, 0x100019ff, 8) = cast((unique, 0x10000945, 8)) | (unique, 0x100019ff, 8) | (unique, 0x10000945, 8) | inferred |
| 410 | 0x6e6bf0 | (unique, 0xbc00, 8) = cast((unique, 0x10001a07, 8)) | (unique, 0xbc00, 8) | (unique, 0x10001a07, 8) | inferred |
| 411 | 0x6e6bf4 | *((unique, 0xc200, 8)) = (const, 0x3e80000c350, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x3e80000c350, 8) | exact |
| 412 | 0x6e6bf4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2a7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2a7, 4) | inferred |
| 413 | 0x6e6bf4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 414 | 0x6e6c00 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xf0, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xf0, 1) | inferred |
| 415 | 0x6e6c04 | (unique, 0x59b00, 1) = int_or((unique, 0x24300, 1), (const, 0x3, 1)) | (unique, 0x59b00, 1) | (unique, 0x24300, 1), (const, 0x3, 1) | inferred |
| 416 | 0x6e6c08 | *((unique, 0xbc00, 8)) = (unique, 0x59b00, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1) | exact |
| 417 | 0x6e6c08 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2b1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2b1, 4) | inferred |
| 418 | 0x6e6c08 | (unique, 0x1000095d, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x1000095d, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 419 | 0x6e6c08 | (unique, 0x10000965, 8) = ptrsub((unique, 0x1000095d, 8), (const, 0x20, 8)) | (unique, 0x10000965, 8) | (unique, 0x1000095d, 8), (const, 0x20, 8) | inferred |
| 420 | 0x6e6c08 | (unique, 0x10001a17, 8) = (unique, 0x10001a0f, 8) + (const, 0x4, 8) | (unique, 0x10001a17, 8) | (unique, 0x10001a0f, 8), (const, 0x4, 8) | exact |
| 421 | 0x6e6c08 | (unique, 0x10001a0f, 8) = cast((unique, 0x10000965, 8)) | (unique, 0x10001a0f, 8) | (unique, 0x10000965, 8) | inferred |
| 422 | 0x6e6c08 | (unique, 0xbc00, 8) = cast((unique, 0x10001a17, 8)) | (unique, 0xbc00, 8) | (unique, 0x10001a17, 8) | inferred |
| 423 | 0x6e6c14 | *((unique, 0xc200, 8)) = (unique, 0x10001a1f, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10001a1f, 8) | exact |
| 424 | 0x6e6c14 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2bd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2bd, 4) | inferred |
| 425 | 0x6e6c14 | (unique, 0x1000046d, 8) = ptrsub((const, 0x0, 8), (const, 0x92be40, 8)) | (unique, 0x1000046d, 8) | (const, 0x0, 8), (const, 0x92be40, 8) | inferred |
| 426 | 0x6e6c14 | (unique, 0x10000975, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x10000975, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 427 | 0x6e6c14 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000975, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000975, 8), (const, 0x18, 8) | inferred |
| 428 | 0x6e6c14 | (unique, 0x10001a1f, 8) = cast((unique, 0x1000046d, 8)) | (unique, 0x10001a1f, 8) | (unique, 0x1000046d, 8) | inferred |
| 429 | 0x6e6c18 | *((unique, 0x100016db, 8)) = (unique, 0x10001a33, 1) |  | (const, 0x1b1, 4), (unique, 0x100016db, 8), (unique, 0x10001a33, 1) | exact |
| 430 | 0x6e6c18 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2bf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2bf, 4) | inferred |
| 431 | 0x6e6c18 | (register, 0x5100, 1) = subpiece((register, 0x5100, 4), (const, 0x0, 4)) | (register, 0x5100, 1) | (register, 0x5100, 4), (const, 0x0, 4) | inferred |
| 432 | 0x6e6c18 | (register, 0x5101, 1) = subpiece((unique, 0x100016fb, 4), (const, 0x0, 4)) | (register, 0x5101, 1) | (unique, 0x100016fb, 4), (const, 0x0, 4) | inferred |
| 433 | 0x6e6c18 | (register, 0x5102, 1) = subpiece((unique, 0x100016ff, 4), (const, 0x0, 4)) | (register, 0x5102, 1) | (unique, 0x100016ff, 4), (const, 0x0, 4) | inferred |
| 434 | 0x6e6c18 | (register, 0x5103, 1) = subpiece((unique, 0x10001703, 4), (const, 0x0, 4)) | (register, 0x5103, 1) | (unique, 0x10001703, 4), (const, 0x0, 4) | inferred |
| 435 | 0x6e6c18 | (unique, 0x100016db, 8) = ptrsub((register, 0x4000, 8), (const, 0x28, 8)) | (unique, 0x100016db, 8) | (register, 0x4000, 8), (const, 0x28, 8) | inferred |
| 436 | 0x6e6c18 | (unique, 0x100016e3, 8) = ptrsub((register, 0x4000, 8), (const, 0x29, 8)) | (unique, 0x100016e3, 8) | (register, 0x4000, 8), (const, 0x29, 8) | inferred |
| 437 | 0x6e6c18 | (unique, 0x100016eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x2a, 8)) | (unique, 0x100016eb, 8) | (register, 0x4000, 8), (const, 0x2a, 8) | inferred |
| 438 | 0x6e6c18 | (unique, 0x100016f3, 8) = ptrsub((register, 0x4000, 8), (const, 0x2b, 8)) | (unique, 0x100016f3, 8) | (register, 0x4000, 8), (const, 0x2b, 8) | inferred |
| 439 | 0x6e6c18 | *((unique, 0x100016e3, 8)) = (unique, 0x10001a34, 1) |  | (const, 0x1b1, 4), (unique, 0x100016e3, 8), (unique, 0x10001a34, 1) | exact |
| 440 | 0x6e6c18 | *((unique, 0x100016eb, 8)) = (unique, 0x10001a35, 1) |  | (const, 0x1b1, 4), (unique, 0x100016eb, 8), (unique, 0x10001a35, 1) | exact |
| 441 | 0x6e6c18 | *((unique, 0x100016f3, 8)) = (unique, 0x10001a36, 1) |  | (const, 0x1b1, 4), (unique, 0x100016f3, 8), (unique, 0x10001a36, 1) | exact |
| 442 | 0x6e6c18 | (unique, 0x100016fb, 4) = int_right((unique, 0x10001a27, 4), (const, 0x8, 4)) | (unique, 0x100016fb, 4) | (unique, 0x10001a27, 4), (const, 0x8, 4) | inferred |
| 443 | 0x6e6c18 | (unique, 0x100016ff, 4) = int_right((unique, 0x10001a2b, 4), (const, 0x10, 4)) | (unique, 0x100016ff, 4) | (unique, 0x10001a2b, 4), (const, 0x10, 4) | inferred |
| 444 | 0x6e6c18 | (unique, 0x10001703, 4) = int_right((unique, 0x10001a2f, 4), (const, 0x18, 4)) | (unique, 0x10001703, 4) | (unique, 0x10001a2f, 4), (const, 0x18, 4) | inferred |
| 445 | 0x6e6c18 | (unique, 0x10001a27, 4) = cast((register, 0x5100, 4)) | (unique, 0x10001a27, 4) | (register, 0x5100, 4) | inferred |
| 446 | 0x6e6c18 | (unique, 0x10001a2b, 4) = cast((register, 0x5100, 4)) | (unique, 0x10001a2b, 4) | (register, 0x5100, 4) | inferred |
| 447 | 0x6e6c18 | (unique, 0x10001a2f, 4) = cast((register, 0x5100, 4)) | (unique, 0x10001a2f, 4) | (register, 0x5100, 4) | inferred |
| 448 | 0x6e6c18 | (unique, 0x10001a33, 1) = cast((register, 0x5100, 1)) | (unique, 0x10001a33, 1) | (register, 0x5100, 1) | inferred |
| 449 | 0x6e6c18 | (unique, 0x10001a34, 1) = cast((register, 0x5101, 1)) | (unique, 0x10001a34, 1) | (register, 0x5101, 1) | inferred |
| 450 | 0x6e6c18 | (unique, 0x10001a35, 1) = cast((register, 0x5102, 1)) | (unique, 0x10001a35, 1) | (register, 0x5102, 1) | inferred |
| 451 | 0x6e6c18 | (unique, 0x10001a36, 1) = cast((register, 0x5103, 1)) | (unique, 0x10001a36, 1) | (register, 0x5103, 1) | inferred |
| 452 | 0x6e6c1c | *((unique, 0x10001a37, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10001a37, 8), (const, 0x0, 2) | exact |
| 453 | 0x6e6c1c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2c3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2c3, 4) | inferred |
| 454 | 0x6e6c1c | (unique, 0x1000098d, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x1000098d, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 455 | 0x6e6c1c | (unique, 0x10000995, 8) = ptrsub((unique, 0x1000098d, 8), (const, 0x0, 8)) | (unique, 0x10000995, 8) | (unique, 0x1000098d, 8), (const, 0x0, 8) | inferred |
| 456 | 0x6e6c1c | (unique, 0x100009a5, 8) = ptrsub((unique, 0x10000995, 8), (const, 0x0, 8)) | (unique, 0x100009a5, 8) | (unique, 0x10000995, 8), (const, 0x0, 8) | inferred |
| 457 | 0x6e6c1c | (unique, 0xbe00, 8) = ptrsub((unique, 0x100009a5, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x100009a5, 8), (const, 0x8, 8) | inferred |
| 458 | 0x6e6c1c | (unique, 0x10001a37, 8) = cast((unique, 0xbe00, 8)) | (unique, 0x10001a37, 8) | (unique, 0xbe00, 8) | inferred |
| 459 | 0x6e6c20 | *((unique, 0x10001616, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x10001616, 8), (const, 0x0, 8) | exact |
| 460 | 0x6e6c20 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2c6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2c6, 4) | inferred |
| 461 | 0x6e6c20 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 462 | 0x6e6c20 | (unique, 0x100009c5, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100009c5, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 463 | 0x6e6c20 | (unique, 0x10001586, 8) = ptrsub((unique, 0x100009c5, 8), (const, 0x0, 8)) | (unique, 0x10001586, 8) | (unique, 0x100009c5, 8), (const, 0x0, 8) | inferred |
| 464 | 0x6e6c20 | (unique, 0x10001616, 8) = ptrsub((unique, 0x10001586, 8), (const, 0x0, 8)) | (unique, 0x10001616, 8) | (unique, 0x10001586, 8), (const, 0x0, 8) | inferred |
| 465 | 0x6e6c24 | *((unique, 0xbe00, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (const, 0x0, 2) | exact |
| 466 | 0x6e6c24 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2ca, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2ca, 4) | inferred |
| 467 | 0x6e6c24 | (unique, 0x100009cd, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x100009cd, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 468 | 0x6e6c24 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100009cd, 8), (const, 0x14, 8)) | (unique, 0xbe00, 8) | (unique, 0x100009cd, 8), (const, 0x14, 8) | inferred |
| 469 | 0x6e6c28 | *((unique, 0xcb00, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xcb00, 8), (const, 0x0, 8) | exact |
| 470 | 0x6e6c28 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2ce, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2ce, 4) | inferred |
| 471 | 0x6e6c28 | (unique, 0x100009dd, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x100009dd, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 472 | 0x6e6c28 | (unique, 0x100009e5, 8) = ptrsub((unique, 0x100009dd, 8), (const, 0x0, 8)) | (unique, 0x100009e5, 8) | (unique, 0x100009dd, 8), (const, 0x0, 8) | inferred |
| 473 | 0x6e6c28 | (unique, 0x100009f5, 8) = ptrsub((unique, 0x100009e5, 8), (const, 0x0, 8)) | (unique, 0x100009f5, 8) | (unique, 0x100009e5, 8), (const, 0x0, 8) | inferred |
| 474 | 0x6e6c28 | (unique, 0x10000a05, 8) = ptrsub((unique, 0x100009f5, 8), (const, 0x8, 8)) | (unique, 0x10000a05, 8) | (unique, 0x100009f5, 8), (const, 0x8, 8) | inferred |
| 475 | 0x6e6c28 | (unique, 0x10001a47, 8) = (unique, 0x10001a3f, 8) + (const, 0x4, 8) | (unique, 0x10001a47, 8) | (unique, 0x10001a3f, 8), (const, 0x4, 8) | exact |
| 476 | 0x6e6c28 | (unique, 0x10001a3f, 8) = cast((unique, 0x10000a05, 8)) | (unique, 0x10001a3f, 8) | (unique, 0x10000a05, 8) | inferred |
| 477 | 0x6e6c28 | (unique, 0xcb00, 8) = cast((unique, 0x10001a47, 8)) | (unique, 0xcb00, 8) | (unique, 0x10001a47, 8) | inferred |
| 478 | 0x6e6c2c | *((unique, 0x10001a4f, 8)) = (const, 0x6, 4) |  | (const, 0x1b1, 4), (unique, 0x10001a4f, 8), (const, 0x6, 4) | exact |
| 479 | 0x6e6c2c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2d0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2d0, 4) | inferred |
| 480 | 0x6e6c2c | (unique, 0x10000a15, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8)) | (unique, 0x10000a15, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x38, 8) | inferred |
| 481 | 0x6e6c2c | (unique, 0xc000, 8) = ptrsub((unique, 0x10000a15, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (unique, 0x10000a15, 8), (const, 0x20, 8) | inferred |
| 482 | 0x6e6c2c | (unique, 0x10001a4f, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10001a4f, 8) | (unique, 0xc000, 8) | inferred |
| 483 | 0x6e6c30 | (unique, 0x31600, 1) = int_notequal((register, 0x40b0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b0, 8), (const, 0x0, 8) | inferred |
| 484 | 0x6e6c30 | if ((unique, 0x31600, 1)) goto (ram, 0x6e6ab8, 1) |  | (ram, 0x6e6ab8, 1), (unique, 0x31600, 1) | inferred |
| 485 | 0x6e6c38 | (ram, 0x325aa0, 8)((unique, 0x10001a57, 8), (unique, 0x10001a5f, 8)) |  | (ram, 0x325aa0, 8), (unique, 0x10001a57, 8), (unique, 0x10001a5f, 8) | inferred |
| 486 | 0x6e6c38 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x2d5, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x2d5, 4) | inferred |
| 487 | 0x6e6c38 | (stack, 0xffffffffffffff4c, 4) = indirect((stack, 0xffffffffffffff4c, 4), (const, 0x2d5, 4)) | (stack, 0xffffffffffffff4c, 4) | (stack, 0xffffffffffffff4c, 4), (const, 0x2d5, 4) | inferred |
| 488 | 0x6e6c38 | (stack, 0xffffffffffffff50, 4) = indirect((stack, 0xffffffffffffff50, 4), (const, 0x2d5, 4)) | (stack, 0xffffffffffffff50, 4) | (stack, 0xffffffffffffff50, 4), (const, 0x2d5, 4) | inferred |
| 489 | 0x6e6c38 | (stack, 0xffffffffffffff58, 8) = indirect((stack, 0xffffffffffffff58, 8), (const, 0x2d5, 4)) | (stack, 0xffffffffffffff58, 8) | (stack, 0xffffffffffffff58, 8), (const, 0x2d5, 4) | inferred |
| 490 | 0x6e6c38 | (stack, 0xffffffffffffff60, 4) = indirect((stack, 0xffffffffffffff60, 4), (const, 0x2d5, 4)) | (stack, 0xffffffffffffff60, 4) | (stack, 0xffffffffffffff60, 4), (const, 0x2d5, 4) | inferred |
| 491 | 0x6e6c38 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x2d5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x2d5, 4) | inferred |
| 492 | 0x6e6c38 | (unique, 0x10001a57, 8) = cast((register, 0x40b0, 8)) | (unique, 0x10001a57, 8) | (register, 0x40b0, 8) | inferred |
| 493 | 0x6e6c38 | (unique, 0x10001a5f, 8) = cast((register, 0x4008, 8)) | (unique, 0x10001a5f, 8) | (register, 0x4008, 8) | inferred |
| 494 | 0x6e6c3c | (unique, 0x10001527, 1) = int_equal((unique, 0x10001528, 8), (const, 0x0, 8)) | (unique, 0x10001527, 1) | (unique, 0x10001528, 8), (const, 0x0, 8) | inferred |
| 495 | 0x6e6c3c | if ((unique, 0x10001527, 1)) goto (ram, 0x6e7444, 1) |  | (ram, 0x6e7444, 1), (unique, 0x10001527, 1) | inferred |
| 496 | 0x6e6c3c | (unique, 0x10001528, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x10001528, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 497 | 0x6e6c3c | (unique, 0x10001530, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (unique, 0x10001530, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (st... | inferred |
| 498 | 0x6e6c3c | (unique, 0x10001534, 4) = phi((stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4)) | (unique, 0x10001534, 4) | (stack, 0xffffffffffffff4c, 4), (stack, 0xffffffffffffff4c, 4), (st... | inferred |
| 499 | 0x6e6c3c | (unique, 0x10001538, 4) = phi((stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4)) | (unique, 0x10001538, 4) | (stack, 0xffffffffffffff50, 4), (stack, 0xffffffffffffff50, 4), (st... | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -192 | local_c0 | undefined1 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined4 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined8 | local | 0 | 0 | 0 |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 124 | **Edges:** 203

```mermaid
flowchart TD
    BB0["Block 0\n0x6e6818\n0x6e6850"]
    BB1["Block 1\n0x6e699c\n0x6e74bc"]
    BB2["Block 2\n0x6e6854\n0x6e68ac"]
    BB3["Block 3\n0x6e68ac\n0x6e68ac"]
    BB4["Block 4\n0x6e68ac\n0x6e68c4"]
    BB5["Block 5\n0x6e68c4\n0x6e68c4"]
    BB6["Block 6\n0x6e68c4\n0x6e68e0"]
    BB7["Block 7\n0x6e69a4\n0x6e69ac"]
    BB8["Block 8\n0x6e6ac0\n0x6e6ac4"]
    BB9["Block 9\n0x6e6ac8\n0x6e6ae0"]
    BB10["Block 10\n0x6e6ae0\n0x6e6ae0"]
    BB11["Block 11\n0x6e6ae0\n0x6e6b04"]
    BB12["Block 12\n0x6e69b0\n0x6e69b8"]
    BB13["Block 13\n0x6e6b30\n0x6e6b68"]
    BB14["Block 14\n0x6e69bc\n0x6e69f8"]
    BB15["Block 15\n0x6e69f8\n0x6e69f8"]
    BB16["Block 16\n0x6e69f8\n0x6e6a04"]
    BB17["Block 17\n0x6e6a04\n0x6e6a04"]
    BB18["Block 18\n0x6e6a04\n0x6e6a3c"]
    BB19["Block 19\n0x6e6a40\n0x6e6a54"]
    BB20["Block 20\n0x6e6a54\n0x6e6a54"]
    BB21["Block 21\n0x6e68e4\n0x6e6900"]
    BB22["Block 22\n0x6e6a64\n0x6e6a6c"]
    BB23["Block 23\n0x6e6904\n0x6e6910"]
    BB24["Block 24\n0x6e6914\n0x6e6994"]
    BB25["Block 25\n0x6e6b68\n0x6e6b68"]
    BB26["Block 26\n0x6e7490\n0x6e74bc"]
    BB27["Block 27\n0x6e6a70\n0x6e6a78"]
    BB28["Block 28\n0x6e6a7c\n0x6e6aa0"]
    BB29["Block 29\n0x6e6b7c\n0x6e6b94"]
    BB30["Block 30\n0x6e6b98\n0x6e6b98"]
    BB31["Block 31\n0x6e6b9c\n0x6e6c30"]
    BB32["Block 32\n0x6e6c34\n0x6e6c3c"]
    BB33["Block 33\n0x6e6cc4\n0x6e6cd8"]
    BB34["Block 34\n0x6e6cdc\n0x6e6ce4"]
    BB35["Block 35\n0x6e6ce8\n0x6e6cf0"]
    BB36["Block 36\n0x6e6e74\n0x6e6f10"]
    BB37["Block 37\n0x6e6f14\n0x6e6f1c"]
    BB38["Block 38\n0x6e6cf4\n0x6e6cf4"]
    BB39["Block 39\n0x6e6cf8\n0x6e6cfc"]
    BB40["Block 40\n0x6e6d00\n0x6e6d14"]
    BB41["Block 41\n0x6e6d14\n0x6e6d14"]
    BB42["Block 42\n0x6e6d14\n0x6e6d24"]
    BB43["Block 43\n0x6e6d28\n0x6e6d48"]
    BB44["Block 44\n0x6e6d48\n0x6e6d48"]
    BB45["Block 45\n0x6e6d48\n0x6e6d50"]
    BB46["Block 46\n0x6e6d54\n0x6e6d64"]
    BB47["Block 47\n0x6e6d64\n0x6e6d64"]
    BB48["Block 48\n0x6e6d64\n0x6e6d84"]
    BB49["Block 49\n0x6e6d88\n0x6e6d90"]
    BB50["Block 50\n0x6e6f24\n0x6e6f2c"]
    BB51["Block 51\n0x6e6f30\n0x6e6f34"]
    BB52["Block 52\n0x6e6f38\n0x6e6f40"]
    BB53["Block 53\n0x6e6f44\n0x6e6f54"]
    BB54["Block 54\n0x6e6f58\n0x6e6f94"]
    BB55["Block 55\n0x6e6d94\n0x6e6d98"]
    BB56["Block 56\n0x6e6d9c\n0x6e6da0"]
    BB57["Block 57\n0x6e6f98\n0x6e6f9c"]
    BB58["Block 58\n0x6e6fa0\n0x6e6fa0"]
    BB59["Block 59\n0x6e6da4\n0x6e6ddc"]
    BB60["Block 60\n0x6e6de0\n0x6e6de4"]
    BB61["Block 61\n0x6e6de8\n0x6e6e5c"]
    BB62["Block 62\n0x6e6e60\n0x6e6e60"]
    BB63["Block 63\n0x6e6e64\n0x6e6e6c"]
    BB64["Block 64\n0x6e6e6c\n0x6e6e6c"]
    BB65["Block 65\n0x6e6fa8\n0x6e6fc8"]
    BB66["Block 66\n0x6e6fcc\n0x6e6fd0"]
    BB67["Block 67\n0x6e6fd4\n0x6e6ff8"]
    BB68["Block 68\n0x6e6ff8\n0x6e6ff8"]
    BB69["Block 69\n0x6e6ff8\n0x6e700c"]
    BB70["Block 70\n0x6e7010\n0x6e702c"]
    BB71["Block 71\n0x6e702c\n0x6e702c"]
    BB72["Block 72\n0x6e702c\n0x6e7044"]
    BB73["Block 73\n0x6e7048\n0x6e7064"]
    BB74["Block 74\n0x6e7064\n0x6e7064"]
    BB75["Block 75\n0x6e7064\n0x6e7084"]
    BB76["Block 76\n0x6e7088\n0x6e70a0"]
    BB77["Block 77\n0x6e70a0\n0x6e70a0"]
    BB78["Block 78\n0x6e70a0\n0x6e70bc"]
    BB79["Block 79\n0x6e70c0\n0x6e70c8"]
    BB80["Block 80\n0x6e70cc\n0x6e70e8"]
    BB81["Block 81\n0x6e70ec\n0x6e711c"]
    BB82["Block 82\n0x6e7124\n0x6e7128"]
    BB83["Block 83\n0x6e712c\n0x6e7134"]
    BB84["Block 84\n0x6e7138\n0x6e7144"]
    BB85["Block 85\n0x6e720c\n0x6e7210"]
    BB86["Block 86\n0x6e7214\n0x6e7238"]
    BB87["Block 87\n0x6e7148\n0x6e7148"]
    BB88["Block 88\n0x6e714c\n0x6e7150"]
    BB89["Block 89\n0x6e723c\n0x6e723c"]
    BB90["Block 90\n0x6e7154\n0x6e71fc"]
    BB91["Block 91\n0x6e7200\n0x6e7208"]
    BB92["Block 92\n0x6e7240\n0x6e7248"]
    BB93["Block 93\n0x6e724c\n0x6e7254"]
    BB94["Block 94\n0x6e7258\n0x6e7260"]
    BB95["Block 95\n0x6e7274\n0x6e7278"]
    BB96["Block 96\n0x6e7264\n0x6e7270"]
    BB97["Block 97\n0x6e727c\n0x6e728c"]
    BB98["Block 98\n0x6e728c\n0x6e728c"]
    BB99["Block 99\n0x6e728c\n0x6e72c0"]
    BB100["Block 100\n0x6e7310\n0x6e7354"]
    BB101["Block 101\n0x6e7358\n0x6e7358"]
    BB102["Block 102\n0x6e72c4\n0x6e7304"]
    BB103["Block 103\n0x6e7308\n0x6e730c"]
    BB104["Block 104\n0x6e735c\n0x6e7370"]
    BB105["Block 105\n0x6e7374\n0x6e7374"]
    BB106["Block 106\n0x6e7378\n0x6e7384"]
    BB107["Block 107\n0x6e7388\n0x6e7390"]
    BB108["Block 108\n0x6e7394\n0x6e73b4"]
    BB109["Block 109\n0x6e6aa4\n0x6e6ab4"]
    BB110["Block 110\n0x6e6c3c\n0x6e6c3c"]
    BB111["Block 111\n0x6e73b8\n0x6e7440"]
    BB112["Block 112\n0x6e7444\n0x6e7448"]
    BB113["Block 113\n0x6e744c\n0x6e7454"]
    BB114["Block 114\n0x6e7458\n0x6e745c"]
    BB115["Block 115\n0x6e7460\n0x6e7464"]
    BB116["Block 116\n0x6e7468\n0x6e7474"]
    BB117["Block 117\n0x6e7478\n0x6e7480"]
    BB118["Block 118\n0x6e6b08\n0x6e6b14"]
    BB119["Block 119\n0x6e6b18\n0x6e6b1c"]
    BB120["Block 120\n0x6e6b20\n0x6e6b2c"]
    BB121["Block 121\n0x6e6c44\n0x6e6cc0"]
    BB122["Block 122\n0x6e7484\n0x6e7488"]
    BB123["Block 123\n0x6e748c\n0x6e74bc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB21
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB12
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB122
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"fallthrough"| BB122
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB25
    BB14 -->|"branch false"| BB16
    BB14 -->|"branch true"| BB16
    BB15 -->|"fallthrough"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB18
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB120
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB120
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB120
    BB21 -->|"switch case"| BB118
    BB21 -->|"switch case"| BB27
    BB21 -->|"switch case"| BB122
    BB21 -->|"switch case"| BB23
    BB21 -->|"switch case"| BB22
    BB22 -->|"branch false"| BB122
    BB22 -->|"branch true"| BB27
    BB23 -->|"branch false"| BB119
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB123
    BB25 -->|"branch true"| BB26
    BB27 -->|"branch false"| BB111
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB109
    BB28 -->|"branch true"| BB29
    BB29 -->|"branch false"| BB33
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB111
    BB31 -->|"branch false"| BB110
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB110
    BB33 -->|"branch false"| BB38
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB38
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB38
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB64
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB64
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB83
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB65
    BB40 -->|"branch false"| BB42
    BB40 -->|"branch true"| BB42
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB43
    BB42 -->|"branch true"| BB65
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB45
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB58
    BB45 -->|"branch true"| BB46
    BB46 -->|"branch false"| BB48
    BB46 -->|"branch true"| BB48
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB57
    BB49 -->|"branch false"| BB55
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB57
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB57
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB57
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB57
    BB53 -->|"branch true"| BB54
    BB54 -->|"branch false"| BB57
    BB54 -->|"branch true"| BB64
    BB55 -->|"branch false"| BB56
    BB55 -->|"branch true"| BB57
    BB56 -->|"branch false"| BB59
    BB56 -->|"branch true"| BB57
    BB57 -->|"fallthrough"| BB58
    BB58 -->|"fallthrough"| BB64
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB63
    BB61 -->|"branch true"| BB62
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"fallthrough"| BB64
    BB64 -->|"branch false"| BB112
    BB64 -->|"branch true"| BB65
    BB65 -->|"branch false"| BB83
    BB65 -->|"branch true"| BB66
    BB66 -->|"branch false"| BB83
    BB66 -->|"branch true"| BB67
    BB67 -->|"branch false"| BB69
    BB67 -->|"branch true"| BB69
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"branch false"| BB83
    BB69 -->|"branch true"| BB70
    BB70 -->|"branch false"| BB72
    BB70 -->|"branch true"| BB72
    BB71 -->|"fallthrough"| BB72
    BB72 -->|"branch false"| BB82
    BB72 -->|"branch true"| BB73
    BB73 -->|"branch false"| BB75
    BB73 -->|"branch true"| BB75
    BB74 -->|"fallthrough"| BB75
    BB75 -->|"branch false"| BB82
    BB75 -->|"branch true"| BB76
    BB76 -->|"branch false"| BB78
    BB76 -->|"branch true"| BB78
    BB77 -->|"fallthrough"| BB78
    BB78 -->|"branch false"| BB82
    BB78 -->|"branch true"| BB79
    BB79 -->|"branch false"| BB81
    BB79 -->|"branch true"| BB80
    BB80 -->|"fallthrough"| BB81
    BB81 -->|"branch false"| BB83
    BB81 -->|"branch true"| BB112
    BB82 -->|"fallthrough"| BB83
    BB83 -->|"branch false"| BB84
    BB83 -->|"branch true"| BB89
    BB84 -->|"branch false"| BB87
    BB84 -->|"branch true"| BB85
    BB85 -->|"branch false"| BB86
    BB85 -->|"branch true"| BB89
    BB86 -->|"fallthrough"| BB92
    BB87 -->|"branch false"| BB88
    BB87 -->|"branch true"| BB89
    BB88 -->|"branch false"| BB90
    BB88 -->|"branch true"| BB89
    BB89 -->|"fallthrough"| BB92
    BB90 -->|"branch false"| BB92
    BB90 -->|"branch true"| BB91
    BB91 -->|"fallthrough"| BB92
    BB92 -->|"branch false"| BB105
    BB92 -->|"branch true"| BB93
    BB93 -->|"branch false"| BB105
    BB93 -->|"branch true"| BB94
    BB94 -->|"branch false"| BB95
    BB94 -->|"branch true"| BB96
    BB95 -->|"fallthrough"| BB97
    BB96 -->|"fallthrough"| BB97
    BB97 -->|"branch false"| BB99
    BB97 -->|"branch true"| BB99
    BB98 -->|"fallthrough"| BB99
    BB99 -->|"branch false"| BB100
    BB99 -->|"branch true"| BB102
    BB100 -->|"branch false"| BB104
    BB100 -->|"branch true"| BB101
    BB101 -->|"fallthrough"| BB104
    BB102 -->|"branch false"| BB104
    BB102 -->|"branch true"| BB103
    BB103 -->|"fallthrough"| BB104
    BB104 -->|"fallthrough"| BB105
    BB105 -->|"branch false"| BB112
    BB105 -->|"branch true"| BB106
    BB106 -->|"branch false"| BB109
    BB106 -->|"branch true"| BB107
    BB107 -->|"branch false"| BB111
    BB107 -->|"branch true"| BB108
    BB108 -->|"fallthrough"| BB111
    BB109 -->|"fallthrough"| BB110
    BB110 -->|"branch false"| BB112
    BB110 -->|"branch true"| BB111
    BB111 -->|"fallthrough"| BB112
    BB112 -->|"branch false"| BB122
    BB112 -->|"branch true"| BB113
    BB113 -->|"branch false"| BB122
    BB113 -->|"branch true"| BB114
    BB114 -->|"branch false"| BB122
    BB114 -->|"branch true"| BB115
    BB115 -->|"branch false"| BB116
    BB115 -->|"branch true"| BB117
    BB116 -->|"branch false"| BB122
    BB116 -->|"branch true"| BB117
    BB117 -->|"fallthrough"| BB122
    BB118 -->|"branch false"| BB121
    BB118 -->|"branch true"| BB119
    BB119 -->|"fallthrough"| BB120
    BB120 -->|"fallthrough"| BB122
    BB121 -->|"fallthrough"| BB122
    BB122 -->|"fallthrough"| BB123
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x6e6818 | 0x6e6850 | 0 | 2 |
| 1 | 0x6e699c | 0x6e74bc | 1 | 0 |
| 2 | 0x6e6854 | 0x6e68ac | 1 | 2 |
| 3 | 0x6e68ac | 0x6e68ac | 1 | 1 |
| 4 | 0x6e68ac | 0x6e68c4 | 2 | 2 |
| 5 | 0x6e68c4 | 0x6e68c4 | 1 | 1 |
| 6 | 0x6e68c4 | 0x6e68e0 | 2 | 2 |
| 7 | 0x6e69a4 | 0x6e69ac | 1 | 2 |
| 8 | 0x6e6ac0 | 0x6e6ac4 | 1 | 2 |
| 9 | 0x6e6ac8 | 0x6e6ae0 | 1 | 2 |
| 10 | 0x6e6ae0 | 0x6e6ae0 | 1 | 1 |
| 11 | 0x6e6ae0 | 0x6e6b04 | 2 | 1 |
| 12 | 0x6e69b0 | 0x6e69b8 | 1 | 2 |
| 13 | 0x6e6b30 | 0x6e6b68 | 1 | 1 |
| 14 | 0x6e69bc | 0x6e69f8 | 1 | 2 |
| 15 | 0x6e69f8 | 0x6e69f8 | 1 | 1 |
| 16 | 0x6e69f8 | 0x6e6a04 | 2 | 2 |
| 17 | 0x6e6a04 | 0x6e6a04 | 1 | 1 |
| 18 | 0x6e6a04 | 0x6e6a3c | 2 | 2 |
| 19 | 0x6e6a40 | 0x6e6a54 | 1 | 2 |
| 20 | 0x6e6a54 | 0x6e6a54 | 1 | 1 |
| 21 | 0x6e68e4 | 0x6e6900 | 1 | 5 |
| 22 | 0x6e6a64 | 0x6e6a6c | 1 | 2 |
| 23 | 0x6e6904 | 0x6e6910 | 1 | 2 |
| 24 | 0x6e6914 | 0x6e6994 | 1 | 1 |
| 25 | 0x6e6b68 | 0x6e6b68 | 2 | 2 |
| 26 | 0x6e7490 | 0x6e74bc | 1 | 0 |
| 27 | 0x6e6a70 | 0x6e6a78 | 2 | 2 |
| 28 | 0x6e6a7c | 0x6e6aa0 | 1 | 2 |
| 29 | 0x6e6b7c | 0x6e6b94 | 1 | 2 |
| 30 | 0x6e6b98 | 0x6e6b98 | 1 | 2 |
| 31 | 0x6e6b9c | 0x6e6c30 | 1 | 2 |
| 32 | 0x6e6c34 | 0x6e6c3c | 1 | 1 |
| 33 | 0x6e6cc4 | 0x6e6cd8 | 1 | 2 |
| 34 | 0x6e6cdc | 0x6e6ce4 | 1 | 2 |
| 35 | 0x6e6ce8 | 0x6e6cf0 | 1 | 2 |
| 36 | 0x6e6e74 | 0x6e6f10 | 1 | 2 |
| 37 | 0x6e6f14 | 0x6e6f1c | 1 | 1 |
| 38 | 0x6e6cf4 | 0x6e6cf4 | 3 | 2 |
| 39 | 0x6e6cf8 | 0x6e6cfc | 1 | 2 |
| 40 | 0x6e6d00 | 0x6e6d14 | 1 | 2 |
| 41 | 0x6e6d14 | 0x6e6d14 | 1 | 1 |
| 42 | 0x6e6d14 | 0x6e6d24 | 2 | 2 |
| 43 | 0x6e6d28 | 0x6e6d48 | 1 | 2 |
| 44 | 0x6e6d48 | 0x6e6d48 | 1 | 1 |
| 45 | 0x6e6d48 | 0x6e6d50 | 2 | 2 |
| 46 | 0x6e6d54 | 0x6e6d64 | 1 | 2 |
| 47 | 0x6e6d64 | 0x6e6d64 | 1 | 1 |
| 48 | 0x6e6d64 | 0x6e6d84 | 2 | 2 |
| 49 | 0x6e6d88 | 0x6e6d90 | 1 | 2 |
| 50 | 0x6e6f24 | 0x6e6f2c | 1 | 2 |
| 51 | 0x6e6f30 | 0x6e6f34 | 1 | 2 |
| 52 | 0x6e6f38 | 0x6e6f40 | 1 | 2 |
| 53 | 0x6e6f44 | 0x6e6f54 | 1 | 2 |
| 54 | 0x6e6f58 | 0x6e6f94 | 1 | 2 |
| 55 | 0x6e6d94 | 0x6e6d98 | 1 | 2 |
| 56 | 0x6e6d9c | 0x6e6da0 | 1 | 2 |
| 57 | 0x6e6f98 | 0x6e6f9c | 8 | 1 |
| 58 | 0x6e6fa0 | 0x6e6fa0 | 2 | 1 |
| 59 | 0x6e6da4 | 0x6e6ddc | 1 | 2 |
| 60 | 0x6e6de0 | 0x6e6de4 | 1 | 1 |
| 61 | 0x6e6de8 | 0x6e6e5c | 2 | 2 |
| 62 | 0x6e6e60 | 0x6e6e60 | 1 | 1 |
| 63 | 0x6e6e64 | 0x6e6e6c | 2 | 1 |
| 64 | 0x6e6e6c | 0x6e6e6c | 5 | 2 |
| 65 | 0x6e6fa8 | 0x6e6fc8 | 3 | 2 |
| 66 | 0x6e6fcc | 0x6e6fd0 | 1 | 2 |
| 67 | 0x6e6fd4 | 0x6e6ff8 | 1 | 2 |
| 68 | 0x6e6ff8 | 0x6e6ff8 | 1 | 1 |
| 69 | 0x6e6ff8 | 0x6e700c | 2 | 2 |
| 70 | 0x6e7010 | 0x6e702c | 1 | 2 |
| 71 | 0x6e702c | 0x6e702c | 1 | 1 |
| 72 | 0x6e702c | 0x6e7044 | 2 | 2 |
| 73 | 0x6e7048 | 0x6e7064 | 1 | 2 |
| 74 | 0x6e7064 | 0x6e7064 | 1 | 1 |
| 75 | 0x6e7064 | 0x6e7084 | 2 | 2 |
| 76 | 0x6e7088 | 0x6e70a0 | 1 | 2 |
| 77 | 0x6e70a0 | 0x6e70a0 | 1 | 1 |
| 78 | 0x6e70a0 | 0x6e70bc | 2 | 2 |
| 79 | 0x6e70c0 | 0x6e70c8 | 1 | 2 |
| 80 | 0x6e70cc | 0x6e70e8 | 1 | 1 |
| 81 | 0x6e70ec | 0x6e711c | 2 | 2 |
| 82 | 0x6e7124 | 0x6e7128 | 3 | 1 |
| 83 | 0x6e712c | 0x6e7134 | 6 | 2 |
| 84 | 0x6e7138 | 0x6e7144 | 1 | 2 |
| 85 | 0x6e720c | 0x6e7210 | 1 | 2 |
| 86 | 0x6e7214 | 0x6e7238 | 1 | 1 |
| 87 | 0x6e7148 | 0x6e7148 | 1 | 2 |
| 88 | 0x6e714c | 0x6e7150 | 1 | 2 |
| 89 | 0x6e723c | 0x6e723c | 4 | 1 |
| 90 | 0x6e7154 | 0x6e71fc | 1 | 2 |
| 91 | 0x6e7200 | 0x6e7208 | 1 | 1 |
| 92 | 0x6e7240 | 0x6e7248 | 4 | 2 |
| 93 | 0x6e724c | 0x6e7254 | 1 | 2 |
| 94 | 0x6e7258 | 0x6e7260 | 1 | 2 |
| 95 | 0x6e7274 | 0x6e7278 | 1 | 1 |
| 96 | 0x6e7264 | 0x6e7270 | 1 | 1 |
| 97 | 0x6e727c | 0x6e728c | 2 | 2 |
| 98 | 0x6e728c | 0x6e728c | 1 | 1 |
| 99 | 0x6e728c | 0x6e72c0 | 2 | 2 |
| 100 | 0x6e7310 | 0x6e7354 | 1 | 2 |
| 101 | 0x6e7358 | 0x6e7358 | 1 | 1 |
| 102 | 0x6e72c4 | 0x6e7304 | 1 | 2 |
| 103 | 0x6e7308 | 0x6e730c | 1 | 1 |
| 104 | 0x6e735c | 0x6e7370 | 4 | 1 |
| 105 | 0x6e7374 | 0x6e7374 | 3 | 2 |
| 106 | 0x6e7378 | 0x6e7384 | 1 | 2 |
| 107 | 0x6e7388 | 0x6e7390 | 1 | 2 |
| 108 | 0x6e7394 | 0x6e73b4 | 1 | 1 |
| 109 | 0x6e6aa4 | 0x6e6ab4 | 2 | 1 |
| 110 | 0x6e6c3c | 0x6e6c3c | 3 | 2 |
| 111 | 0x6e73b8 | 0x6e7440 | 5 | 1 |
| 112 | 0x6e7444 | 0x6e7448 | 5 | 2 |
| 113 | 0x6e744c | 0x6e7454 | 1 | 2 |
| 114 | 0x6e7458 | 0x6e745c | 1 | 2 |
| 115 | 0x6e7460 | 0x6e7464 | 1 | 2 |
| 116 | 0x6e7468 | 0x6e7474 | 1 | 2 |
| 117 | 0x6e7478 | 0x6e7480 | 2 | 1 |
| 118 | 0x6e6b08 | 0x6e6b14 | 1 | 2 |
| 119 | 0x6e6b18 | 0x6e6b1c | 2 | 1 |
| 120 | 0x6e6b20 | 0x6e6b2c | 4 | 1 |
| 121 | 0x6e6c44 | 0x6e6cc0 | 1 | 1 |
| 122 | 0x6e7484 | 0x6e7488 | 11 | 1 |
| 123 | 0x6e748c | 0x6e74bc | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 106 | **Edges:** 177

```mermaid
flowchart TD
    BB0["Block 0\n0x6e6818\n0x6e6853"]
    BB1["Block 1\n0x6e6854\n0x6e68e3"]
    BB2["Block 2\n0x6e68e4\n0x6e68ef"]
    BB3["Block 3\n0x6e68f0\n0x6e68ff"]
    BB4["Block 4\n0x6e6900\n0x6e6903"]
    BB5["Block 5\n0x6e6904\n0x6e6913"]
    BB6["Block 6\n0x6e6914\n0x6e6997"]
    BB7["Block 7\n0x6e6998\n0x6e699b"]
    BB8["Block 8\n0x6e699c\n0x6e69a3"]
    BB9["Block 9\n0x6e69a4\n0x6e69af"]
    BB10["Block 10\n0x6e69b0\n0x6e69bb"]
    BB11["Block 11\n0x6e69bc\n0x6e6a3f"]
    BB12["Block 12\n0x6e6a40\n0x6e6a57"]
    BB13["Block 13\n0x6e6a58\n0x6e6a63"]
    BB14["Block 14\n0x6e6a64\n0x6e6a6f"]
    BB15["Block 15\n0x6e6a70\n0x6e6a7b"]
    BB16["Block 16\n0x6e6a7c\n0x6e6aa3"]
    BB17["Block 17\n0x6e6aa4\n0x6e6ab7"]
    BB18["Block 18\n0x6e6ab8\n0x6e6abb"]
    BB19["Block 19\n0x6e6abc\n0x6e6abf"]
    BB20["Block 20\n0x6e6ac0\n0x6e6ac7"]
    BB21["Block 21\n0x6e6ac8\n0x6e6b07"]
    BB22["Block 22\n0x6e6b08\n0x6e6b17"]
    BB23["Block 23\n0x6e6b18\n0x6e6b1f"]
    BB24["Block 24\n0x6e6b20\n0x6e6b2f"]
    BB25["Block 25\n0x6e6b30\n0x6e6b6b"]
    BB26["Block 26\n0x6e6b6c\n0x6e6b7b"]
    BB27["Block 27\n0x6e6b7c\n0x6e6b97"]
    BB28["Block 28\n0x6e6b98\n0x6e6b9b"]
    BB29["Block 29\n0x6e6b9c\n0x6e6c33"]
    BB30["Block 30\n0x6e6c34\n0x6e6c3f"]
    BB31["Block 31\n0x6e6c40\n0x6e6c43"]
    BB32["Block 32\n0x6e6c44\n0x6e6cc3"]
    BB33["Block 33\n0x6e6cc4\n0x6e6cdb"]
    BB34["Block 34\n0x6e6cdc\n0x6e6ce7"]
    BB35["Block 35\n0x6e6ce8\n0x6e6cf3"]
    BB36["Block 36\n0x6e6cf4\n0x6e6cf7"]
    BB37["Block 37\n0x6e6cf8\n0x6e6cff"]
    BB38["Block 38\n0x6e6d00\n0x6e6d27"]
    BB39["Block 39\n0x6e6d28\n0x6e6d53"]
    BB40["Block 40\n0x6e6d54\n0x6e6d87"]
    BB41["Block 41\n0x6e6d88\n0x6e6d93"]
    BB42["Block 42\n0x6e6d94\n0x6e6d9b"]
    BB43["Block 43\n0x6e6d9c\n0x6e6da3"]
    BB44["Block 44\n0x6e6da4\n0x6e6ddf"]
    BB45["Block 45\n0x6e6de0\n0x6e6de7"]
    BB46["Block 46\n0x6e6de8\n0x6e6e5f"]
    BB47["Block 47\n0x6e6e60\n0x6e6e63"]
    BB48["Block 48\n0x6e6e64\n0x6e6e6f"]
    BB49["Block 49\n0x6e6e70\n0x6e6e73"]
    BB50["Block 50\n0x6e6e74\n0x6e6f13"]
    BB51["Block 51\n0x6e6f14\n0x6e6f1f"]
    BB52["Block 52\n0x6e6f20\n0x6e6f23"]
    BB53["Block 53\n0x6e6f24\n0x6e6f2f"]
    BB54["Block 54\n0x6e6f30\n0x6e6f37"]
    BB55["Block 55\n0x6e6f38\n0x6e6f43"]
    BB56["Block 56\n0x6e6f44\n0x6e6f57"]
    BB57["Block 57\n0x6e6f58\n0x6e6f97"]
    BB58["Block 58\n0x6e6f98\n0x6e6f9f"]
    BB59["Block 59\n0x6e6fa0\n0x6e6fa3"]
    BB60["Block 60\n0x6e6fa4\n0x6e6fa7"]
    BB61["Block 61\n0x6e6fa8\n0x6e6fcb"]
    BB62["Block 62\n0x6e6fcc\n0x6e6fd3"]
    BB63["Block 63\n0x6e6fd4\n0x6e700f"]
    BB64["Block 64\n0x6e7010\n0x6e7047"]
    BB65["Block 65\n0x6e7048\n0x6e7087"]
    BB66["Block 66\n0x6e7088\n0x6e70bf"]
    BB67["Block 67\n0x6e70c0\n0x6e70cb"]
    BB68["Block 68\n0x6e70cc\n0x6e70eb"]
    BB69["Block 69\n0x6e70ec\n0x6e711f"]
    BB70["Block 70\n0x6e7120\n0x6e7123"]
    BB71["Block 71\n0x6e7124\n0x6e712b"]
    BB72["Block 72\n0x6e712c\n0x6e7137"]
    BB73["Block 73\n0x6e7138\n0x6e7147"]
    BB74["Block 74\n0x6e7148\n0x6e714b"]
    BB75["Block 75\n0x6e714c\n0x6e7153"]
    BB76["Block 76\n0x6e7154\n0x6e71ff"]
    BB77["Block 77\n0x6e7200\n0x6e720b"]
    BB78["Block 78\n0x6e720c\n0x6e7213"]
    BB79["Block 79\n0x6e7214\n0x6e723b"]
    BB80["Block 80\n0x6e723c\n0x6e723f"]
    BB81["Block 81\n0x6e7240\n0x6e724b"]
    BB82["Block 82\n0x6e724c\n0x6e7257"]
    BB83["Block 83\n0x6e7258\n0x6e7263"]
    BB84["Block 84\n0x6e7264\n0x6e7273"]
    BB85["Block 85\n0x6e7274\n0x6e727b"]
    BB86["Block 86\n0x6e727c\n0x6e72c3"]
    BB87["Block 87\n0x6e72c4\n0x6e7307"]
    BB88["Block 88\n0x6e7308\n0x6e730f"]
    BB89["Block 89\n0x6e7310\n0x6e7357"]
    BB90["Block 90\n0x6e7358\n0x6e735b"]
    BB91["Block 91\n0x6e735c\n0x6e7373"]
    BB92["Block 92\n0x6e7374\n0x6e7377"]
    BB93["Block 93\n0x6e7378\n0x6e7387"]
    BB94["Block 94\n0x6e7388\n0x6e7393"]
    BB95["Block 95\n0x6e7394\n0x6e73b7"]
    BB96["Block 96\n0x6e73b8\n0x6e7443"]
    BB97["Block 97\n0x6e7444\n0x6e744b"]
    BB98["Block 98\n0x6e744c\n0x6e7457"]
    BB99["Block 99\n0x6e7458\n0x6e745f"]
    BB100["Block 100\n0x6e7460\n0x6e7467"]
    BB101["Block 101\n0x6e7468\n0x6e7477"]
    BB102["Block 102\n0x6e7478\n0x6e7483"]
    BB103["Block 103\n0x6e7484\n0x6e748b"]
    BB104["Block 104\n0x6e748c\n0x6e748f"]
    BB105["Block 105\n0x6e7490\n0x6e74bf"]
    BB0 -->|"CONDITIONAL JUMP"| BB8
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB9
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB14
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"COMPUTED JUMP"| BB22
    BB4 -->|"COMPUTED JUMP"| BB15
    BB4 -->|"COMPUTED JUMP"| BB103
    BB4 -->|"COMPUTED JUMP"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB23
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB105
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB26
    BB8 -->|"UNCONDITIONAL JUMP"| BB105
    BB9 -->|"CONDITIONAL JUMP"| BB20
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB25
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB24
    BB14 -->|"CONDITIONAL JUMP"| BB103
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB96
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB27
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB97
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB96
    BB20 -->|"CONDITIONAL JUMP"| BB103
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB103
    BB22 -->|"CONDITIONAL JUMP"| BB32
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB103
    BB25 -->|"CONDITIONAL JUMP"| BB105
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"UNCONDITIONAL JUMP"| BB104
    BB27 -->|"CONDITIONAL JUMP"| BB33
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB96
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB18
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB97
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"UNCONDITIONAL JUMP"| BB96
    BB32 -->|"UNCONDITIONAL JUMP"| BB103
    BB33 -->|"CONDITIONAL JUMP"| BB36
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB50
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB72
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB61
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB61
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB59
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB58
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB53
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB58
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"CONDITIONAL JUMP"| BB58
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB48
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB97
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"UNCONDITIONAL JUMP"| BB61
    BB50 -->|"CONDITIONAL JUMP"| BB60
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB97
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"UNCONDITIONAL JUMP"| BB61
    BB53 -->|"CONDITIONAL JUMP"| BB58
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB58
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB58
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB58
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB60
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB97
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB72
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB72
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB72
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB71
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB71
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB71
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB69
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB97
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"UNCONDITIONAL JUMP"| BB72
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB80
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB78
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB80
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB80
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB81
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"UNCONDITIONAL JUMP"| BB81
    BB78 -->|"CONDITIONAL JUMP"| BB80
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"UNCONDITIONAL JUMP"| BB81
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB92
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB92
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"CONDITIONAL JUMP"| BB85
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"UNCONDITIONAL JUMP"| BB86
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"CONDITIONAL JUMP"| BB89
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"CONDITIONAL JUMP"| BB91
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"UNCONDITIONAL JUMP"| BB91
    BB89 -->|"CONDITIONAL JUMP"| BB91
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"CONDITIONAL JUMP"| BB97
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"CONDITIONAL JUMP"| BB17
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"CONDITIONAL JUMP"| BB96
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"CONDITIONAL JUMP"| BB103
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"CONDITIONAL JUMP"| BB103
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"CONDITIONAL JUMP"| BB103
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"CONDITIONAL JUMP"| BB102
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"CONDITIONAL JUMP"| BB103
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"FALL THROUGH"| BB103
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"FALL THROUGH"| BB105
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x6e6818 | 0x6e6853 | 15 |
| 1 | 0x6e6854 | 0x6e68e3 | 36 |
| 2 | 0x6e68e4 | 0x6e68ef | 3 |
| 3 | 0x6e68f0 | 0x6e68ff | 4 |
| 4 | 0x6e6900 | 0x6e6903 | 1 |
| 5 | 0x6e6904 | 0x6e6913 | 4 |
| 6 | 0x6e6914 | 0x6e6997 | 33 |
| 7 | 0x6e6998 | 0x6e699b | 1 |
| 8 | 0x6e699c | 0x6e69a3 | 2 |
| 9 | 0x6e69a4 | 0x6e69af | 3 |
| 10 | 0x6e69b0 | 0x6e69bb | 3 |
| 11 | 0x6e69bc | 0x6e6a3f | 33 |
| 12 | 0x6e6a40 | 0x6e6a57 | 6 |
| 13 | 0x6e6a58 | 0x6e6a63 | 3 |
| 14 | 0x6e6a64 | 0x6e6a6f | 3 |
| 15 | 0x6e6a70 | 0x6e6a7b | 3 |
| 16 | 0x6e6a7c | 0x6e6aa3 | 10 |
| 17 | 0x6e6aa4 | 0x6e6ab7 | 5 |
| 18 | 0x6e6ab8 | 0x6e6abb | 1 |
| 19 | 0x6e6abc | 0x6e6abf | 1 |
| 20 | 0x6e6ac0 | 0x6e6ac7 | 2 |
| 21 | 0x6e6ac8 | 0x6e6b07 | 16 |
| 22 | 0x6e6b08 | 0x6e6b17 | 4 |
| 23 | 0x6e6b18 | 0x6e6b1f | 2 |
| 24 | 0x6e6b20 | 0x6e6b2f | 4 |
| 25 | 0x6e6b30 | 0x6e6b6b | 15 |
| 26 | 0x6e6b6c | 0x6e6b7b | 4 |
| 27 | 0x6e6b7c | 0x6e6b97 | 7 |
| 28 | 0x6e6b98 | 0x6e6b9b | 1 |
| 29 | 0x6e6b9c | 0x6e6c33 | 38 |
| 30 | 0x6e6c34 | 0x6e6c3f | 3 |
| 31 | 0x6e6c40 | 0x6e6c43 | 1 |
| 32 | 0x6e6c44 | 0x6e6cc3 | 32 |
| 33 | 0x6e6cc4 | 0x6e6cdb | 6 |
| 34 | 0x6e6cdc | 0x6e6ce7 | 3 |
| 35 | 0x6e6ce8 | 0x6e6cf3 | 3 |
| 36 | 0x6e6cf4 | 0x6e6cf7 | 1 |
| 37 | 0x6e6cf8 | 0x6e6cff | 2 |
| 38 | 0x6e6d00 | 0x6e6d27 | 10 |
| 39 | 0x6e6d28 | 0x6e6d53 | 11 |
| 40 | 0x6e6d54 | 0x6e6d87 | 13 |
| 41 | 0x6e6d88 | 0x6e6d93 | 3 |
| 42 | 0x6e6d94 | 0x6e6d9b | 2 |
| 43 | 0x6e6d9c | 0x6e6da3 | 2 |
| 44 | 0x6e6da4 | 0x6e6ddf | 15 |
| 45 | 0x6e6de0 | 0x6e6de7 | 2 |
| 46 | 0x6e6de8 | 0x6e6e5f | 30 |
| 47 | 0x6e6e60 | 0x6e6e63 | 1 |
| 48 | 0x6e6e64 | 0x6e6e6f | 3 |
| 49 | 0x6e6e70 | 0x6e6e73 | 1 |
| 50 | 0x6e6e74 | 0x6e6f13 | 40 |
| 51 | 0x6e6f14 | 0x6e6f1f | 3 |
| 52 | 0x6e6f20 | 0x6e6f23 | 1 |
| 53 | 0x6e6f24 | 0x6e6f2f | 3 |
| 54 | 0x6e6f30 | 0x6e6f37 | 2 |
| 55 | 0x6e6f38 | 0x6e6f43 | 3 |
| 56 | 0x6e6f44 | 0x6e6f57 | 5 |
| 57 | 0x6e6f58 | 0x6e6f97 | 16 |
| 58 | 0x6e6f98 | 0x6e6f9f | 2 |
| 59 | 0x6e6fa0 | 0x6e6fa3 | 1 |
| 60 | 0x6e6fa4 | 0x6e6fa7 | 1 |
| 61 | 0x6e6fa8 | 0x6e6fcb | 9 |
| 62 | 0x6e6fcc | 0x6e6fd3 | 2 |
| 63 | 0x6e6fd4 | 0x6e700f | 15 |
| 64 | 0x6e7010 | 0x6e7047 | 14 |
| 65 | 0x6e7048 | 0x6e7087 | 16 |
| 66 | 0x6e7088 | 0x6e70bf | 14 |
| 67 | 0x6e70c0 | 0x6e70cb | 3 |
| 68 | 0x6e70cc | 0x6e70eb | 8 |
| 69 | 0x6e70ec | 0x6e711f | 13 |
| 70 | 0x6e7120 | 0x6e7123 | 1 |
| 71 | 0x6e7124 | 0x6e712b | 2 |
| 72 | 0x6e712c | 0x6e7137 | 3 |
| 73 | 0x6e7138 | 0x6e7147 | 4 |
| 74 | 0x6e7148 | 0x6e714b | 1 |
| 75 | 0x6e714c | 0x6e7153 | 2 |
| 76 | 0x6e7154 | 0x6e71ff | 43 |
| 77 | 0x6e7200 | 0x6e720b | 3 |
| 78 | 0x6e720c | 0x6e7213 | 2 |
| 79 | 0x6e7214 | 0x6e723b | 10 |
| 80 | 0x6e723c | 0x6e723f | 1 |
| 81 | 0x6e7240 | 0x6e724b | 3 |
| 82 | 0x6e724c | 0x6e7257 | 3 |
| 83 | 0x6e7258 | 0x6e7263 | 3 |
| 84 | 0x6e7264 | 0x6e7273 | 4 |
| 85 | 0x6e7274 | 0x6e727b | 2 |
| 86 | 0x6e727c | 0x6e72c3 | 18 |
| 87 | 0x6e72c4 | 0x6e7307 | 17 |
| 88 | 0x6e7308 | 0x6e730f | 2 |
| 89 | 0x6e7310 | 0x6e7357 | 18 |
| 90 | 0x6e7358 | 0x6e735b | 1 |
| 91 | 0x6e735c | 0x6e7373 | 6 |
| 92 | 0x6e7374 | 0x6e7377 | 1 |
| 93 | 0x6e7378 | 0x6e7387 | 4 |
| 94 | 0x6e7388 | 0x6e7393 | 3 |
| 95 | 0x6e7394 | 0x6e73b7 | 9 |
| 96 | 0x6e73b8 | 0x6e7443 | 35 |
| 97 | 0x6e7444 | 0x6e744b | 2 |
| 98 | 0x6e744c | 0x6e7457 | 3 |
| 99 | 0x6e7458 | 0x6e745f | 2 |
| 100 | 0x6e7460 | 0x6e7467 | 2 |
| 101 | 0x6e7468 | 0x6e7477 | 4 |
| 102 | 0x6e7478 | 0x6e7483 | 3 |
| 103 | 0x6e7484 | 0x6e748b | 2 |
| 104 | 0x6e748c | 0x6e748f | 1 |
| 105 | 0x6e7490 | 0x6e74bf | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 12 |
| 12 | 13 |
| 12 | 14 |
| 18 | 19 |
| 19 | 20 |
| 6 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 6 | 25 |
| 25 | 26 |
| 21 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 29 | 33 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 33 | 38 |
| 38 | 39 |
| 39 | 40 |
| 42 | 43 |
| 45 | 46 |
| 48 | 49 |
| 49 | 50 |
| 50 | 51 |
| 51 | 52 |
| 52 | 53 |
| 53 | 54 |
| 49 | 55 |
| 55 | 56 |
| 48 | 57 |
| 56 | 59 |
| 59 | 60 |
| 59 | 61 |
| 61 | 62 |
| 61 | 63 |
| 65 | 66 |
| 66 | 67 |
| 69 | 70 |
| 72 | 73 |
| 75 | 76 |
| 78 | 79 |
| 79 | 80 |
| 79 | 81 |
| 83 | 84 |
| 84 | 85 |
| 85 | 86 |
| 84 | 87 |
| 87 | 88 |
| 83 | 89 |
| 88 | 90 |
| 90 | 91 |
| 83 | 92 |
| 92 | 93 |
| 93 | 94 |
| 94 | 95 |
| 94 | 96 |
| 94 | 97 |
| 99 | 100 |
| 100 | 101 |
| 99 | 102 |
| 102 | 103 |
| 99 | 104 |
| 105 | 106 |
| 106 | 107 |
| 107 | 108 |
| 112 | 113 |
| 113 | 114 |
| 114 | 115 |
| 115 | 116 |
| 115 | 117 |
| 21 | 118 |
| 21 | 119 |
| 118 | 121 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 21 | — | 5 | 0..4 | 118, 27, 122, 23, 22 | out_edges=5 |
| indirect_branch | 21 | 0x6e6900 | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexKillPedOnFootArmed * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3230d0, 8) |
| call_arg | callee: (ram, 0x32d720, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x6e5e84, 8) |
| call_arg | callee: (ram, 0x32d720, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x322130, 8) |
| call_arg | callee: (ram, 0x32ea10, 8) |
| call_arg | callee: (ram, 0x31d0b0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10001993, 8) |
| global_write | addr: (unique, 0x1000199b, 8) |
| global_write | addr: (unique, 0x10001566, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x32d720, 8) |
| call_arg | callee: (ram, 0x31ea40, 8) |
| call_arg | callee: (ram, 0x6e5e84, 8) |
| call_arg | callee: (ram, 0x6e618c, 8) |
| call_arg | callee: (ram, 0x6e5e84, 8) |
| call_arg | callee: (ram, 0x6e618c, 8) |
| global_write | addr: (unique, 0x1000193b, 8) |
| call_arg | callee: (ram, 0x6e5e84, 8) |
| call_arg | callee: (ram, 0x6e618c, 8) |
| call_arg | callee: (ram, 0x325d10, 8) |
| call_arg | callee: (ram, 0x6e618c, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (const, 0xa9, 4) |
| call_arg | callee: (ram, 0x32c460, 8) |

## Call Graph

```mermaid
flowchart LR
    CreateNextSubTask["CreateNextSubTask"]
    IsTypeMelee_callee["IsTypeMelee"]
    CreateNextSubTask -->|"call"| IsTypeMelee_callee
    GetWeaponSkill_callee["GetWeaponSkill"]
    CreateNextSubTask -->|"call"| GetWeaponSkill_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    CreateNextSubTask -->|"call"| GetWeaponInfo_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    LineOfSightClearForAttack_callee["LineOfSightClearForAttack"]
    CreateNextSubTask -->|"call"| LineOfSightClearForAttack_callee
    GetWeaponSkill_callee["GetWeaponSkill"]
    CreateNextSubTask -->|"call"| GetWeaponSkill_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    CreateNextSubTask -->|"call"| GetWeaponInfo_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    CreateNextSubTask -->|"call"| CTaskSimpleStandStill_callee
    ProcessPed_callee["ProcessPed"]
    CreateNextSubTask -->|"call"| ProcessPed_callee
    _CTaskSimpleStandStill_callee["~CTaskSimpleStandStill"]
    CreateNextSubTask -->|"call"| _CTaskSimpleStandStill_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateNextSubTask -->|"call"| CTaskSimple_callee
    GetWeaponSkill_callee["GetWeaponSkill"]
    CreateNextSubTask -->|"call"| GetWeaponSkill_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    CreateNextSubTask -->|"call"| GetWeaponInfo_callee
    LineOfSightClearForAttack_callee["LineOfSightClearForAttack"]
    CreateNextSubTask -->|"call"| LineOfSightClearForAttack_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateNextSubTask -->|"call"| CreateSubTask_callee
    LineOfSightClearForAttack_callee["LineOfSightClearForAttack"]
    CreateNextSubTask -->|"call"| LineOfSightClearForAttack_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateNextSubTask -->|"call"| CreateSubTask_callee
    LineOfSightClearForAttack_callee["LineOfSightClearForAttack"]
    CreateNextSubTask -->|"call"| LineOfSightClearForAttack_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateNextSubTask -->|"call"| CreateSubTask_callee
    Say_callee["Say"]
    CreateNextSubTask -->|"call"| Say_callee
    CreateSubTask_callee["CreateSubTask"]
    CreateNextSubTask -->|"call"| CreateSubTask_callee
    None_callee[""]
    CreateNextSubTask -->|"call"| None_callee
    None_callee[""]
    CreateNextSubTask -->|"call"| None_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateNextSubTask -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CreateNextSubTask -->|"call"| RegisterReference_callee
    GetWeaponSkill_callee["GetWeaponSkill"]
    CreateNextSubTask -->|"call"| GetWeaponSkill_callee
    GetWeaponInfo_callee["GetWeaponInfo"]
    CreateNextSubTask -->|"call"| GetWeaponInfo_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    CreateNextSubTask -->|"call"| CTaskSimpleStandStill_callee
    ProcessPed_callee["ProcessPed"]
    CreateNextSubTask -->|"call"| ProcessPed_callee
    _CTaskSimpleStandStill_callee["~CTaskSimpleStandStill"]
    CreateNextSubTask -->|"call"| _CTaskSimpleStandStill_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateNextSubTask -->|"call"| CTaskSimple_callee
    None_callee[""]
    CreateNextSubTask --->|"indirect"| None_callee
    DoesCoverPointStillProvideCover_callee["DoesCoverPointStillProvideCover"]
    CreateNextSubTask -->|"call"| DoesCoverPointStillProvideCover_callee
    FindCoordinatesCoverPoint_callee["FindCoordinatesCoverPoint"]
    CreateNextSubTask -->|"call"| FindCoordinatesCoverPoint_callee
    rand_callee["rand"]
    CreateNextSubTask -->|"call"| rand_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    CreateNextSubTask -->|"call"| CTaskSimple_callee
    RegisterReference_callee["RegisterReference"]
    CreateNextSubTask -->|"call"| RegisterReference_callee
    ClearTaskDuckSecondary_callee["ClearTaskDuckSecondary"]
    CreateNextSubTask -->|"call"| ClearTaskDuckSecondary_callee
    Say_callee["Say"]
    CreateNextSubTask -->|"call"| Say_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateNextSubTask -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    CreateNextSubTask -->|"call"| RegisterReference_callee
    rand_callee["rand"]
    CreateNextSubTask -->|"call"| rand_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    CreateNextSubTask -->|"call"| GetTaskSecondary_callee
    Say_callee["Say"]
    CreateNextSubTask -->|"call"| Say_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimpleDuck_callee["CTaskSimpleDuck"]
    CreateNextSubTask -->|"call"| CTaskSimpleDuck_callee
    ReleaseCoverPoint_callee["ReleaseCoverPoint"]
    CreateNextSubTask -->|"call"| ReleaseCoverPoint_callee
    rand_callee["rand"]
    CreateNextSubTask -->|"call"| rand_callee
    ReleaseCoverPoint_callee["ReleaseCoverPoint"]
    CreateNextSubTask -->|"call"| ReleaseCoverPoint_callee
    FindAndReserveCoverPoint_callee["FindAndReserveCoverPoint"]
    CreateNextSubTask -->|"call"| FindAndReserveCoverPoint_callee
    FindCoordinatesCoverPoint_callee["FindCoordinatesCoverPoint"]
    CreateNextSubTask -->|"call"| FindCoordinatesCoverPoint_callee
    GetIsLineOfSightClear_callee["GetIsLineOfSightClear"]
    CreateNextSubTask -->|"call"| GetIsLineOfSightClear_callee
    GetPedsGroup_callee["GetPedsGroup"]
    CreateNextSubTask -->|"call"| GetPedsGroup_callee
    Say_callee["Say"]
    CreateNextSubTask -->|"call"| Say_callee
    SetTaskDuckSecondary_callee["SetTaskDuckSecondary"]
    CreateNextSubTask -->|"call"| SetTaskDuckSecondary_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskSimpleGoToPoint_callee["CTaskSimpleGoToPoint"]
    CreateNextSubTask -->|"call"| CTaskSimpleGoToPoint_callee
    ReleaseCoverPoint_callee["ReleaseCoverPoint"]
    CreateNextSubTask -->|"call"| ReleaseCoverPoint_callee
    rand_callee["rand"]
    CreateNextSubTask -->|"call"| rand_callee
    Say_callee["Say"]
    CreateNextSubTask -->|"call"| Say_callee
    operator_new_callee["operator_new"]
    CreateNextSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    CreateNextSubTask -->|"call"| CTaskComplex_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsTypeMelee` | `CWeapon` | `0x3230d0` | `0x6e6860` | No | Yes | IsTypeMelee |
| `GetWeaponSkill` | `CPed` | `0x32d720` | `0x6e6878` | No | Yes | GetWeaponSkill |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x6e6884` | No | Yes | GetWeaponInfo |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6e68d4` | Yes | No |  |
| `LineOfSightClearForAttack` | `CTaskComplexKillPedOnFootArmed` | `0x6e5e84` | `0x6e690c` | No | No |  |
| `GetWeaponSkill` | `CPed` | `0x32d720` | `0x6e6924` | No | Yes | GetWeaponSkill |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x6e6930` | No | Yes | GetWeaponInfo |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x6e6948` | No | Yes | CTaskSimpleStandStill |
| `ProcessPed` | `CTaskSimpleStandStill` | `0x32ea10` | `0x6e6954` | No | Yes | ProcessPed |
| `~CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x31d0b0` | `0x6e695c` | No | Yes | ~CTaskSimpleStandStill |
| `operator_new` | `CTask` | `0x32c460` | `0x6e6964` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6e696c` | No | Yes | CTaskSimple |
| `GetWeaponSkill` | `CPed` | `0x32d720` | `0x6e69cc` | No | Yes | GetWeaponSkill |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x6e69d8` | No | Yes | GetWeaponInfo |
| `LineOfSightClearForAttack` | `CTaskComplexKillPedOnFootArmed` | `0x6e5e84` | `0x6e6a48` | No | No |  |
| `CreateSubTask` | `CTaskComplexKillPedOnFootArmed` | `0x6e618c` | `0x6e6ab0` | No | No |  |
| `LineOfSightClearForAttack` | `CTaskComplexKillPedOnFootArmed` | `0x6e5e84` | `0x6e6ad0` | No | No |  |
| `CreateSubTask` | `CTaskComplexKillPedOnFootArmed` | `0x6e618c` | `0x6e6aec` | No | No |  |
| `LineOfSightClearForAttack` | `CTaskComplexKillPedOnFootArmed` | `0x6e5e84` | `0x6e6b10` | No | No |  |
| `CreateSubTask` | `CTaskComplexKillPedOnFootArmed` | `0x6e618c` | `0x6e6b24` | No | No |  |
| `Say` | `CPed` | `0x325d10` | `0x6e6b4c` | No | Yes | Say |
| `CreateSubTask` | `CTaskComplexKillPedOnFootArmed` | `0x6e618c` | `0x6e6b5c` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x6e6b8c` | No | No |  |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x6e6bb0` | No | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x6e6bb4` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6e6bc0` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6e6c38` | No | Yes | RegisterReference |
| `GetWeaponSkill` | `CPed` | `0x32d720` | `0x6e6c54` | No | Yes | GetWeaponSkill |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x6e6c60` | No | Yes | GetWeaponInfo |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x6e6c78` | No | Yes | CTaskSimpleStandStill |
| `ProcessPed` | `CTaskSimpleStandStill` | `0x32ea10` | `0x6e6c84` | No | Yes | ProcessPed |
| `~CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x31d0b0` | `0x6e6c8c` | No | Yes | ~CTaskSimpleStandStill |
| `operator_new` | `CTask` | `0x32c460` | `0x6e6c94` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6e6c9c` | No | Yes | CTaskSimple |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x6e6cd0` | Yes | No |  |
| `DoesCoverPointStillProvideCover` | `CCover` | `0x328c60` | `0x6e6d20` | No | Yes | DoesCoverPointStillProvideCover |
| `FindCoordinatesCoverPoint` | `CCover` | `0x31f8d0` | `0x6e6d4c` | No | Yes | FindCoordinatesCoverPoint |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6e6d94` | No | Yes | rand |
| `operator_new` | `CTask` | `0x32c460` | `0x6e6da8` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6e6db4` | No | Yes | CTaskSimple |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6e6de4` | No | Yes | RegisterReference |
| `ClearTaskDuckSecondary` | `CPedIntelligence` | `0x321110` | `0x6e6e68` | No | Yes | ClearTaskDuckSecondary |
| `Say` | `CPed` | `0x325d10` | `0x6e6e90` | No | Yes | Say |
| `operator_new` | `CTask` | `0x32c460` | `0x6e6e98` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6e6ea4` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6e6f18` | No | Yes | RegisterReference |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6e6f38` | No | Yes | rand |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x6e6f50` | No | Yes | GetTaskSecondary |
| `Say` | `CPed` | `0x325d10` | `0x6e6f74` | No | Yes | Say |
| `operator_new` | `CTask` | `0x32c460` | `0x6e6f7c` | No | Yes | operator_new |
| `CTaskSimpleDuck` | `CTaskSimpleDuck` | `0x327410` | `0x6e6f90` | No | Yes | CTaskSimpleDuck |
| `ReleaseCoverPoint` | `CPed` | `0x3226d0` | `0x6e6f9c` | No | Yes | ReleaseCoverPoint |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6e6fcc` | No | Yes | rand |
| `ReleaseCoverPoint` | `CPed` | `0x3226d0` | `0x6e6fd8` | No | Yes | ReleaseCoverPoint |
| `FindAndReserveCoverPoint` | `CCover` | `0x3202a0` | `0x6e7004` | No | Yes | FindAndReserveCoverPoint |
| `FindCoordinatesCoverPoint` | `CCover` | `0x31f8d0` | `0x6e7030` | No | Yes | FindCoordinatesCoverPoint |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x6e70b8` | No | Yes | GetIsLineOfSightClear |
| `GetPedsGroup` | `CPedGroups` | `0x31a3b0` | `0x6e70c4` | No | Yes | GetPedsGroup |
| `Say` | `CPed` | `0x325d10` | `0x6e70e8` | No | Yes | Say |
| `SetTaskDuckSecondary` | `CPedIntelligence` | `0x3242f0` | `0x6e70f4` | No | Yes | SetTaskDuckSecondary |
| `operator_new` | `CTask` | `0x32c460` | `0x6e70fc` | No | Yes | operator_new |
| `CTaskSimpleGoToPoint` | `CTaskSimpleGoToPoint` | `0x324dc0` | `0x6e7118` | No | Yes | CTaskSimpleGoToPoint |
| `ReleaseCoverPoint` | `CPed` | `0x3226d0` | `0x6e7128` | No | Yes | ReleaseCoverPoint |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6e7138` | No | Yes | rand |
| `Say` | `CPed` | `0x325d10` | `0x6e7178` | No | Yes | Say |
| `operator_new` | `CTask` | `0x32c460` | `0x6e7180` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x6e718c` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x6e7204` | No | Yes | RegisterReference |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6e724c` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6e725c` | No | Yes | rand |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x6e7300` | No | Yes | GetIsLineOfSightClear |
| `GetIsLineOfSightClear` | `CWorld` | `0x31f9a0` | `0x6e7350` | No | Yes | GetIsLineOfSightClear |
| `LineOfSightClearForAttack` | `CTaskComplexKillPedOnFootArmed` | `0x6e5e84` | `0x6e7380` | No | No |  |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6e7388` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6e7394` | No | Yes | rand |
| `GetWeaponSkill` | `CPed` | `0x32d720` | `0x6e73c8` | No | Yes | GetWeaponSkill |
| `GetWeaponInfo` | `CWeaponInfo` | `0x31ea40` | `0x6e73d4` | No | Yes | GetWeaponInfo |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x6e73ec` | No | Yes | CTaskSimpleStandStill |
| `ProcessPed` | `CTaskSimpleStandStill` | `0x32ea10` | `0x6e73f8` | No | Yes | ProcessPed |
| `~CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x31d0b0` | `0x6e7400` | No | Yes | ~CTaskSimpleStandStill |
| `operator_new` | `CTask` | `0x32c460` | `0x6e7408` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x6e7410` | No | Yes | CTaskSimple |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x6e7444` | No | Yes | rand |
| `SetTaskDuckSecondary` | `CPedIntelligence` | `0x3242f0` | `0x6e7480` | No | Yes | SetTaskDuckSecondary |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x87f050` | — | — | INDIRECTION | No | Yes |
| `0x8ebc28` | — | — | DATA | No | Yes |
| `0x933e48` | — | — | DATA | No | Yes |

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
