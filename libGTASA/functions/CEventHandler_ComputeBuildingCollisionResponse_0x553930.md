# Function: `ComputeBuildingCollisionResponse`

> **Qualified Name:** `CEventHandler::ComputeBuildingCollisionResponse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x553930` |
| **Signature** | `void ComputeBuildingCollisionResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)` |
| **Return Type** | `void` |
| **Namespace** | `CEventHandler` |
| **Class** | `CEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 327 |
| **Body Range** | `0x553930` .. `0x553e4b` |

## Function Metadata

**Comment:**

EventHandler.cpp:3026
DWARF DIE: 7e5ed2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ComputeBuildingCollisionResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x553930
 * Qualified namespace: CEventHandler
 * Class / struct (namespace): CEventHandler
 * Signature: void ComputeBuildingCollisionResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsHeadOnCollision @ 0x32c320 | CEventBuildingCollision
 * CALLEE: FindTaskByType @ 0x328e20 | CPedIntelligence
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ComputeTaskCategory @ 0x3297e0 | CTaskCategories
 * CALLEE: CanTreatBuildingAsObject @ 0x327d20 | CEventBuildingCollision
 * CALLEE: IsGoToTask @ 0x31ec90 | CTask
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexWalkRoundObject @ 0x31f190 | CTaskComplexWalkRoundObject
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: CTaskComplexWalkRoundBuildingAttempt @ 0x331960 | CTaskComplexWalkRoundBuildingAttempt
 * CALLEE: CanPedJumpObstacle @ 0x31b150 | CPedGeometryAnalyser
 * CALLEE: CTaskSimpleHitHead @ 0x323ae0 | CTaskSimpleHitHead
 * CALLEE: CTaskComplexMoveBackAndJump @ 0x324920 | CTaskComplexMoveBackAndJump
 * CALLEE: CanPedTargetPed @ 0x329cc0 | CPedGeometryAnalyser
 * CALLEE: CTaskComplexWalkRoundBuildingAttempt @ 0x3258b0 | CTaskComplexWalkRoundBuildingAttempt
 * CALLEE: CTaskComplexJump @ 0x326860 | CTaskComplexJump
 * CALLEE: IsInPlayersGroup @ 0x3213b0 | CPedGroups
 * CALLEE: TestForClimb @ 0x3314f0 | CTaskSimpleClimb
 * CALLEE: CTaskSimpleClimb @ 0x329a30 | CTaskSimpleClimb
 * CALLEE: IsLooking @ 0x31cb40 | IKChainManager_c
 * CALLEE: LookAt @ 0x31ff90 | IKChainManager_c
 * CALLEE: GetTaskSecondary @ 0x31d590 | CTaskManager
 * TYPE: CPed * | CPed
 * TYPE: CEntity * | CEntity
 * TYPE: CTaskSimpleHitHead * | CTaskSimpleHitHead
 * TYPE: int | int
 * TYPE: _func_int * * | _func_int
 * TYPE: CMatrix * | CMatrix
 * TYPE: typedef int8 char | typedef int8 char
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: bool | bool
 * TYPE: short | short
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CEvent * | CEvent
 * TYPE: CTaskSimpleClimb * | CTaskSimpleClimb
 * TYPE: CTaskComplexJump * | CTaskComplexJump
 * TYPE: CTaskComplexWalkRoundBuildingAttempt * | CTaskComplexWalkRoundBuildingAttempt
 * TYPE: CTaskComplexWalkRoundObject * | CTaskComplexWalkRoundObject
 * TYPE: CTask * | CTask
 * TYPE: uint | uint
 * TYPE: float | float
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
 * TYPE: uint8[4] | uint8[4
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: CEventHandler * | CEventHandler
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CEventBuildingCollision": ignoring overlapping field "m_iPieceType" */
/* EventHandler.cpp:3026
   DWARF DIE: 7e5ed2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ComputeBuildingCollisionResponse(CEventHandler * this, CEvent *
   pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest) */

void __thiscall
CEventHandler::ComputeBuildingCollisionResponse
          (CEventHandler *this,CEvent *pEvent,CTask *pTaskActive,CTask *pTaskActiveSimplest)

{
  CEvent *vContactNormal;
  bool *vContactPos;
  _func_int **pp_Var1;
  CSimpleTransform *pCVar2;
  short sVar3;
  bool bVar4;
  bool bVar5;
  bool8 bVar6;
  uint uVar7;
  CTask *pCVar8;
  CTask *pCVar9;
  CTask *pCVar10;
  CTaskComplexWalkRoundObject *this_00;
  CTaskComplexWalkRoundBuildingAttempt *pCVar11;
  CTaskComplexJump *this_01;
  CTaskSimpleClimb *this_02;
  int8 nHeight;
  CMatrix *pCVar12;
  _func_int **pp_Var13;
  int iMoveState;
  CTaskSimpleHitHead *this_03;
  CEntity *pCVar14;
  CPed *targettee;
  uint8 local_88 [4];
  float local_84;
  RwV3d local_80;
  _func_int *local_70;
  RwReal local_68;
  
                    /* Unresolved local var: CBuilding * pBuilding@[???]
                       Unresolved local var: CEventBuildingCollision * pEventBuildingCollision@[???]
                       Unresolved local var: int iMoveState@[???]
                       Unresolved local var: CTask * killTask@[???]
                       Unresolved local var: CTask * seekTask@[???]
                       Unresolved local var: CTask * enterCarTask@[???]
                       Unresolved local var: CEntity * pBuildingEntity@[???]
                       Unresolved local var: CVector * vPedDir@[???]
                       Unresolved local var: CVector * vNormal@[???]
                       Unresolved local var: CVector * vPos@[???]
                       Unresolved local var: bool bIsHeadOnCollision@[???]
                       Unresolved local var: int iTaskType@[???]
                       Unresolved local var: int iTaskCategory@[???] */
  if (pTaskActive == (CTask *)0x0) {
    return;
  }
  pCVar14 = *(CEntity **)&pEvent[1].m_iAccumulatedTime;
  if (pCVar14 == (CEntity *)0x0) {
    return;
  }
  bVar4 = CEventBuildingCollision::IsHeadOnCollision((CEventBuildingCollision *)pEvent,this->m_pPed)
  ;
  sVar3 = *(short *)&pEvent[1]._vptr_CEvent;
  iMoveState = (int)sVar3;
  if (sVar3 == 1) {
    return;
  }
  pCVar8 = CPedIntelligence::FindTaskByType(this->m_pPed->m_pPedIntelligence,1000);
  pCVar9 = CPedIntelligence::FindTaskByType(this->m_pPed->m_pPedIntelligence,0x38b);
  pCVar10 = CPedIntelligence::FindTaskByType(this->m_pPed->m_pPedIntelligence,0x2ce);
  (*pTaskActive->_vptr_CTask[5])(pTaskActive);
  CTaskCategories::ComputeTaskCategory(pTaskActive);
  bVar5 = CEventBuildingCollision::CanTreatBuildingAsObject((CBuilding *)pCVar14);
  if (bVar5) {
    bVar6 = CTask::IsGoToTask(pTaskActiveSimplest);
    if (bVar6 != '\0') {
                    /* Begin: lexical_block_5
                       Unresolved local var: CTaskSimpleGoTo * pTaskSimpleGoTo@[???]
                       Unresolved local var: CVector * vTargetPos@[???] */
      this_00 = CTask::operator_new(0x68);
      CTaskComplexWalkRoundObject::CTaskComplexWalkRoundObject
                (this_00,iMoveState,(CVector *)((long)&pTaskActiveSimplest[1]._vptr_CTask + 4),
                 pCVar14);
      this->m_pTaskEventResponse = (CTask *)this_00;
      return;
    }
    return;
  }
                    /* Begin: lexical_block_6 - Disjoint
                       Unresolved local var: CTaskSimpleGoTo * gotoTask@[???]
                       Unresolved local var: bool bTryToJump@[???]
                       Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
  uVar7 = rand();
  bVar6 = CTask::IsGoToTask(pTaskActiveSimplest);
  if (bVar6 == '\0') {
    pTaskActiveSimplest = (CTask *)0x0;
  }
  if (((undefined1  [16])((undefined1  [16])this->m_pPed->m_nPedFlags & (undefined1  [16])0x1) !=
       (undefined1  [16])0x0) && (0.707 < (float)pEvent[2].m_iAccumulatedTime)) {
LAB_00553bbc:
    this->m_pTaskEventResponse = (CTask *)0x0;
    return;
  }
  vContactNormal = pEvent + 2;
  vContactPos = &pEvent[2].m_bIsPersistent;
  if (pTaskActiveSimplest == (CTask *)0x0) {
    if ((pCVar8 == (CTask *)0x0) ||
       (pp_Var13 = pCVar8[2]._vptr_CTask, pp_Var13 == (_func_int **)0x0)) {
      if (bVar4) {
                    /* Begin: lexical_block_6_4
                       Unresolved local var: bool can_jump@[???] */
        bVar4 = CPedGeometryAnalyser::CanPedJumpObstacle
                          (this->m_pPed,pCVar14,(CVector *)vContactNormal,(CVector *)vContactPos);
        this_03 = (CTaskSimpleHitHead *)0x0;
        if ((4 < sVar3) && (!bVar4)) {
          this_03 = CTask::operator_new(0x20);
          CTaskSimpleHitHead::CTaskSimpleHitHead(this_03);
        }
        this->m_pTaskEventResponse = (CTask *)this_03;
        return;
      }
      goto LAB_00553bbc;
    }
LAB_00553a90:
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector * GetTranslate(CSimpleTransform * this) */
    bVar5 = true;
    pp_Var1 = pp_Var13 + 1;
    if (pp_Var13[3] != (_func_int *)0x0) {
      pp_Var1 = (_func_int **)(pp_Var13[3] + 0x30);
    }
    local_68 = *(RwReal *)(pp_Var1 + 1);
    local_70 = *pp_Var1;
  }
  else {
                    /* Begin: lexical_block_6_2 - Disjoint
                       Unresolved local var: CVector vTargetPos@[???] */
    if (pCVar8 == (CTask *)0x0) {
      bVar5 = false;
    }
    else {
      pp_Var13 = pCVar8[2]._vptr_CTask;
      if (pp_Var13 != (_func_int **)0x0) goto LAB_00553a90;
      bVar5 = true;
    }
    local_68 = *(RwReal *)((long)&pTaskActiveSimplest[1].m_pParent + 4);
    local_70 = *(_func_int **)((long)&pTaskActiveSimplest[1]._vptr_CTask + 4);
  }
  if (bVar4) {
    if (((((int)((float)(uVar7 & 0xffff) * 1.5258789e-05 * 1024.0) & 0xfU) != 0xf) &&
        (pCVar10 == (CTask *)0x0)) && (pCVar9 == (CTask *)0x0 && !bVar5)) {
      pCVar11 = CTask::operator_new(0x68);
      bVar4 = true;
      goto LAB_00553c64;
    }
                    /* Begin: lexical_block_6_2_1 - Disjoint
                       Unresolved local var: bool can_jump@[???] */
    bVar4 = CPedGeometryAnalyser::CanPedJumpObstacle
                      (this->m_pPed,pCVar14,(CVector *)vContactNormal,(CVector *)vContactPos);
    if (bVar4) {
      if (iMoveState < 5) {
        this_01 = CTask::operator_new(0x20);
        CTaskComplexJump::CTaskComplexJump(this_01,0);
        this->m_pTaskEventResponse = (CTask *)this_01;
        return;
      }
      pCVar8 = CTask::operator_new(0x18);
      CTaskComplexMoveBackAndJump::CTaskComplexMoveBackAndJump
                ((CTaskComplexMoveBackAndJump *)pCVar8);
      this->m_pTaskEventResponse = pCVar8;
      return;
    }
    if (bVar5) {
                    /* Begin: lexical_block_6_2_1_0 - Disjoint
                       Unresolved local var: CTaskComplexKillPedOnFoot * killPedTask@[???]
                       Unresolved local var: CEntity * kill_entity@[???] */
      targettee = (CPed *)pCVar8[2]._vptr_CTask;
                    /* Begin: lexical_block_6_2_1_0_1 - Disjoint
                       Unresolved local var: bool can_target@[???] */
      if ((targettee == (CPed *)0x0) ||
         (bVar4 = CPedGeometryAnalyser::CanPedTargetPed(this->m_pPed,targettee,true), bVar4)) {
        this->m_pTaskEventResponse = (CTask *)0x0;
        return;
      }
    }
    else {
      if (pCVar9 == (CTask *)0x0 && pCVar10 == (CTask *)0x0) {
        pCVar11 = CTask::operator_new(0x68);
        bVar4 = true;
        goto LAB_00553c64;
      }
                    /* Begin: lexical_block_6_2_1_1 - Disjoint
                       Unresolved local var: CEntity * seek_entity@[???] */
      if (pCVar9 == (CTask *)0x0) {
                    /* Begin: lexical_block_6_2_1_1_1
                       Unresolved local var: CTaskComplexEnterCarAsPassengerWait *
                       pTaskEnterCar@[???] */
        targettee = (CPed *)0x0;
        if (pCVar10[1].m_pParent != (CTask *)0x0) {
          pCVar8 = pCVar10[1].m_pParent + 0x5a;
          goto LAB_00553cec;
        }
      }
      else {
                    /* Begin: lexical_block_6_2_1_1_0
                       Unresolved local var: TTaskComplexSeekEntityBase * seekEntityTask@[???]
                       Begin: inline CEntity *
                       GetSeekEntity(CTaskComplexSeekEntity<CEntitySeekPosCalculator> * this) */
        pCVar8 = (CTask *)&pCVar9[1].m_pParent;
LAB_00553cec:
        targettee = (CPed *)pCVar8->_vptr_CTask;
      }
      if (targettee == (CPed *)0x0) {
        return;
      }
                    /* Begin: lexical_block_6_2_1_1_2
                       Unresolved local var: CVector offset@[???] */
                    /* Begin: lexical_block_6_2_1_1_2_0
                       Unresolved local var: uint8 nTempSurface@[???]
                       Unresolved local var: float fTempHeading@[???]
                       Unresolved local var: CVector vecTempEdge@[???]
                       Unresolved local var: CEntity * pTempEnt@[???] */
      if (((CTaskComplexGangFollower::ms_nUseClimbing != 0) &&
          (bVar4 = CPedGroups::IsInPlayersGroup(this->m_pPed), bVar4)) &&
         (pCVar14 = CTaskSimpleClimb::TestForClimb
                              (this->m_pPed,(CVector *)&local_80,&local_84,local_88,true),
         pCVar14 != (CEntity *)0x0)) {
                    /* Begin: lexical_block_6_2_1_1_2_0_0
                       Unresolved local var: uint8 nHeight@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar12 = (this->m_pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        pCVar2 = &(this->m_pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar12 != (CMatrix *)0x0) {
          pCVar2 = (CSimpleTransform *)&pCVar12->tx;
        }
        nHeight = '\x02';
        if (CTaskSimpleClimb::ms_fMinForStretchGrab <=
            local_80.z - (pCVar2->m_translate).super_RwV3d.z) {
          nHeight = '\x01';
        }
        this_02 = CTask::operator_new(0x48);
        CTaskSimpleClimb::CTaskSimpleClimb
                  (this_02,pCVar14,(CVector *)&local_80,local_84,local_88[0],nHeight,true);
        this->m_pTaskEventResponse = (CTask *)this_02;
        return;
      }
                    /* Begin: inline int32 GetType(CEntity * this) */
      if (((byte)(targettee->super_CPhysical).super_CEntity.m_info & 7) == 3) {
        bVar6 = IKChainManager_c::IsLooking(&g_ikChainMan,this->m_pPed);
        if (bVar6 == '\0') {
          IKChainManager_c::LookAt
                    (&g_ikChainMan,"CompBldgCollResp",this->m_pPed,(CEntity *)targettee,3000,5,
                     (RwV3d *)0x0,'\x01',0.25,500,3,'\0');
        }
                    /* Begin: inline CTask * GetTaskSecondarySay(CPedIntelligence * this) */
        CTaskManager::GetTaskSecondary(&this->m_pPed->m_pPedIntelligence->m_taskManager,2);
      }
    }
    local_80.x = 0.0;
    local_80.y = 0.0;
                    /* Begin: lexical_block_6_2_1_0_1_0
                       Unresolved local var: CVector offset@[???]
                       Begin: inline void CVector(CVector * this, float x, float y, float z) */
    local_80.z = 0.0;
    pCVar11 = CTask::operator_new(0x68);
    bVar4 = true;
    goto LAB_00553b74;
  }
  if (bVar5) {
                    /* Begin: lexical_block_6_2_2
                       Unresolved local var: CTaskComplexKillPedOnFoot * killPedTask@[???]
                       Unresolved local var: CEntity * kill_entity@[???]
                       Begin: inline CPed * GetTargetPed(CTaskComplexKillPedOnFoot * this) */
    targettee = (CPed *)pCVar8[2]._vptr_CTask;
joined_r0x00553c0c:
    if (targettee != (CPed *)0x0) {
      local_80.x = 0.0;
      local_80.y = 0.0;
                    /* Begin: lexical_block_6_2_2_1
                       Unresolved local var: CVector offset@[???]
                       Begin: inline void CVector(CVector * this, float x, float y, float z) */
      local_80.z = 0.0;
      pCVar11 = CTask::operator_new(0x68);
      bVar4 = false;
LAB_00553b74:
      CTaskComplexWalkRoundBuildingAttempt::CTaskComplexWalkRoundBuildingAttempt
                (pCVar11,iMoveState,(CEntity *)targettee,(CVector *)&local_80,(CVector *)vContactPos
                 ,(CVector *)vContactNormal,bVar4);
      this->m_pTaskEventResponse = (CTask *)pCVar11;
      return;
    }
  }
  else if (pCVar9 != (CTask *)0x0) {
                    /* Begin: lexical_block_6_2_3
                       Unresolved local var: TTaskComplexSeekEntityBase * seekEntityTask@[???]
                       Unresolved local var: CEntity * seek_entity@[???]
                       Begin: inline CEntity *
                       GetSeekEntity(CTaskComplexSeekEntity<CEntitySeekPosCalculator> * this) */
    targettee = (CPed *)pCVar9[1].m_pParent;
    goto joined_r0x00553c0c;
  }
  pCVar11 = CTask::operator_new(0x68);
  bVar4 = false;
LAB_00553c64:
  CTaskComplexWalkRoundBuildingAttempt::CTaskComplexWalkRoundBuildingAttempt
            (pCVar11,iMoveState,(CVector *)&local_70,(CVector *)vContactPos,
             (CVector *)vContactNormal,bVar4);
  this->m_pTaskEventResponse = (CTask *)pCVar11;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x553960` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1 | `0x553960` | **CBRANCH** | `` | `(ram, 0x553c6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2 | `0x553964` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0x10000556, 8)` | Load value from memory address |
| 3 | `0x553964` | **PTRADD** | `(unique, 0x100001f2, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 4 | `0x553964` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100001f2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x553964` | **CAST** | `(unique, 0x10000556, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 6 | `0x553968` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 7 | `0x553968` | **CBRANCH** | `` | `(ram, 0x553c6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 8 | `0x55396c` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x10000202, 8)` | Load value from memory address |
| 9 | `0x55396c` | **PTRSUB** | `(unique, 0x10000202, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x553974` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32c320, 8), (unique, 0x1000055e, 8), (register, 0x4008, 8)` | Direct function call |
| 11 | `0x553974` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x553974` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x553974` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x553974` | **INDIRECT** | `(ram, 0x98cdd8, 4)` | `(ram, 0x98cdd8, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x553974` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x553974` | **CAST** | `(unique, 0x1000055e, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 17 | `0x553978` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0x10000566, 8)` | Load value from memory address |
| 18 | `0x553978` | **INT_SEXT** | `(register, 0x40a0, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 19 | `0x553978` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 20 | `0x553978` | **PTRSUB** | `(unique, 0x10000212, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x553978` | **CAST** | `(unique, 0x10000566, 8)` | `(unique, 0x10000212, 8)` | Type cast without changing bit representation |
| 22 | `0x553980` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| 23 | `0x553984` | **CBRANCH** | `` | `(ram, 0x553c6c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 24 | `0x553988` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000021a, 8)` | Load value from memory address |
| 25 | `0x553988` | **PTRSUB** | `(unique, 0x1000021a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x553990` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 27 | `0x553990` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 28 | `0x553994` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x3e8, 4)` | Direct function call |
| 29 | `0x553994` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x553994` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x553994` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x553994` | **INDIRECT** | `(ram, 0x98cdd8, 4)` | `(ram, 0x98cdd8, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x553994` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x50, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x553998` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000222, 8)` | Load value from memory address |
| 35 | `0x553998` | **PTRSUB** | `(unique, 0x10000222, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x5539a4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 37 | `0x5539a4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x5539ac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328e20, 8), (register, 0x4040, 8), (const, 0x38b, 4)` | Direct function call |
| 39 | `0x5539ac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5539ac` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5539ac` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5539ac` | **INDIRECT** | `(ram, 0x98cdd8, 4)` | `(ram, 0x98cdd8, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5539ac` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x59, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5539b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000022a, 8)` | Load value from memory address |
| 45 | `0x5539b0` | **PTRSUB** | `(unique, 0x1000022a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x5539bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 47 | `0x5539bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5539c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328e20, 8), (register, 0x4040, 8), (const, 0x2ce, 4)` | Direct function call |
| 49 | `0x5539c4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5539c4` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5539c4` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5539c4` | **INDIRECT** | `(ram, 0x98cdd8, 4)` | `(ram, 0x98cdd8, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5539c4` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x62, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5539c8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000232, 8)` | Load value from memory address |
| 55 | `0x5539c8` | **PTRSUB** | `(unique, 0x10000232, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5539d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 57 | `0x5539d4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 58 | `0x5539d8` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4010, 8)` | Indirect (virtual/computed) function call |
| 59 | `0x5539d8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5539d8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5539d8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5539d8` | **INDIRECT** | `(ram, 0x98cdd8, 4)` | `(ram, 0x98cdd8, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5539d8` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x5539e0` | **CALL** | `` | `(ram, 0x3297e0, 8), (register, 0x4010, 8)` | Direct function call |
| 65 | `0x5539e0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x5539e0` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x5539e0` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x5539e0` | **INDIRECT** | `(ram, 0x98cdd8, 4)` | `(ram, 0x98cdd8, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5539e0` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x6e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x5539e8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x327d20, 8), (unique, 0x1000056e, 8)` | Direct function call |
| 71 | `0x5539e8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x5539e8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5539e8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5539e8` | **INDIRECT** | `(ram, 0x98cdd8, 4)` | `(ram, 0x98cdd8, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5539e8` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x71, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5539e8` | **CAST** | `(unique, 0x1000056e, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 77 | `0x5539ec` | **CBRANCH** | `` | `(ram, 0x553a28, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 78 | `0x5539f4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ec90, 8), (register, 0x4018, 8)` | Direct function call |
| 79 | `0x5539f4` | **INDIRECT** | `(ram, 0x98cdd8, 4)` | `(ram, 0x98cdd8, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x5539f4` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5539fc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 82 | `0x5539fc` | **CBRANCH** | `` | `(ram, 0x553c6c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 83 | `0x553a04` | **PTRADD** | `(unique, 0x1000023a, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 84 | `0x553a04` | **PTRSUB** | `(unique, 0x10000242, 8)` | `(unique, 0x1000023a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x553a04` | **INT_ADD** | `(unique, 0x1000057e, 8)` | `(unique, 0x10000576, 8), (const, 0x4, 8)` | Integer addition |
| 86 | `0x553a04` | **CAST** | `(unique, 0x10000576, 8)` | `(unique, 0x10000242, 8)` | Type cast without changing bit representation |
| 87 | `0x553a04` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000057e, 8)` | Type cast without changing bit representation |
| 88 | `0x553a08` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x68, 8)` | Direct function call |
| 89 | `0x553a08` | **INDIRECT** | `(ram, 0x98cdd8, 4)` | `(ram, 0x98cdd8, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x553a08` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x87, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x553a1c` | **CALL** | `` | `(ram, 0x31f190, 8), (register, 0x4000, 8), (register, 0x40a0, 4), (un...` | Direct function call |
| 92 | `0x553a1c` | **INDIRECT** | `(ram, 0x98cdd8, 4)` | `(ram, 0x98cdd8, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x553a1c` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x553a20` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000586, 8)` | Store value to memory address |
| 95 | `0x553a20` | **INDIRECT** | `(ram, 0x98cdd8, 4)` | `(ram, 0x98cdd8, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x553a20` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x553a20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x553a20` | **CAST** | `(unique, 0x10000586, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 99 | `0x553a28` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 100 | `0x553a28` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x553a28` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x553a28` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x553a28` | **INDIRECT** | `(ram, 0x98cdd8, 4)` | `(ram, 0x98cdd8, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x553a28` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0xbf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x553a34` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ec90, 8), (register, 0x4018, 8)` | Direct function call |
| 106 | `0x553a34` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x553a34` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x553a34` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x553a34` | **INDIRECT** | `(ram, 0x98cdd8, 4)` | `(ram, 0x98cdd8, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x553a34` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x553a38` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000025a, 8)` | Load value from memory address |
| 112 | `0x553a38` | **PTRSUB** | `(unique, 0x1000025a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 113 | `0x553a3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 114 | `0x553a40` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 115 | `0x553a40` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 116 | `0x553a40` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(register, 0x4018, 8), (unique, 0x3b500, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x553a44` | **LOAD** | `(unique, 0x10000526, 16)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 118 | `0x553a44` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x553a48` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000059e, 1), (const, 0x0, 16)` | Integer inequality comparison (!=) |
| 120 | `0x553a48` | **CBRANCH** | `` | `(ram, 0x553a64, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 121 | `0x553a48` | **INT_AND** | `(unique, 0x1000019a, 1)` | `(unique, 0x1000058e, 16), (const, 0x1, 16)` | Bitwise AND |
| 122 | `0x553a48` | **CAST** | `(unique, 0x1000058e, 16)` | `(unique, 0x10000526, 16)` | Type cast without changing bit representation |
| 123 | `0x553a48` | **CAST** | `(unique, 0x1000059e, 1)` | `(unique, 0x1000019a, 1)` | Type cast without changing bit representation |
| 124 | `0x553a50` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 125 | `0x553a50` | **PTRADD** | `(unique, 0x1000026a, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 126 | `0x553a50` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000026a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 127 | `0x553a60` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x3f34fdf4, 4), (unique, 0x1000059f, 4)` | Floating-point less-than |
| 128 | `0x553a60` | **CBRANCH** | `` | `(ram, 0x553bbc, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 129 | `0x553a60` | **CAST** | `(unique, 0x1000059f, 4)` | `(register, 0x5000, 4)` | Type cast without changing bit representation |
| 130 | `0x553a64` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 131 | `0x553a68` | **PTRADD** | `(unique, 0x10000282, 8)` | `(register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 132 | `0x553a68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000282, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x553a6c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 134 | `0x553a6c` | **CBRANCH** | `` | `(ram, 0x553a84, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 135 | `0x553a70` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 136 | `0x553a70` | **CBRANCH** | `` | `(ram, 0x553b20, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 137 | `0x553a74` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000029a, 8)` | Load value from memory address |
| 138 | `0x553a74` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 139 | `0x553a74` | **PTRSUB** | `(unique, 0x1000029a, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x553a78` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 141 | `0x553a78` | **CBRANCH** | `` | `(ram, 0x553a90, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 142 | `0x553a7c` | **COPY** | `(unique, 0x100001b1, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 143 | `0x553a80` | **BRANCH** | `` | `(ram, 0x553b24, 1)` | Unconditional jump to target address |
| 144 | `0x553a84` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 145 | `0x553a84` | **CBRANCH** | `` | `(ram, 0x553b80, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 146 | `0x553a88` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x100002aa, 8)` | Load value from memory address |
| 147 | `0x553a88` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x553a88` | **PTRSUB** | `(unique, 0x100002aa, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x553a8c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 150 | `0x553a8c` | **CBRANCH** | `` | `(ram, 0x553b80, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 151 | `0x553a90` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 152 | `0x553a90` | **MULTIEQUAL** | `(register, 0x4050, 8)` | `(register, 0x4050, 8), (register, 0x4050, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x553a90` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 154 | `0x553a94` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x553a9c` | **COPY** | `(unique, 0x100001ac, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 156 | `0x553aa0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 157 | `0x553aa4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 158 | `0x553aa8` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 159 | `0x553aa8` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000546, 8), (unique, 0x1000054e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x553aa8` | **COPY** | `(unique, 0x10000546, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 161 | `0x553aa8` | **COPY** | `(unique, 0x1000054e, 8)` | `(unique, 0x100005bb, 8)` | Direct copy/assignment of a value |
| 162 | `0x553aa8` | **CAST** | `(unique, 0x100005bb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 163 | `0x553aac` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100005c3, 8)` | Load value from memory address |
| 164 | `0x553aac` | **PTRADD** | `(unique, 0xc000, 8)` | `(unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 165 | `0x553aac` | **CAST** | `(unique, 0x100005c3, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 166 | `0x553ab4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 167 | `0x553abc` | **CBRANCH** | `` | `(ram, 0x553b38, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 168 | `0x553abc` | **MULTIEQUAL** | `(unique, 0x10000517, 4)` | `(unique, 0x48f00, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 169 | `0x553abc` | **MULTIEQUAL** | `(unique, 0x1000051b, 8)` | `(register, 0x4048, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 170 | `0x553abc` | **MULTIEQUAL** | `(unique, 0x10000523, 1)` | `(unique, 0x100001ac, 1), (unique, 0x100001af, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 171 | `0x553ac8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 172 | `0x553acc` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 173 | `0x553ad0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 174 | `0x553ad4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 175 | `0x553ad8` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5000, 4), (const, 0x44800000, 4)` | Floating-point multiplication |
| 176 | `0x553ad8` | **TRUNC** | `(register, 0x4040, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 177 | `0x553adc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4040, 4), (const, 0xf, 4)` | Bitwise AND |
| 178 | `0x553ae4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 4), (const, 0xf, 4)` | Integer inequality comparison (!=) |
| 179 | `0x553ae8` | **CBRANCH** | `` | `(ram, 0x553bc8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 180 | `0x553aec` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 181 | `0x553aec` | **CBRANCH** | `` | `(ram, 0x553bc8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 182 | `0x553af4` | **CBRANCH** | `` | `(ram, 0x553bc8, 1), (unique, 0x1000050e, 1)` | Conditional branch based on boolean condition |
| 183 | `0x553af4` | **BOOL_AND** | `(unique, 0x1000050e, 1)` | `(register, 0x108, 1), (unique, 0x10000510, 1)` | Boolean AND |
| 184 | `0x553af4` | **BOOL_NEGATE** | `(unique, 0x10000510, 1)` | `(unique, 0x10000523, 1)` | Boolean NOT (logical negation) |
| 185 | `0x553b00` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x68, 8)` | Direct function call |
| 186 | `0x553b00` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x1000051b, 8), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x553b00` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000517, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x553b00` | **INDIRECT** | `(ram, 0x98cdd8, 4)` | `(ram, 0x98cdd8, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x553b00` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x199, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x553b0c` | **COPY** | `(register, 0x4028, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 191 | `0x553b1c` | **BRANCH** | `` | `(ram, 0x553c64, 1)` | Unconditional jump to target address |
| 192 | `0x553b20` | **COPY** | `(unique, 0x100001b0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 193 | `0x553b24` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 194 | `0x553b24` | **MULTIEQUAL** | `(unique, 0x100001af, 1)` | `(unique, 0x100001b1, 1), (unique, 0x100001b0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x553b24` | **PTRADD** | `(unique, 0x100002ba, 8)` | `(unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 196 | `0x553b24` | **PTRSUB** | `(unique, 0x100002c2, 8)` | `(unique, 0x100002ba, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 197 | `0x553b24` | **INT_ADD** | `(unique, 0x100005d3, 8)` | `(unique, 0x100005cb, 8), (const, 0x4, 8)` | Integer addition |
| 198 | `0x553b24` | **CAST** | `(unique, 0x100005cb, 8)` | `(unique, 0x100002c2, 8)` | Type cast without changing bit representation |
| 199 | `0x553b24` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100005d3, 8)` | Type cast without changing bit representation |
| 200 | `0x553b2c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xcb00, 8)` | Load value from memory address |
| 201 | `0x553b2c` | **PTRADD** | `(unique, 0x100002d2, 8)` | `(unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 202 | `0x553b2c` | **PTRSUB** | `(unique, 0x100002da, 8)` | `(unique, 0x100002d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 203 | `0x553b2c` | **INT_ADD** | `(unique, 0x100005e3, 8)` | `(unique, 0x100005db, 8), (const, 0x4, 8)` | Integer addition |
| 204 | `0x553b2c` | **CAST** | `(unique, 0x100005db, 8)` | `(unique, 0x100002da, 8)` | Type cast without changing bit representation |
| 205 | `0x553b2c` | **CAST** | `(unique, 0xcb00, 8)` | `(unique, 0x100005e3, 8)` | Type cast without changing bit representation |
| 206 | `0x553b38` | **CBRANCH** | `` | `(ram, 0x553c00, 1), (unique, 0x10000523, 1)` | Conditional branch based on boolean condition |
| 207 | `0x553b3c` | **LOAD** | `(unique, 0x10000654, 8)` | `(const, 0x1b1, 4), (unique, 0x100002f2, 8)` | Load value from memory address |
| 208 | `0x553b3c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 209 | `0x553b3c` | **PTRSUB** | `(unique, 0x100002f2, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x553b3c` | **CAST** | `(register, 0x40b8, 8)` | `(unique, 0x10000654, 8)` | Type cast without changing bit representation |
| 211 | `0x553b4c` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 212 | `0x553b4c` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 213 | `0x553b4c` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 214 | `0x553b50` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 215 | `0x553b54` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x68, 8)` | Direct function call |
| 216 | `0x553b54` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x553b54` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x553b54` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x1000051b, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x553b54` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000517, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x553b54` | **INDIRECT** | `(ram, 0x98cdd8, 4)` | `(ram, 0x98cdd8, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x553b54` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x553b5c` | **PTRSUB** | `(register, 0x4018, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x553b70` | **COPY** | `(register, 0x4030, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 224 | `0x553b74` | **CALL** | `` | `(ram, 0x331960, 8), (register, 0x4000, 8), (register, 0x40a0, 4), (un...` | Direct function call |
| 225 | `0x553b74` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x553b74` | **MULTIEQUAL** | `(register, 0x4010, 8)` | `(unique, 0x100001c6, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x553b74` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x553b74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x553b74` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x553b74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x553b74` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x553b74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x553b74` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x553b74` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x553b74` | **MULTIEQUAL** | `(register, 0x4030, 1)` | `(register, 0x4030, 1), (register, 0x4030, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x553b74` | **INDIRECT** | `(ram, 0x98cdd8, 4)` | `(ram, 0x98cdd8, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x553b74` | **MULTIEQUAL** | `(ram, 0x98cdd8, 4)` | `(ram, 0x98cdd8, 4), (ram, 0x98cdd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x553b74` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x553b74` | **MULTIEQUAL** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (ram, 0x98cde4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x553b74` | **CAST** | `(unique, 0x1000065c, 8)` | `(register, 0x4010, 8)` | Type cast without changing bit representation |
| 241 | `0x553b74` | **CAST** | `(unique, 0x10000664, 8)` | `(register, 0x4018, 8)` | Type cast without changing bit representation |
| 242 | `0x553b74` | **CAST** | `(unique, 0x1000066c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 243 | `0x553b74` | **CAST** | `(unique, 0x10000674, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 244 | `0x553b78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000067c, 8)` | Store value to memory address |
| 245 | `0x553b78` | **INDIRECT** | `(ram, 0x98cdd8, 4)` | `(ram, 0x98cdd8, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x553b78` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x140, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x553b78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x553b78` | **CAST** | `(unique, 0x1000067c, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 249 | `0x553b80` | **CBRANCH** | `` | `(ram, 0x553bbc, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 250 | `0x553b90` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b150, 8), (register, 0x4040, 8), (register, 0x40b8, 8), (un...` | Direct function call |
| 251 | `0x553b90` | **INDIRECT** | `(ram, 0x98cdd8, 4)` | `(ram, 0x98cdd8, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x553b90` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x553b90` | **CAST** | `(unique, 0x100005a3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 254 | `0x553b90` | **CAST** | `(unique, 0x100005ab, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 255 | `0x553b98` | **COPY** | `(register, 0x40a0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 256 | `0x553b9c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x4, 2), (unique, 0x4bb00, 2)` | Signed integer less-than (<) |
| 257 | `0x553b9c` | **CBRANCH** | `` | `(ram, 0x553bb4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 258 | `0x553ba0` | **CBRANCH** | `` | `(ram, 0x553bb4, 1), (unique, 0x100001b7, 1)` | Conditional branch based on boolean condition |
| 259 | `0x553ba0` | **BOOL_NEGATE** | `(unique, 0x100001b7, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 260 | `0x553ba8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 261 | `0x553ba8` | **INDIRECT** | `(ram, 0x98cdd8, 4)` | `(ram, 0x98cdd8, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x553ba8` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x36d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x553bb0` | **CALL** | `` | `(ram, 0x323ae0, 8), (register, 0x4000, 8)` | Direct function call |
| 264 | `0x553bb0` | **INDIRECT** | `(ram, 0x98cdd8, 4)` | `(ram, 0x98cdd8, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x553bb0` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x553bb4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100005b3, 8)` | Store value to memory address |
| 267 | `0x553bb4` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x553bb4` | **INDIRECT** | `(ram, 0x98cdd8, 4)` | `(ram, 0x98cdd8, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x553bb4` | **MULTIEQUAL** | `(ram, 0x98cdd8, 4)` | `(ram, 0x98cdd8, 4), (ram, 0x98cdd8, 4), (ram, 0x98cdd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x553bb4` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x372, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x553bb4` | **MULTIEQUAL** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (ram, 0x98cde4, 4), (ram, 0x98cde4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x553bb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 273 | `0x553bb4` | **CAST** | `(unique, 0x100005b3, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 274 | `0x553bc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 275 | `0x553bc0` | **INDIRECT** | `(ram, 0x98cdd8, 4)` | `(ram, 0x98cdd8, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x553bc0` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x376, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x553bc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x553bc8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000031a, 8)` | Load value from memory address |
| 279 | `0x553bc8` | **PTRSUB** | `(unique, 0x1000031a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x553bd8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31b150, 8), (register, 0x4000, 8), (register, 0x40b8, 8), (un...` | Direct function call |
| 281 | `0x553bd8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x553bd8` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x553bd8` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x553bd8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x1000051b, 8), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x553bd8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000517, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x553bd8` | **INDIRECT** | `(ram, 0x98cdd8, 4)` | `(ram, 0x98cdd8, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x553bd8` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x1ad, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x553bd8` | **CAST** | `(unique, 0x100005eb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 289 | `0x553bd8` | **CAST** | `(unique, 0x100005f3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 290 | `0x553bdc` | **CBRANCH** | `` | `(ram, 0x553c18, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 291 | `0x553be4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x40a0, 4), (const, 0x5, 4)` | Signed integer less-than (<) |
| 292 | `0x553be4` | **CBRANCH** | `` | `(ram, 0x553c8c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 293 | `0x553bec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x18, 8)` | Direct function call |
| 294 | `0x553bec` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x553bec` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x553bec` | **INDIRECT** | `(ram, 0x98cdd8, 4)` | `(ram, 0x98cdd8, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x553bec` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x553bf4` | **CALL** | `` | `(ram, 0x324920, 8), (unique, 0x100005fb, 8)` | Direct function call |
| 299 | `0x553bf4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x553bf4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x553bf4` | **INDIRECT** | `(ram, 0x98cdd8, 4)` | `(ram, 0x98cdd8, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x553bf4` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x553bf4` | **CAST** | `(unique, 0x100005fb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 304 | `0x553bf8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 305 | `0x553bf8` | **INDIRECT** | `(ram, 0x98cdd8, 4)` | `(ram, 0x98cdd8, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x553bf8` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x1c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x553bf8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x553c00` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 309 | `0x553c00` | **CBRANCH** | `` | `(ram, 0x553c40, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 310 | `0x553c04` | **LOAD** | `(unique, 0x1000064c, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 311 | `0x553c04` | **PTRADD** | `(unique, 0x1000032a, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 312 | `0x553c04` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000032a, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x553c04` | **CAST** | `(register, 0x40b8, 8)` | `(unique, 0x1000064c, 8)` | Type cast without changing bit representation |
| 314 | `0x553c0c` | **INT_NOTEQUAL** | `(unique, 0x100001ce, 1)` | `(unique, 0x100001c6, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 315 | `0x553c0c` | **CBRANCH** | `` | `(ram, 0x553b48, 1), (unique, 0x100001ce, 1)` | Conditional branch based on boolean condition |
| 316 | `0x553c0c` | **MULTIEQUAL** | `(unique, 0x100001c6, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x553c18` | **CBRANCH** | `` | `(ram, 0x553ca8, 1), (unique, 0x10000523, 1)` | Conditional branch based on boolean condition |
| 318 | `0x553c1c` | **LOAD** | `(unique, 0x10000644, 8)` | `(const, 0x1b1, 4), (unique, 0x10000342, 8)` | Load value from memory address |
| 319 | `0x553c1c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 320 | `0x553c1c` | **PTRSUB** | `(unique, 0x10000342, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 321 | `0x553c1c` | **CAST** | `(register, 0x40b8, 8)` | `(unique, 0x10000644, 8)` | Type cast without changing bit representation |
| 322 | `0x553c20` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 323 | `0x553c20` | **CBRANCH** | `` | `(ram, 0x553c38, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 324 | `0x553c24` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000034a, 8)` | Load value from memory address |
| 325 | `0x553c24` | **PTRSUB** | `(unique, 0x1000034a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 326 | `0x553c30` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x329cc0, 8), (register, 0x4000, 8), (register, 0x40b8, 8), (co...` | Direct function call |
| 327 | `0x553c30` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x553c30` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x553c30` | **INDIRECT** | `(ram, 0x98cdd8, 4)` | `(ram, 0x98cdd8, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x553c30` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x1e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x553c34` | **CBRANCH** | `` | `(ram, 0x553e1c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 332 | `0x553c38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 333 | `0x553c38` | **INDIRECT** | `(ram, 0x98cdd8, 4)` | `(ram, 0x98cdd8, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x553c38` | **MULTIEQUAL** | `(ram, 0x98cdd8, 4)` | `(ram, 0x98cdd8, 4), (ram, 0x98cdd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x553c38` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x1e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x553c38` | **MULTIEQUAL** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (ram, 0x98cde4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x553c38` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 338 | `0x553c48` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x68, 8)` | Direct function call |
| 339 | `0x553c48` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x1000051b, 8), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x553c48` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000517, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x553c48` | **INDIRECT** | `(ram, 0x98cdd8, 4)` | `(ram, 0x98cdd8, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x553c48` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x145, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x553c60` | **COPY** | `(register, 0x4028, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 344 | `0x553c64` | **CALL** | `` | `(ram, 0x3258b0, 8), (register, 0x40b8, 8), (register, 0x40a0, 4), (re...` | Direct function call |
| 345 | `0x553c64` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x553c64` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x553c64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x553c64` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x553c64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x553c64` | **MULTIEQUAL** | `(register, 0x4028, 1)` | `(register, 0x4028, 1), (register, 0x4028, 1), (register, 0x4028, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x553c64` | **INDIRECT** | `(ram, 0x98cdd8, 4)` | `(ram, 0x98cdd8, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x553c64` | **MULTIEQUAL** | `(ram, 0x98cdd8, 4)` | `(ram, 0x98cdd8, 4), (ram, 0x98cdd8, 4), (ram, 0x98cdd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x553c64` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x553c64` | **MULTIEQUAL** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (ram, 0x98cde4, 4), (ram, 0x98cde4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x553c64` | **PTRSUB** | `(unique, 0x10000684, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 356 | `0x553c64` | **CAST** | `(register, 0x4010, 8)` | `(unique, 0x10000684, 8)` | Type cast without changing bit representation |
| 357 | `0x553c64` | **CAST** | `(unique, 0x1000068c, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 358 | `0x553c64` | **CAST** | `(unique, 0x10000694, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 359 | `0x553c68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000069c, 8)` | Store value to memory address |
| 360 | `0x553c68` | **INDIRECT** | `(ram, 0x98cdd8, 4)` | `(ram, 0x98cdd8, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x553c68` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x553c68` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x553c68` | **CAST** | `(unique, 0x1000069c, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 364 | `0x553c6c` | **COPY** | `(ram, 0x98cdd8, 4)` | `(ram, 0x98cdd8, 4)` | Direct copy/assignment of a value |
| 365 | `0x553c6c` | **COPY** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4)` | Direct copy/assignment of a value |
| 366 | `0x553c88` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 367 | `0x553c88` | **COPY** | `(ram, 0x98cdd8, 4)` | `(ram, 0x98cdd8, 4)` | Direct copy/assignment of a value |
| 368 | `0x553c88` | **COPY** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4)` | Direct copy/assignment of a value |
| 369 | `0x553c88` | **COPY** | `(ram, 0x98cdd8, 4)` | `(ram, 0x98cdd8, 4)` | Direct copy/assignment of a value |
| 370 | `0x553c88` | **COPY** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4)` | Direct copy/assignment of a value |
| 371 | `0x553c88` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 372 | `0x553c88` | **COPY** | `(ram, 0x98cdd8, 4)` | `(ram, 0x98cdd8, 4)` | Direct copy/assignment of a value |
| 373 | `0x553c88` | **COPY** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4)` | Direct copy/assignment of a value |
| 374 | `0x553c88` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 375 | `0x553c88` | **COPY** | `(ram, 0x98cdd8, 4)` | `(ram, 0x98cdd8, 4)` | Direct copy/assignment of a value |
| 376 | `0x553c88` | **COPY** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4)` | Direct copy/assignment of a value |
| 377 | `0x553c88` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 378 | `0x553c88` | **COPY** | `(ram, 0x98cdd8, 4)` | `(ram, 0x98cdd8, 4)` | Direct copy/assignment of a value |
| 379 | `0x553c88` | **COPY** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4)` | Direct copy/assignment of a value |
| 380 | `0x553c88` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 381 | `0x553c88` | **COPY** | `(ram, 0x98cdd8, 4)` | `(ram, 0x98cdd8, 4)` | Direct copy/assignment of a value |
| 382 | `0x553c88` | **COPY** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4)` | Direct copy/assignment of a value |
| 383 | `0x553c88` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 384 | `0x553c88` | **COPY** | `(ram, 0x98cdd8, 4)` | `(ram, 0x98cdd8, 4)` | Direct copy/assignment of a value |
| 385 | `0x553c88` | **COPY** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4)` | Direct copy/assignment of a value |
| 386 | `0x553c88` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 387 | `0x553c88` | **COPY** | `(ram, 0x98cdd8, 4)` | `(ram, 0x98cdd8, 4)` | Direct copy/assignment of a value |
| 388 | `0x553c88` | **COPY** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4)` | Direct copy/assignment of a value |
| 389 | `0x553c88` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 390 | `0x553c88` | **COPY** | `(ram, 0x98cdd8, 4)` | `(ram, 0x98cdd8, 4)` | Direct copy/assignment of a value |
| 391 | `0x553c88` | **COPY** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4)` | Direct copy/assignment of a value |
| 392 | `0x553c88` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 393 | `0x553c88` | **COPY** | `(ram, 0x98cdd8, 4)` | `(ram, 0x98cdd8, 4)` | Direct copy/assignment of a value |
| 394 | `0x553c88` | **COPY** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4)` | Direct copy/assignment of a value |
| 395 | `0x553c88` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 396 | `0x553c88` | **COPY** | `(ram, 0x98cdd8, 4)` | `(ram, 0x98cdd8, 4)` | Direct copy/assignment of a value |
| 397 | `0x553c88` | **COPY** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4)` | Direct copy/assignment of a value |
| 398 | `0x553c88` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 399 | `0x553c88` | **COPY** | `(ram, 0x98cdd8, 4)` | `(ram, 0x98cdd8, 4)` | Direct copy/assignment of a value |
| 400 | `0x553c88` | **COPY** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4)` | Direct copy/assignment of a value |
| 401 | `0x553c88` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 402 | `0x553c88` | **COPY** | `(ram, 0x98cdd8, 4)` | `(ram, 0x98cdd8, 4)` | Direct copy/assignment of a value |
| 403 | `0x553c88` | **COPY** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4)` | Direct copy/assignment of a value |
| 404 | `0x553c88` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 405 | `0x553c88` | **COPY** | `(ram, 0x98cdd8, 4)` | `(ram, 0x98cdd8, 4)` | Direct copy/assignment of a value |
| 406 | `0x553c88` | **COPY** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4)` | Direct copy/assignment of a value |
| 407 | `0x553c88` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 408 | `0x553c90` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 409 | `0x553c90` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x553c90` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x553c90` | **INDIRECT** | `(ram, 0x98cdd8, 4)` | `(ram, 0x98cdd8, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x553c90` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x1cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x553c9c` | **CALL** | `` | `(ram, 0x326860, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 414 | `0x553c9c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x553c9c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x553c9c` | **INDIRECT** | `(ram, 0x98cdd8, 4)` | `(ram, 0x98cdd8, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x553c9c` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x553ca0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000603, 8)` | Store value to memory address |
| 419 | `0x553ca0` | **INDIRECT** | `(ram, 0x98cdd8, 4)` | `(ram, 0x98cdd8, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x553ca0` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x553ca0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 422 | `0x553ca0` | **CAST** | `(unique, 0x10000603, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 423 | `0x553cac` | **BOOL_AND** | `(unique, 0x31600, 1)` | `(unique, 0x10000189, 1), (unique, 0x1000018a, 1)` | Boolean AND |
| 424 | `0x553cac` | **CBRANCH** | `` | `(ram, 0x553cbc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 425 | `0x553cac` | **INT_EQUAL** | `(unique, 0x10000189, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 426 | `0x553cac` | **INT_EQUAL** | `(unique, 0x1000018a, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 427 | `0x553cb0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 428 | `0x553cb0` | **CBRANCH** | `` | `(ram, 0x553ce0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 429 | `0x553cb4` | **PTRADD** | `(unique, 0x10000372, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 430 | `0x553cb4` | **PTRSUB** | `(unique, 0x1000060b, 8)` | `(unique, 0x10000372, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x553cb4` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x1000060b, 8)` | Type cast without changing bit representation |
| 432 | `0x553cb8` | **BRANCH** | `` | `(ram, 0x553cec, 1)` | Unconditional jump to target address |
| 433 | `0x553cc0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x68, 8)` | Direct function call |
| 434 | `0x553cc0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x553cc0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x553cc0` | **INDIRECT** | `(ram, 0x98cdd8, 4)` | `(ram, 0x98cdd8, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x553cc0` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x305, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x553ccc` | **COPY** | `(register, 0x4028, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 439 | `0x553cdc` | **BRANCH** | `` | `(ram, 0x553c64, 1)` | Unconditional jump to target address |
| 440 | `0x553ce0` | **LOAD** | `(register, 0x40b8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 441 | `0x553ce0` | **PTRADD** | `(unique, 0x10000382, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 442 | `0x553ce0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000382, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x553ce4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 444 | `0x553ce4` | **CBRANCH** | `` | `(ram, 0x553cf0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 445 | `0x553ce4` | **COPY** | `(unique, 0x100001cf, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 446 | `0x553ce8` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x5a, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 447 | `0x553cec` | **LOAD** | `(unique, 0x10000613, 8)` | `(const, 0x1b1, 4), (unique, 0x1000039a, 8)` | Load value from memory address |
| 448 | `0x553cec` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x553cec` | **PTRSUB** | `(unique, 0x1000039a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 450 | `0x553cec` | **CAST** | `(register, 0x40b8, 8)` | `(unique, 0x10000613, 8)` | Type cast without changing bit representation |
| 451 | `0x553cf0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 452 | `0x553cf0` | **CBRANCH** | `` | `(ram, 0x553c6c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 453 | `0x553cf0` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x100001cf, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x553d00` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x98cdd8, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 455 | `0x553d00` | **CBRANCH** | `` | `(ram, 0x553d9c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 456 | `0x553d04` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100003a2, 8)` | Load value from memory address |
| 457 | `0x553d04` | **PTRSUB** | `(unique, 0x100003a2, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 458 | `0x553d08` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3213b0, 8), (register, 0x4000, 8)` | Direct function call |
| 459 | `0x553d08` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x553d08` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x553d08` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x553d08` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x553d08` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x553d08` | **INDIRECT** | `(ram, 0x98cdd8, 4)` | `(ram, 0x98cdd8, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x553d08` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x21d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x553d0c` | **CBRANCH** | `` | `(ram, 0x553d9c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 467 | `0x553d10` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100003aa, 8)` | Load value from memory address |
| 468 | `0x553d10` | **PTRSUB** | `(unique, 0x100003aa, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x553d14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x553d18` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff7c, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x553d1c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff78, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x553d24` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x3314f0, 8), (register, 0x4000, 8), (unique, 0x1000061b, 8), (...` | Direct function call |
| 473 | `0x553d24` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x553d24` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x553d24` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x553d24` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x553d24` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x553d24` | **INDIRECT** | `(ram, 0x98cdd8, 4)` | `(ram, 0x98cdd8, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x553d24` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x23c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x553d24` | **CAST** | `(unique, 0x1000061b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 481 | `0x553d2c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 482 | `0x553d2c` | **CBRANCH** | `` | `(ram, 0x553d9c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 483 | `0x553d30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003ca, 8)` | Load value from memory address |
| 484 | `0x553d30` | **PTRSUB** | `(unique, 0x100003ca, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x553d40` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 486 | `0x553d40` | **PTRSUB** | `(unique, 0x1000045a, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 487 | `0x553d40` | **PTRSUB** | `(unique, 0x1000046a, 8)` | `(unique, 0x1000045a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 488 | `0x553d40` | **PTRSUB** | `(unique, 0x1000047a, 8)` | `(unique, 0x1000046a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x553d40` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000047a, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x553d48` | **PTRSUB** | `(unique, 0x10000492, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x553d48` | **PTRSUB** | `(unique, 0x100004a2, 8)` | `(unique, 0x10000492, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x553d48` | **PTRSUB** | `(unique, 0x100004b2, 8)` | `(unique, 0x100004a2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x553d48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100004b2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 494 | `0x553d4c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x553d50` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 496 | `0x553d54` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 497 | `0x553d54` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000536, 8), (unique, 0x1000053e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 498 | `0x553d54` | **COPY** | `(unique, 0x10000536, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 499 | `0x553d54` | **COPY** | `(unique, 0x1000053e, 8)` | `(unique, 0x10000623, 8)` | Direct copy/assignment of a value |
| 500 | `0x553d54` | **CAST** | `(unique, 0x10000623, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 501 | `0x553d58` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 502 | `0x553d58` | **PTRSUB** | `(unique, 0x100004d2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 503 | `0x553d58` | **PTRSUB** | `(unique, 0x100004e2, 8)` | `(unique, 0x100004d2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x553d58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100004e2, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x553d64` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffff88, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 506 | `0x553d68` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(ram, 0x98cde4, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 507 | `0x553d6c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 508 | `0x553d6c` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x2, 1)` | Direct copy/assignment of a value |
| 509 | `0x553d6c` | **COPY** | `(unique, 0x3c500, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 510 | `0x553d6c` | **MULTIEQUAL** | `(unique, 0x3c500, 1)` | `(register, 0x4040, 1), (unique, 0x3c500, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 511 | `0x553d70` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 512 | `0x553d70` | **INDIRECT** | `(stack, 0xffffffffffffff78, 1)` | `(stack, 0xffffffffffffff78, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x553d70` | **INDIRECT** | `(stack, 0xffffffffffffff7c, 4)` | `(stack, 0xffffffffffffff7c, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x553d70` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x553d70` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x553d70` | **INDIRECT** | `(ram, 0x98cdd8, 4)` | `(ram, 0x98cdd8, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x553d70` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x553d7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff80, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x553d90` | **CALL** | `` | `(ram, 0x329a30, 8), (register, 0x4000, 8), (register, 0x4000, 8), (un...` | Direct function call |
| 520 | `0x553d90` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x553d90` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x553d90` | **INDIRECT** | `(ram, 0x98cdd8, 4)` | `(ram, 0x98cdd8, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x553d90` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x553d90` | **CAST** | `(unique, 0x1000062b, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 525 | `0x553d94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000633, 8)` | Store value to memory address |
| 526 | `0x553d94` | **INDIRECT** | `(ram, 0x98cdd8, 4)` | `(ram, 0x98cdd8, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x553d94` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x553d94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x553d94` | **CAST** | `(unique, 0x10000633, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 530 | `0x553d9c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 531 | `0x553d9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x553d9c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x553d9c` | **MULTIEQUAL** | `(ram, 0x98cdd8, 4)` | `(ram, 0x98cdd8, 4), (ram, 0x98cdd8, 4), (ram, 0x98cdd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x553d9c` | **MULTIEQUAL** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (ram, 0x98cde4, 4), (ram, 0x98cde4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 535 | `0x553d9c` | **PTRSUB** | `(unique, 0x100003e2, 8)` | `(register, 0x40b8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 536 | `0x553d9c` | **PTRSUB** | `(unique, 0x100003f2, 8)` | `(unique, 0x100003e2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 537 | `0x553d9c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100003f2, 8), (const, 0x5a, 8)` | Pointer subtraction or struct field offset access |
| 538 | `0x553da0` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x1000063b, 1), (const, 0x7, 1)` | Bitwise AND |
| 539 | `0x553da0` | **CAST** | `(unique, 0x1000063b, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 540 | `0x553da4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x24300, 1), (const, 0x3, 1)` | Integer equality comparison (==) |
| 541 | `0x553da8` | **CBRANCH** | `` | `(ram, 0x553e1c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 542 | `0x553db0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000040a, 8)` | Load value from memory address |
| 543 | `0x553db0` | **PTRSUB** | `(unique, 0x1000040a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 544 | `0x553db8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cb40, 8), (unique, 0x100001e2, 8), (register, 0x4008, 8)` | Direct function call |
| 545 | `0x553db8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x553db8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x553db8` | **INDIRECT** | `(ram, 0x98cdd8, 4)` | `(ram, 0x98cdd8, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x553db8` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x553db8` | **PTRSUB** | `(unique, 0x100001e2, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x553dc0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 551 | `0x553dc0` | **CBRANCH** | `` | `(ram, 0x553e08, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 552 | `0x553dc4` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0x10000412, 8)` | Load value from memory address |
| 553 | `0x553dc4` | **PTRSUB** | `(unique, 0x10000412, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 554 | `0x553e04` | **CALL** | `` | `(ram, 0x31ff90, 8), (unique, 0x100001ea, 8), (unique, 0x100001da, 8),...` | Direct function call |
| 555 | `0x553e04` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x553e04` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x553e04` | **INDIRECT** | `(ram, 0x98cdd8, 4)` | `(ram, 0x98cdd8, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x553e04` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x2e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x553e04` | **COPY** | `(unique, 0x100001da, 8)` | `(const, 0x84574b, 8)` | Direct copy/assignment of a value |
| 560 | `0x553e04` | **PTRSUB** | `(unique, 0x100001ea, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x553e04` | **CAST** | `(unique, 0x1000063c, 8)` | `(register, 0x40b8, 8)` | Type cast without changing bit representation |
| 562 | `0x553e08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000041a, 8)` | Load value from memory address |
| 563 | `0x553e08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x553e08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x553e08` | **MULTIEQUAL** | `(ram, 0x98cdd8, 4)` | `(ram, 0x98cdd8, 4), (ram, 0x98cdd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x553e08` | **MULTIEQUAL** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (ram, 0x98cde4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 567 | `0x553e08` | **PTRSUB** | `(unique, 0x1000041a, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x553e10` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 569 | `0x553e10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x553e14` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x553e18` | **CALL** | `` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x2, 4)` | Direct function call |
| 572 | `0x553e18` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x553e18` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x553e18` | **INDIRECT** | `(ram, 0x98cdd8, 4)` | `(ram, 0x98cdd8, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x553e18` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x2f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x553e1c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 577 | `0x553e1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x553e1c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x553e1c` | **MULTIEQUAL** | `(ram, 0x98cdd8, 4)` | `(ram, 0x98cdd8, 4), (ram, 0x98cdd8, 4), (ram, 0x98cdd8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x553e1c` | **MULTIEQUAL** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (ram, 0x98cde4, 4), (ram, 0x98cde4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x553e20` | **PIECE** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)` | Concatenate two values into a larger one |
| 582 | `0x553e20` | **COPY** | `(stack, 0xffffffffffffff80, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 583 | `0x553e20` | **COPY** | `(stack, 0xffffffffffffff84, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 584 | `0x553e24` | **COPY** | `(stack, 0xffffffffffffff88, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 585 | `0x553e28` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x68, 8)` | Direct function call |
| 586 | `0x553e28` | **INDIRECT** | `(stack, 0xffffffffffffff80, 8)` | `(stack, 0xffffffffffffff80, 8), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x553e28` | **INDIRECT** | `(stack, 0xffffffffffffff88, 4)` | `(stack, 0xffffffffffffff88, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x553e28` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x553e28` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x553e28` | **INDIRECT** | `(ram, 0x98cdd8, 4)` | `(ram, 0x98cdd8, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x553e28` | **INDIRECT** | `(ram, 0x98cde4, 4)` | `(ram, 0x98cde4, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x553e34` | **COPY** | `(register, 0x4030, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 593 | `0x553e48` | **BRANCH** | `` | `(ram, 0x553b74, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| CALLIND | Indirect (virtual/computed) function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| INT_ADD | Integer addition |
| STORE | Store value to memory address |
| COPY | Direct copy/assignment of a value |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| FLOAT_LESS | Floating-point less-than |
| BRANCH | Unconditional jump to target address |
| INT2FLOAT | P-code operation |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| BOOL_AND | Boolean AND |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| PIECE | Concatenate two values into a larger one |
| INT_SLESS | Signed integer less-than (<) |
| RETURN | Return from current function |
| FLOAT_SUB | Floating-point subtraction |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| targettee | (unique, 0x100001c6, 8) | ? | — | 348 | 4024 | 3676 |
| targettee | (unique, 0x100001cf, 8) | ? | — | 2298 | 4026 | 1728 |
| targettee | (register, 0x4010, 8) | ? | — | 1828 | 4373 | 2545 |
| targettee | (register, 0x40b8, 8) | ? | — | 1828 | 2300 | 472 |
| targettee | (register, 0x40b8, 8) | ? | — | 473 | 4370 | 3897 |
| targettee | (register, 0x40b8, 8) | ? | — | 528 | 4369 | 3841 |
| targettee | (register, 0x40b8, 8) | ? | — | 2298 | 4363 | 2065 |
| targettee | (register, 0x40b8, 8) | ? | — | 4024 | 4371 | 347 |
| targettee | (register, 0x40b8, 8) | ? | — | 4024 | 4372 | 348 |
| pCVar14 | (register, 0x4000, 8) | ? | — | 572 | 677 | 105 |
| pCVar14 | (register, 0x40b8, 8) | ? | — | 51 | 4342 | 4291 |
| this_03 | (register, 0x4000, 8) | ? | — | 877 | 2283 | 1406 |
| this_03 | (register, 0x40a0, 8) | ? | — | 2283 | 4351 | 2068 |
| this_03 | (register, 0x40a0, 8) | ? | — | 867 | 2283 | 1416 |
| iMoveState | (register, 0x40a0, 4) | ? | — | 61 | 445 | 384 |
| pp_Var13 | (register, 0x4050, 8) | ? | — | 2216 | 4223 | 2007 |
| pp_Var13 | (register, 0x4050, 8) | ? | — | 268 | 2216 | 1948 |
| pp_Var13 | (register, 0x4050, 8) | ? | — | 844 | 2216 | 1372 |
| pCVar12 | (register, 0x4048, 8) | ? | — | 587 | 4238 | 3651 |
| nHeight | (unique, 0x3c500, 1) | ? | — | 677 | 3063 | 2386 |
| nHeight | (unique, 0x3c500, 1) | ? | — | 3062 | 3063 | 1 |
| nHeight | (register, 0x4040, 1) | ? | — | 3061 | 3063 | 2 |
| bVar6 | (register, 0x4000, 1) | ? | — | 121 | 124 | 3 |
| bVar6 | (register, 0x4000, 1) | ? | — | 195 | 200 | 5 |
| bVar6 | (register, 0x4000, 1) | ? | — | 704 | 707 | 3 |
| bVar5 | (unique, 0x100001ac, 1) | ? | — | 3989 | 4326 | 337 |
| bVar5 | (unique, 0x100001af, 1) | ? | — | 3992 | 4326 | 334 |
| bVar5 | (unique, 0x100001b0, 1) | ? | — | 3992 | 3993 | 1 |
| bVar5 | (unique, 0x100001b1, 1) | ? | — | 3992 | 3994 | 2 |
| bVar5 | (unique, 0x10000523, 1) | ? | — | 288 | 4326 | 4038 |
| bVar5 | (register, 0x4000, 1) | ? | — | 113 | 118 | 5 |
| bVar4 | (register, 0x4000, 1) | ? | — | 58 | 851 | 793 |
| bVar4 | (register, 0x4000, 1) | ? | — | 856 | 4003 | 3147 |
| bVar4 | (register, 0x4000, 1) | ? | — | 429 | 434 | 5 |
| bVar4 | (register, 0x4000, 1) | ? | — | 541 | 546 | 5 |
| bVar4 | (register, 0x4000, 1) | ? | — | 480 | 485 | 5 |
| bVar4 | (register, 0x4028, 1) | ? | — | 340 | 4010 | 3670 |
| bVar4 | (register, 0x4028, 1) | ? | — | 4007 | 4010 | 3 |
| bVar4 | (register, 0x4028, 1) | ? | — | 4008 | 4010 | 2 |
| bVar4 | (register, 0x4028, 1) | ? | — | 4009 | 4010 | 1 |
| bVar4 | (register, 0x4030, 1) | ? | — | 318 | 4000 | 3682 |
| bVar4 | (register, 0x4030, 1) | ? | — | 3998 | 4000 | 2 |
| bVar4 | (register, 0x4030, 1) | ? | — | 3999 | 4000 | 1 |
| sVar3 | (unique, 0x4bb00, 2) | ? | — | 60 | 868 | 808 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 1181 | 4239 | 3058 |
| pCVar2 | (unique, 0x10000536, 8) | ? | — | 1181 | 4335 | 3154 |
| pCVar2 | (unique, 0x1000053e, 8) | ? | — | 1181 | 4336 | 3155 |
| pp_Var1 | (unique, 0x3b500, 8) | ? | — | 831 | 4164 | 3333 |
| pp_Var1 | (unique, 0x10000546, 8) | ? | — | 1183 | 4337 | 3154 |
| pp_Var1 | (unique, 0x1000054e, 8) | ? | — | 1183 | 4338 | 3155 |
| vContactPos | (unique, 0x23700, 8) | ? | — | 4159 | 4379 | 220 |
| vContactNormal | (unique, 0x23700, 8) | ? | — | 4157 | 4380 | 223 |
| this_02 | (register, 0x4000, 8) | ? | — | 655 | 4367 | 3712 |
| this_01 | (register, 0x4000, 8) | ? | — | 460 | 4361 | 3901 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 325 | 2302 | 1977 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 409 | 2302 | 1893 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 773 | 2302 | 1529 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 318 | 4377 | 4059 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 302 | 1732 | 1430 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 498 | 1732 | 1234 |
| pCVar11 | (register, 0x40b8, 8) | ? | — | 340 | 4381 | 4041 |
| this_00 | (register, 0x4000, 8) | ? | — | 135 | 4345 | 4210 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 98 | 4190 | 4092 |
| pCVar9 | (register, 0x4000, 8) | ? | — | 89 | 4188 | 4099 |
| pCVar8 | (unique, 0x23700, 8) | ? | — | 2111 | 4362 | 2251 |
| pCVar8 | (unique, 0x23700, 8) | ? | — | 2111 | 4192 | 2081 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 80 | 4181 | 4101 |
| pCVar8 | (register, 0x4000, 8) | ? | — | 451 | 4360 | 3909 |
| pCVar8 | (register, 0x4040, 8) | ? | — | 2111 | 4193 | 2082 |
| uVar7 | (register, 0x4000, 4) | ? | — | 191 | 359 | 168 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 3239 | 3239 | 0 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 3239 | 3240 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 3240 | 3241 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 3241 | 3242 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 3242 | 3243 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 3243 | 3244 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 3244 | 3245 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 3245 | 3246 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 3246 | 3247 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 3247 | 3251 | 4 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 3251 | 3253 | 2 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 3253 | 3254 | 1 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 3254 | 3258 | 4 |
| local_84 | (stack, 0xffffffffffffff7c, 4) | ? | — | 677 | 3258 | 2581 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3312 | 4329 | 1017 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3312 | 3324 | 12 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3313 | 3313 | 0 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3313 | 3324 | 11 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3304 | 4332 | 1028 |
| local_80 | (stack, 0xffffffffffffff80, 8) | ? | — | 3304 | 3324 | 20 |
| local_88 | (stack, 0xffffffffffffff78, 1) | ? | — | 3196 | 3196 | 0 |
| local_88 | (stack, 0xffffffffffffff78, 1) | ? | — | 3196 | 3197 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 1) | ? | — | 3197 | 3198 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 1) | ? | — | 3198 | 3199 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 1) | ? | — | 3199 | 3200 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 1) | ? | — | 3200 | 3201 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 1) | ? | — | 3201 | 3202 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 1) | ? | — | 3202 | 3203 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 1) | ? | — | 3203 | 3204 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 1) | ? | — | 3204 | 3208 | 4 |
| local_88 | (stack, 0xffffffffffffff78, 1) | ? | — | 3208 | 3210 | 2 |
| local_88 | (stack, 0xffffffffffffff78, 1) | ? | — | 3210 | 3211 | 1 |
| local_88 | (stack, 0xffffffffffffff78, 1) | ? | — | 3211 | 3215 | 4 |
| local_88 | (stack, 0xffffffffffffff78, 1) | ? | — | 677 | 3215 | 2538 |
| local_68 | (unique, 0x48f00, 4) | ? | — | 826 | 4324 | 3498 |
| local_68 | (unique, 0x48f00, 4) | ? | — | 274 | 4324 | 4050 |
| local_68 | (unique, 0x10000517, 4) | ? | — | 3425 | 4324 | 899 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3440 | 3453 | 13 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3443 | 3455 | 12 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3444 | 3444 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3444 | 3455 | 11 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3425 | 3451 | 26 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3438 | 3439 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3439 | 3439 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3434 | 3449 | 15 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3441 | 3453 | 12 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3442 | 3442 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3442 | 3453 | 11 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3436 | 3437 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3437 | 3437 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3426 | 3453 | 27 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3427 | 3451 | 24 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3428 | 3451 | 23 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3432 | 3433 | 1 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3433 | 3433 | 0 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3429 | 3451 | 22 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3429 | 3450 | 21 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3430 | 3450 | 20 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3431 | 3450 | 19 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3431 | 3449 | 18 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3435 | 3449 | 14 |
| local_68 | (stack, 0xffffffffffffff98, 4) | ? | — | 3435 | 3455 | 20 |
| local_70 | (unique, 0x1000051b, 8) | ? | — | 3380 | 4325 | 945 |
| local_70 | (register, 0x4040, 8) | ? | — | 279 | 4325 | 4046 |
| local_70 | (register, 0x4048, 8) | ? | — | 831 | 4325 | 3494 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3395 | 3408 | 13 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3398 | 3410 | 12 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3399 | 3399 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3399 | 3410 | 11 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3380 | 3406 | 26 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3393 | 3394 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3394 | 3394 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3389 | 3404 | 15 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3396 | 3408 | 12 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3397 | 3397 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3397 | 3408 | 11 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3391 | 3392 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3392 | 3392 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3381 | 3408 | 27 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3382 | 3406 | 24 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3383 | 3406 | 23 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3387 | 3388 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3388 | 3388 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3384 | 3406 | 22 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3384 | 3405 | 21 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3385 | 3405 | 20 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3386 | 3405 | 19 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3386 | 3404 | 18 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3390 | 3404 | 14 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 3390 | 3410 | 20 |
| this | (register, 0x4000, 8) | ? | — | 4142 | 4209 | 67 |
| pTaskActive | (register, 0x4010, 8) | ? | — | 48 | 4148 | 4100 |
| pEvent | (register, 0x4008, 8) | ? | — | 4140 | 4340 | 200 |
| pTaskActiveSimplest | (unique, 0x3b500, 8) | ? | — | 263 | 4168 | 3905 |
| pTaskActiveSimplest | (unique, 0x3b500, 8) | ? | — | 208 | 1188 | 980 |
| pTaskActiveSimplest | (register, 0x4018, 8) | ? | — | 121 | 4149 | 4028 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventHandler * | 1 |
| pTaskActive | CTask * | 1 |
| pEvent | CEvent * | 1 |
| pTaskActiveSimplest | CTask * | 3 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| targettee | (unique, 0x100001c6, 8) | 0x553c0c | INT_NOTEQUAL@0x553c0c, MULTIEQUAL@0x553b74 |
| targettee | (register, 0x4010, 8) | 0x553b74 | CAST@0x553b74 |
| targettee | (register, 0x40b8, 8) | 0x553e1c | MULTIEQUAL@0x553b74 |
| targettee | (register, 0x40b8, 8) | 0x553cf0 | INT_EQUAL@0x553cf0, PTRSUB@0x553d9c, CAST@0x553e04, MULTIEQUAL@0x553e1c, MULTIEQUAL@0x5... |
| this_03 | (register, 0x40a0, 8) | 0x553bb4 | CAST@0x553bb4 |
| pp_Var13 | (register, 0x4050, 8) | 0x553a90 | PTRADD@0x553a90, PTRADD@0x553a94 |
| nHeight | (unique, 0x3c500, 1) | 0x553d6c | CALL@0x553d90 |
| bVar5 | (unique, 0x100001af, 1) | 0x553b24 | MULTIEQUAL@0x553abc |
| bVar5 | (unique, 0x10000523, 1) | 0x553abc | BOOL_NEGATE@0x553af4, CBRANCH@0x553c18, CBRANCH@0x553b38 |
| bVar4 | (register, 0x4028, 1) | 0x553c64 | CALL@0x553c64 |
| bVar4 | (register, 0x4030, 1) | 0x553b74 | CALL@0x553b74 |
| pCVar2 | (unique, 0x3b500, 8) | 0x553d54 | PTRSUB@0x553d58 |
| pp_Var1 | (unique, 0x3b500, 8) | 0x553aa8 | PTRADD@0x553aac, LOAD@0x553ab4 |
| pCVar11 | (register, 0x4000, 8) | 0x553b74 | CALL@0x553b74, CAST@0x553b78 |
| pCVar11 | (register, 0x40b8, 8) | 0x553c64 | CALL@0x553c64, CAST@0x553c68 |
| pCVar8 | (register, 0x4040, 8) | 0x553cec | PTRSUB@0x553cec |
| local_80 | (stack, 0xffffffffffffff80, 8) | 0x553b74 | INDIRECT@0x553b74 |
| local_68 | (unique, 0x10000517, 4) | 0x553abc | INDIRECT@0x553b00, INDIRECT@0x553bd8, INDIRECT@0x553b54, INDIRECT@0x553c48 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x553b74 | INDIRECT@0x553b74 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x553c64 | INDIRECT@0x553c64 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x553d9c | INDIRECT@0x553db8, MULTIEQUAL@0x553e1c |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x553e08 | INDIRECT@0x553e18 |
| local_68 | (stack, 0xffffffffffffff98, 4) | 0x553e1c | INDIRECT@0x553e28 |
| local_70 | (unique, 0x1000051b, 8) | 0x553abc | INDIRECT@0x553b00, INDIRECT@0x553bd8, INDIRECT@0x553b54, INDIRECT@0x553c48 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x553b74 | INDIRECT@0x553b74 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x553c64 | INDIRECT@0x553c64 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x553d9c | INDIRECT@0x553db8, MULTIEQUAL@0x553e1c |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x553e08 | INDIRECT@0x553e18 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x553e1c | INDIRECT@0x553e28 |
| pTaskActiveSimplest | (unique, 0x3b500, 8) | 0x553a40 | INT_EQUAL@0x553a6c, PTRADD@0x553b24, PTRADD@0x553b2c |

### SSA Def-Use Graph

Nodes: 166 | Edges: 424

## Decompiler AST

Nodes: 1264 | Edges: 1263

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x553930 | — |
| block_1 | BlockNode | B1 | 0x553c6c | — |
| block_2 | BlockNode | B2 | 0x553964 | — |
| block_3 | BlockNode | B3 | 0x553c6c | — |
| block_4 | BlockNode | B4 | 0x55396c | — |
| block_5 | BlockNode | B5 | 0x553c6c | — |
| block_6 | BlockNode | B6 | 0x553988 | — |
| block_7 | BlockNode | B7 | 0x5539f0 | — |
| block_8 | BlockNode | B8 | 0x553c6c | — |
| block_9 | BlockNode | B9 | 0x553a00 | — |
| block_10 | BlockNode | B10 | 0x553a28 | — |
| block_11 | BlockNode | B11 | 0x553a40 | — |
| block_12 | BlockNode | B12 | 0x553a40 | — |
| block_13 | BlockNode | B13 | 0x553a4c | — |
| block_14 | BlockNode | B14 | 0x553a64 | — |
| block_15 | BlockNode | B15 | 0x553a84 | — |
| block_16 | BlockNode | B16 | 0x553a88 | — |
| block_17 | BlockNode | B17 | 0x553b80 | — |
| block_18 | BlockNode | B18 | 0x553b84 | — |
| block_19 | BlockNode | B19 | 0x553ba0 | — |
| block_20 | BlockNode | B20 | 0x553ba4 | — |
| block_21 | BlockNode | B21 | 0x553bb4 | — |
| block_22 | BlockNode | B22 | 0x553bbc | — |
| block_23 | BlockNode | B23 | 0x553a70 | — |
| block_24 | BlockNode | B24 | 0x553b20 | — |
| block_25 | BlockNode | B25 | 0x553a74 | — |
| block_26 | BlockNode | B26 | 0x553a90 | — |
| block_27 | BlockNode | B27 | 0x553aa8 | — |
| block_28 | BlockNode | B28 | 0x553aa8 | — |
| block_29 | BlockNode | B29 | 0x553a7c | — |
| block_30 | BlockNode | B30 | 0x553b24 | — |
| block_31 | BlockNode | B31 | 0x553abc | — |
| block_32 | BlockNode | B32 | 0x553ac0 | — |
| block_33 | BlockNode | B33 | 0x553aec | — |
| block_34 | BlockNode | B34 | 0x553af0 | — |
| block_35 | BlockNode | B35 | 0x553af8 | — |
| block_36 | BlockNode | B36 | 0x553bc8 | — |
| block_37 | BlockNode | B37 | 0x553be0 | — |
| block_38 | BlockNode | B38 | 0x553be8 | — |
| block_39 | BlockNode | B39 | 0x553c6c | — |
| block_40 | BlockNode | B40 | 0x553c18 | — |
| block_41 | BlockNode | B41 | 0x553ca8 | — |
| block_42 | BlockNode | B42 | 0x553cbc | — |
| block_43 | BlockNode | B43 | 0x553cb0 | — |
| block_44 | BlockNode | B44 | 0x553ce0 | — |
| block_45 | BlockNode | B45 | 0x553ce8 | — |
| block_46 | BlockNode | B46 | 0x553cb4 | — |
| block_47 | BlockNode | B47 | 0x553cec | — |
| block_48 | BlockNode | B48 | 0x553cf0 | — |
| block_49 | BlockNode | B49 | 0x553c6c | — |
| block_50 | BlockNode | B50 | 0x553cf4 | — |
| block_51 | BlockNode | B51 | 0x553d04 | — |
| block_52 | BlockNode | B52 | 0x553d10 | — |
| block_53 | BlockNode | B53 | 0x553d30 | — |
| block_54 | BlockNode | B54 | 0x553d54 | — |
| block_55 | BlockNode | B55 | 0x553d54 | — |
| block_56 | BlockNode | B56 | 0x553d6c | — |
| block_57 | BlockNode | B57 | 0x553c6c | — |
| block_58 | BlockNode | B58 | 0x553d9c | — |
| block_59 | BlockNode | B59 | 0x553dac | — |
| block_60 | BlockNode | B60 | 0x553dc4 | — |
| block_61 | BlockNode | B61 | 0x553e08 | — |
| block_62 | BlockNode | B62 | 0x553c1c | — |
| block_63 | BlockNode | B63 | 0x553c24 | — |
| block_64 | BlockNode | B64 | 0x553c38 | — |
| block_65 | BlockNode | B65 | 0x553e1c | — |
| block_66 | BlockNode | B66 | 0x553b38 | — |
| block_67 | BlockNode | B67 | 0x553c00 | — |
| block_68 | BlockNode | B68 | 0x553c04 | — |
| block_69 | BlockNode | B69 | 0x553b3c | — |
| block_70 | BlockNode | B70 | 0x553c0c | — |
| block_71 | BlockNode | B71 | 0x553b48 | — |
| block_72 | BlockNode | B72 | 0x553b74 | — |
| block_73 | BlockNode | B73 | 0x553c48 | — |
| block_74 | BlockNode | B74 | 0x553c64 | — |
| stmt_0 | StmtNode | assignment | 0x553960 | 0 |
| expr_1 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_2 | StmtNode | branch | 0x553960 | 1 |
| expr_3 | ExprNode | None (ram, 0x553c6c, 1), (unique, 0x31600, 1) | — | — |
| stmt_4 | StmtNode | load | 0x553964 | 2 |
| expr_5 | ExprNode | (register, 0x40b8, 8) (const, 0x1b1, 4), (unique, 0x10000556, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x553964 | 3 |
| expr_7 | ExprNode | (unique, 0x100001f2, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x553964 | 4 |
| expr_9 | ExprNode | (unique, 0xc200, 8) (unique, 0x100001f2, 8), (const, 0x8, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x553964 | 5 |
| expr_11 | ExprNode | (unique, 0x10000556, 8) (unique, 0xc200, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x553968 | 6 |
| expr_13 | ExprNode | (unique, 0x31600, 1) (register, 0x40b8, 8), (const, 0x0, 8) | — | — |
| stmt_14 | StmtNode | branch | 0x553968 | 7 |
| expr_15 | ExprNode | None (ram, 0x553c6c, 1), (unique, 0x31600, 1) | — | — |
| stmt_16 | StmtNode | load | 0x55396c | 8 |
| expr_17 | ExprNode | (register, 0x4008, 8) (const, 0x1b1, 4), (unique, 0x10000202, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x55396c | 9 |
| expr_19 | ExprNode | (unique, 0x10000202, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | call | 0x553974 | 10 |
| expr_21 | ExprNode | (register, 0x4000, 1) (ram, 0x32c320, 8), (unique, 0x1000055e, 8), (register,... | — | — |
| stmt_22 | StmtNode | assignment | 0x553974 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff78, 1) (stack, 0xffffffffffffff78, 1), (const, 0x3a, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x553974 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x3a, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x553974 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x3a, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x553974 | 14 |
| expr_29 | ExprNode | (ram, 0x98cdd8, 4) (ram, 0x98cdd8, 4), (const, 0x3a, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x553974 | 15 |
| expr_31 | ExprNode | (ram, 0x98cde4, 4) (ram, 0x98cde4, 4), (const, 0x3a, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x553974 | 16 |
| expr_33 | ExprNode | (unique, 0x1000055e, 8) (register, 0x4008, 8) | — | — |
| stmt_34 | StmtNode | load | 0x553978 | 17 |
| expr_35 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0x10000566, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x553978 | 18 |
| expr_37 | ExprNode | (register, 0x40a0, 4) (unique, 0x4bb00, 2) | — | — |
| stmt_38 | StmtNode | assignment | 0x553978 | 19 |
| expr_39 | ExprNode | (unique, 0xbe00, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x553978 | 20 |
| expr_41 | ExprNode | (unique, 0x10000212, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x553978 | 21 |
| expr_43 | ExprNode | (unique, 0x10000566, 8) (unique, 0x10000212, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x553980 | 22 |
| expr_45 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x1, 2) | — | — |
| stmt_46 | StmtNode | branch | 0x553984 | 23 |
| expr_47 | ExprNode | None (ram, 0x553c6c, 1), (register, 0x108, 1) | — | — |
| stmt_48 | StmtNode | load | 0x553988 | 24 |
| expr_49 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000021a, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x553988 | 25 |
| expr_51 | ExprNode | (unique, 0x1000021a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | load | 0x553990 | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x553990 | 27 |
| expr_55 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_56 | StmtNode | call | 0x553994 | 28 |
| expr_57 | ExprNode | (register, 0x4000, 8) (ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x3e... | — | — |
| stmt_58 | StmtNode | assignment | 0x553994 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffff78, 1) (stack, 0xffffffffffffff78, 1), (const, 0x50, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x553994 | 30 |
| expr_61 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x50, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x553994 | 31 |
| expr_63 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x50, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x553994 | 32 |
| expr_65 | ExprNode | (ram, 0x98cdd8, 4) (ram, 0x98cdd8, 4), (const, 0x50, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x553994 | 33 |
| expr_67 | ExprNode | (ram, 0x98cde4, 4) (ram, 0x98cde4, 4), (const, 0x50, 4) | — | — |
| stmt_68 | StmtNode | load | 0x553998 | 34 |
| expr_69 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000222, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x553998 | 35 |
| expr_71 | ExprNode | (unique, 0x10000222, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | load | 0x5539a4 | 36 |
| expr_73 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5539a4 | 37 |
| expr_75 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_76 | StmtNode | call | 0x5539ac | 38 |
| expr_77 | ExprNode | (register, 0x4000, 8) (ram, 0x328e20, 8), (register, 0x4040, 8), (const, 0x38... | — | — |
| stmt_78 | StmtNode | assignment | 0x5539ac | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffff78, 1) (stack, 0xffffffffffffff78, 1), (const, 0x59, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5539ac | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x59, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5539ac | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x59, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5539ac | 42 |
| expr_85 | ExprNode | (ram, 0x98cdd8, 4) (ram, 0x98cdd8, 4), (const, 0x59, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5539ac | 43 |
| expr_87 | ExprNode | (ram, 0x98cde4, 4) (ram, 0x98cde4, 4), (const, 0x59, 4) | — | — |
| stmt_88 | StmtNode | load | 0x5539b0 | 44 |
| expr_89 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000022a, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x5539b0 | 45 |
| expr_91 | ExprNode | (unique, 0x1000022a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_92 | StmtNode | load | 0x5539bc | 46 |
| expr_93 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5539bc | 47 |
| expr_95 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_96 | StmtNode | call | 0x5539c4 | 48 |
| expr_97 | ExprNode | (register, 0x4000, 8) (ram, 0x328e20, 8), (register, 0x4040, 8), (const, 0x2c... | — | — |
| stmt_98 | StmtNode | assignment | 0x5539c4 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff78, 1) (stack, 0xffffffffffffff78, 1), (const, 0x62, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5539c4 | 50 |
| expr_101 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x62, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5539c4 | 51 |
| expr_103 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x62, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5539c4 | 52 |
| expr_105 | ExprNode | (ram, 0x98cdd8, 4) (ram, 0x98cdd8, 4), (const, 0x62, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5539c4 | 53 |
| expr_107 | ExprNode | (ram, 0x98cde4, 4) (ram, 0x98cde4, 4), (const, 0x62, 4) | — | — |
| stmt_108 | StmtNode | load | 0x5539c8 | 54 |
| expr_109 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000232, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5539c8 | 55 |
| expr_111 | ExprNode | (unique, 0x10000232, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | load | 0x5539d4 | 56 |
| expr_113 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5539d4 | 57 |
| expr_115 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_116 | StmtNode | call | 0x5539d8 | 58 |
| expr_117 | ExprNode | None (register, 0x4040, 8), (register, 0x4010, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5539d8 | 59 |
| expr_119 | ExprNode | (stack, 0xffffffffffffff78, 1) (stack, 0xffffffffffffff78, 1), (const, 0x6b, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5539d8 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x6b, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5539d8 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x6b, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5539d8 | 62 |
| expr_125 | ExprNode | (ram, 0x98cdd8, 4) (ram, 0x98cdd8, 4), (const, 0x6b, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5539d8 | 63 |
| expr_127 | ExprNode | (ram, 0x98cde4, 4) (ram, 0x98cde4, 4), (const, 0x6b, 4) | — | — |
| stmt_128 | StmtNode | call | 0x5539e0 | 64 |
| expr_129 | ExprNode | None (ram, 0x3297e0, 8), (register, 0x4010, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5539e0 | 65 |
| expr_131 | ExprNode | (stack, 0xffffffffffffff78, 1) (stack, 0xffffffffffffff78, 1), (const, 0x6e, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5539e0 | 66 |
| expr_133 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x6e, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5539e0 | 67 |
| expr_135 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x6e, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5539e0 | 68 |
| expr_137 | ExprNode | (ram, 0x98cdd8, 4) (ram, 0x98cdd8, 4), (const, 0x6e, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5539e0 | 69 |
| expr_139 | ExprNode | (ram, 0x98cde4, 4) (ram, 0x98cde4, 4), (const, 0x6e, 4) | — | — |
| stmt_140 | StmtNode | call | 0x5539e8 | 70 |
| expr_141 | ExprNode | (register, 0x4000, 1) (ram, 0x327d20, 8), (unique, 0x1000056e, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x5539e8 | 71 |
| expr_143 | ExprNode | (stack, 0xffffffffffffff78, 1) (stack, 0xffffffffffffff78, 1), (const, 0x71, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5539e8 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0x71, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5539e8 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0x71, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5539e8 | 74 |
| expr_149 | ExprNode | (ram, 0x98cdd8, 4) (ram, 0x98cdd8, 4), (const, 0x71, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5539e8 | 75 |
| expr_151 | ExprNode | (ram, 0x98cde4, 4) (ram, 0x98cde4, 4), (const, 0x71, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5539e8 | 76 |
| expr_153 | ExprNode | (unique, 0x1000056e, 8) (register, 0x40b8, 8) | — | — |
| stmt_154 | StmtNode | branch | 0x5539ec | 77 |
| expr_155 | ExprNode | None (ram, 0x553a28, 1), (register, 0x4000, 1) | — | — |
| stmt_156 | StmtNode | call | 0x5539f4 | 78 |
| expr_157 | ExprNode | (register, 0x4000, 1) (ram, 0x31ec90, 8), (register, 0x4018, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5539f4 | 79 |
| expr_159 | ExprNode | (ram, 0x98cdd8, 4) (ram, 0x98cdd8, 4), (const, 0x79, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5539f4 | 80 |
| expr_161 | ExprNode | (ram, 0x98cde4, 4) (ram, 0x98cde4, 4), (const, 0x79, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5539fc | 81 |
| expr_163 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_164 | StmtNode | branch | 0x5539fc | 82 |
| expr_165 | ExprNode | None (ram, 0x553c6c, 1), (unique, 0x31500, 1) | — | — |
| stmt_166 | StmtNode | assignment | 0x553a04 | 83 |
| expr_167 | ExprNode | (unique, 0x1000023a, 8) (register, 0x4018, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x553a04 | 84 |
| expr_169 | ExprNode | (unique, 0x10000242, 8) (unique, 0x1000023a, 8), (const, 0x0, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x553a04 | 85 |
| expr_171 | ExprNode | (unique, 0x1000057e, 8) (unique, 0x10000576, 8), (const, 0x4, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x553a04 | 86 |
| expr_173 | ExprNode | (unique, 0x10000576, 8) (unique, 0x10000242, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x553a04 | 87 |
| expr_175 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000057e, 8) | — | — |
| stmt_176 | StmtNode | call | 0x553a08 | 88 |
| expr_177 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x68, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x553a08 | 89 |
| expr_179 | ExprNode | (ram, 0x98cdd8, 4) (ram, 0x98cdd8, 4), (const, 0x87, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x553a08 | 90 |
| expr_181 | ExprNode | (ram, 0x98cde4, 4) (ram, 0x98cde4, 4), (const, 0x87, 4) | — | — |
| stmt_182 | StmtNode | call | 0x553a1c | 91 |
| expr_183 | ExprNode | None (ram, 0x31f190, 8), (register, 0x4000, 8), (register, 0x40a0, 4), (uniqu... | — | — |
| stmt_184 | StmtNode | assignment | 0x553a1c | 92 |
| expr_185 | ExprNode | (ram, 0x98cdd8, 4) (ram, 0x98cdd8, 4), (const, 0x8d, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x553a1c | 93 |
| expr_187 | ExprNode | (ram, 0x98cde4, 4) (ram, 0x98cde4, 4), (const, 0x8d, 4) | — | — |
| stmt_188 | StmtNode | store | 0x553a20 | 94 |
| expr_189 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000586, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x553a20 | 95 |
| expr_191 | ExprNode | (ram, 0x98cdd8, 4) (ram, 0x98cdd8, 4), (const, 0x8f, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x553a20 | 96 |
| expr_193 | ExprNode | (ram, 0x98cde4, 4) (ram, 0x98cde4, 4), (const, 0x8f, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x553a20 | 97 |
| expr_195 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x40, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x553a20 | 98 |
| expr_197 | ExprNode | (unique, 0x10000586, 8) (register, 0x4000, 8) | — | — |
| stmt_198 | StmtNode | call | 0x553a28 | 99 |
| expr_199 | ExprNode | (register, 0x4000, 4) (ram, 0x329460, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x553a28 | 100 |
| expr_201 | ExprNode | (stack, 0xffffffffffffff78, 1) (stack, 0xffffffffffffff78, 1), (const, 0xbf, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x553a28 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xbf, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x553a28 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xbf, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x553a28 | 103 |
| expr_207 | ExprNode | (ram, 0x98cdd8, 4) (ram, 0x98cdd8, 4), (const, 0xbf, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x553a28 | 104 |
| expr_209 | ExprNode | (ram, 0x98cde4, 4) (ram, 0x98cde4, 4), (const, 0xbf, 4) | — | — |
| stmt_210 | StmtNode | call | 0x553a34 | 105 |
| expr_211 | ExprNode | (register, 0x4000, 1) (ram, 0x31ec90, 8), (register, 0x4018, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x553a34 | 106 |
| expr_213 | ExprNode | (stack, 0xffffffffffffff78, 1) (stack, 0xffffffffffffff78, 1), (const, 0xc3, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x553a34 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffff7c, 4) (stack, 0xffffffffffffff7c, 4), (const, 0xc3, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x553a34 | 108 |
| expr_217 | ExprNode | (stack, 0xffffffffffffff88, 4) (stack, 0xffffffffffffff88, 4), (const, 0xc3, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x553a34 | 109 |
| expr_219 | ExprNode | (ram, 0x98cdd8, 4) (ram, 0x98cdd8, 4), (const, 0xc3, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x553a34 | 110 |
| expr_221 | ExprNode | (ram, 0x98cde4, 4) (ram, 0x98cde4, 4), (const, 0xc3, 4) | — | — |
| stmt_222 | StmtNode | load | 0x553a38 | 111 |
| expr_223 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000025a, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x553a38 | 112 |
| expr_225 | ExprNode | (unique, 0x1000025a, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x553a3c | 113 |
| expr_227 | ExprNode | (register, 0x108, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_228 | StmtNode | branch | 0x553a40 | 114 |
| expr_229 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x553a40 | 115 |
| expr_231 | ExprNode | (unique, 0x3b500, 8) (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x553a40 | 116 |
| expr_233 | ExprNode | (unique, 0x3b500, 8) (register, 0x4018, 8), (unique, 0x3b500, 8) | — | — |
| stmt_234 | StmtNode | load | 0x553a44 | 117 |
| expr_235 | ExprNode | (unique, 0x10000526, 16) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x553a44 | 118 |
| expr_237 | ExprNode | (unique, 0xbc00, 8) (register, 0x4040, 8), (const, 0x584, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x553a48 | 119 |
| expr_239 | ExprNode | (unique, 0x30c00, 1) (unique, 0x1000059e, 1), (const, 0x0, 16) | — | — |
| stmt_240 | StmtNode | branch | 0x553a48 | 120 |
| expr_241 | ExprNode | None (ram, 0x553a64, 1), (unique, 0x30c00, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x553a48 | 121 |
| expr_243 | ExprNode | (unique, 0x1000019a, 1) (unique, 0x1000058e, 16), (const, 0x1, 16) | — | — |
| stmt_244 | StmtNode | assignment | 0x553a48 | 122 |
| expr_245 | ExprNode | (unique, 0x1000058e, 16) (unique, 0x10000526, 16) | — | — |
| stmt_246 | StmtNode | assignment | 0x553a48 | 123 |
| expr_247 | ExprNode | (unique, 0x1000059e, 1) (unique, 0x1000019a, 1) | — | — |
| stmt_248 | StmtNode | load | 0x553a50 | 124 |
| expr_249 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_250 | StmtNode | assignment | 0x553a50 | 125 |
| expr_251 | ExprNode | (unique, 0x1000026a, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_252 | StmtNode | assignment | 0x553a50 | 126 |
| expr_253 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000026a, 8), (const, 0x8, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x553a60 | 127 |
| expr_255 | ExprNode | (unique, 0x2800, 1) (const, 0x3f34fdf4, 4), (unique, 0x1000059f, 4) | — | — |
| stmt_256 | StmtNode | branch | 0x553a60 | 128 |
| expr_257 | ExprNode | None (ram, 0x553bbc, 1), (unique, 0x2800, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x553a60 | 129 |
| expr_259 | ExprNode | (unique, 0x1000059f, 4) (register, 0x5000, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x553a64 | 130 |
| expr_261 | ExprNode | (unique, 0x23700, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x553a68 | 131 |
| expr_263 | ExprNode | (unique, 0x10000282, 8) (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x553a68 | 132 |
| expr_265 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000282, 8), (const, 0xc, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x553a6c | 133 |
| expr_267 | ExprNode | (unique, 0x31600, 1) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_268 | StmtNode | branch | 0x553a6c | 134 |
| expr_269 | ExprNode | None (ram, 0x553a84, 1), (unique, 0x31600, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x553a70 | 135 |
| expr_271 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | branch | 0x553a70 | 136 |
| expr_273 | ExprNode | None (ram, 0x553b20, 1), (unique, 0x31600, 1) | — | — |
| stmt_274 | StmtNode | load | 0x553a74 | 137 |
| expr_275 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x1000029a, 8) | — | — |
| stmt_276 | StmtNode | assignment | 0x553a74 | 138 |
| expr_277 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x553a74 | 139 |
| expr_279 | ExprNode | (unique, 0x1000029a, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x553a78 | 140 |
| expr_281 | ExprNode | (unique, 0x31400, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | branch | 0x553a78 | 141 |
| expr_283 | ExprNode | None (ram, 0x553a90, 1), (unique, 0x31400, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x553a7c | 142 |
| expr_285 | ExprNode | (unique, 0x100001b1, 1) (const, 0x1, 1) | — | — |
| stmt_286 | StmtNode | branch | 0x553a80 | 143 |
| expr_287 | ExprNode | None (ram, 0x553b24, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x553a84 | 144 |
| expr_289 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_290 | StmtNode | branch | 0x553a84 | 145 |
| expr_291 | ExprNode | None (ram, 0x553b80, 1), (unique, 0x31600, 1) | — | — |
| stmt_292 | StmtNode | load | 0x553a88 | 146 |
| expr_293 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x100002aa, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x553a88 | 147 |
| expr_295 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x553a88 | 148 |
| expr_297 | ExprNode | (unique, 0x100002aa, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x553a8c | 149 |
| expr_299 | ExprNode | (unique, 0x31600, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_300 | StmtNode | branch | 0x553a8c | 150 |
| expr_301 | ExprNode | None (ram, 0x553b80, 1), (unique, 0x31600, 1) | — | — |
| stmt_302 | StmtNode | load | 0x553a90 | 151 |
| expr_303 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x553a90 | 152 |
| expr_305 | ExprNode | (register, 0x4050, 8) (register, 0x4050, 8), (register, 0x4050, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x553a90 | 153 |
| expr_307 | ExprNode | (unique, 0xc200, 8) (register, 0x4050, 8), (const, 0x3, 8), (const, 0x8, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x553a94 | 154 |
| expr_309 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x553a9c | 155 |
| expr_311 | ExprNode | (unique, 0x100001ac, 1) (const, 0x1, 1) | — | — |
| stmt_312 | StmtNode | assignment | 0x553aa0 | 156 |
| expr_313 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8), (const, 0x1, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x553aa4 | 157 |
| expr_315 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_316 | StmtNode | branch | 0x553aa8 | 158 |
| expr_317 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x553aa8 | 159 |
| expr_319 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000546, 8), (unique, 0x1000054e, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x553aa8 | 160 |
| expr_321 | ExprNode | (unique, 0x10000546, 8) (unique, 0x23700, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x553aa8 | 161 |
| expr_323 | ExprNode | (unique, 0x1000054e, 8) (unique, 0x100005bb, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x553aa8 | 162 |
| expr_325 | ExprNode | (unique, 0x100005bb, 8) (unique, 0x23700, 8) | — | — |
| stmt_326 | StmtNode | load | 0x553aac | 163 |
| expr_327 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x100005c3, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x553aac | 164 |
| expr_329 | ExprNode | (unique, 0xc000, 8) (unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x553aac | 165 |
| expr_331 | ExprNode | (unique, 0x100005c3, 8) (unique, 0xc000, 8) | — | — |
| stmt_332 | StmtNode | load | 0x553ab4 | 166 |
| expr_333 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_334 | StmtNode | branch | 0x553abc | 167 |
| expr_335 | ExprNode | None (ram, 0x553b38, 1), (register, 0x4000, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x553abc | 168 |
| expr_337 | ExprNode | (unique, 0x10000517, 4) (unique, 0x48f00, 4), (unique, 0x48f00, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x553abc | 169 |
| expr_339 | ExprNode | (unique, 0x1000051b, 8) (register, 0x4048, 8), (register, 0x4040, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x553abc | 170 |
| expr_341 | ExprNode | (unique, 0x10000523, 1) (unique, 0x100001ac, 1), (unique, 0x100001af, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x553ac8 | 171 |
| expr_343 | ExprNode | (unique, 0x24300, 4) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x553acc | 172 |
| expr_345 | ExprNode | (register, 0x5020, 4) (unique, 0x24300, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x553ad0 | 173 |
| expr_347 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x553ad4 | 174 |
| expr_349 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (const, 0x37800000, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x553ad8 | 175 |
| expr_351 | ExprNode | (unique, 0x170900, 4) (register, 0x5000, 4), (const, 0x44800000, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x553ad8 | 176 |
| expr_353 | ExprNode | (register, 0x4040, 4) (unique, 0x170900, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x553adc | 177 |
| expr_355 | ExprNode | (unique, 0x24300, 4) (register, 0x4040, 4), (const, 0xf, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x553ae4 | 178 |
| expr_357 | ExprNode | (register, 0x108, 1) (unique, 0x24300, 4), (const, 0xf, 4) | — | — |
| stmt_358 | StmtNode | branch | 0x553ae8 | 179 |
| expr_359 | ExprNode | None (ram, 0x553bc8, 1), (register, 0x108, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x553aec | 180 |
| expr_361 | ExprNode | (unique, 0x31400, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_362 | StmtNode | branch | 0x553aec | 181 |
| expr_363 | ExprNode | None (ram, 0x553bc8, 1), (unique, 0x31400, 1) | — | — |
| stmt_364 | StmtNode | branch | 0x553af4 | 182 |
| expr_365 | ExprNode | None (ram, 0x553bc8, 1), (unique, 0x1000050e, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x553af4 | 183 |
| expr_367 | ExprNode | (unique, 0x1000050e, 1) (register, 0x108, 1), (unique, 0x10000510, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x553af4 | 184 |
| expr_369 | ExprNode | (unique, 0x10000510, 1) (unique, 0x10000523, 1) | — | — |
| stmt_370 | StmtNode | call | 0x553b00 | 185 |
| expr_371 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x68, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x553b00 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff90, 8) (unique, 0x1000051b, 8), (const, 0x199, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x553b00 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff98, 4) (unique, 0x10000517, 4), (const, 0x199, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x553b00 | 188 |
| expr_377 | ExprNode | (ram, 0x98cdd8, 4) (ram, 0x98cdd8, 4), (const, 0x199, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x553b00 | 189 |
| expr_379 | ExprNode | (ram, 0x98cde4, 4) (ram, 0x98cde4, 4), (const, 0x199, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x553b0c | 190 |
| expr_381 | ExprNode | (register, 0x4028, 1) (const, 0x1, 1) | — | — |
| stmt_382 | StmtNode | branch | 0x553b1c | 191 |
| expr_383 | ExprNode | None (ram, 0x553c64, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x553b20 | 192 |
| expr_385 | ExprNode | (unique, 0x100001b0, 1) (const, 0x0, 1) | — | — |
| stmt_386 | StmtNode | load | 0x553b24 | 193 |
| expr_387 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x553b24 | 194 |
| expr_389 | ExprNode | (unique, 0x100001af, 1) (unique, 0x100001b1, 1), (unique, 0x100001b0, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x553b24 | 195 |
| expr_391 | ExprNode | (unique, 0x100002ba, 8) (unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x553b24 | 196 |
| expr_393 | ExprNode | (unique, 0x100002c2, 8) (unique, 0x100002ba, 8), (const, 0x8, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x553b24 | 197 |
| expr_395 | ExprNode | (unique, 0x100005d3, 8) (unique, 0x100005cb, 8), (const, 0x4, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x553b24 | 198 |
| expr_397 | ExprNode | (unique, 0x100005cb, 8) (unique, 0x100002c2, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x553b24 | 199 |
| expr_399 | ExprNode | (unique, 0xc000, 8) (unique, 0x100005d3, 8) | — | — |
| stmt_400 | StmtNode | load | 0x553b2c | 200 |
| expr_401 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xcb00, 8) | — | — |
| stmt_402 | StmtNode | assignment | 0x553b2c | 201 |
| expr_403 | ExprNode | (unique, 0x100002d2, 8) (unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_404 | StmtNode | assignment | 0x553b2c | 202 |
| expr_405 | ExprNode | (unique, 0x100002da, 8) (unique, 0x100002d2, 8), (const, 0x0, 8) | — | — |
| stmt_406 | StmtNode | assignment | 0x553b2c | 203 |
| expr_407 | ExprNode | (unique, 0x100005e3, 8) (unique, 0x100005db, 8), (const, 0x4, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x553b2c | 204 |
| expr_409 | ExprNode | (unique, 0x100005db, 8) (unique, 0x100002da, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x553b2c | 205 |
| expr_411 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100005e3, 8) | — | — |
| stmt_412 | StmtNode | branch | 0x553b38 | 206 |
| expr_413 | ExprNode | None (ram, 0x553c00, 1), (unique, 0x10000523, 1) | — | — |
| stmt_414 | StmtNode | load | 0x553b3c | 207 |
| expr_415 | ExprNode | (unique, 0x10000654, 8) (const, 0x1b1, 4), (unique, 0x100002f2, 8) | — | — |
| stmt_416 | StmtNode | assignment | 0x553b3c | 208 |
| expr_417 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_418 | StmtNode | assignment | 0x553b3c | 209 |
| expr_419 | ExprNode | (unique, 0x100002f2, 8) (unique, 0xc200, 8), (const, 0x0, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x553b3c | 210 |
| expr_421 | ExprNode | (register, 0x40b8, 8) (unique, 0x10000654, 8) | — | — |
| stmt_422 | StmtNode | assignment | 0x553b4c | 211 |
| expr_423 | ExprNode | (stack, 0xffffffffffffff80, 8) (stack, 0xffffffffffffff84, 4), (stack, 0xffff... | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x553960 | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 1 | 0x553960 | if ((unique, 0x31600, 1)) goto (ram, 0x553c6c, 1) |  | (ram, 0x553c6c, 1), (unique, 0x31600, 1) | inferred |
| 2 | 0x553964 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0x10000556, 8) | exact |
| 3 | 0x553964 | (unique, 0x100001f2, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100001f2, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 4 | 0x553964 | (unique, 0xc200, 8) = ptrsub((unique, 0x100001f2, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100001f2, 8), (const, 0x8, 8) | inferred |
| 5 | 0x553964 | (unique, 0x10000556, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000556, 8) | (unique, 0xc200, 8) | inferred |
| 6 | 0x553968 | (unique, 0x31600, 1) = int_equal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 7 | 0x553968 | if ((unique, 0x31600, 1)) goto (ram, 0x553c6c, 1) |  | (ram, 0x553c6c, 1), (unique, 0x31600, 1) | inferred |
| 8 | 0x55396c | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x10000202, 8) | exact |
| 9 | 0x55396c | (unique, 0x10000202, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000202, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 10 | 0x553974 | (register, 0x4000, 1) = (ram, 0x32c320, 8)((unique, 0x1000055e, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x32c320, 8), (unique, 0x1000055e, 8), (register, 0x4008, 8) | inferred |
| 11 | 0x553974 | (stack, 0xffffffffffffff78, 1) = indirect((stack, 0xffffffffffffff78, 1), (const, 0x3a, 4)) | (stack, 0xffffffffffffff78, 1) | (stack, 0xffffffffffffff78, 1), (const, 0x3a, 4) | inferred |
| 12 | 0x553974 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x3a, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x3a, 4) | inferred |
| 13 | 0x553974 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x3a, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x3a, 4) | inferred |
| 14 | 0x553974 | (ram, 0x98cdd8, 4) = indirect((ram, 0x98cdd8, 4), (const, 0x3a, 4)) | (ram, 0x98cdd8, 4) | (ram, 0x98cdd8, 4), (const, 0x3a, 4) | inferred |
| 15 | 0x553974 | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0x3a, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0x3a, 4) | inferred |
| 16 | 0x553974 | (unique, 0x1000055e, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000055e, 8) | (register, 0x4008, 8) | inferred |
| 17 | 0x553978 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0x10000566, 8) | exact |
| 18 | 0x553978 | (register, 0x40a0, 4) = int_sext((unique, 0x4bb00, 2)) | (register, 0x40a0, 4) | (unique, 0x4bb00, 2) | inferred |
| 19 | 0x553978 | (unique, 0xbe00, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 20 | 0x553978 | (unique, 0x10000212, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000212, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 21 | 0x553978 | (unique, 0x10000566, 8) = cast((unique, 0x10000212, 8)) | (unique, 0x10000566, 8) | (unique, 0x10000212, 8) | inferred |
| 22 | 0x553980 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x1, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x1, 2) | inferred |
| 23 | 0x553984 | if ((register, 0x108, 1)) goto (ram, 0x553c6c, 1) |  | (ram, 0x553c6c, 1), (register, 0x108, 1) | inferred |
| 24 | 0x553988 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000021a, 8) | exact |
| 25 | 0x553988 | (unique, 0x1000021a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000021a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 26 | 0x553990 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 27 | 0x553990 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 28 | 0x553994 | (register, 0x4000, 8) = (ram, 0x328e20, 8)((register, 0x4000, 8), (const, 0x3e8, 4)) | (register, 0x4000, 8) | (ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x3e8, 4) | inferred |
| 29 | 0x553994 | (stack, 0xffffffffffffff78, 1) = indirect((stack, 0xffffffffffffff78, 1), (const, 0x50, 4)) | (stack, 0xffffffffffffff78, 1) | (stack, 0xffffffffffffff78, 1), (const, 0x50, 4) | inferred |
| 30 | 0x553994 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x50, 4) | inferred |
| 31 | 0x553994 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x50, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x50, 4) | inferred |
| 32 | 0x553994 | (ram, 0x98cdd8, 4) = indirect((ram, 0x98cdd8, 4), (const, 0x50, 4)) | (ram, 0x98cdd8, 4) | (ram, 0x98cdd8, 4), (const, 0x50, 4) | inferred |
| 33 | 0x553994 | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0x50, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0x50, 4) | inferred |
| 34 | 0x553998 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000222, 8) | exact |
| 35 | 0x553998 | (unique, 0x10000222, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000222, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 36 | 0x5539a4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 37 | 0x5539a4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 38 | 0x5539ac | (register, 0x4000, 8) = (ram, 0x328e20, 8)((register, 0x4040, 8), (const, 0x38b, 4)) | (register, 0x4000, 8) | (ram, 0x328e20, 8), (register, 0x4040, 8), (const, 0x38b, 4) | inferred |
| 39 | 0x5539ac | (stack, 0xffffffffffffff78, 1) = indirect((stack, 0xffffffffffffff78, 1), (const, 0x59, 4)) | (stack, 0xffffffffffffff78, 1) | (stack, 0xffffffffffffff78, 1), (const, 0x59, 4) | inferred |
| 40 | 0x5539ac | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x59, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x59, 4) | inferred |
| 41 | 0x5539ac | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x59, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x59, 4) | inferred |
| 42 | 0x5539ac | (ram, 0x98cdd8, 4) = indirect((ram, 0x98cdd8, 4), (const, 0x59, 4)) | (ram, 0x98cdd8, 4) | (ram, 0x98cdd8, 4), (const, 0x59, 4) | inferred |
| 43 | 0x5539ac | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0x59, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0x59, 4) | inferred |
| 44 | 0x5539b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000022a, 8) | exact |
| 45 | 0x5539b0 | (unique, 0x1000022a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000022a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 46 | 0x5539bc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 47 | 0x5539bc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 48 | 0x5539c4 | (register, 0x4000, 8) = (ram, 0x328e20, 8)((register, 0x4040, 8), (const, 0x2ce, 4)) | (register, 0x4000, 8) | (ram, 0x328e20, 8), (register, 0x4040, 8), (const, 0x2ce, 4) | inferred |
| 49 | 0x5539c4 | (stack, 0xffffffffffffff78, 1) = indirect((stack, 0xffffffffffffff78, 1), (const, 0x62, 4)) | (stack, 0xffffffffffffff78, 1) | (stack, 0xffffffffffffff78, 1), (const, 0x62, 4) | inferred |
| 50 | 0x5539c4 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x62, 4) | inferred |
| 51 | 0x5539c4 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x62, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x62, 4) | inferred |
| 52 | 0x5539c4 | (ram, 0x98cdd8, 4) = indirect((ram, 0x98cdd8, 4), (const, 0x62, 4)) | (ram, 0x98cdd8, 4) | (ram, 0x98cdd8, 4), (const, 0x62, 4) | inferred |
| 53 | 0x5539c4 | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0x62, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0x62, 4) | inferred |
| 54 | 0x5539c8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000232, 8) | exact |
| 55 | 0x5539c8 | (unique, 0x10000232, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000232, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 56 | 0x5539d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 57 | 0x5539d4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 58 | 0x5539d8 | (register, 0x4040, 8)((register, 0x4010, 8)) |  | (register, 0x4040, 8), (register, 0x4010, 8) | inferred |
| 59 | 0x5539d8 | (stack, 0xffffffffffffff78, 1) = indirect((stack, 0xffffffffffffff78, 1), (const, 0x6b, 4)) | (stack, 0xffffffffffffff78, 1) | (stack, 0xffffffffffffff78, 1), (const, 0x6b, 4) | inferred |
| 60 | 0x5539d8 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x6b, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x6b, 4) | inferred |
| 61 | 0x5539d8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x6b, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x6b, 4) | inferred |
| 62 | 0x5539d8 | (ram, 0x98cdd8, 4) = indirect((ram, 0x98cdd8, 4), (const, 0x6b, 4)) | (ram, 0x98cdd8, 4) | (ram, 0x98cdd8, 4), (const, 0x6b, 4) | inferred |
| 63 | 0x5539d8 | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0x6b, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0x6b, 4) | inferred |
| 64 | 0x5539e0 | (ram, 0x3297e0, 8)((register, 0x4010, 8)) |  | (ram, 0x3297e0, 8), (register, 0x4010, 8) | inferred |
| 65 | 0x5539e0 | (stack, 0xffffffffffffff78, 1) = indirect((stack, 0xffffffffffffff78, 1), (const, 0x6e, 4)) | (stack, 0xffffffffffffff78, 1) | (stack, 0xffffffffffffff78, 1), (const, 0x6e, 4) | inferred |
| 66 | 0x5539e0 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x6e, 4) | inferred |
| 67 | 0x5539e0 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x6e, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x6e, 4) | inferred |
| 68 | 0x5539e0 | (ram, 0x98cdd8, 4) = indirect((ram, 0x98cdd8, 4), (const, 0x6e, 4)) | (ram, 0x98cdd8, 4) | (ram, 0x98cdd8, 4), (const, 0x6e, 4) | inferred |
| 69 | 0x5539e0 | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0x6e, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0x6e, 4) | inferred |
| 70 | 0x5539e8 | (register, 0x4000, 1) = (ram, 0x327d20, 8)((unique, 0x1000056e, 8)) | (register, 0x4000, 1) | (ram, 0x327d20, 8), (unique, 0x1000056e, 8) | inferred |
| 71 | 0x5539e8 | (stack, 0xffffffffffffff78, 1) = indirect((stack, 0xffffffffffffff78, 1), (const, 0x71, 4)) | (stack, 0xffffffffffffff78, 1) | (stack, 0xffffffffffffff78, 1), (const, 0x71, 4) | inferred |
| 72 | 0x5539e8 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x71, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x71, 4) | inferred |
| 73 | 0x5539e8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x71, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x71, 4) | inferred |
| 74 | 0x5539e8 | (ram, 0x98cdd8, 4) = indirect((ram, 0x98cdd8, 4), (const, 0x71, 4)) | (ram, 0x98cdd8, 4) | (ram, 0x98cdd8, 4), (const, 0x71, 4) | inferred |
| 75 | 0x5539e8 | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0x71, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0x71, 4) | inferred |
| 76 | 0x5539e8 | (unique, 0x1000056e, 8) = cast((register, 0x40b8, 8)) | (unique, 0x1000056e, 8) | (register, 0x40b8, 8) | inferred |
| 77 | 0x5539ec | if ((register, 0x4000, 1)) goto (ram, 0x553a28, 1) |  | (ram, 0x553a28, 1), (register, 0x4000, 1) | inferred |
| 78 | 0x5539f4 | (register, 0x4000, 1) = (ram, 0x31ec90, 8)((register, 0x4018, 8)) | (register, 0x4000, 1) | (ram, 0x31ec90, 8), (register, 0x4018, 8) | inferred |
| 79 | 0x5539f4 | (ram, 0x98cdd8, 4) = indirect((ram, 0x98cdd8, 4), (const, 0x79, 4)) | (ram, 0x98cdd8, 4) | (ram, 0x98cdd8, 4), (const, 0x79, 4) | inferred |
| 80 | 0x5539f4 | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0x79, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0x79, 4) | inferred |
| 81 | 0x5539fc | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 82 | 0x5539fc | if ((unique, 0x31500, 1)) goto (ram, 0x553c6c, 1) |  | (ram, 0x553c6c, 1), (unique, 0x31500, 1) | inferred |
| 83 | 0x553a04 | (unique, 0x1000023a, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000023a, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 84 | 0x553a04 | (unique, 0x10000242, 8) = ptrsub((unique, 0x1000023a, 8), (const, 0x0, 8)) | (unique, 0x10000242, 8) | (unique, 0x1000023a, 8), (const, 0x0, 8) | inferred |
| 85 | 0x553a04 | (unique, 0x1000057e, 8) = (unique, 0x10000576, 8) + (const, 0x4, 8) | (unique, 0x1000057e, 8) | (unique, 0x10000576, 8), (const, 0x4, 8) | exact |
| 86 | 0x553a04 | (unique, 0x10000576, 8) = cast((unique, 0x10000242, 8)) | (unique, 0x10000576, 8) | (unique, 0x10000242, 8) | inferred |
| 87 | 0x553a04 | (unique, 0x23700, 8) = cast((unique, 0x1000057e, 8)) | (unique, 0x23700, 8) | (unique, 0x1000057e, 8) | inferred |
| 88 | 0x553a08 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x68, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x68, 8) | inferred |
| 89 | 0x553a08 | (ram, 0x98cdd8, 4) = indirect((ram, 0x98cdd8, 4), (const, 0x87, 4)) | (ram, 0x98cdd8, 4) | (ram, 0x98cdd8, 4), (const, 0x87, 4) | inferred |
| 90 | 0x553a08 | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0x87, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0x87, 4) | inferred |
| 91 | 0x553a1c | (ram, 0x31f190, 8)((register, 0x4000, 8), (register, 0x40a0, 4), (unique, 0x23700, 8), (register, 0x40b8, 8)) |  | (ram, 0x31f190, 8), (register, 0x4000, 8), (register, 0x40a0, 4), (... | inferred |
| 92 | 0x553a1c | (ram, 0x98cdd8, 4) = indirect((ram, 0x98cdd8, 4), (const, 0x8d, 4)) | (ram, 0x98cdd8, 4) | (ram, 0x98cdd8, 4), (const, 0x8d, 4) | inferred |
| 93 | 0x553a1c | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0x8d, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0x8d, 4) | inferred |
| 94 | 0x553a20 | *((unique, 0xc200, 8)) = (unique, 0x10000586, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000586, 8) | exact |
| 95 | 0x553a20 | (ram, 0x98cdd8, 4) = indirect((ram, 0x98cdd8, 4), (const, 0x8f, 4)) | (ram, 0x98cdd8, 4) | (ram, 0x98cdd8, 4), (const, 0x8f, 4) | inferred |
| 96 | 0x553a20 | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0x8f, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0x8f, 4) | inferred |
| 97 | 0x553a20 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 98 | 0x553a20 | (unique, 0x10000586, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000586, 8) | (register, 0x4000, 8) | inferred |
| 99 | 0x553a28 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 100 | 0x553a28 | (stack, 0xffffffffffffff78, 1) = indirect((stack, 0xffffffffffffff78, 1), (const, 0xbf, 4)) | (stack, 0xffffffffffffff78, 1) | (stack, 0xffffffffffffff78, 1), (const, 0xbf, 4) | inferred |
| 101 | 0x553a28 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xbf, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xbf, 4) | inferred |
| 102 | 0x553a28 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xbf, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xbf, 4) | inferred |
| 103 | 0x553a28 | (ram, 0x98cdd8, 4) = indirect((ram, 0x98cdd8, 4), (const, 0xbf, 4)) | (ram, 0x98cdd8, 4) | (ram, 0x98cdd8, 4), (const, 0xbf, 4) | inferred |
| 104 | 0x553a28 | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0xbf, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0xbf, 4) | inferred |
| 105 | 0x553a34 | (register, 0x4000, 1) = (ram, 0x31ec90, 8)((register, 0x4018, 8)) | (register, 0x4000, 1) | (ram, 0x31ec90, 8), (register, 0x4018, 8) | inferred |
| 106 | 0x553a34 | (stack, 0xffffffffffffff78, 1) = indirect((stack, 0xffffffffffffff78, 1), (const, 0xc3, 4)) | (stack, 0xffffffffffffff78, 1) | (stack, 0xffffffffffffff78, 1), (const, 0xc3, 4) | inferred |
| 107 | 0x553a34 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0xc3, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0xc3, 4) | inferred |
| 108 | 0x553a34 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0xc3, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0xc3, 4) | inferred |
| 109 | 0x553a34 | (ram, 0x98cdd8, 4) = indirect((ram, 0x98cdd8, 4), (const, 0xc3, 4)) | (ram, 0x98cdd8, 4) | (ram, 0x98cdd8, 4), (const, 0xc3, 4) | inferred |
| 110 | 0x553a34 | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0xc3, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0xc3, 4) | inferred |
| 111 | 0x553a38 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000025a, 8) | exact |
| 112 | 0x553a38 | (unique, 0x1000025a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000025a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 113 | 0x553a3c | (register, 0x108, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 114 | 0x553a40 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 115 | 0x553a40 | (unique, 0x3b500, 8) = copy((const, 0x0, 8)) | (unique, 0x3b500, 8) | (const, 0x0, 8) | inferred |
| 116 | 0x553a40 | (unique, 0x3b500, 8) = phi((register, 0x4018, 8), (unique, 0x3b500, 8)) | (unique, 0x3b500, 8) | (register, 0x4018, 8), (unique, 0x3b500, 8) | inferred |
| 117 | 0x553a44 | (unique, 0x10000526, 16) = *((const, 0x1b1, 4)) | (unique, 0x10000526, 16) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 118 | 0x553a44 | (unique, 0xbc00, 8) = ptrsub((register, 0x4040, 8), (const, 0x584, 8)) | (unique, 0xbc00, 8) | (register, 0x4040, 8), (const, 0x584, 8) | inferred |
| 119 | 0x553a48 | (unique, 0x30c00, 1) = int_notequal((unique, 0x1000059e, 1), (const, 0x0, 16)) | (unique, 0x30c00, 1) | (unique, 0x1000059e, 1), (const, 0x0, 16) | inferred |
| 120 | 0x553a48 | if ((unique, 0x30c00, 1)) goto (ram, 0x553a64, 1) |  | (ram, 0x553a64, 1), (unique, 0x30c00, 1) | inferred |
| 121 | 0x553a48 | (unique, 0x1000019a, 1) = int_and((unique, 0x1000058e, 16), (const, 0x1, 16)) | (unique, 0x1000019a, 1) | (unique, 0x1000058e, 16), (const, 0x1, 16) | inferred |
| 122 | 0x553a48 | (unique, 0x1000058e, 16) = cast((unique, 0x10000526, 16)) | (unique, 0x1000058e, 16) | (unique, 0x10000526, 16) | inferred |
| 123 | 0x553a48 | (unique, 0x1000059e, 1) = cast((unique, 0x1000019a, 1)) | (unique, 0x1000059e, 1) | (unique, 0x1000019a, 1) | inferred |
| 124 | 0x553a50 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 125 | 0x553a50 | (unique, 0x1000026a, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x1000026a, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 126 | 0x553a50 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000026a, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000026a, 8), (const, 0x8, 8) | inferred |
| 127 | 0x553a60 | (unique, 0x2800, 1) = float_less((const, 0x3f34fdf4, 4), (unique, 0x1000059f, 4)) | (unique, 0x2800, 1) | (const, 0x3f34fdf4, 4), (unique, 0x1000059f, 4) | inferred |
| 128 | 0x553a60 | if ((unique, 0x2800, 1)) goto (ram, 0x553bbc, 1) |  | (ram, 0x553bbc, 1), (unique, 0x2800, 1) | inferred |
| 129 | 0x553a60 | (unique, 0x1000059f, 4) = cast((register, 0x5000, 4)) | (unique, 0x1000059f, 4) | (register, 0x5000, 4) | inferred |
| 130 | 0x553a64 | (unique, 0x23700, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 131 | 0x553a68 | (unique, 0x10000282, 8) = ptradd((register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0x10000282, 8) | (register, 0x4008, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 132 | 0x553a68 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000282, 8), (const, 0xc, 8)) | (unique, 0x23700, 8) | (unique, 0x10000282, 8), (const, 0xc, 8) | inferred |
| 133 | 0x553a6c | (unique, 0x31600, 1) = int_equal((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 134 | 0x553a6c | if ((unique, 0x31600, 1)) goto (ram, 0x553a84, 1) |  | (ram, 0x553a84, 1), (unique, 0x31600, 1) | inferred |
| 135 | 0x553a70 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 136 | 0x553a70 | if ((unique, 0x31600, 1)) goto (ram, 0x553b20, 1) |  | (ram, 0x553b20, 1), (unique, 0x31600, 1) | inferred |
| 137 | 0x553a74 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x1000029a, 8) | exact |
| 138 | 0x553a74 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 139 | 0x553a74 | (unique, 0x1000029a, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000029a, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 140 | 0x553a78 | (unique, 0x31400, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 141 | 0x553a78 | if ((unique, 0x31400, 1)) goto (ram, 0x553a90, 1) |  | (ram, 0x553a90, 1), (unique, 0x31400, 1) | inferred |
| 142 | 0x553a7c | (unique, 0x100001b1, 1) = copy((const, 0x1, 1)) | (unique, 0x100001b1, 1) | (const, 0x1, 1) | inferred |
| 143 | 0x553a80 | branch((ram, 0x553b24, 1)) |  | (ram, 0x553b24, 1) | inferred |
| 144 | 0x553a84 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 145 | 0x553a84 | if ((unique, 0x31600, 1)) goto (ram, 0x553b80, 1) |  | (ram, 0x553b80, 1), (unique, 0x31600, 1) | inferred |
| 146 | 0x553a88 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x100002aa, 8) | exact |
| 147 | 0x553a88 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 148 | 0x553a88 | (unique, 0x100002aa, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100002aa, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 149 | 0x553a8c | (unique, 0x31600, 1) = int_equal((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 150 | 0x553a8c | if ((unique, 0x31600, 1)) goto (ram, 0x553b80, 1) |  | (ram, 0x553b80, 1), (unique, 0x31600, 1) | inferred |
| 151 | 0x553a90 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 152 | 0x553a90 | (register, 0x4050, 8) = phi((register, 0x4050, 8), (register, 0x4050, 8)) | (register, 0x4050, 8) | (register, 0x4050, 8), (register, 0x4050, 8) | inferred |
| 153 | 0x553a90 | (unique, 0xc200, 8) = ptradd((register, 0x4050, 8), (const, 0x3, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x3, 8), (const, 0x8, 8) | inferred |
| 154 | 0x553a94 | (unique, 0x23700, 8) = ptradd((register, 0x4050, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 155 | 0x553a9c | (unique, 0x100001ac, 1) = copy((const, 0x1, 1)) | (unique, 0x100001ac, 1) | (const, 0x1, 1) | inferred |
| 156 | 0x553aa0 | (unique, 0x23700, 8) = ptradd((register, 0x4048, 8), (const, 0x30, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8), (const, 0x1, 8) | inferred |
| 157 | 0x553aa4 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 158 | 0x553aa8 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 159 | 0x553aa8 | (unique, 0x3b500, 8) = phi((unique, 0x10000546, 8), (unique, 0x1000054e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000546, 8), (unique, 0x1000054e, 8) | inferred |
| 160 | 0x553aa8 | (unique, 0x10000546, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000546, 8) | (unique, 0x23700, 8) | inferred |
| 161 | 0x553aa8 | (unique, 0x1000054e, 8) = copy((unique, 0x100005bb, 8)) | (unique, 0x1000054e, 8) | (unique, 0x100005bb, 8) | inferred |
| 162 | 0x553aa8 | (unique, 0x100005bb, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005bb, 8) | (unique, 0x23700, 8) | inferred |
| 163 | 0x553aac | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100005c3, 8) | exact |
| 164 | 0x553aac | (unique, 0xc000, 8) = ptradd((unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 165 | 0x553aac | (unique, 0x100005c3, 8) = cast((unique, 0xc000, 8)) | (unique, 0x100005c3, 8) | (unique, 0xc000, 8) | inferred |
| 166 | 0x553ab4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 167 | 0x553abc | if ((register, 0x4000, 1)) goto (ram, 0x553b38, 1) |  | (ram, 0x553b38, 1), (register, 0x4000, 1) | inferred |
| 168 | 0x553abc | (unique, 0x10000517, 4) = phi((unique, 0x48f00, 4), (unique, 0x48f00, 4)) | (unique, 0x10000517, 4) | (unique, 0x48f00, 4), (unique, 0x48f00, 4) | inferred |
| 169 | 0x553abc | (unique, 0x1000051b, 8) = phi((register, 0x4048, 8), (register, 0x4040, 8)) | (unique, 0x1000051b, 8) | (register, 0x4048, 8), (register, 0x4040, 8) | inferred |
| 170 | 0x553abc | (unique, 0x10000523, 1) = phi((unique, 0x100001ac, 1), (unique, 0x100001af, 1)) | (unique, 0x10000523, 1) | (unique, 0x100001ac, 1), (unique, 0x100001af, 1) | inferred |
| 171 | 0x553ac8 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 172 | 0x553acc | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 173 | 0x553ad0 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 174 | 0x553ad4 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 175 | 0x553ad8 | (unique, 0x170900, 4) = float_mult((register, 0x5000, 4), (const, 0x44800000, 4)) | (unique, 0x170900, 4) | (register, 0x5000, 4), (const, 0x44800000, 4) | inferred |
| 176 | 0x553ad8 | (register, 0x4040, 4) = trunc((unique, 0x170900, 4)) | (register, 0x4040, 4) | (unique, 0x170900, 4) | inferred |
| 177 | 0x553adc | (unique, 0x24300, 4) = int_and((register, 0x4040, 4), (const, 0xf, 4)) | (unique, 0x24300, 4) | (register, 0x4040, 4), (const, 0xf, 4) | inferred |
| 178 | 0x553ae4 | (register, 0x108, 1) = int_notequal((unique, 0x24300, 4), (const, 0xf, 4)) | (register, 0x108, 1) | (unique, 0x24300, 4), (const, 0xf, 4) | inferred |
| 179 | 0x553ae8 | if ((register, 0x108, 1)) goto (ram, 0x553bc8, 1) |  | (ram, 0x553bc8, 1), (register, 0x108, 1) | inferred |
| 180 | 0x553aec | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 181 | 0x553aec | if ((unique, 0x31400, 1)) goto (ram, 0x553bc8, 1) |  | (ram, 0x553bc8, 1), (unique, 0x31400, 1) | inferred |
| 182 | 0x553af4 | if ((unique, 0x1000050e, 1)) goto (ram, 0x553bc8, 1) |  | (ram, 0x553bc8, 1), (unique, 0x1000050e, 1) | inferred |
| 183 | 0x553af4 | (unique, 0x1000050e, 1) = bool_and((register, 0x108, 1), (unique, 0x10000510, 1)) | (unique, 0x1000050e, 1) | (register, 0x108, 1), (unique, 0x10000510, 1) | inferred |
| 184 | 0x553af4 | (unique, 0x10000510, 1) = bool_negate((unique, 0x10000523, 1)) | (unique, 0x10000510, 1) | (unique, 0x10000523, 1) | inferred |
| 185 | 0x553b00 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x68, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x68, 8) | inferred |
| 186 | 0x553b00 | (stack, 0xffffffffffffff90, 8) = indirect((unique, 0x1000051b, 8), (const, 0x199, 4)) | (stack, 0xffffffffffffff90, 8) | (unique, 0x1000051b, 8), (const, 0x199, 4) | inferred |
| 187 | 0x553b00 | (stack, 0xffffffffffffff98, 4) = indirect((unique, 0x10000517, 4), (const, 0x199, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x10000517, 4), (const, 0x199, 4) | inferred |
| 188 | 0x553b00 | (ram, 0x98cdd8, 4) = indirect((ram, 0x98cdd8, 4), (const, 0x199, 4)) | (ram, 0x98cdd8, 4) | (ram, 0x98cdd8, 4), (const, 0x199, 4) | inferred |
| 189 | 0x553b00 | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0x199, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0x199, 4) | inferred |
| 190 | 0x553b0c | (register, 0x4028, 1) = copy((const, 0x1, 1)) | (register, 0x4028, 1) | (const, 0x1, 1) | inferred |
| 191 | 0x553b1c | branch((ram, 0x553c64, 1)) |  | (ram, 0x553c64, 1) | inferred |
| 192 | 0x553b20 | (unique, 0x100001b0, 1) = copy((const, 0x0, 1)) | (unique, 0x100001b0, 1) | (const, 0x0, 1) | inferred |
| 193 | 0x553b24 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 194 | 0x553b24 | (unique, 0x100001af, 1) = phi((unique, 0x100001b1, 1), (unique, 0x100001b0, 1)) | (unique, 0x100001af, 1) | (unique, 0x100001b1, 1), (unique, 0x100001b0, 1) | inferred |
| 195 | 0x553b24 | (unique, 0x100002ba, 8) = ptradd((unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100002ba, 8) | (unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 196 | 0x553b24 | (unique, 0x100002c2, 8) = ptrsub((unique, 0x100002ba, 8), (const, 0x8, 8)) | (unique, 0x100002c2, 8) | (unique, 0x100002ba, 8), (const, 0x8, 8) | inferred |
| 197 | 0x553b24 | (unique, 0x100005d3, 8) = (unique, 0x100005cb, 8) + (const, 0x4, 8) | (unique, 0x100005d3, 8) | (unique, 0x100005cb, 8), (const, 0x4, 8) | exact |
| 198 | 0x553b24 | (unique, 0x100005cb, 8) = cast((unique, 0x100002c2, 8)) | (unique, 0x100005cb, 8) | (unique, 0x100002c2, 8) | inferred |
| 199 | 0x553b24 | (unique, 0xc000, 8) = cast((unique, 0x100005d3, 8)) | (unique, 0xc000, 8) | (unique, 0x100005d3, 8) | inferred |
| 200 | 0x553b2c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xcb00, 8) | exact |
| 201 | 0x553b2c | (unique, 0x100002d2, 8) = ptradd((unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100002d2, 8) | (unique, 0x3b500, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 202 | 0x553b2c | (unique, 0x100002da, 8) = ptrsub((unique, 0x100002d2, 8), (const, 0x0, 8)) | (unique, 0x100002da, 8) | (unique, 0x100002d2, 8), (const, 0x0, 8) | inferred |
| 203 | 0x553b2c | (unique, 0x100005e3, 8) = (unique, 0x100005db, 8) + (const, 0x4, 8) | (unique, 0x100005e3, 8) | (unique, 0x100005db, 8), (const, 0x4, 8) | exact |
| 204 | 0x553b2c | (unique, 0x100005db, 8) = cast((unique, 0x100002da, 8)) | (unique, 0x100005db, 8) | (unique, 0x100002da, 8) | inferred |
| 205 | 0x553b2c | (unique, 0xcb00, 8) = cast((unique, 0x100005e3, 8)) | (unique, 0xcb00, 8) | (unique, 0x100005e3, 8) | inferred |
| 206 | 0x553b38 | if ((unique, 0x10000523, 1)) goto (ram, 0x553c00, 1) |  | (ram, 0x553c00, 1), (unique, 0x10000523, 1) | inferred |
| 207 | 0x553b3c | (unique, 0x10000654, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000654, 8) | (const, 0x1b1, 4), (unique, 0x100002f2, 8) | exact |
| 208 | 0x553b3c | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 209 | 0x553b3c | (unique, 0x100002f2, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x100002f2, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 210 | 0x553b3c | (register, 0x40b8, 8) = cast((unique, 0x10000654, 8)) | (register, 0x40b8, 8) | (unique, 0x10000654, 8) | inferred |
| 211 | 0x553b4c | (stack, 0xffffffffffffff80, 8) = piece((stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff84, 4), (stack, 0xffffffffffffff80, 4) | inferred |
| 212 | 0x553b4c | (stack, 0xffffffffffffff80, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff80, 4) | (const, 0x0, 4) | inferred |
| 213 | 0x553b4c | (stack, 0xffffffffffffff84, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff84, 4) | (const, 0x0, 4) | inferred |
| 214 | 0x553b50 | (stack, 0xffffffffffffff88, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff88, 4) | (const, 0x0, 4) | inferred |
| 215 | 0x553b54 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x68, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x68, 8) | inferred |
| 216 | 0x553b54 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x12e, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x12e, 4) | inferred |
| 217 | 0x553b54 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x12e, 4) | inferred |
| 218 | 0x553b54 | (stack, 0xffffffffffffff90, 8) = indirect((unique, 0x1000051b, 8), (const, 0x12e, 4)) | (stack, 0xffffffffffffff90, 8) | (unique, 0x1000051b, 8), (const, 0x12e, 4) | inferred |
| 219 | 0x553b54 | (stack, 0xffffffffffffff98, 4) = indirect((unique, 0x10000517, 4), (const, 0x12e, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x10000517, 4), (const, 0x12e, 4) | inferred |
| 220 | 0x553b54 | (ram, 0x98cdd8, 4) = indirect((ram, 0x98cdd8, 4), (const, 0x12e, 4)) | (ram, 0x98cdd8, 4) | (ram, 0x98cdd8, 4), (const, 0x12e, 4) | inferred |
| 221 | 0x553b54 | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0x12e, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0x12e, 4) | inferred |
| 222 | 0x553b5c | (register, 0x4018, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (register, 0x4018, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 223 | 0x553b70 | (register, 0x4030, 1) = copy((const, 0x0, 1)) | (register, 0x4030, 1) | (const, 0x0, 1) | inferred |
| 224 | 0x553b74 | (ram, 0x331960, 8)((register, 0x4000, 8), (register, 0x40a0, 4), (unique, 0x1000065c, 8), (unique, 0x10000664, 8), (unique, 0x1000066c, 8), (unique, 0x10000674, 8), (register, 0x4030, 1)) |  | (ram, 0x331960, 8), (register, 0x4000, 8), (register, 0x40a0, 4), (... | inferred |
| 225 | 0x553b74 | (register, 0x4000, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x4000, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 226 | 0x553b74 | (register, 0x4010, 8) = phi((unique, 0x100001c6, 8), (register, 0x40b8, 8)) | (register, 0x4010, 8) | (unique, 0x100001c6, 8), (register, 0x40b8, 8) | inferred |
| 227 | 0x553b74 | (stack, 0xffffffffffffff80, 8) = indirect((stack, 0xffffffffffffff80, 8), (const, 0x13e, 4)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (const, 0x13e, 4) | inferred |
| 228 | 0x553b74 | (stack, 0xffffffffffffff80, 8) = phi((stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8)) | (stack, 0xffffffffffffff80, 8) | (stack, 0xffffffffffffff80, 8), (stack, 0xffffffffffffff80, 8) | inferred |
| 229 | 0x553b74 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x13e, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x13e, 4) | inferred |
| 230 | 0x553b74 | (stack, 0xffffffffffffff88, 4) = phi((stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (stack, 0xffffffffffffff88, 4) | inferred |
| 231 | 0x553b74 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x13e, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x13e, 4) | inferred |
| 232 | 0x553b74 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 233 | 0x553b74 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x13e, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x13e, 4) | inferred |
| 234 | 0x553b74 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 235 | 0x553b74 | (register, 0x4030, 1) = phi((register, 0x4030, 1), (register, 0x4030, 1)) | (register, 0x4030, 1) | (register, 0x4030, 1), (register, 0x4030, 1) | inferred |
| 236 | 0x553b74 | (ram, 0x98cdd8, 4) = indirect((ram, 0x98cdd8, 4), (const, 0x13e, 4)) | (ram, 0x98cdd8, 4) | (ram, 0x98cdd8, 4), (const, 0x13e, 4) | inferred |
| 237 | 0x553b74 | (ram, 0x98cdd8, 4) = phi((ram, 0x98cdd8, 4), (ram, 0x98cdd8, 4)) | (ram, 0x98cdd8, 4) | (ram, 0x98cdd8, 4), (ram, 0x98cdd8, 4) | inferred |
| 238 | 0x553b74 | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0x13e, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0x13e, 4) | inferred |
| 239 | 0x553b74 | (ram, 0x98cde4, 4) = phi((ram, 0x98cde4, 4), (ram, 0x98cde4, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (ram, 0x98cde4, 4) | inferred |
| 240 | 0x553b74 | (unique, 0x1000065c, 8) = cast((register, 0x4010, 8)) | (unique, 0x1000065c, 8) | (register, 0x4010, 8) | inferred |
| 241 | 0x553b74 | (unique, 0x10000664, 8) = cast((register, 0x4018, 8)) | (unique, 0x10000664, 8) | (register, 0x4018, 8) | inferred |
| 242 | 0x553b74 | (unique, 0x1000066c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000066c, 8) | (unique, 0x23700, 8) | inferred |
| 243 | 0x553b74 | (unique, 0x10000674, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000674, 8) | (unique, 0x23700, 8) | inferred |
| 244 | 0x553b78 | *((unique, 0xc200, 8)) = (unique, 0x1000067c, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000067c, 8) | exact |
| 245 | 0x553b78 | (ram, 0x98cdd8, 4) = indirect((ram, 0x98cdd8, 4), (const, 0x140, 4)) | (ram, 0x98cdd8, 4) | (ram, 0x98cdd8, 4), (const, 0x140, 4) | inferred |
| 246 | 0x553b78 | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0x140, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0x140, 4) | inferred |
| 247 | 0x553b78 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 248 | 0x553b78 | (unique, 0x1000067c, 8) = cast((register, 0x4000, 8)) | (unique, 0x1000067c, 8) | (register, 0x4000, 8) | inferred |
| 249 | 0x553b80 | if ((register, 0x4000, 1)) goto (ram, 0x553bbc, 1) |  | (ram, 0x553bbc, 1), (register, 0x4000, 1) | inferred |
| 250 | 0x553b90 | (register, 0x4000, 1) = (ram, 0x31b150, 8)((register, 0x4040, 8), (register, 0x40b8, 8), (unique, 0x100005a3, 8), (unique, 0x100005ab, 8)) | (register, 0x4000, 1) | (ram, 0x31b150, 8), (register, 0x4040, 8), (register, 0x40b8, 8), (... | inferred |
| 251 | 0x553b90 | (ram, 0x98cdd8, 4) = indirect((ram, 0x98cdd8, 4), (const, 0x358, 4)) | (ram, 0x98cdd8, 4) | (ram, 0x98cdd8, 4), (const, 0x358, 4) | inferred |
| 252 | 0x553b90 | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0x358, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0x358, 4) | inferred |
| 253 | 0x553b90 | (unique, 0x100005a3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005a3, 8) | (unique, 0x23700, 8) | inferred |
| 254 | 0x553b90 | (unique, 0x100005ab, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005ab, 8) | (unique, 0x23700, 8) | inferred |
| 255 | 0x553b98 | (register, 0x40a0, 8) = copy((const, 0x0, 8)) | (register, 0x40a0, 8) | (const, 0x0, 8) | inferred |
| 256 | 0x553b9c | (unique, 0x2400, 1) = int_sless((const, 0x4, 2), (unique, 0x4bb00, 2)) | (unique, 0x2400, 1) | (const, 0x4, 2), (unique, 0x4bb00, 2) | inferred |
| 257 | 0x553b9c | if ((unique, 0x2400, 1)) goto (ram, 0x553bb4, 1) |  | (ram, 0x553bb4, 1), (unique, 0x2400, 1) | inferred |
| 258 | 0x553ba0 | if ((unique, 0x100001b7, 1)) goto (ram, 0x553bb4, 1) |  | (ram, 0x553bb4, 1), (unique, 0x100001b7, 1) | inferred |
| 259 | 0x553ba0 | (unique, 0x100001b7, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x100001b7, 1) | (register, 0x4000, 1) | inferred |
| 260 | 0x553ba8 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 261 | 0x553ba8 | (ram, 0x98cdd8, 4) = indirect((ram, 0x98cdd8, 4), (const, 0x36d, 4)) | (ram, 0x98cdd8, 4) | (ram, 0x98cdd8, 4), (const, 0x36d, 4) | inferred |
| 262 | 0x553ba8 | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0x36d, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0x36d, 4) | inferred |
| 263 | 0x553bb0 | (ram, 0x323ae0, 8)((register, 0x4000, 8)) |  | (ram, 0x323ae0, 8), (register, 0x4000, 8) | inferred |
| 264 | 0x553bb0 | (ram, 0x98cdd8, 4) = indirect((ram, 0x98cdd8, 4), (const, 0x370, 4)) | (ram, 0x98cdd8, 4) | (ram, 0x98cdd8, 4), (const, 0x370, 4) | inferred |
| 265 | 0x553bb0 | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0x370, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0x370, 4) | inferred |
| 266 | 0x553bb4 | *((unique, 0xc200, 8)) = (unique, 0x100005b3, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100005b3, 8) | exact |
| 267 | 0x553bb4 | (register, 0x40a0, 8) = phi((register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x4000, 8)) | (register, 0x40a0, 8) | (register, 0x40a0, 8), (register, 0x40a0, 8), (register, 0x4000, 8) | inferred |
| 268 | 0x553bb4 | (ram, 0x98cdd8, 4) = indirect((ram, 0x98cdd8, 4), (const, 0x372, 4)) | (ram, 0x98cdd8, 4) | (ram, 0x98cdd8, 4), (const, 0x372, 4) | inferred |
| 269 | 0x553bb4 | (ram, 0x98cdd8, 4) = phi((ram, 0x98cdd8, 4), (ram, 0x98cdd8, 4), (ram, 0x98cdd8, 4)) | (ram, 0x98cdd8, 4) | (ram, 0x98cdd8, 4), (ram, 0x98cdd8, 4), (ram, 0x98cdd8, 4) | inferred |
| 270 | 0x553bb4 | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0x372, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0x372, 4) | inferred |
| 271 | 0x553bb4 | (ram, 0x98cde4, 4) = phi((ram, 0x98cde4, 4), (ram, 0x98cde4, 4), (ram, 0x98cde4, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (ram, 0x98cde4, 4), (ram, 0x98cde4, 4) | inferred |
| 272 | 0x553bb4 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 273 | 0x553bb4 | (unique, 0x100005b3, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100005b3, 8) | (register, 0x40a0, 8) | inferred |
| 274 | 0x553bc0 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 275 | 0x553bc0 | (ram, 0x98cdd8, 4) = indirect((ram, 0x98cdd8, 4), (const, 0x376, 4)) | (ram, 0x98cdd8, 4) | (ram, 0x98cdd8, 4), (const, 0x376, 4) | inferred |
| 276 | 0x553bc0 | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0x376, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0x376, 4) | inferred |
| 277 | 0x553bc0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 278 | 0x553bc8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000031a, 8) | exact |
| 279 | 0x553bc8 | (unique, 0x1000031a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000031a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 280 | 0x553bd8 | (register, 0x4000, 1) = (ram, 0x31b150, 8)((register, 0x4000, 8), (register, 0x40b8, 8), (unique, 0x100005eb, 8), (unique, 0x100005f3, 8)) | (register, 0x4000, 1) | (ram, 0x31b150, 8), (register, 0x4000, 8), (register, 0x40b8, 8), (... | inferred |
| 281 | 0x553bd8 | (stack, 0xffffffffffffff78, 1) = indirect((stack, 0xffffffffffffff78, 1), (const, 0x1ad, 4)) | (stack, 0xffffffffffffff78, 1) | (stack, 0xffffffffffffff78, 1), (const, 0x1ad, 4) | inferred |
| 282 | 0x553bd8 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x1ad, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x1ad, 4) | inferred |
| 283 | 0x553bd8 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x1ad, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x1ad, 4) | inferred |
| 284 | 0x553bd8 | (stack, 0xffffffffffffff90, 8) = indirect((unique, 0x1000051b, 8), (const, 0x1ad, 4)) | (stack, 0xffffffffffffff90, 8) | (unique, 0x1000051b, 8), (const, 0x1ad, 4) | inferred |
| 285 | 0x553bd8 | (stack, 0xffffffffffffff98, 4) = indirect((unique, 0x10000517, 4), (const, 0x1ad, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x10000517, 4), (const, 0x1ad, 4) | inferred |
| 286 | 0x553bd8 | (ram, 0x98cdd8, 4) = indirect((ram, 0x98cdd8, 4), (const, 0x1ad, 4)) | (ram, 0x98cdd8, 4) | (ram, 0x98cdd8, 4), (const, 0x1ad, 4) | inferred |
| 287 | 0x553bd8 | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0x1ad, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0x1ad, 4) | inferred |
| 288 | 0x553bd8 | (unique, 0x100005eb, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005eb, 8) | (unique, 0x23700, 8) | inferred |
| 289 | 0x553bd8 | (unique, 0x100005f3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100005f3, 8) | (unique, 0x23700, 8) | inferred |
| 290 | 0x553bdc | if ((register, 0x4000, 1)) goto (ram, 0x553c18, 1) |  | (ram, 0x553c18, 1), (register, 0x4000, 1) | inferred |
| 291 | 0x553be4 | (unique, 0x2400, 1) = int_sless((register, 0x40a0, 4), (const, 0x5, 4)) | (unique, 0x2400, 1) | (register, 0x40a0, 4), (const, 0x5, 4) | inferred |
| 292 | 0x553be4 | if ((unique, 0x2400, 1)) goto (ram, 0x553c8c, 1) |  | (ram, 0x553c8c, 1), (unique, 0x2400, 1) | inferred |
| 293 | 0x553bec | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x18, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x18, 8) | inferred |
| 294 | 0x553bec | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x1c3, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x1c3, 4) | inferred |
| 295 | 0x553bec | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1c3, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1c3, 4) | inferred |
| 296 | 0x553bec | (ram, 0x98cdd8, 4) = indirect((ram, 0x98cdd8, 4), (const, 0x1c3, 4)) | (ram, 0x98cdd8, 4) | (ram, 0x98cdd8, 4), (const, 0x1c3, 4) | inferred |
| 297 | 0x553bec | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0x1c3, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0x1c3, 4) | inferred |
| 298 | 0x553bf4 | (ram, 0x324920, 8)((unique, 0x100005fb, 8)) |  | (ram, 0x324920, 8), (unique, 0x100005fb, 8) | inferred |
| 299 | 0x553bf4 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x1c6, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x1c6, 4) | inferred |
| 300 | 0x553bf4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1c6, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1c6, 4) | inferred |
| 301 | 0x553bf4 | (ram, 0x98cdd8, 4) = indirect((ram, 0x98cdd8, 4), (const, 0x1c6, 4)) | (ram, 0x98cdd8, 4) | (ram, 0x98cdd8, 4), (const, 0x1c6, 4) | inferred |
| 302 | 0x553bf4 | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0x1c6, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0x1c6, 4) | inferred |
| 303 | 0x553bf4 | (unique, 0x100005fb, 8) = cast((register, 0x4000, 8)) | (unique, 0x100005fb, 8) | (register, 0x4000, 8) | inferred |
| 304 | 0x553bf8 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 305 | 0x553bf8 | (ram, 0x98cdd8, 4) = indirect((ram, 0x98cdd8, 4), (const, 0x1c8, 4)) | (ram, 0x98cdd8, 4) | (ram, 0x98cdd8, 4), (const, 0x1c8, 4) | inferred |
| 306 | 0x553bf8 | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0x1c8, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0x1c8, 4) | inferred |
| 307 | 0x553bf8 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 308 | 0x553c00 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 309 | 0x553c00 | if ((unique, 0x31600, 1)) goto (ram, 0x553c40, 1) |  | (ram, 0x553c40, 1), (unique, 0x31600, 1) | inferred |
| 310 | 0x553c04 | (unique, 0x1000064c, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000064c, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 311 | 0x553c04 | (unique, 0x1000032a, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000032a, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 312 | 0x553c04 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000032a, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000032a, 8), (const, 0x8, 8) | inferred |
| 313 | 0x553c04 | (register, 0x40b8, 8) = cast((unique, 0x1000064c, 8)) | (register, 0x40b8, 8) | (unique, 0x1000064c, 8) | inferred |
| 314 | 0x553c0c | (unique, 0x100001ce, 1) = int_notequal((unique, 0x100001c6, 8), (const, 0x0, 8)) | (unique, 0x100001ce, 1) | (unique, 0x100001c6, 8), (const, 0x0, 8) | inferred |
| 315 | 0x553c0c | if ((unique, 0x100001ce, 1)) goto (ram, 0x553b48, 1) |  | (ram, 0x553b48, 1), (unique, 0x100001ce, 1) | inferred |
| 316 | 0x553c0c | (unique, 0x100001c6, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (unique, 0x100001c6, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 317 | 0x553c18 | if ((unique, 0x10000523, 1)) goto (ram, 0x553ca8, 1) |  | (ram, 0x553ca8, 1), (unique, 0x10000523, 1) | inferred |
| 318 | 0x553c1c | (unique, 0x10000644, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000644, 8) | (const, 0x1b1, 4), (unique, 0x10000342, 8) | exact |
| 319 | 0x553c1c | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 320 | 0x553c1c | (unique, 0x10000342, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x10000342, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 321 | 0x553c1c | (register, 0x40b8, 8) = cast((unique, 0x10000644, 8)) | (register, 0x40b8, 8) | (unique, 0x10000644, 8) | inferred |
| 322 | 0x553c20 | (unique, 0x31600, 1) = int_equal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 323 | 0x553c20 | if ((unique, 0x31600, 1)) goto (ram, 0x553c38, 1) |  | (ram, 0x553c38, 1), (unique, 0x31600, 1) | inferred |
| 324 | 0x553c24 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000034a, 8) | exact |
| 325 | 0x553c24 | (unique, 0x1000034a, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000034a, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 326 | 0x553c30 | (register, 0x4000, 1) = (ram, 0x329cc0, 8)((register, 0x4000, 8), (register, 0x40b8, 8), (const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x329cc0, 8), (register, 0x4000, 8), (register, 0x40b8, 8), (... | inferred |
| 327 | 0x553c30 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x1e0, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x1e0, 4) | inferred |
| 328 | 0x553c30 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1e0, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1e0, 4) | inferred |
| 329 | 0x553c30 | (ram, 0x98cdd8, 4) = indirect((ram, 0x98cdd8, 4), (const, 0x1e0, 4)) | (ram, 0x98cdd8, 4) | (ram, 0x98cdd8, 4), (const, 0x1e0, 4) | inferred |
| 330 | 0x553c30 | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0x1e0, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0x1e0, 4) | inferred |
| 331 | 0x553c34 | if ((register, 0x4000, 1)) goto (ram, 0x553e1c, 1) |  | (ram, 0x553e1c, 1), (register, 0x4000, 1) | inferred |
| 332 | 0x553c38 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 333 | 0x553c38 | (ram, 0x98cdd8, 4) = indirect((ram, 0x98cdd8, 4), (const, 0x1e8, 4)) | (ram, 0x98cdd8, 4) | (ram, 0x98cdd8, 4), (const, 0x1e8, 4) | inferred |
| 334 | 0x553c38 | (ram, 0x98cdd8, 4) = phi((ram, 0x98cdd8, 4), (ram, 0x98cdd8, 4)) | (ram, 0x98cdd8, 4) | (ram, 0x98cdd8, 4), (ram, 0x98cdd8, 4) | inferred |
| 335 | 0x553c38 | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0x1e8, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0x1e8, 4) | inferred |
| 336 | 0x553c38 | (ram, 0x98cde4, 4) = phi((ram, 0x98cde4, 4), (ram, 0x98cde4, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (ram, 0x98cde4, 4) | inferred |
| 337 | 0x553c38 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 338 | 0x553c48 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x68, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x68, 8) | inferred |
| 339 | 0x553c48 | (stack, 0xffffffffffffff90, 8) = indirect((unique, 0x1000051b, 8), (const, 0x145, 4)) | (stack, 0xffffffffffffff90, 8) | (unique, 0x1000051b, 8), (const, 0x145, 4) | inferred |
| 340 | 0x553c48 | (stack, 0xffffffffffffff98, 4) = indirect((unique, 0x10000517, 4), (const, 0x145, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x10000517, 4), (const, 0x145, 4) | inferred |
| 341 | 0x553c48 | (ram, 0x98cdd8, 4) = indirect((ram, 0x98cdd8, 4), (const, 0x145, 4)) | (ram, 0x98cdd8, 4) | (ram, 0x98cdd8, 4), (const, 0x145, 4) | inferred |
| 342 | 0x553c48 | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0x145, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0x145, 4) | inferred |
| 343 | 0x553c60 | (register, 0x4028, 1) = copy((const, 0x0, 1)) | (register, 0x4028, 1) | (const, 0x0, 1) | inferred |
| 344 | 0x553c64 | (ram, 0x3258b0, 8)((register, 0x40b8, 8), (register, 0x40a0, 4), (register, 0x4010, 8), (unique, 0x1000068c, 8), (unique, 0x10000694, 8), (register, 0x4028, 1)) |  | (ram, 0x3258b0, 8), (register, 0x40b8, 8), (register, 0x40a0, 4), (... | inferred |
| 345 | 0x553c64 | (register, 0x40b8, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x40b8, 8) | (register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 346 | 0x553c64 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x154, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x154, 4) | inferred |
| 347 | 0x553c64 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (st... | inferred |
| 348 | 0x553c64 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x154, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x154, 4) | inferred |
| 349 | 0x553c64 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 350 | 0x553c64 | (register, 0x4028, 1) = phi((register, 0x4028, 1), (register, 0x4028, 1), (register, 0x4028, 1)) | (register, 0x4028, 1) | (register, 0x4028, 1), (register, 0x4028, 1), (register, 0x4028, 1) | inferred |
| 351 | 0x553c64 | (ram, 0x98cdd8, 4) = indirect((ram, 0x98cdd8, 4), (const, 0x154, 4)) | (ram, 0x98cdd8, 4) | (ram, 0x98cdd8, 4), (const, 0x154, 4) | inferred |
| 352 | 0x553c64 | (ram, 0x98cdd8, 4) = phi((ram, 0x98cdd8, 4), (ram, 0x98cdd8, 4), (ram, 0x98cdd8, 4)) | (ram, 0x98cdd8, 4) | (ram, 0x98cdd8, 4), (ram, 0x98cdd8, 4), (ram, 0x98cdd8, 4) | inferred |
| 353 | 0x553c64 | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0x154, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0x154, 4) | inferred |
| 354 | 0x553c64 | (ram, 0x98cde4, 4) = phi((ram, 0x98cde4, 4), (ram, 0x98cde4, 4), (ram, 0x98cde4, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (ram, 0x98cde4, 4), (ram, 0x98cde4, 4) | inferred |
| 355 | 0x553c64 | (unique, 0x10000684, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x10000684, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 356 | 0x553c64 | (register, 0x4010, 8) = cast((unique, 0x10000684, 8)) | (register, 0x4010, 8) | (unique, 0x10000684, 8) | inferred |
| 357 | 0x553c64 | (unique, 0x1000068c, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000068c, 8) | (unique, 0x23700, 8) | inferred |
| 358 | 0x553c64 | (unique, 0x10000694, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000694, 8) | (unique, 0x23700, 8) | inferred |
| 359 | 0x553c68 | *((unique, 0xc200, 8)) = (unique, 0x1000069c, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000069c, 8) | exact |
| 360 | 0x553c68 | (ram, 0x98cdd8, 4) = indirect((ram, 0x98cdd8, 4), (const, 0x156, 4)) | (ram, 0x98cdd8, 4) | (ram, 0x98cdd8, 4), (const, 0x156, 4) | inferred |
| 361 | 0x553c68 | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0x156, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0x156, 4) | inferred |
| 362 | 0x553c68 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 363 | 0x553c68 | (unique, 0x1000069c, 8) = cast((register, 0x40b8, 8)) | (unique, 0x1000069c, 8) | (register, 0x40b8, 8) | inferred |
| 364 | 0x553c6c | (ram, 0x98cdd8, 4) = copy((ram, 0x98cdd8, 4)) | (ram, 0x98cdd8, 4) | (ram, 0x98cdd8, 4) | inferred |
| 365 | 0x553c6c | (ram, 0x98cde4, 4) = copy((ram, 0x98cde4, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4) | inferred |
| 366 | 0x553c88 | return  |  | (const, 0x0, 8) | inferred |
| 367 | 0x553c88 | (ram, 0x98cdd8, 4) = copy((ram, 0x98cdd8, 4)) | (ram, 0x98cdd8, 4) | (ram, 0x98cdd8, 4) | inferred |
| 368 | 0x553c88 | (ram, 0x98cde4, 4) = copy((ram, 0x98cde4, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4) | inferred |
| 369 | 0x553c88 | (ram, 0x98cdd8, 4) = copy((ram, 0x98cdd8, 4)) | (ram, 0x98cdd8, 4) | (ram, 0x98cdd8, 4) | inferred |
| 370 | 0x553c88 | (ram, 0x98cde4, 4) = copy((ram, 0x98cde4, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4) | inferred |
| 371 | 0x553c88 | return  |  | (const, 0x0, 8) | inferred |
| 372 | 0x553c88 | (ram, 0x98cdd8, 4) = copy((ram, 0x98cdd8, 4)) | (ram, 0x98cdd8, 4) | (ram, 0x98cdd8, 4) | inferred |
| 373 | 0x553c88 | (ram, 0x98cde4, 4) = copy((ram, 0x98cde4, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4) | inferred |
| 374 | 0x553c88 | return  |  | (const, 0x0, 8) | inferred |
| 375 | 0x553c88 | (ram, 0x98cdd8, 4) = copy((ram, 0x98cdd8, 4)) | (ram, 0x98cdd8, 4) | (ram, 0x98cdd8, 4) | inferred |
| 376 | 0x553c88 | (ram, 0x98cde4, 4) = copy((ram, 0x98cde4, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4) | inferred |
| 377 | 0x553c88 | return  |  | (const, 0x0, 8) | inferred |
| 378 | 0x553c88 | (ram, 0x98cdd8, 4) = copy((ram, 0x98cdd8, 4)) | (ram, 0x98cdd8, 4) | (ram, 0x98cdd8, 4) | inferred |
| 379 | 0x553c88 | (ram, 0x98cde4, 4) = copy((ram, 0x98cde4, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4) | inferred |
| 380 | 0x553c88 | return  |  | (const, 0x0, 8) | inferred |
| 381 | 0x553c88 | (ram, 0x98cdd8, 4) = copy((ram, 0x98cdd8, 4)) | (ram, 0x98cdd8, 4) | (ram, 0x98cdd8, 4) | inferred |
| 382 | 0x553c88 | (ram, 0x98cde4, 4) = copy((ram, 0x98cde4, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4) | inferred |
| 383 | 0x553c88 | return  |  | (const, 0x0, 8) | inferred |
| 384 | 0x553c88 | (ram, 0x98cdd8, 4) = copy((ram, 0x98cdd8, 4)) | (ram, 0x98cdd8, 4) | (ram, 0x98cdd8, 4) | inferred |
| 385 | 0x553c88 | (ram, 0x98cde4, 4) = copy((ram, 0x98cde4, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4) | inferred |
| 386 | 0x553c88 | return  |  | (const, 0x0, 8) | inferred |
| 387 | 0x553c88 | (ram, 0x98cdd8, 4) = copy((ram, 0x98cdd8, 4)) | (ram, 0x98cdd8, 4) | (ram, 0x98cdd8, 4) | inferred |
| 388 | 0x553c88 | (ram, 0x98cde4, 4) = copy((ram, 0x98cde4, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4) | inferred |
| 389 | 0x553c88 | return  |  | (const, 0x0, 8) | inferred |
| 390 | 0x553c88 | (ram, 0x98cdd8, 4) = copy((ram, 0x98cdd8, 4)) | (ram, 0x98cdd8, 4) | (ram, 0x98cdd8, 4) | inferred |
| 391 | 0x553c88 | (ram, 0x98cde4, 4) = copy((ram, 0x98cde4, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4) | inferred |
| 392 | 0x553c88 | return  |  | (const, 0x0, 8) | inferred |
| 393 | 0x553c88 | (ram, 0x98cdd8, 4) = copy((ram, 0x98cdd8, 4)) | (ram, 0x98cdd8, 4) | (ram, 0x98cdd8, 4) | inferred |
| 394 | 0x553c88 | (ram, 0x98cde4, 4) = copy((ram, 0x98cde4, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4) | inferred |
| 395 | 0x553c88 | return  |  | (const, 0x0, 8) | inferred |
| 396 | 0x553c88 | (ram, 0x98cdd8, 4) = copy((ram, 0x98cdd8, 4)) | (ram, 0x98cdd8, 4) | (ram, 0x98cdd8, 4) | inferred |
| 397 | 0x553c88 | (ram, 0x98cde4, 4) = copy((ram, 0x98cde4, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4) | inferred |
| 398 | 0x553c88 | return  |  | (const, 0x0, 8) | inferred |
| 399 | 0x553c88 | (ram, 0x98cdd8, 4) = copy((ram, 0x98cdd8, 4)) | (ram, 0x98cdd8, 4) | (ram, 0x98cdd8, 4) | inferred |
| 400 | 0x553c88 | (ram, 0x98cde4, 4) = copy((ram, 0x98cde4, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4) | inferred |
| 401 | 0x553c88 | return  |  | (const, 0x0, 8) | inferred |
| 402 | 0x553c88 | (ram, 0x98cdd8, 4) = copy((ram, 0x98cdd8, 4)) | (ram, 0x98cdd8, 4) | (ram, 0x98cdd8, 4) | inferred |
| 403 | 0x553c88 | (ram, 0x98cde4, 4) = copy((ram, 0x98cde4, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4) | inferred |
| 404 | 0x553c88 | return  |  | (const, 0x0, 8) | inferred |
| 405 | 0x553c88 | (ram, 0x98cdd8, 4) = copy((ram, 0x98cdd8, 4)) | (ram, 0x98cdd8, 4) | (ram, 0x98cdd8, 4) | inferred |
| 406 | 0x553c88 | (ram, 0x98cde4, 4) = copy((ram, 0x98cde4, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4) | inferred |
| 407 | 0x553c88 | return  |  | (const, 0x0, 8) | inferred |
| 408 | 0x553c90 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 409 | 0x553c90 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x1cc, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x1cc, 4) | inferred |
| 410 | 0x553c90 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1cc, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1cc, 4) | inferred |
| 411 | 0x553c90 | (ram, 0x98cdd8, 4) = indirect((ram, 0x98cdd8, 4), (const, 0x1cc, 4)) | (ram, 0x98cdd8, 4) | (ram, 0x98cdd8, 4), (const, 0x1cc, 4) | inferred |
| 412 | 0x553c90 | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0x1cc, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0x1cc, 4) | inferred |
| 413 | 0x553c9c | (ram, 0x326860, 8)((register, 0x4000, 8), (const, 0x0, 4)) |  | (ram, 0x326860, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 414 | 0x553c9c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x1d1, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x1d1, 4) | inferred |
| 415 | 0x553c9c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x1d1, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x1d1, 4) | inferred |
| 416 | 0x553c9c | (ram, 0x98cdd8, 4) = indirect((ram, 0x98cdd8, 4), (const, 0x1d1, 4)) | (ram, 0x98cdd8, 4) | (ram, 0x98cdd8, 4), (const, 0x1d1, 4) | inferred |
| 417 | 0x553c9c | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0x1d1, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0x1d1, 4) | inferred |
| 418 | 0x553ca0 | *((unique, 0xc200, 8)) = (unique, 0x10000603, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000603, 8) | exact |
| 419 | 0x553ca0 | (ram, 0x98cdd8, 4) = indirect((ram, 0x98cdd8, 4), (const, 0x1d3, 4)) | (ram, 0x98cdd8, 4) | (ram, 0x98cdd8, 4), (const, 0x1d3, 4) | inferred |
| 420 | 0x553ca0 | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0x1d3, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0x1d3, 4) | inferred |
| 421 | 0x553ca0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 422 | 0x553ca0 | (unique, 0x10000603, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000603, 8) | (register, 0x4000, 8) | inferred |
| 423 | 0x553cac | (unique, 0x31600, 1) = bool_and((unique, 0x10000189, 1), (unique, 0x1000018a, 1)) | (unique, 0x31600, 1) | (unique, 0x10000189, 1), (unique, 0x1000018a, 1) | inferred |
| 424 | 0x553cac | if ((unique, 0x31600, 1)) goto (ram, 0x553cbc, 1) |  | (ram, 0x553cbc, 1), (unique, 0x31600, 1) | inferred |
| 425 | 0x553cac | (unique, 0x10000189, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000189, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 426 | 0x553cac | (unique, 0x1000018a, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000018a, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 427 | 0x553cb0 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 428 | 0x553cb0 | if ((unique, 0x31600, 1)) goto (ram, 0x553ce0, 1) |  | (ram, 0x553ce0, 1), (unique, 0x31600, 1) | inferred |
| 429 | 0x553cb4 | (unique, 0x10000372, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000372, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 430 | 0x553cb4 | (unique, 0x1000060b, 8) = ptrsub((unique, 0x10000372, 8), (const, 0x8, 8)) | (unique, 0x1000060b, 8) | (unique, 0x10000372, 8), (const, 0x8, 8) | inferred |
| 431 | 0x553cb4 | (unique, 0x23700, 8) = cast((unique, 0x1000060b, 8)) | (unique, 0x23700, 8) | (unique, 0x1000060b, 8) | inferred |
| 432 | 0x553cb8 | branch((ram, 0x553cec, 1)) |  | (ram, 0x553cec, 1) | inferred |
| 433 | 0x553cc0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x68, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x68, 8) | inferred |
| 434 | 0x553cc0 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x305, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x305, 4) | inferred |
| 435 | 0x553cc0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x305, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x305, 4) | inferred |
| 436 | 0x553cc0 | (ram, 0x98cdd8, 4) = indirect((ram, 0x98cdd8, 4), (const, 0x305, 4)) | (ram, 0x98cdd8, 4) | (ram, 0x98cdd8, 4), (const, 0x305, 4) | inferred |
| 437 | 0x553cc0 | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0x305, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0x305, 4) | inferred |
| 438 | 0x553ccc | (register, 0x4028, 1) = copy((const, 0x1, 1)) | (register, 0x4028, 1) | (const, 0x1, 1) | inferred |
| 439 | 0x553cdc | branch((ram, 0x553c64, 1)) |  | (ram, 0x553c64, 1) | inferred |
| 440 | 0x553ce0 | (register, 0x40b8, 8) = *((const, 0x1b1, 4)) | (register, 0x40b8, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 441 | 0x553ce0 | (unique, 0x10000382, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000382, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 442 | 0x553ce0 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000382, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x10000382, 8), (const, 0x8, 8) | inferred |
| 443 | 0x553ce4 | (unique, 0x31600, 1) = int_notequal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 444 | 0x553ce4 | if ((unique, 0x31600, 1)) goto (ram, 0x553cf0, 1) |  | (ram, 0x553cf0, 1), (unique, 0x31600, 1) | inferred |
| 445 | 0x553ce4 | (unique, 0x100001cf, 8) = copy((const, 0x0, 8)) | (unique, 0x100001cf, 8) | (const, 0x0, 8) | inferred |
| 446 | 0x553ce8 | (unique, 0x23700, 8) = ptradd((register, 0x40b8, 8), (const, 0x5a, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x5a, 8), (const, 0x10, 8) | inferred |
| 447 | 0x553cec | (unique, 0x10000613, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000613, 8) | (const, 0x1b1, 4), (unique, 0x1000039a, 8) | exact |
| 448 | 0x553cec | (register, 0x4040, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x4040, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 449 | 0x553cec | (unique, 0x1000039a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000039a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 450 | 0x553cec | (register, 0x40b8, 8) = cast((unique, 0x10000613, 8)) | (register, 0x40b8, 8) | (unique, 0x10000613, 8) | inferred |
| 451 | 0x553cf0 | (unique, 0x31600, 1) = int_equal((register, 0x40b8, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40b8, 8), (const, 0x0, 8) | inferred |
| 452 | 0x553cf0 | if ((unique, 0x31600, 1)) goto (ram, 0x553c6c, 1) |  | (ram, 0x553c6c, 1), (unique, 0x31600, 1) | inferred |
| 453 | 0x553cf0 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x100001cf, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x100001cf, 8) | inferred |
| 454 | 0x553d00 | (unique, 0x31500, 1) = int_notequal((ram, 0x98cdd8, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0x98cdd8, 4), (const, 0x0, 4) | inferred |
| 455 | 0x553d00 | if ((unique, 0x31500, 1)) goto (ram, 0x553d9c, 1) |  | (ram, 0x553d9c, 1), (unique, 0x31500, 1) | inferred |
| 456 | 0x553d04 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100003a2, 8) | exact |
| 457 | 0x553d04 | (unique, 0x100003a2, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003a2, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 458 | 0x553d08 | (register, 0x4000, 1) = (ram, 0x3213b0, 8)((register, 0x4000, 8)) | (register, 0x4000, 1) | (ram, 0x3213b0, 8), (register, 0x4000, 8) | inferred |
| 459 | 0x553d08 | (stack, 0xffffffffffffff78, 1) = indirect((stack, 0xffffffffffffff78, 1), (const, 0x21d, 4)) | (stack, 0xffffffffffffff78, 1) | (stack, 0xffffffffffffff78, 1), (const, 0x21d, 4) | inferred |
| 460 | 0x553d08 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x21d, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x21d, 4) | inferred |
| 461 | 0x553d08 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x21d, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x21d, 4) | inferred |
| 462 | 0x553d08 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x21d, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x21d, 4) | inferred |
| 463 | 0x553d08 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x21d, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x21d, 4) | inferred |
| 464 | 0x553d08 | (ram, 0x98cdd8, 4) = indirect((ram, 0x98cdd8, 4), (const, 0x21d, 4)) | (ram, 0x98cdd8, 4) | (ram, 0x98cdd8, 4), (const, 0x21d, 4) | inferred |
| 465 | 0x553d08 | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0x21d, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0x21d, 4) | inferred |
| 466 | 0x553d0c | if ((register, 0x4000, 1)) goto (ram, 0x553d9c, 1) |  | (ram, 0x553d9c, 1), (register, 0x4000, 1) | inferred |
| 467 | 0x553d10 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100003aa, 8) | exact |
| 468 | 0x553d10 | (unique, 0x100003aa, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003aa, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 469 | 0x553d14 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff80, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff80, 8) | inferred |
| 470 | 0x553d18 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff7c, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff7c, 8) | inferred |
| 471 | 0x553d1c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff78, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff78, 8) | inferred |
| 472 | 0x553d24 | (register, 0x4000, 8) = (ram, 0x3314f0, 8)((register, 0x4000, 8), (unique, 0x1000061b, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x3314f0, 8), (register, 0x4000, 8), (unique, 0x1000061b, 8),... | inferred |
| 473 | 0x553d24 | (stack, 0xffffffffffffff78, 1) = indirect((stack, 0xffffffffffffff78, 1), (const, 0x23c, 4)) | (stack, 0xffffffffffffff78, 1) | (stack, 0xffffffffffffff78, 1), (const, 0x23c, 4) | inferred |
| 474 | 0x553d24 | (stack, 0xffffffffffffff7c, 4) = indirect((stack, 0xffffffffffffff7c, 4), (const, 0x23c, 4)) | (stack, 0xffffffffffffff7c, 4) | (stack, 0xffffffffffffff7c, 4), (const, 0x23c, 4) | inferred |
| 475 | 0x553d24 | (stack, 0xffffffffffffff88, 4) = indirect((stack, 0xffffffffffffff88, 4), (const, 0x23c, 4)) | (stack, 0xffffffffffffff88, 4) | (stack, 0xffffffffffffff88, 4), (const, 0x23c, 4) | inferred |
| 476 | 0x553d24 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x23c, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x23c, 4) | inferred |
| 477 | 0x553d24 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x23c, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x23c, 4) | inferred |
| 478 | 0x553d24 | (ram, 0x98cdd8, 4) = indirect((ram, 0x98cdd8, 4), (const, 0x23c, 4)) | (ram, 0x98cdd8, 4) | (ram, 0x98cdd8, 4), (const, 0x23c, 4) | inferred |
| 479 | 0x553d24 | (ram, 0x98cde4, 4) = indirect((ram, 0x98cde4, 4), (const, 0x23c, 4)) | (ram, 0x98cde4, 4) | (ram, 0x98cde4, 4), (const, 0x23c, 4) | inferred |
| 480 | 0x553d24 | (unique, 0x1000061b, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000061b, 8) | (unique, 0x23700, 8) | inferred |
| 481 | 0x553d2c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 482 | 0x553d2c | if ((unique, 0x31600, 1)) goto (ram, 0x553d9c, 1) |  | (ram, 0x553d9c, 1), (unique, 0x31600, 1) | inferred |
| 483 | 0x553d30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003ca, 8) | exact |
| 484 | 0x553d30 | (unique, 0x100003ca, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003ca, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 485 | 0x553d40 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 486 | 0x553d40 | (unique, 0x1000045a, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000045a, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 487 | 0x553d40 | (unique, 0x1000046a, 8) = ptrsub((unique, 0x1000045a, 8), (const, 0x0, 8)) | (unique, 0x1000046a, 8) | (unique, 0x1000045a, 8), (const, 0x0, 8) | inferred |
| 488 | 0x553d40 | (unique, 0x1000047a, 8) = ptrsub((unique, 0x1000046a, 8), (const, 0x0, 8)) | (unique, 0x1000047a, 8) | (unique, 0x1000046a, 8), (const, 0x0, 8) | inferred |
| 489 | 0x553d40 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000047a, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000047a, 8), (const, 0x18, 8) | inferred |
| 490 | 0x553d48 | (unique, 0x10000492, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000492, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 491 | 0x553d48 | (unique, 0x100004a2, 8) = ptrsub((unique, 0x10000492, 8), (const, 0x0, 8)) | (unique, 0x100004a2, 8) | (unique, 0x10000492, 8), (const, 0x0, 8) | inferred |
| 492 | 0x553d48 | (unique, 0x100004b2, 8) = ptrsub((unique, 0x100004a2, 8), (const, 0x0, 8)) | (unique, 0x100004b2, 8) | (unique, 0x100004a2, 8), (const, 0x0, 8) | inferred |
| 493 | 0x553d48 | (unique, 0x23700, 8) = ptrsub((unique, 0x100004b2, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100004b2, 8), (const, 0x8, 8) | inferred |
| 494 | 0x553d4c | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 495 | 0x553d50 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 496 | 0x553d54 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 497 | 0x553d54 | (unique, 0x3b500, 8) = phi((unique, 0x10000536, 8), (unique, 0x1000053e, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000536, 8), (unique, 0x1000053e, 8) | inferred |
| 498 | 0x553d54 | (unique, 0x10000536, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000536, 8) | (unique, 0x23700, 8) | inferred |
| 499 | 0x553d54 | (unique, 0x1000053e, 8) = copy((unique, 0x10000623, 8)) | (unique, 0x1000053e, 8) | (unique, 0x10000623, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -160 | local_a0 | undefined4 | local | 0 | 0 | 0 |
| -152 | local_98 | undefined4 | local | 0 | 0 | 0 |
| -144 | local_90 | undefined1 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined1 | local | 0 | 0 | 0 |
| -132 | local_84 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -120 | local_78 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 75 | **Edges:** 101

```mermaid
flowchart TD
    BB0["Block 0\n0x553930\n0x553960"]
    BB1["Block 1\n0x553c6c\n0x553c88"]
    BB2["Block 2\n0x553964\n0x553968"]
    BB3["Block 3\n0x553c6c\n0x553c88"]
    BB4["Block 4\n0x55396c\n0x553984"]
    BB5["Block 5\n0x553c6c\n0x553c88"]
    BB6["Block 6\n0x553988\n0x5539ec"]
    BB7["Block 7\n0x5539f0\n0x5539fc"]
    BB8["Block 8\n0x553c6c\n0x553c88"]
    BB9["Block 9\n0x553a00\n0x553c88"]
    BB10["Block 10\n0x553a28\n0x553a40"]
    BB11["Block 11\n0x553a40\n0x553a40"]
    BB12["Block 12\n0x553a40\n0x553a48"]
    BB13["Block 13\n0x553a4c\n0x553a60"]
    BB14["Block 14\n0x553a64\n0x553a6c"]
    BB15["Block 15\n0x553a84\n0x553a84"]
    BB16["Block 16\n0x553a88\n0x553a8c"]
    BB17["Block 17\n0x553b80\n0x553b80"]
    BB18["Block 18\n0x553b84\n0x553b9c"]
    BB19["Block 19\n0x553ba0\n0x553ba0"]
    BB20["Block 20\n0x553ba4\n0x553bb0"]
    BB21["Block 21\n0x553bb4\n0x553c88"]
    BB22["Block 22\n0x553bbc\n0x553c88"]
    BB23["Block 23\n0x553a70\n0x553a70"]
    BB24["Block 24\n0x553b20\n0x553b20"]
    BB25["Block 25\n0x553a74\n0x553a78"]
    BB26["Block 26\n0x553a90\n0x553aa8"]
    BB27["Block 27\n0x553aa8\n0x553aa8"]
    BB28["Block 28\n0x553aa8\n0x553abc"]
    BB29["Block 29\n0x553a7c\n0x553a80"]
    BB30["Block 30\n0x553b24\n0x553b34"]
    BB31["Block 31\n0x553abc\n0x553abc"]
    BB32["Block 32\n0x553ac0\n0x553ae8"]
    BB33["Block 33\n0x553aec\n0x553aec"]
    BB34["Block 34\n0x553af0\n0x553af4"]
    BB35["Block 35\n0x553af8\n0x553b1c"]
    BB36["Block 36\n0x553bc8\n0x553bdc"]
    BB37["Block 37\n0x553be0\n0x553be4"]
    BB38["Block 38\n0x553be8\n0x553c88"]
    BB39["Block 39\n0x553c6c\n0x553ca4"]
    BB40["Block 40\n0x553c18\n0x553c18"]
    BB41["Block 41\n0x553ca8\n0x553cac"]
    BB42["Block 42\n0x553cbc\n0x553cdc"]
    BB43["Block 43\n0x553cb0\n0x553cb0"]
    BB44["Block 44\n0x553ce0\n0x553ce4"]
    BB45["Block 45\n0x553ce8\n0x553ce8"]
    BB46["Block 46\n0x553cb4\n0x553cb8"]
    BB47["Block 47\n0x553cec\n0x553cec"]
    BB48["Block 48\n0x553cf0\n0x553cf0"]
    BB49["Block 49\n0x553c6c\n0x553c88"]
    BB50["Block 50\n0x553cf4\n0x553d00"]
    BB51["Block 51\n0x553d04\n0x553d0c"]
    BB52["Block 52\n0x553d10\n0x553d2c"]
    BB53["Block 53\n0x553d30\n0x553d54"]
    BB54["Block 54\n0x553d54\n0x553d54"]
    BB55["Block 55\n0x553d54\n0x553d6c"]
    BB56["Block 56\n0x553d6c\n0x553d6c"]
    BB57["Block 57\n0x553c6c\n0x553d98"]
    BB58["Block 58\n0x553d9c\n0x553da8"]
    BB59["Block 59\n0x553dac\n0x553dc0"]
    BB60["Block 60\n0x553dc4\n0x553e04"]
    BB61["Block 61\n0x553e08\n0x553e18"]
    BB62["Block 62\n0x553c1c\n0x553c20"]
    BB63["Block 63\n0x553c24\n0x553c34"]
    BB64["Block 64\n0x553c38\n0x553c88"]
    BB65["Block 65\n0x553e1c\n0x553e48"]
    BB66["Block 66\n0x553b38\n0x553b38"]
    BB67["Block 67\n0x553c00\n0x553c00"]
    BB68["Block 68\n0x553c04\n0x553c0c"]
    BB69["Block 69\n0x553b3c\n0x553b44"]
    BB70["Block 70\n0x553c0c\n0x553c0c"]
    BB71["Block 71\n0x553b48\n0x553b70"]
    BB72["Block 72\n0x553b74\n0x553c88"]
    BB73["Block 73\n0x553c48\n0x553c60"]
    BB74["Block 74\n0x553c64\n0x553c88"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB57
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB57
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB57
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB57
    BB7 -->|"branch true"| BB9
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB12
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB22
    BB14 -->|"branch false"| BB23
    BB14 -->|"branch true"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB17
    BB16 -->|"branch false"| BB26
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB22
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB21
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB30
    BB25 -->|"branch false"| BB29
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB28
    BB27 -->|"fallthrough"| BB28
    BB28 -->|"fallthrough"| BB31
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB66
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB36
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"fallthrough"| BB74
    BB36 -->|"branch false"| BB40
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB38
    BB37 -->|"branch true"| BB57
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB62
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB74
    BB43 -->|"branch false"| BB46
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB48
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB47
    BB46 -->|"fallthrough"| BB47
    BB47 -->|"fallthrough"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB57
    BB50 -->|"branch false"| BB58
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB58
    BB51 -->|"branch true"| BB52
    BB52 -->|"branch false"| BB58
    BB52 -->|"branch true"| BB53
    BB53 -->|"branch false"| BB55
    BB53 -->|"branch true"| BB55
    BB54 -->|"fallthrough"| BB55
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB56
    BB56 -->|"fallthrough"| BB57
    BB58 -->|"branch false"| BB65
    BB58 -->|"branch true"| BB59
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"fallthrough"| BB65
    BB62 -->|"branch false"| BB63
    BB62 -->|"branch true"| BB64
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB64
    BB65 -->|"fallthrough"| BB72
    BB66 -->|"branch false"| BB67
    BB66 -->|"branch true"| BB69
    BB67 -->|"branch false"| BB73
    BB67 -->|"branch true"| BB68
    BB68 -->|"fallthrough"| BB70
    BB69 -->|"fallthrough"| BB70
    BB70 -->|"branch false"| BB73
    BB70 -->|"branch true"| BB71
    BB71 -->|"fallthrough"| BB72
    BB73 -->|"fallthrough"| BB74
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x553930 | 0x553960 | 0 | 2 |
| 1 | 0x553c6c | 0x553c88 | 1 | 0 |
| 2 | 0x553964 | 0x553968 | 1 | 2 |
| 3 | 0x553c6c | 0x553c88 | 1 | 0 |
| 4 | 0x55396c | 0x553984 | 1 | 2 |
| 5 | 0x553c6c | 0x553c88 | 1 | 0 |
| 6 | 0x553988 | 0x5539ec | 1 | 2 |
| 7 | 0x5539f0 | 0x5539fc | 1 | 2 |
| 8 | 0x553c6c | 0x553c88 | 1 | 0 |
| 9 | 0x553a00 | 0x553c88 | 1 | 0 |
| 10 | 0x553a28 | 0x553a40 | 1 | 2 |
| 11 | 0x553a40 | 0x553a40 | 1 | 1 |
| 12 | 0x553a40 | 0x553a48 | 2 | 2 |
| 13 | 0x553a4c | 0x553a60 | 1 | 2 |
| 14 | 0x553a64 | 0x553a6c | 2 | 2 |
| 15 | 0x553a84 | 0x553a84 | 1 | 2 |
| 16 | 0x553a88 | 0x553a8c | 1 | 2 |
| 17 | 0x553b80 | 0x553b80 | 2 | 2 |
| 18 | 0x553b84 | 0x553b9c | 1 | 2 |
| 19 | 0x553ba0 | 0x553ba0 | 1 | 2 |
| 20 | 0x553ba4 | 0x553bb0 | 1 | 1 |
| 21 | 0x553bb4 | 0x553c88 | 3 | 0 |
| 22 | 0x553bbc | 0x553c88 | 2 | 0 |
| 23 | 0x553a70 | 0x553a70 | 1 | 2 |
| 24 | 0x553b20 | 0x553b20 | 1 | 1 |
| 25 | 0x553a74 | 0x553a78 | 1 | 2 |
| 26 | 0x553a90 | 0x553aa8 | 2 | 2 |
| 27 | 0x553aa8 | 0x553aa8 | 1 | 1 |
| 28 | 0x553aa8 | 0x553abc | 2 | 1 |
| 29 | 0x553a7c | 0x553a80 | 1 | 1 |
| 30 | 0x553b24 | 0x553b34 | 2 | 1 |
| 31 | 0x553abc | 0x553abc | 2 | 2 |
| 32 | 0x553ac0 | 0x553ae8 | 1 | 2 |
| 33 | 0x553aec | 0x553aec | 1 | 2 |
| 34 | 0x553af0 | 0x553af4 | 1 | 2 |
| 35 | 0x553af8 | 0x553b1c | 1 | 1 |
| 36 | 0x553bc8 | 0x553bdc | 3 | 2 |
| 37 | 0x553be0 | 0x553be4 | 1 | 2 |
| 38 | 0x553be8 | 0x553c88 | 1 | 0 |
| 39 | 0x553c6c | 0x553ca4 | 1 | 0 |
| 40 | 0x553c18 | 0x553c18 | 1 | 2 |
| 41 | 0x553ca8 | 0x553cac | 1 | 2 |
| 42 | 0x553cbc | 0x553cdc | 1 | 1 |
| 43 | 0x553cb0 | 0x553cb0 | 1 | 2 |
| 44 | 0x553ce0 | 0x553ce4 | 1 | 2 |
| 45 | 0x553ce8 | 0x553ce8 | 1 | 1 |
| 46 | 0x553cb4 | 0x553cb8 | 1 | 1 |
| 47 | 0x553cec | 0x553cec | 2 | 1 |
| 48 | 0x553cf0 | 0x553cf0 | 2 | 2 |
| 49 | 0x553c6c | 0x553c88 | 1 | 0 |
| 50 | 0x553cf4 | 0x553d00 | 1 | 2 |
| 51 | 0x553d04 | 0x553d0c | 1 | 2 |
| 52 | 0x553d10 | 0x553d2c | 1 | 2 |
| 53 | 0x553d30 | 0x553d54 | 1 | 2 |
| 54 | 0x553d54 | 0x553d54 | 1 | 1 |
| 55 | 0x553d54 | 0x553d6c | 2 | 2 |
| 56 | 0x553d6c | 0x553d6c | 1 | 1 |
| 57 | 0x553c6c | 0x553d98 | 2 | 0 |
| 58 | 0x553d9c | 0x553da8 | 3 | 2 |
| 59 | 0x553dac | 0x553dc0 | 1 | 2 |
| 60 | 0x553dc4 | 0x553e04 | 1 | 1 |
| 61 | 0x553e08 | 0x553e18 | 2 | 1 |
| 62 | 0x553c1c | 0x553c20 | 1 | 2 |
| 63 | 0x553c24 | 0x553c34 | 1 | 2 |
| 64 | 0x553c38 | 0x553c88 | 2 | 0 |
| 65 | 0x553e1c | 0x553e48 | 3 | 1 |
| 66 | 0x553b38 | 0x553b38 | 1 | 2 |
| 67 | 0x553c00 | 0x553c00 | 1 | 2 |
| 68 | 0x553c04 | 0x553c0c | 1 | 1 |
| 69 | 0x553b3c | 0x553b44 | 1 | 1 |
| 70 | 0x553c0c | 0x553c0c | 2 | 2 |
| 71 | 0x553b48 | 0x553b70 | 1 | 1 |
| 72 | 0x553b74 | 0x553c88 | 2 | 0 |
| 73 | 0x553c48 | 0x553c60 | 2 | 1 |
| 74 | 0x553c64 | 0x553c88 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 63 | **Edges:** 100

```mermaid
flowchart TD
    BB0["Block 0\n0x553930\n0x553963"]
    BB1["Block 1\n0x553964\n0x55396b"]
    BB2["Block 2\n0x55396c\n0x553987"]
    BB3["Block 3\n0x553988\n0x5539ef"]
    BB4["Block 4\n0x5539f0\n0x5539ff"]
    BB5["Block 5\n0x553a00\n0x553a27"]
    BB6["Block 6\n0x553a28\n0x553a4b"]
    BB7["Block 7\n0x553a4c\n0x553a63"]
    BB8["Block 8\n0x553a64\n0x553a6f"]
    BB9["Block 9\n0x553a70\n0x553a73"]
    BB10["Block 10\n0x553a74\n0x553a7b"]
    BB11["Block 11\n0x553a7c\n0x553a83"]
    BB12["Block 12\n0x553a84\n0x553a87"]
    BB13["Block 13\n0x553a88\n0x553a8f"]
    BB14["Block 14\n0x553a90\n0x553abf"]
    BB15["Block 15\n0x553ac0\n0x553aeb"]
    BB16["Block 16\n0x553aec\n0x553aef"]
    BB17["Block 17\n0x553af0\n0x553af7"]
    BB18["Block 18\n0x553af8\n0x553b1f"]
    BB19["Block 19\n0x553b20\n0x553b23"]
    BB20["Block 20\n0x553b24\n0x553b37"]
    BB21["Block 21\n0x553b38\n0x553b3b"]
    BB22["Block 22\n0x553b3c\n0x553b47"]
    BB23["Block 23\n0x553b48\n0x553b73"]
    BB24["Block 24\n0x553b74\n0x553b7f"]
    BB25["Block 25\n0x553b80\n0x553b83"]
    BB26["Block 26\n0x553b84\n0x553b9f"]
    BB27["Block 27\n0x553ba0\n0x553ba3"]
    BB28["Block 28\n0x553ba4\n0x553bb3"]
    BB29["Block 29\n0x553bb4\n0x553bbb"]
    BB30["Block 30\n0x553bbc\n0x553bc7"]
    BB31["Block 31\n0x553bc8\n0x553bdf"]
    BB32["Block 32\n0x553be0\n0x553be7"]
    BB33["Block 33\n0x553be8\n0x553bff"]
    BB34["Block 34\n0x553c00\n0x553c03"]
    BB35["Block 35\n0x553c04\n0x553c0f"]
    BB36["Block 36\n0x553c10\n0x553c17"]
    BB37["Block 37\n0x553c18\n0x553c1b"]
    BB38["Block 38\n0x553c1c\n0x553c23"]
    BB39["Block 39\n0x553c24\n0x553c37"]
    BB40["Block 40\n0x553c38\n0x553c3f"]
    BB41["Block 41\n0x553c40\n0x553c47"]
    BB42["Block 42\n0x553c48\n0x553c63"]
    BB43["Block 43\n0x553c64\n0x553c6b"]
    BB44["Block 44\n0x553c6c\n0x553c8b"]
    BB45["Block 45\n0x553c8c\n0x553ca7"]
    BB46["Block 46\n0x553ca8\n0x553caf"]
    BB47["Block 47\n0x553cb0\n0x553cb3"]
    BB48["Block 48\n0x553cb4\n0x553cbb"]
    BB49["Block 49\n0x553cbc\n0x553cdf"]
    BB50["Block 50\n0x553ce0\n0x553ce7"]
    BB51["Block 51\n0x553ce8\n0x553ceb"]
    BB52["Block 52\n0x553cec\n0x553cef"]
    BB53["Block 53\n0x553cf0\n0x553cf3"]
    BB54["Block 54\n0x553cf4\n0x553d03"]
    BB55["Block 55\n0x553d04\n0x553d0f"]
    BB56["Block 56\n0x553d10\n0x553d2f"]
    BB57["Block 57\n0x553d30\n0x553d9b"]
    BB58["Block 58\n0x553d9c\n0x553dab"]
    BB59["Block 59\n0x553dac\n0x553dc3"]
    BB60["Block 60\n0x553dc4\n0x553e07"]
    BB61["Block 61\n0x553e08\n0x553e1b"]
    BB62["Block 62\n0x553e1c\n0x553e4b"]
    BB0 -->|"CONDITIONAL JUMP"| BB44
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB44
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB44
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB6
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB44
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB44
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB30
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB19
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"UNCONDITIONAL JUMP"| BB20
    BB12 -->|"CONDITIONAL JUMP"| BB25
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB25
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB21
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB31
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB31
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB31
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB43
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB15
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB34
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB36
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB44
    BB25 -->|"CONDITIONAL JUMP"| BB30
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB29
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB29
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB44
    BB30 -->|"UNCONDITIONAL JUMP"| BB44
    BB31 -->|"CONDITIONAL JUMP"| BB37
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB45
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"UNCONDITIONAL JUMP"| BB44
    BB34 -->|"CONDITIONAL JUMP"| BB41
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB23
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"UNCONDITIONAL JUMP"| BB42
    BB37 -->|"CONDITIONAL JUMP"| BB46
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB40
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB62
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"UNCONDITIONAL JUMP"| BB44
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB45 -->|"UNCONDITIONAL JUMP"| BB44
    BB46 -->|"CONDITIONAL JUMP"| BB49
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB50
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"UNCONDITIONAL JUMP"| BB52
    BB49 -->|"UNCONDITIONAL JUMP"| BB43
    BB50 -->|"CONDITIONAL JUMP"| BB53
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB44
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB58
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB58
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB58
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"UNCONDITIONAL JUMP"| BB44
    BB58 -->|"CONDITIONAL JUMP"| BB62
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB61
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"UNCONDITIONAL JUMP"| BB24
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x553930 | 0x553963 | 13 |
| 1 | 0x553964 | 0x55396b | 2 |
| 2 | 0x55396c | 0x553987 | 7 |
| 3 | 0x553988 | 0x5539ef | 26 |
| 4 | 0x5539f0 | 0x5539ff | 4 |
| 5 | 0x553a00 | 0x553a27 | 10 |
| 6 | 0x553a28 | 0x553a4b | 9 |
| 7 | 0x553a4c | 0x553a63 | 6 |
| 8 | 0x553a64 | 0x553a6f | 3 |
| 9 | 0x553a70 | 0x553a73 | 1 |
| 10 | 0x553a74 | 0x553a7b | 2 |
| 11 | 0x553a7c | 0x553a83 | 2 |
| 12 | 0x553a84 | 0x553a87 | 1 |
| 13 | 0x553a88 | 0x553a8f | 2 |
| 14 | 0x553a90 | 0x553abf | 12 |
| 15 | 0x553ac0 | 0x553aeb | 11 |
| 16 | 0x553aec | 0x553aef | 1 |
| 17 | 0x553af0 | 0x553af7 | 2 |
| 18 | 0x553af8 | 0x553b1f | 10 |
| 19 | 0x553b20 | 0x553b23 | 1 |
| 20 | 0x553b24 | 0x553b37 | 5 |
| 21 | 0x553b38 | 0x553b3b | 1 |
| 22 | 0x553b3c | 0x553b47 | 3 |
| 23 | 0x553b48 | 0x553b73 | 11 |
| 24 | 0x553b74 | 0x553b7f | 3 |
| 25 | 0x553b80 | 0x553b83 | 1 |
| 26 | 0x553b84 | 0x553b9f | 7 |
| 27 | 0x553ba0 | 0x553ba3 | 1 |
| 28 | 0x553ba4 | 0x553bb3 | 4 |
| 29 | 0x553bb4 | 0x553bbb | 2 |
| 30 | 0x553bbc | 0x553bc7 | 3 |
| 31 | 0x553bc8 | 0x553bdf | 6 |
| 32 | 0x553be0 | 0x553be7 | 2 |
| 33 | 0x553be8 | 0x553bff | 6 |
| 34 | 0x553c00 | 0x553c03 | 1 |
| 35 | 0x553c04 | 0x553c0f | 3 |
| 36 | 0x553c10 | 0x553c17 | 2 |
| 37 | 0x553c18 | 0x553c1b | 1 |
| 38 | 0x553c1c | 0x553c23 | 2 |
| 39 | 0x553c24 | 0x553c37 | 5 |
| 40 | 0x553c38 | 0x553c3f | 2 |
| 41 | 0x553c40 | 0x553c47 | 2 |
| 42 | 0x553c48 | 0x553c63 | 7 |
| 43 | 0x553c64 | 0x553c6b | 2 |
| 44 | 0x553c6c | 0x553c8b | 8 |
| 45 | 0x553c8c | 0x553ca7 | 7 |
| 46 | 0x553ca8 | 0x553caf | 2 |
| 47 | 0x553cb0 | 0x553cb3 | 1 |
| 48 | 0x553cb4 | 0x553cbb | 2 |
| 49 | 0x553cbc | 0x553cdf | 9 |
| 50 | 0x553ce0 | 0x553ce7 | 2 |
| 51 | 0x553ce8 | 0x553ceb | 1 |
| 52 | 0x553cec | 0x553cef | 1 |
| 53 | 0x553cf0 | 0x553cf3 | 1 |
| 54 | 0x553cf4 | 0x553d03 | 4 |
| 55 | 0x553d04 | 0x553d0f | 3 |
| 56 | 0x553d10 | 0x553d2f | 8 |
| 57 | 0x553d30 | 0x553d9b | 27 |
| 58 | 0x553d9c | 0x553dab | 4 |
| 59 | 0x553dac | 0x553dc3 | 6 |
| 60 | 0x553dc4 | 0x553e07 | 17 |
| 61 | 0x553e08 | 0x553e1b | 5 |
| 62 | 0x553e1c | 0x553e4b | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 2 | 4 |
| 4 | 6 |
| 6 | 7 |
| 7 | 9 |
| 6 | 10 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 15 | 16 |
| 15 | 17 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 18 | 21 |
| 12 | 22 |
| 14 | 23 |
| 23 | 24 |
| 23 | 25 |
| 14 | 26 |
| 25 | 29 |
| 23 | 30 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 32 | 36 |
| 36 | 37 |
| 37 | 38 |
| 36 | 40 |
| 40 | 41 |
| 41 | 42 |
| 41 | 43 |
| 43 | 44 |
| 44 | 45 |
| 43 | 46 |
| 43 | 47 |
| 43 | 48 |
| 48 | 50 |
| 50 | 51 |
| 51 | 52 |
| 52 | 53 |
| 55 | 56 |
| 50 | 58 |
| 58 | 59 |
| 59 | 60 |
| 59 | 61 |
| 40 | 62 |
| 62 | 63 |
| 62 | 64 |
| 40 | 65 |
| 31 | 66 |
| 66 | 67 |
| 67 | 68 |
| 66 | 69 |
| 66 | 70 |
| 70 | 71 |
| 31 | 72 |
| 66 | 73 |
| 31 | 74 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventHandler * |
| parameter | pTaskActive | CTask * |
| parameter | pEvent | CEvent * |
| parameter | pTaskActiveSimplest | CTask * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32c320, 8) |
| call_arg | callee: (ram, 0x328e20, 8) |
| call_arg | callee: (ram, 0x328e20, 8) |
| call_arg | callee: (ram, 0x328e20, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x3297e0, 8) |
| call_arg | callee: (ram, 0x327d20, 8) |
| call_arg | callee: (ram, 0x31ec90, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31f190, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x31ec90, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x331960, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31b150, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x323ae0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31b150, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x324920, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x329cc0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x3258b0, 8) |

## Call Graph

```mermaid
flowchart LR
    ComputeBuildingCollisionResponse["ComputeBuildingCollisionResponse"]
    ComputeEventResponseTask_caller["ComputeEventResponseTask"]
    ComputeEventResponseTask_caller --> ComputeBuildingCollisionResponse
    IsHeadOnCollision_callee["IsHeadOnCollision"]
    ComputeBuildingCollisionResponse -->|"call"| IsHeadOnCollision_callee
    FindTaskByType_callee["FindTaskByType"]
    ComputeBuildingCollisionResponse -->|"call"| FindTaskByType_callee
    FindTaskByType_callee["FindTaskByType"]
    ComputeBuildingCollisionResponse -->|"call"| FindTaskByType_callee
    FindTaskByType_callee["FindTaskByType"]
    ComputeBuildingCollisionResponse -->|"call"| FindTaskByType_callee
    None_callee[""]
    ComputeBuildingCollisionResponse --->|"indirect"| None_callee
    ComputeTaskCategory_callee["ComputeTaskCategory"]
    ComputeBuildingCollisionResponse -->|"call"| ComputeTaskCategory_callee
    CanTreatBuildingAsObject_callee["CanTreatBuildingAsObject"]
    ComputeBuildingCollisionResponse -->|"call"| CanTreatBuildingAsObject_callee
    IsGoToTask_callee["IsGoToTask"]
    ComputeBuildingCollisionResponse -->|"call"| IsGoToTask_callee
    operator_new_callee["operator_new"]
    ComputeBuildingCollisionResponse -->|"call"| operator_new_callee
    CTaskComplexWalkRoundObject_callee["CTaskComplexWalkRoundObject"]
    ComputeBuildingCollisionResponse -->|"call"| CTaskComplexWalkRoundObject_callee
    rand_callee["rand"]
    ComputeBuildingCollisionResponse -->|"call"| rand_callee
    IsGoToTask_callee["IsGoToTask"]
    ComputeBuildingCollisionResponse -->|"call"| IsGoToTask_callee
    operator_new_callee["operator_new"]
    ComputeBuildingCollisionResponse -->|"call"| operator_new_callee
    operator_new_callee["operator_new"]
    ComputeBuildingCollisionResponse -->|"call"| operator_new_callee
    CTaskComplexWalkRoundBuildingAttempt_callee["CTaskComplexWalkRoundBuildingAttempt"]
    ComputeBuildingCollisionResponse -->|"call"| CTaskComplexWalkRoundBuildingAttempt_callee
    CanPedJumpObstacle_callee["CanPedJumpObstacle"]
    ComputeBuildingCollisionResponse -->|"call"| CanPedJumpObstacle_callee
    operator_new_callee["operator_new"]
    ComputeBuildingCollisionResponse -->|"call"| operator_new_callee
    CTaskSimpleHitHead_callee["CTaskSimpleHitHead"]
    ComputeBuildingCollisionResponse -->|"call"| CTaskSimpleHitHead_callee
    CanPedJumpObstacle_callee["CanPedJumpObstacle"]
    ComputeBuildingCollisionResponse -->|"call"| CanPedJumpObstacle_callee
    operator_new_callee["operator_new"]
    ComputeBuildingCollisionResponse -->|"call"| operator_new_callee
    CTaskComplexMoveBackAndJump_callee["CTaskComplexMoveBackAndJump"]
    ComputeBuildingCollisionResponse -->|"call"| CTaskComplexMoveBackAndJump_callee
    CanPedTargetPed_callee["CanPedTargetPed"]
    ComputeBuildingCollisionResponse -->|"call"| CanPedTargetPed_callee
    operator_new_callee["operator_new"]
    ComputeBuildingCollisionResponse -->|"call"| operator_new_callee
    CTaskComplexWalkRoundBuildingAttempt_callee["CTaskComplexWalkRoundBuildingAttempt"]
    ComputeBuildingCollisionResponse -->|"call"| CTaskComplexWalkRoundBuildingAttempt_callee
    operator_new_callee["operator_new"]
    ComputeBuildingCollisionResponse -->|"call"| operator_new_callee
    CTaskComplexJump_callee["CTaskComplexJump"]
    ComputeBuildingCollisionResponse -->|"call"| CTaskComplexJump_callee
    operator_new_callee["operator_new"]
    ComputeBuildingCollisionResponse -->|"call"| operator_new_callee
    IsInPlayersGroup_callee["IsInPlayersGroup"]
    ComputeBuildingCollisionResponse -->|"call"| IsInPlayersGroup_callee
    TestForClimb_callee["TestForClimb"]
    ComputeBuildingCollisionResponse -->|"call"| TestForClimb_callee
    operator_new_callee["operator_new"]
    ComputeBuildingCollisionResponse -->|"call"| operator_new_callee
    CTaskSimpleClimb_callee["CTaskSimpleClimb"]
    ComputeBuildingCollisionResponse -->|"call"| CTaskSimpleClimb_callee
    IsLooking_callee["IsLooking"]
    ComputeBuildingCollisionResponse -->|"call"| IsLooking_callee
    LookAt_callee["LookAt"]
    ComputeBuildingCollisionResponse -->|"call"| LookAt_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    ComputeBuildingCollisionResponse -->|"call"| GetTaskSecondary_callee
    operator_new_callee["operator_new"]
    ComputeBuildingCollisionResponse -->|"call"| operator_new_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeEventResponseTask` | `CEventHandler` | `0x550bf4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsHeadOnCollision` | `CEventBuildingCollision` | `0x32c320` | `0x553974` | No | Yes | IsHeadOnCollision |
| `FindTaskByType` | `CPedIntelligence` | `0x328e20` | `0x553994` | No | Yes | FindTaskByType |
| `FindTaskByType` | `CPedIntelligence` | `0x328e20` | `0x5539ac` | No | Yes | FindTaskByType |
| `FindTaskByType` | `CPedIntelligence` | `0x328e20` | `0x5539c4` | No | Yes | FindTaskByType |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x5539d8` | Yes | No |  |
| `ComputeTaskCategory` | `CTaskCategories` | `0x3297e0` | `0x5539e0` | No | Yes | ComputeTaskCategory |
| `CanTreatBuildingAsObject` | `CEventBuildingCollision` | `0x327d20` | `0x5539e8` | No | Yes | CanTreatBuildingAsObject |
| `IsGoToTask` | `CTask` | `0x31ec90` | `0x5539f4` | No | Yes | IsGoToTask |
| `operator_new` | `CTask` | `0x32c460` | `0x553a08` | No | Yes | operator_new |
| `CTaskComplexWalkRoundObject` | `CTaskComplexWalkRoundObject` | `0x31f190` | `0x553a1c` | No | Yes | CTaskComplexWalkRoundObject |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x553a28` | No | Yes | rand |
| `IsGoToTask` | `CTask` | `0x31ec90` | `0x553a34` | No | Yes | IsGoToTask |
| `operator_new` | `CTask` | `0x32c460` | `0x553b00` | No | Yes | operator_new |
| `operator_new` | `CTask` | `0x32c460` | `0x553b54` | No | Yes | operator_new |
| `CTaskComplexWalkRoundBuildingAttempt` | `CTaskComplexWalkRoundBuildingAttempt` | `0x331960` | `0x553b74` | No | Yes | CTaskComplexWalkRoundBuildingAttempt |
| `CanPedJumpObstacle` | `CPedGeometryAnalyser` | `0x31b150` | `0x553b90` | No | Yes | CanPedJumpObstacle |
| `operator_new` | `CTask` | `0x32c460` | `0x553ba8` | No | Yes | operator_new |
| `CTaskSimpleHitHead` | `CTaskSimpleHitHead` | `0x323ae0` | `0x553bb0` | No | Yes | CTaskSimpleHitHead |
| `CanPedJumpObstacle` | `CPedGeometryAnalyser` | `0x31b150` | `0x553bd8` | No | Yes | CanPedJumpObstacle |
| `operator_new` | `CTask` | `0x32c460` | `0x553bec` | No | Yes | operator_new |
| `CTaskComplexMoveBackAndJump` | `CTaskComplexMoveBackAndJump` | `0x324920` | `0x553bf4` | No | Yes | CTaskComplexMoveBackAndJump |
| `CanPedTargetPed` | `CPedGeometryAnalyser` | `0x329cc0` | `0x553c30` | No | Yes | CanPedTargetPed |
| `operator_new` | `CTask` | `0x32c460` | `0x553c48` | No | Yes | operator_new |
| `CTaskComplexWalkRoundBuildingAttempt` | `CTaskComplexWalkRoundBuildingAttempt` | `0x3258b0` | `0x553c64` | No | Yes | CTaskComplexWalkRoundBuildingAttempt |
| `operator_new` | `CTask` | `0x32c460` | `0x553c90` | No | Yes | operator_new |
| `CTaskComplexJump` | `CTaskComplexJump` | `0x326860` | `0x553c9c` | No | Yes | CTaskComplexJump |
| `operator_new` | `CTask` | `0x32c460` | `0x553cc0` | No | Yes | operator_new |
| `IsInPlayersGroup` | `CPedGroups` | `0x3213b0` | `0x553d08` | No | Yes | IsInPlayersGroup |
| `TestForClimb` | `CTaskSimpleClimb` | `0x3314f0` | `0x553d24` | No | Yes | TestForClimb |
| `operator_new` | `CTask` | `0x32c460` | `0x553d70` | No | Yes | operator_new |
| `CTaskSimpleClimb` | `CTaskSimpleClimb` | `0x329a30` | `0x553d90` | No | Yes | CTaskSimpleClimb |
| `IsLooking` | `IKChainManager_c` | `0x31cb40` | `0x553db8` | No | Yes | IsLooking |
| `LookAt` | `IKChainManager_c` | `0x31ff90` | `0x553e04` | No | Yes | LookAt |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x553e18` | No | Yes | GetTaskSecondary |
| `operator_new` | `CTask` | `0x32c460` | `0x553e28` | No | Yes | operator_new |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8751c0` | — | — | INDIRECTION | No | Yes |
| `0x8c25d0` | — | — | DATA | No | Yes |
| `0x550eb4` | CEventHandler::ComputeEventResponseTask | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CEventHandler`

```mermaid
classDiagram
    class CEventHandler {
        CPed * m_pPed
        CEventHandlerHistory m_history
        CTask * m_pTaskPhysResponse
        CTask * m_pTaskEventResponse
        CTaskSimple * m_pTaskSecondaryAim
        ~CEventHandler()
        IsTemporaryEvent()
        CEventHandler()
        ComputeEventResponseTask()
        RegisterKill()
    }
    note "No inheritance relations found"
```

