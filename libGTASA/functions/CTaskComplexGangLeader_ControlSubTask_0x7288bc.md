# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexGangLeader::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x7288bc` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexGangLeader * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexGangLeader` |
| **Class** | `CTaskComplexGangLeader` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 568 |
| **Body Range** | `0x7288bc` .. `0x72919b` |

## Function Metadata

**Comment:**

TaskGangs.cpp:179
DWARF DIE: f95529
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexGangLeader * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x7288bc
 * Qualified namespace: CTaskComplexGangLeader
 * Class / struct (namespace): CTaskComplexGangLeader
 * Signature: CTask * ControlSubTask(CTaskComplexGangLeader * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetAnimationBlockIndex @ 0x31e940 | CAnimManager
 * CALLEE: AddAnimBlockRef @ 0x31cba0 | CAnimManager
 * CALLEE: IsVeryBusy @ 0x32b590 | CStreaming
 * CALLEE: RemoveAnimBlockRef @ 0x319de0 | CAnimManager
 * CALLEE: RequestModel @ 0x322000 | CStreaming
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: FindNodeClosestToCoors @ 0x31ed20 | CPathFind
 * CALLEE: GetDistanceSqToNode @ 0x32e400 | CTaskComplexWanderGang
 * CALLEE: SetDefaultTaskAllocatorType @ 0x31f790 | CPedGroupIntelligence
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * CALLEE: CreateFxSystem @ 0x32fdb0 | FxManager_c
 * CALLEE: AttachToBone @ 0x331570 | FxSystem_c
 * CALLEE: PlayAndKill @ 0x3263d0 | FxSystem_c
 * CALLEE: IsVisible @ 0x32b8c0 | CEntity
 * CALLEE: IsLooking @ 0x31cb40 | IKChainManager_c
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: GetMember @ 0x328020 | CPedGroupMembership
 * CALLEE: LookAt @ 0x31ff90 | IKChainManager_c
 * CALLEE: GetEntityThatThisPedIsHolding @ 0x323580 | CPed
 * CALLEE: RpAnimBlendClumpGetAssociation @ 0x32fca0 | (global)
 * CALLEE: AbortLookAt @ 0x331160 | IKChainManager_c
 * CALLEE: CTaskComplexWanderGang @ 0x323930 | CTaskComplexWanderGang
 * CALLEE: IsPlayingHandSignal @ 0x31d1e0 | CPed
 * CALLEE: GetTaskSecondary @ 0x31d590 | CTaskManager
 * CALLEE: CTaskSimpleRunAnim @ 0x32ee80 | CTaskSimpleRunAnim
 * CALLEE: Say @ 0x325d10 | CPed
 * CALLEE: FindActiveTaskByType @ 0x31aee0 | CTaskManager
 * CALLEE: GetClosestGroupPed @ 0x319ed0 | CPedGroup
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: GetRandomGangAmbientAnim @ 0x729280 | CTaskComplexGangLeader
 * CALLEE: PlayAnim @ 0x32bc80 | CTaskSimpleHoldEntity
 * TYPE: /DWARF/Events.h/CEvent
pack()
Structure CEvent {
   0   _func_int * *   8   _vptr$CEvent   ""
   8   | /DWARF/Events.h/CEvent
pack()
Structure CEvent {
   0   _func_int * *   8   _vptr$CEvent   ""
   8   int   4   m_iAccumulatedTime   ""
   12   bool   1   m_bIsPersistent   ""
}
Length: 16 Alignment: 8
 * TYPE: CPed * | CPed
 * TYPE: undefined1 | undefined1
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: bool | bool
 * TYPE: RwV3d * | RwV3d
 * TYPE: CTaskComplexGangLeader * | CTaskComplexGangLeader
 * TYPE: byte | byte
 * TYPE: CVehicle * | CVehicle
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: CEntity * | CEntity
 * TYPE: CTaskSimpleHoldEntity * | CTaskSimpleHoldEntity
 * TYPE: CTaskSimpleRunAnim * | CTaskSimpleRunAnim
 * TYPE: CTask * | CTask
 * TYPE: float | float
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: CMatrix * | CMatrix
 * TYPE: RwObject * | RwObject
 * TYPE: AnimationId | AnimationId
 * TYPE: CTaskSimpleStandStill * | CTaskSimpleStandStill
 * TYPE: uint | uint
 * TYPE: int | int
 * TYPE: /DWARF/pathfind.h/CNodeAddress
pack()
Structure CNodeAddress {
   0   UInt16   2   Region   ""
   2  | /DWARF/pathfind.h/CNodeAddress
pack()
Structure CNodeAddress {
   0   UInt16   2   Region   ""
   2   UInt16   2   Index   ""
}
Length: 4 Alignment: 2
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskComplexWanderGang": ignoring overlapping field "m_timer" */
/* WARNING: Struct "CTaskSimpleRunAnim": ignoring overlapping field "m_animGroup" */
/* TaskGangs.cpp:179
   DWARF DIE: f95529
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexGangLeader * this, CPed * pPed) */

CTask * __thiscall CTaskComplexGangLeader::ControlSubTask(CTaskComplexGangLeader *this,CPed *pPed)

{
  undefined1 *puVar1;
  RwV3d *pRVar2;
  uint32 uVar3;
  uint32 uVar4;
  bool bVar5;
  bool8 bVar6;
  int32 iVar7;
  int iVar8;
  CNodeAddress CVar9;
  uint uVar10;
  uint uVar11;
  AnimationId nAnimId;
  CTaskSimpleStandStill *this_00;
  FxSystem_c *this_01;
  CPed *pCVar12;
  CEntity *objectBeingHeld;
  CAnimBlendAssociation *pCVar13;
  CAnimBlendAssociation *pCVar14;
  CAnimBlendAssociation *pCVar15;
  CAnimBlendAssociation *pCVar16;
  CTaskComplexWanderGang *this_02;
  CTaskSimpleRunAnim *this_03;
  CTask *pCVar17;
  CEntity *pCVar18;
  CTaskSimpleHoldEntity *this_04;
  CTaskComplex *this_05;
  UInt16 UVar19;
  byte bVar20;
  CVehicle *pCVar21;
  CMatrix *pCVar22;
  RwObject *pRVar23;
  CPedIntelligence *pCVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  CEvent local_70;
  CPed *local_60;
  byte local_58;
  
  puVar1 = &(pPed->m_nPedFlags).field_0x8;
                    /* Begin: inline bool8 ShouldLoadGangAnims(void)
                       Unresolved local var: CVehicle * pVehicle@[???] */
  *(ulong *)puVar1 = *(ulong *)puVar1 & 0xffffffffffbfffff;
  bVar6 = this->m_animsReferenced;
  pCVar21 = ((CWorld::Players[CWorld::PlayerInFocus].pPed)->super_CPed).m_pMyVehicle;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  if (((pCVar21 == (CVehicle *)0x0) ||
      (((uint)*(undefined8 *)
               &((CWorld::Players[CWorld::PlayerInFocus].pPed)->super_CPed).m_nPedFlags >> 8 & 1) ==
       0)) || (fVar25 = (pCVar21->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x,
              fVar26 = (pCVar21->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y,
              fVar27 = (pCVar21->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z,
              fVar26 * fVar26 + fVar25 * fVar25 + fVar27 * fVar27 <= 0.040000003)) {
    bVar5 = CStreaming::IsVeryBusy();
    bVar20 = ~bVar5 & 1;
    if (bVar6 == '\0') goto LAB_00728958;
LAB_007289a4:
    if (bVar20 == 0) {
                    /* Begin: lexical_block_1
                       Unresolved local var: int32 blockIndex@[???] */
      iVar7 = CAnimManager::GetAnimationBlockIndex("gangs");
      CAnimManager::RemoveAnimBlockRef(iVar7);
      this->m_animsReferenced = '\0';
    }
  }
  else {
    bVar20 = 0;
    if (bVar6 != '\0') goto LAB_007289a4;
LAB_00728958:
    if (bVar20 != 0) {
                    /* Begin: lexical_block_2 - Disjoint
                       Unresolved local var: int32 blockIndex@[???]
                       Unresolved local var: CAnimBlock * pAnimBlock@[???] */
      iVar7 = CAnimManager::GetAnimationBlockIndex("gangs");
      if (CAnimManager::ms_aAnimBlocks[iVar7].m_loaded == true) {
        CAnimManager::AddAnimBlockRef(iVar7);
        this->m_animsReferenced = '\x01';
      }
      else {
                    /* Begin: inline void RequestAnimations(int32 index, int32 flags) */
        CStreaming::RequestModel(iVar7 + 0x63e7,8);
      }
    }
  }
  iVar8 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  if ((iVar8 == 0xcb) && (((byte)CTimer::m_FrameCounter & 0xf) == 0)) {
                    /* Begin: lexical_block_3 - Disjoint
                       Unresolved local var: CNodeAddress nodeAddr@[???]
                       Begin: inline CVector * GetPosition(CPlaceable * this) */
    pCVar22 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    pRVar2 = (RwV3d *)&(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
    if (pCVar22 != (CMatrix *)0x0) {
      pRVar2 = (RwV3d *)&pCVar22->tx;
    }
    CVar9 = CPathFind::FindNodeClosestToCoors
                      (&ThePaths,(CVector)*pRVar2,'\x01',2.0,false,false,false,false,false);
    if ((~(uint)CVar9 & 0xffff) == 0) {
                    /* Begin: lexical_block_3_1
                       Unresolved local var: int32 timeToWander@[???]
                       Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
      uVar10 = rand();
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
      (this->m_wanderTimer).m_iStartTime = CTimer::m_snTimeInMilliseconds;
      (this->m_wanderTimer).m_iDuration =
           (int)((float)(uVar10 & 0xffff) * 1.5258789e-05 * 40000.0) + 20000;
      (this->m_wanderTimer).m_bIsActive = '\x01';
      this_02 = CTask::operator_new(0x48);
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
      uVar10 = rand();
      CTaskComplexWanderGang::CTaskComplexWanderGang
                (this_02,4,(UINT8)(int)((float)(uVar10 & 0xffff) * 1.5258789e-05 * 8.0),5000,true,
                 0.05);
      return (CTask *)this_02;
    }
  }
  iVar8 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  uVar4 = CTimer::m_snTimeInMilliseconds;
  if ((iVar8 == 0x390) && ((this->m_wanderTimer).m_bIsActive != '\0')) {
                    /* Begin: inline bool IsOutOfTime(CTaskTimer * this) */
    if ((this->m_wanderTimer).m_bIsStopped == '\0') {
      uVar3 = (this->m_wanderTimer).m_iStartTime;
    }
    else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      (this->m_wanderTimer).m_bIsStopped = '\0';
      (this->m_wanderTimer).m_iStartTime = uVar4;
      uVar3 = uVar4;
    }
                    /* Begin: lexical_block_6
                       Unresolved local var: CTaskComplexWanderGang * pTaskGangWander@[???] */
    if (((this->m_wanderTimer).m_iDuration + uVar3 <= uVar4) &&
       (fVar25 = CTaskComplexWanderGang::GetDistanceSqToNode
                           ((CTaskComplexWanderGang *)(this->super_CTaskComplex).m_pSubTask,pPed),
       fVar25 < 2.0)) {
      CPedGroupIntelligence::SetDefaultTaskAllocatorType(&this->m_pPedGroup->m_intelligence,5);
      this_00 = CTask::operator_new(0x28);
      CTaskSimpleStandStill::CTaskSimpleStandStill(this_00,500,false,false,8.0);
      return (CTask *)this_00;
    }
  }
  uVar4 = CTimer::m_snTimeInMilliseconds;
  if ((this->m_exhaleTimer).m_bIsActive != '\0') {
                    /* Begin: inline bool IsOutOfTime(CTaskTimer * this) */
    if ((this->m_exhaleTimer).m_bIsStopped == '\0') {
      uVar3 = (this->m_exhaleTimer).m_iStartTime;
    }
    else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      (this->m_exhaleTimer).m_bIsStopped = '\0';
      (this->m_exhaleTimer).m_iStartTime = uVar4;
      uVar3 = uVar4;
    }
    if ((this->m_exhaleTimer).m_iDuration + uVar3 <= uVar4) {
                    /* Begin: lexical_block_9
                       Unresolved local var: RwMatrix * pParentMat@[???]
                       Unresolved local var: CVector offsetPos@[???]
                       Begin: inline void CVector(CVector * this, float x, float y, float z) */
      local_70._vptr_CEvent = (_func_int **)0x3dcccccd00000000;
      local_70.m_iAccumulatedTime = 0;
                    /* Begin: inline RwMatrix * GetRwMatrix(CEntity * this) */
      pRVar23 = (pPed->super_CPhysical).super_CEntity.m_pRwObject;
      if (pRVar23 != (RwObject *)0x0) {
                    /* Begin: lexical_block_9_2 - Disjoint
                       Unresolved local var: FxSystem_c * pFxSys@[???] */
        this_01 = FxManager_c::CreateFxSystem
                            (&g_fxMan,"exhale",(RwV3d *)&local_70,
                             (RwMatrix *)((long)pRVar23->parent + 0x20),'\0');
        if (this_01 != (FxSystem_c *)0x0) {
          FxSystem_c::AttachToBone(this_01,(CEntity *)pPed,5);
          FxSystem_c::PlayAndKill(this_01);
        }
        (this->m_exhaleTimer).m_bIsActive = '\0';
      }
    }
  }
  (*(this->super_CTaskComplex).super_CTask._vptr_CTask[0xd])(this,pPed);
  bVar5 = CEntity::IsVisible((CEntity *)pPed);
  if (!bVar5) goto LAB_00728f60;
  bVar6 = IKChainManager_c::IsLooking(&g_ikChainMan,pPed);
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
  if ((bVar6 == '\0') &&
     (uVar10 = rand(), 0x5f < (int)((float)(uVar10 & 0xffff) * 1.5258789e-05 * 100.0))) {
                    /* Begin: lexical_block_11
                       Unresolved local var: int32 memberId@[???]
                       Unresolved local var: CPed * pPedToLookAt@[???]
                       Unresolved local var: float time@[???]
                       Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar10 = rand();
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar11 = rand();
    pCVar12 = CPedGroupMembership::GetMember
                        (&this->m_pPedGroup->m_membership,
                         (int)((float)(uVar11 & 0xffff) * 1.5258789e-05 * 8.0));
    if ((pCVar12 != (CPed *)0x0) && (pCVar12 != pPed)) {
      IKChainManager_c::LookAt
                (&g_ikChainMan,"TaskGangLeader",pPed,(CEntity *)pCVar12,
                 (int)(float)((int)((float)(uVar10 & 0xffff) * 1.5258789e-05 * 2000.0) + 3000),5,
                 (RwV3d *)0x0,'\x01',0.15,500,3,'\0');
    }
  }
  if ((this->m_animsReferenced == '\0') || (5 < (int)pPed->m_eMoveState)) goto LAB_00728f60;
                    /* Begin: lexical_block_13 - Disjoint
                       Unresolved local var: CEntity * pEntity@[???] */
  objectBeingHeld = CPed::GetEntityThatThisPedIsHolding(pPed);
  if (objectBeingHeld == (CEntity *)0x0) {
    bVar6 = CPed::IsPlayingHandSignal(pPed);
                    /* Begin: inline CTask * GetTaskSecondaryPartialAnim(CPedIntelligence * this) */
    if ((bVar6 == '\0') &&
       (pCVar17 = CTaskManager::GetTaskSecondary(&pPed->m_pPedIntelligence->m_taskManager,4),
       pCVar17 == (CTask *)0x0)) {
                    /* Begin: lexical_block_13_3 - Disjoint
                       Unresolved local var: int32 randNum@[???]
                       Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
      uVar10 = rand();
      iVar8 = (int)((float)(uVar10 & 0xffff) * 1.5258789e-05 * 500.0);
      if (iVar8 - 0x33U < 5) {
        pCVar24 = pPed->m_pPedIntelligence;
        this_03 = CTask::operator_new(0x30);
                    /* Begin: inline AnimationId GetRandomGangAmbientAnim(CPed * pPed, CEntity *
                       objectBeingHeld)
                       Unresolved local var: int32 randNum@[???]
                       Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
        uVar10 = rand();
        CTaskSimpleRunAnim::CTaskSimpleRunAnim
                  (this_03,ANIM_GANG_PED,
                   (int)((float)(uVar10 & 0xffff) * 1.5258789e-05 * 8.0) + ANIM_GANG_TALK_A,4.0,
                   false);
      }
      else {
        if (iVar8 != 100) goto LAB_00728f60;
        pCVar24 = pPed->m_pPedIntelligence;
        this_03 = CTask::operator_new(0x28);
        CTaskComplexPlayHandSignalAnim::CTaskComplexPlayHandSignalAnim
                  ((CTaskComplexPlayHandSignalAnim *)this_03,~ANIM_STD_WALK,4.0);
      }
                    /* Begin: inline void AddTaskSecondaryPartialAnim(CPedIntelligence * this, CTask
                       * pTask) */
      CTaskManager::SetTaskSecondary(&pCVar24->m_taskManager,(CTask *)this_03,4);
    }
    goto LAB_00728f60;
  }
                    /* Begin: lexical_block_13_0 - Disjoint
                       Unresolved local var: CAnimBlendAssociation * pAnimDrink@[???]
                       Unresolved local var: CAnimBlendAssociation * pAnimSmoke@[???]
                       Unresolved local var: CAnimBlendAssociation * pAnimDrinkF@[???]
                       Unresolved local var: CAnimBlendAssociation * pAnimSmokeF@[???]
                       Unresolved local var: CTaskComplexPassObject * pPassTask@[???] */
  pCVar13 = RpAnimBlendClumpGetAssociation
                      ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,299);
  pCVar14 = RpAnimBlendClumpGetAssociation
                      ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,300);
  pCVar15 = RpAnimBlendClumpGetAssociation
                      ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0x12d);
  pCVar16 = RpAnimBlendClumpGetAssociation
                      ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0x12e);
  if (((pCVar13 != (CAnimBlendAssociation *)0x0 || pCVar14 != (CAnimBlendAssociation *)0x0) ||
      pCVar15 != (CAnimBlendAssociation *)0x0) || pCVar16 != (CAnimBlendAssociation *)0x0) {
    bVar6 = IKChainManager_c::IsLooking(&g_ikChainMan,pPed);
    if (bVar6 != '\0') {
      IKChainManager_c::AbortLookAt(&g_ikChainMan,pPed,0xfa);
    }
    *(ulong *)&(pPed->m_nPedFlags).field_0x8 = *(ulong *)&(pPed->m_nPedFlags).field_0x8 | 0x400000;
  }
  uVar4 = CTimer::m_snTimeInMilliseconds;
  if (((pCVar14 != (CAnimBlendAssociation *)0x0 || pCVar16 != (CAnimBlendAssociation *)0x0) &&
      (((pCVar14 != (CAnimBlendAssociation *)0x0 && (pCVar14->m_fCurrentTime < 0.5)) ||
       ((pCVar16 != (CAnimBlendAssociation *)0x0 && (pCVar16->m_fCurrentTime < 0.5)))))) &&
     ((this->m_exhaleTimer).m_bIsActive == '\0')) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
    (this->m_exhaleTimer).m_bIsActive = '\x01';
    (this->m_exhaleTimer).m_iStartTime = uVar4;
    (this->m_exhaleTimer).m_iDuration = 0xa8c;
  }
  if ((int)objectBeingHeld->m_nModelIndex == (uint)MI_GANG_DRINK) {
    UVar19 = 0x17;
LAB_00728f34:
    CPed::Say(pPed,UVar19,0,0.2,'\0','\0','\0');
  }
  else if ((int)objectBeingHeld->m_nModelIndex == (uint)MI_GANG_SMOKE) {
    UVar19 = 200;
    goto LAB_00728f34;
  }
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
  pCVar17 = CTaskManager::FindActiveTaskByType(&pPed->m_pPedIntelligence->m_taskManager,0x4bb);
  if (pCVar17 != (CTask *)0x0) {
LAB_00728f60:
    return (this->super_CTaskComplex).m_pSubTask;
  }
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
  uVar10 = rand();
  if ((int)((float)(uVar10 & 0xffff) * 1.5258789e-05 * 500.0) != 200) {
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar10 = rand();
                    /* Begin: lexical_block_13_0_10
                       Unresolved local var: CTaskSimpleHoldEntity * pTask@[???] */
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
    if (((int)((float)(uVar10 & 0xffff) * 1.5258789e-05 * 100.0) == 0x32) &&
       (this_04 = (CTaskSimpleHoldEntity *)
                  CTaskManager::FindActiveTaskByType(&pPed->m_pPedIntelligence->m_taskManager,0x133)
       , this_04 != (CTaskSimpleHoldEntity *)0x0)) {
      nAnimId = GetRandomGangAmbientAnim(pPed,objectBeingHeld);
      CTaskSimpleHoldEntity::PlayAnim(this_04,nAnimId,ANIM_GANG_PED);
    }
    goto LAB_00728f60;
  }
                    /* Begin: lexical_block_13_0_8 - Disjoint
                       Unresolved local var: CPed * pPedToPassTo@[???] */
                    /* Begin: inline CPed * TryToPassObject(CPed * pPed, CPedGroup * pPedGroup)
                       Unresolved local var: float distSqr@[???]
                       Unresolved local var: CPed * pClosestPed@[???] */
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
  if (((((((pCVar13 != (CAnimBlendAssociation *)0x0 || pCVar14 != (CAnimBlendAssociation *)0x0) ||
          pCVar15 != (CAnimBlendAssociation *)0x0) || pCVar16 != (CAnimBlendAssociation *)0x0) ||
        (pCVar12 = CPedGroup::GetClosestGroupPed(this->m_pPedGroup,pPed,(float *)&local_70),
        pCVar12 == (CPed *)0x0)) || (4.0 <= local_70._vptr_CEvent._0_4_)) ||
      ((bVar5 = CPed::IsPlayer(pPed), bVar5 ||
       (pCVar18 = CPed::GetEntityThatThisPedIsHolding(pCVar12), pCVar18 != (CEntity *)0x0)))) ||
     (pCVar12->m_WeaponSlots[pCVar12->m_nCurrentWeapon].m_eWeaponType != WEAPONTYPE_UNARMED))
  goto LAB_00728f60;
                    /* Begin: lexical_block_13_0_8_3 - Disjoint
                       Unresolved local var: CEventPassObject event@[???] */
  if ((int)objectBeingHeld->m_nModelIndex == (uint)MI_GANG_DRINK) {
    UVar19 = 0x18;
  }
  else {
    if ((int)objectBeingHeld->m_nModelIndex != (uint)MI_GANG_SMOKE) goto LAB_007290f4;
    UVar19 = 0xc9;
  }
  CPed::Say(pCVar12,UVar19,0,1.0,'\0','\0','\0');
LAB_007290f4:
                    /* Begin: inline void CEventPassObject(CEventPassObject * this, CPed * pPed,
                       bool8 isPasser) */
  CEvent::CEvent(&local_70);
  local_70._vptr_CEvent = (_func_int **)&PTR__CEventPassObject_00938e80;
  local_60 = pPed;
  CEntity::RegisterReference((CEntity *)pPed,(CEntity **)&local_60);
  local_58 = 0;
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
  CEventGroup::Add(&pCVar12->m_pPedIntelligence->m_eventGroup,&local_70,false);
  this_05 = CTask::operator_new(0x48);
                    /* Begin: inline void CTaskComplexPassObject(CTaskComplexPassObject * this, CPed
                       * pPed, bool8 isPasser) */
  CTaskComplex::CTaskComplex(this_05);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined2 *)&this_05[2].super_CTask.m_pParent = 0;
  this_05[2].super_CTask._vptr_CTask = (_func_int **)0x0;
  (this_05->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexPassObject_00938c80;
  this_05[1].super_CTask._vptr_CTask = (_func_int **)pCVar12;
  *(undefined1 *)&this_05[1].super_CTask.m_pParent = 1;
  CEntity::RegisterReference((CEntity *)pCVar12,(CEntity **)(this_05 + 1));
                    /* Begin: inline void ~CEventPassObject(CEventPassObject * this) */
  local_70._vptr_CEvent = (_func_int **)&PTR__CEventPassObject_00938e80;
  if (local_60 != (CPed *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)local_60,(CEntity **)&local_60);
  }
  CEvent::~CEvent(&local_70);
  return &this_05->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x7288e0` | **PTRSUB** | `(unique, 0x100003ab, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x7288e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100003ab, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x7288e4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000aee, 8)` | Load value from memory address |
| 3 | `0x7288e4` | **CAST** | `(unique, 0x10000aee, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4 | `0x7288f4` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffbfffff, 8)` | Bitwise AND |
| 5 | `0x7288f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000af6, 8), (register, 0x4048, 8)` | Store value to memory address |
| 6 | `0x7288f8` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x7288f8` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x7288f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x7288f8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x7288f8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x7288f8` | **CAST** | `(unique, 0x10000af6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 12 | `0x7288fc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 13 | `0x728910` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 14 | `0x728910` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x728914` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000090b, 8)` | Load value from memory address |
| 16 | `0x728914` | **PTRSUB** | `(unique, 0x10000383, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x728914` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000383, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 18 | `0x728914` | **PTRSUB** | `(unique, 0x1000090b, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x728918` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x728918` | **PTRSUB** | `(unique, 0x10000937, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x728918` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000937, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x72891c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 23 | `0x72891c` | **CBRANCH** | `` | `(ram, 0x728994, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 24 | `0x728920` | **PTRSUB** | `(unique, 0x1000094f, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x728920` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000094f, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x728924` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000afe, 8)` | Load value from memory address |
| 27 | `0x728924` | **CAST** | `(unique, 0x10000afe, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 28 | `0x728928` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4048, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 29 | `0x728928` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 30 | `0x728928` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 31 | `0x728928` | **CBRANCH** | `` | `(ram, 0x728994, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 32 | `0x728928` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 33 | `0x72892c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a07, 8)` | Load value from memory address |
| 34 | `0x72892c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 35 | `0x72892c` | **PTRSUB** | `(unique, 0x10000967, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x72892c` | **PTRSUB** | `(unique, 0x10000977, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 37 | `0x72892c` | **PTRSUB** | `(unique, 0x1000097f, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x72892c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000967, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x72892c` | **PTRSUB** | `(unique, 0x10000997, 8)` | `(unique, 0x1000097f, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x72892c` | **PTRSUB** | `(unique, 0x100009a7, 8)` | `(unique, 0x10000997, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x72892c` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100009a7, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x72892c` | **PTRSUB** | `(unique, 0x10000a07, 8)` | `(unique, 0x10000977, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x728930` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 44 | `0x728930` | **PTRSUB** | `(unique, 0x100009bf, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x728930` | **PTRSUB** | `(unique, 0x100009cf, 8)` | `(unique, 0x100009bf, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x728930` | **PTRSUB** | `(unique, 0x100009df, 8)` | `(unique, 0x100009cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x728930` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009df, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x72893c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 49 | `0x728940` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 50 | `0x728940` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 51 | `0x728944` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 52 | `0x728944` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 53 | `0x72894c` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3d23d70b, 4)` | Floating-point less-than-or-equal |
| 54 | `0x72894c` | **CBRANCH** | `` | `(ram, 0x728994, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 55 | `0x728950` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 56 | `0x728954` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 57 | `0x728954` | **CBRANCH** | `` | `(ram, 0x7289a4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 58 | `0x728958` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 59 | `0x728958` | **CBRANCH** | `` | `(ram, 0x7289d0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 60 | `0x728958` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 61 | `0x728958` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x728958` | **MULTIEQUAL** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (ram, 0x9862ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x728958` | **MULTIEQUAL** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (ram, 0x9862ee, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x728958` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x728958` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x728958` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x728958` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (unique, 0x24300, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x728964` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e940, 8), (unique, 0x1000033b, 8)` | Direct function call |
| 69 | `0x728964` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x728964` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x728964` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x728964` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x728964` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x728964` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x728964` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x728964` | **COPY** | `(unique, 0x1000033b, 8)` | `(const, 0x8608c0, 8)` | Direct copy/assignment of a value |
| 77 | `0x728970` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 78 | `0x728978` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 79 | `0x728978` | **PTRSUB** | `(unique, 0x10000373, 8)` | `(const, 0x0, 8), (const, 0xca7220, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x728978` | **PTRADD** | `(unique, 0x100008fb, 8)` | `(unique, 0x10000373, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 81 | `0x728978` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100008fb, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x72897c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 83 | `0x728980` | **CBRANCH** | `` | `(ram, 0x7289c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 84 | `0x728984` | **CALL** | `` | `(ram, 0x31cba0, 8), (register, 0x4000, 4)` | Direct function call |
| 85 | `0x728984` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x728984` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x728984` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x728984` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x728984` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x728984` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x728984` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x72898c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 93 | `0x72898c` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x72898c` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x72898c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x72898c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x72898c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x72898c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x728990` | **BRANCH** | `` | `(ram, 0x7289d0, 1)` | Unconditional jump to target address |
| 100 | `0x728994` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32b590, 8)` | Direct function call |
| 101 | `0x728994` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x68e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x728994` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x728994` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x68e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x728994` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x68e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x728994` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x68e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x728994` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x68e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x728994` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x68e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x728998` | **INT_NEGATE** | `(unique, 0x56300, 1)` | `(register, 0x4000, 1)` | Bitwise NOT (one's complement) |
| 109 | `0x72899c` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x56300, 1), (const, 0x1, 1)` | Bitwise AND |
| 110 | `0x7289a0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 111 | `0x7289a0` | **CBRANCH** | `` | `(ram, 0x728958, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 112 | `0x7289a4` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4040, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 113 | `0x7289a4` | **CBRANCH** | `` | `(ram, 0x7289d0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 114 | `0x7289a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x7289a4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x7289a4` | **MULTIEQUAL** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (ram, 0x9862ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x7289a4` | **MULTIEQUAL** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (ram, 0x9862ee, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x7289a4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x7289a4` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x7289a4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x7289a4` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (unique, 0x24300, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x7289b0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e940, 8), (unique, 0x10000343, 8)` | Direct function call |
| 123 | `0x7289b0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x7289b0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x7289b0` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x7289b0` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x7289b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x7289b0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x7289b0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x685, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x7289b0` | **COPY** | `(unique, 0x10000343, 8)` | `(const, 0x8608c0, 8)` | Direct copy/assignment of a value |
| 131 | `0x7289b4` | **CALL** | `` | `(ram, 0x319de0, 8), (register, 0x4000, 4)` | Direct function call |
| 132 | `0x7289b4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x7289b4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x7289b4` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x7289b4` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x7289b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x7289b4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x7289b4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x687, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x7289b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 140 | `0x7289b8` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x7289b8` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x7289b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x7289b8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x7289b8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x68b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x7289b8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 146 | `0x7289bc` | **BRANCH** | `` | `(ram, 0x7289d0, 1)` | Unconditional jump to target address |
| 147 | `0x7289c4` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (const, 0x63e7, 4)` | Integer addition |
| 148 | `0x7289cc` | **CALL** | `` | `(ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x8, 4)` | Direct function call |
| 149 | `0x7289cc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x7289cc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x7289cc` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x7289cc` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x7289cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x7289cc` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x7289cc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x7289d0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 157 | `0x7289d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x7289d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x7289d0` | **MULTIEQUAL** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (ram, 0x9862ec, 2), (ram, 0x9862ec, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x7289d0` | **MULTIEQUAL** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x7289d0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x7289d0` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x7289d0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x7289d0` | **PTRSUB** | `(unique, 0x100003eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x7289d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100003eb, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 166 | `0x7289d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000403, 8)` | Load value from memory address |
| 167 | `0x7289d4` | **PTRSUB** | `(unique, 0x10000403, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 168 | `0x7289d8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 169 | `0x7289d8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 170 | `0x7289dc` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 171 | `0x7289dc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x7289dc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x7289dc` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x7289dc` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x7289dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x7289dc` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x7289dc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x7289e0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xcb, 4)` | Integer equality comparison (==) |
| 179 | `0x7289e4` | **CBRANCH** | `` | `(ram, 0x728a50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 180 | `0x7289f4` | **INT_AND** | `(unique, 0x100002f1, 1)` | `(ram, 0xcdc590, 1), (const, 0xf, 1)` | Bitwise AND |
| 181 | `0x7289f8` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x100002f1, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 182 | `0x7289f8` | **CBRANCH** | `` | `(ram, 0x728a50, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 183 | `0x7289fc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 184 | `0x7289fc` | **PTRSUB** | `(unique, 0x1000040b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x7289fc` | **PTRSUB** | `(unique, 0x1000041b, 8)` | `(unique, 0x1000040b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x7289fc` | **PTRSUB** | `(unique, 0x1000042b, 8)` | `(unique, 0x1000041b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x7289fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000042b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x728a00` | **PTRSUB** | `(unique, 0x10000443, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x728a00` | **PTRSUB** | `(unique, 0x10000453, 8)` | `(unique, 0x10000443, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x728a00` | **PTRSUB** | `(unique, 0x10000463, 8)` | `(unique, 0x10000453, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 191 | `0x728a00` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000463, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 192 | `0x728a0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x728a10` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 194 | `0x728a14` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 195 | `0x728a14` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000ab6, 8), (unique, 0x10000abe, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x728a14` | **COPY** | `(unique, 0x10000ab6, 8)` | `(unique, 0x10000b06, 8)` | Direct copy/assignment of a value |
| 197 | `0x728a14` | **COPY** | `(unique, 0x10000abe, 8)` | `(unique, 0x10000b0e, 8)` | Direct copy/assignment of a value |
| 198 | `0x728a14` | **CAST** | `(unique, 0x10000b06, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 199 | `0x728a14` | **CAST** | `(unique, 0x10000b0e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 200 | `0x728a1c` | **LOAD** | `(unique, 0x100002e5, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 201 | `0x728a40` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31ed20, 8), (unique, 0x10000363, 8), (unique, 0x10000b16, 12)...` | Direct function call |
| 202 | `0x728a40` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x728a40` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x728a40` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x728a40` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x728a40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x728a40` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x728a40` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x728a40` | **PTRSUB** | `(unique, 0x10000363, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x728a40` | **CAST** | `(unique, 0x10000b16, 12)` | `(unique, 0x100002e5, 12)` | Type cast without changing bit representation |
| 211 | `0x728a44` | **INT_NEGATE** | `(unique, 0x56300, 4)` | `(unique, 0x10000b22, 4)` | Bitwise NOT (one's complement) |
| 212 | `0x728a44` | **CAST** | `(unique, 0x10000b22, 4)` | `(register, 0x4000, 4)` | Type cast without changing bit representation |
| 213 | `0x728a48` | **INT_AND** | `(unique, 0x24300, 4)` | `(unique, 0x56300, 4), (const, 0xffff, 4)` | Bitwise AND |
| 214 | `0x728a4c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24300, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 215 | `0x728a4c` | **CBRANCH** | `` | `(ram, 0x728df8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 216 | `0x728a50` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 217 | `0x728a50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x728a50` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x728a50` | **MULTIEQUAL** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (ram, 0x9862ec, 2), (ram, 0x9862ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x728a50` | **MULTIEQUAL** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9862ee, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x728a50` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x728a50` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x728a50` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x728a50` | **PTRSUB** | `(unique, 0x10000483, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x728a50` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000483, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x728a54` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000049b, 8)` | Load value from memory address |
| 227 | `0x728a54` | **PTRSUB** | `(unique, 0x1000049b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x728a58` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 229 | `0x728a58` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 230 | `0x728a5c` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 231 | `0x728a5c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x728a5c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x728a5c` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x728a5c` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x728a5c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x728a5c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x728a5c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x728a5c` | **COPY** | `(unique, 0x10000aaa, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 239 | `0x728a60` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x390, 4)` | Integer equality comparison (==) |
| 240 | `0x728a64` | **CBRANCH** | `` | `(ram, 0x728b00, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 241 | `0x728a68` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 242 | `0x728a68` | **PTRSUB** | `(unique, 0x100004a3, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 243 | `0x728a68` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004a3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 244 | `0x728a6c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 245 | `0x728a6c` | **CBRANCH** | `` | `(ram, 0x728b00, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 246 | `0x728a70` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 247 | `0x728a70` | **PTRSUB** | `(unique, 0x100004bb, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 248 | `0x728a70` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004bb, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 249 | `0x728a74` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 250 | `0x728a74` | **CBRANCH** | `` | `(ram, 0x728a94, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 251 | `0x728a84` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 252 | `0x728a84` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x728a84` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x728a84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x728a84` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x728a84` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x14d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x728a84` | **PTRSUB** | `(unique, 0x100004d3, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x728a84` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100004d3, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x728a8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004f3, 8), (unique, 0x10000aaa, 4)` | Store value to memory address |
| 260 | `0x728a8c` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x728a8c` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x728a8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x728a8c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x728a8c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x728a8c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 266 | `0x728a8c` | **PTRSUB** | `(unique, 0x100004f3, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 267 | `0x728a90` | **BRANCH** | `` | `(ram, 0x728aa4, 1)` | Unconditional jump to target address |
| 268 | `0x728a90` | **COPY** | `(unique, 0x10000ac6, 4)` | `(unique, 0x10000aaa, 4)` | Direct copy/assignment of a value |
| 269 | `0x728a98` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000503, 8)` | Load value from memory address |
| 270 | `0x728a98` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 271 | `0x728a98` | **PTRSUB** | `(unique, 0x10000503, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x728aa4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 273 | `0x728aa4` | **MULTIEQUAL** | `(unique, 0x10000289, 4)` | `(unique, 0x10000ac6, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x728aa4` | **MULTIEQUAL** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (ram, 0x9862ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x728aa4` | **MULTIEQUAL** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (ram, 0x9862ee, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x728aa4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x728aa4` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x728aa4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x728aa4` | **PTRSUB** | `(unique, 0x1000050b, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 280 | `0x728aa4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000050b, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x728aa8` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x10000289, 4)` | Integer addition |
| 282 | `0x728ab0` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (unique, 0x10000aaa, 4)` | Unsigned integer less-than-or-equal (<=) |
| 283 | `0x728ab0` | **CBRANCH** | `` | `(ram, 0x728b00, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 284 | `0x728ab4` | **LOAD** | `(unique, 0x10000b2e, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 285 | `0x728ab4` | **PTRSUB** | `(unique, 0x10000523, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x728ab4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000523, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x728ab4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000b2e, 8)` | Type cast without changing bit representation |
| 288 | `0x728abc` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x32e400, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 289 | `0x728abc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x728abc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x728abc` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x728abc` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x728abc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x728abc` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x728abc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x728ac4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point less-than |
| 297 | `0x728ac8` | **CBRANCH** | `` | `(ram, 0x728b00, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 298 | `0x728acc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 299 | `0x728acc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 300 | `0x728ad4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x728ad8` | **CALL** | `` | `(ram, 0x31f790, 8), (unique, 0x23700, 8), (const, 0x5, 4)` | Direct function call |
| 302 | `0x728ad8` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x728ad8` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x728ad8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x728ad8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x728ad8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x728ae0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 308 | `0x728ae0` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x728ae0` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x728ae0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x728ae0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x728ae0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x728af8` | **CALL** | `` | `(ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x1f4, 4), (const,...` | Direct function call |
| 314 | `0x728af8` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x728af8` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x728af8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x728af8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x728af8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x728b00` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 320 | `0x728b00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x728b00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x728b00` | **MULTIEQUAL** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (ram, 0x9862ec, 2), (ram, 0x9862ec, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 323 | `0x728b00` | **MULTIEQUAL** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x728b00` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 325 | `0x728b00` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x728b00` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 327 | `0x728b00` | **PTRSUB** | `(unique, 0x1000054b, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x728b00` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000054b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 329 | `0x728b00` | **COPY** | `(unique, 0x10000aae, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 330 | `0x728b04` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 331 | `0x728b04` | **CBRANCH** | `` | `(ram, 0x728bac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 332 | `0x728b08` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 333 | `0x728b08` | **PTRSUB** | `(unique, 0x10000563, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x728b08` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000563, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x728b0c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 336 | `0x728b0c` | **CBRANCH** | `` | `(ram, 0x728b2c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 337 | `0x728b1c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 338 | `0x728b1c` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x728b1c` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x728b1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x728b1c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x728b1c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x728b1c` | **PTRSUB** | `(unique, 0x1000057b, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 344 | `0x728b1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000057b, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 345 | `0x728b24` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000059b, 8), (unique, 0x10000aae, 4)` | Store value to memory address |
| 346 | `0x728b24` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x728b24` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x728b24` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x728b24` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x728b24` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x728b24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 352 | `0x728b24` | **PTRSUB** | `(unique, 0x1000059b, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 353 | `0x728b28` | **BRANCH** | `` | `(ram, 0x728b3c, 1)` | Unconditional jump to target address |
| 354 | `0x728b28` | **COPY** | `(unique, 0x10000aca, 4)` | `(unique, 0x10000aae, 4)` | Direct copy/assignment of a value |
| 355 | `0x728b30` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x100005ab, 8)` | Load value from memory address |
| 356 | `0x728b30` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x728b30` | **PTRSUB** | `(unique, 0x100005ab, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x728b3c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 359 | `0x728b3c` | **MULTIEQUAL** | `(unique, 0x10000294, 4)` | `(unique, 0x10000aca, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x728b3c` | **MULTIEQUAL** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (ram, 0x9862ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x728b3c` | **MULTIEQUAL** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (ram, 0x9862ee, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x728b3c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x728b3c` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x728b3c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x728b3c` | **PTRSUB** | `(unique, 0x100005b3, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 366 | `0x728b3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100005b3, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x728b40` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x10000294, 4)` | Integer addition |
| 368 | `0x728b48` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (unique, 0x10000aae, 4)` | Unsigned integer less-than-or-equal (<=) |
| 369 | `0x728b48` | **CBRANCH** | `` | `(ram, 0x728bac, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 370 | `0x728b54` | **COPY** | `(stack, 0xffffffffffffff90, 8)` | `(const, 0x3dcccccd00000000, 8)` | Direct copy/assignment of a value |
| 371 | `0x728b58` | **COPY** | `(stack, 0xffffffffffffff98, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 372 | `0x728b5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 373 | `0x728b5c` | **PTRSUB** | `(unique, 0x100005cb, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x728b5c` | **PTRSUB** | `(unique, 0x100005db, 8)` | `(unique, 0x100005cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x728b5c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005db, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x728b60` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 377 | `0x728b60` | **CBRANCH** | `` | `(ram, 0x728bac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 378 | `0x728b64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 379 | `0x728b64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x728b74` | **INT_ADD** | `(unique, 0x10000b46, 8)` | `(unique, 0x10000b3e, 8), (const, 0x20, 8)` | Integer addition |
| 381 | `0x728b74` | **CAST** | `(unique, 0x10000b3e, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 382 | `0x728b74` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000b46, 8)` | Type cast without changing bit representation |
| 383 | `0x728b7c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x728b84` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fdb0, 8), (unique, 0x1000036b, 8), (unique, 0x1000034b, 8),...` | Direct function call |
| 385 | `0x728b84` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x728b84` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x728b84` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x728b84` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x728b84` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x728b84` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x728b84` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x728b84` | **COPY** | `(unique, 0x1000034b, 8)` | `(const, 0x8608c6, 8)` | Direct copy/assignment of a value |
| 393 | `0x728b84` | **PTRSUB** | `(unique, 0x1000036b, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 394 | `0x728b84` | **CAST** | `(unique, 0x10000b4e, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 395 | `0x728b8c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 396 | `0x728b8c` | **CBRANCH** | `` | `(ram, 0x728ba8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 397 | `0x728b9c` | **CALL** | `` | `(ram, 0x331570, 8), (register, 0x4000, 8), (unique, 0x10000b56, 8), (...` | Direct function call |
| 398 | `0x728b9c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x728b9c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x728b9c` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x728b9c` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x728b9c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x728b9c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x728b9c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x226, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x728b9c` | **CAST** | `(unique, 0x10000b56, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 406 | `0x728ba4` | **CALL** | `` | `(ram, 0x3263d0, 8), (register, 0x4000, 8)` | Direct function call |
| 407 | `0x728ba4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x728ba4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x728ba4` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x728ba4` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x728ba4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x728ba4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x728ba4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x229, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x728ba8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 415 | `0x728ba8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x728ba8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x728ba8` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x728ba8` | **MULTIEQUAL** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (ram, 0x9862ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x728ba8` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x728ba8` | **MULTIEQUAL** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (ram, 0x9862ee, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x728ba8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x728ba8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x728ba8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x728ba8` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x728ba8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x728ba8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x728ba8` | **PTRSUB** | `(unique, 0x10000603, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x728ba8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000603, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x728bac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100009f7, 8)` | Load value from memory address |
| 430 | `0x728bac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x728bac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x728bac` | **MULTIEQUAL** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (ram, 0x9862ec, 2), (ram, 0x9862ec, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x728bac` | **MULTIEQUAL** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x728bac` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x728bac` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x728bac` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x728bac` | **PTRSUB** | `(unique, 0x1000061b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 438 | `0x728bac` | **PTRSUB** | `(unique, 0x10000923, 8)` | `(unique, 0x1000061b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x728bac` | **PTRSUB** | `(unique, 0x100009f7, 8)` | `(unique, 0x10000923, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x728bb8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 441 | `0x728bb8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 442 | `0x728bbc` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Indirect (virtual/computed) function call |
| 443 | `0x728bbc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x728bbc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x728bbc` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x728bbc` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x728bbc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x728bbc` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x728bbc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x236, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x728bc4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32b8c0, 8), (unique, 0x10000b5e, 8)` | Direct function call |
| 451 | `0x728bc4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x728bc4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x728bc4` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x728bc4` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x728bc4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x728bc4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x728bc4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x239, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x728bc4` | **CAST** | `(unique, 0x10000b5e, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 459 | `0x728bc8` | **CBRANCH** | `` | `(ram, 0x728f60, 1), (unique, 0x10000a89, 1)` | Conditional branch based on boolean condition |
| 460 | `0x728bc8` | **BOOL_NEGATE** | `(unique, 0x10000a89, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 461 | `0x728bd8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cb40, 8), (unique, 0x1000038b, 8), (register, 0x4008, 8)` | Direct function call |
| 462 | `0x728bd8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x728bd8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x728bd8` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x728bd8` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x728bd8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x728bd8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x728bd8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x728bd8` | **PTRSUB** | `(unique, 0x1000038b, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x728be0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 471 | `0x728be0` | **CBRANCH** | `` | `(ram, 0x728cb8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 472 | `0x728be4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 473 | `0x728be4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x728be4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x728be4` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x728be4` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x728be4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x728be4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x728be4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x24a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x728bf8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 481 | `0x728bfc` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 482 | `0x728c00` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 483 | `0x728c04` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 484 | `0x728c08` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 485 | `0x728c10` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x5f, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 486 | `0x728c10` | **CBRANCH** | `` | `(ram, 0x728cb8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 487 | `0x728c14` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 488 | `0x728c14` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x728c14` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x728c14` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x728c14` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x728c14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x728c14` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x728c14` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x279, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x728c1c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 496 | `0x728c1c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x728c1c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x728c1c` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x728c1c` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x728c1c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x728c1c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x728c1c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x27c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x728c20` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 504 | `0x728c20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x728c24` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 506 | `0x728c28` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 507 | `0x728c2c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 508 | `0x728c30` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5000, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 509 | `0x728c30` | **TRUNC** | `(register, 0x4008, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 510 | `0x728c34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x728c38` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (unique, 0x23700, 8), (register, 0x4008, 4)` | Direct function call |
| 512 | `0x728c38` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x728c38` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x728c38` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x728c38` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x728c38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x728c38` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x728c38` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x297, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x728c40` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 520 | `0x728c40` | **CBRANCH** | `` | `(ram, 0x728cb8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 521 | `0x728c44` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4008, 8)` | Integer inequality comparison (!=) |
| 522 | `0x728c48` | **CBRANCH** | `` | `(ram, 0x728cb8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 523 | `0x728c54` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 524 | `0x728c58` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 525 | `0x728c5c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 526 | `0x728c60` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x44fa0000, 4)` | Floating-point multiplication |
| 527 | `0x728c64` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 528 | `0x728c68` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0xbb8, 4)` | Integer addition |
| 529 | `0x728c6c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 530 | `0x728c7c` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 531 | `0x728cb4` | **CALL** | `` | `(ram, 0x31ff90, 8), (unique, 0x10000393, 8), (unique, 0x10000353, 8),...` | Direct function call |
| 532 | `0x728cb4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x728cb4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x728cb4` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x728cb4` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x728cb4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x728cb4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x728cb4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x728cb4` | **COPY** | `(unique, 0x10000353, 8)` | `(const, 0x8608cd, 8)` | Direct copy/assignment of a value |
| 540 | `0x728cb4` | **PTRSUB** | `(unique, 0x10000393, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 541 | `0x728cb4` | **CAST** | `(unique, 0x10000b66, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 542 | `0x728cb8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 543 | `0x728cb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x728cb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x728cb8` | **MULTIEQUAL** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (ram, 0x9862ec, 2), (ram, 0x9862ec, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x728cb8` | **MULTIEQUAL** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x728cb8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x728cb8` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x728cb8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x728cb8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x44, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x728cbc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 552 | `0x728cbc` | **CBRANCH** | `` | `(ram, 0x728f60, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 553 | `0x728cc0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 554 | `0x728cc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x550, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x728cc8` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x5, 4), (unique, 0x10000b6e, 4)` | Signed integer less-than (<) |
| 556 | `0x728cc8` | **CBRANCH** | `` | `(ram, 0x728f60, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 557 | `0x728cc8` | **CAST** | `(unique, 0x10000b6e, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 558 | `0x728cd0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323580, 8), (register, 0x4008, 8)` | Direct function call |
| 559 | `0x728cd0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x728cd0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x728cd0` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x728cd0` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x728cd0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x728cd0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x728cd0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x728cd8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 567 | `0x728cd8` | **CBRANCH** | `` | `(ram, 0x728e7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 568 | `0x728cdc` | **LOAD** | `(unique, 0x10000b82, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 569 | `0x728cdc` | **PTRSUB** | `(unique, 0x10000643, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x728cdc` | **PTRSUB** | `(unique, 0x10000653, 8)` | `(unique, 0x10000643, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 571 | `0x728cdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000653, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x728cdc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000b82, 8)` | Type cast without changing bit representation |
| 573 | `0x728ce4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x12b, 4)` | Direct function call |
| 574 | `0x728ce4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x728ce4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x728ce4` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x728ce4` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x728ce4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x728ce4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x728ce4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x312, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x728ce8` | **LOAD** | `(unique, 0x10000b8a, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 582 | `0x728ce8` | **PTRSUB** | `(unique, 0x1000066b, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 583 | `0x728ce8` | **PTRSUB** | `(unique, 0x1000067b, 8)` | `(unique, 0x1000066b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 584 | `0x728ce8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000067b, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 585 | `0x728ce8` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000b8a, 8)` | Type cast without changing bit representation |
| 586 | `0x728cf8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0x12c, 4)` | Direct function call |
| 587 | `0x728cf8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x728cf8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x728cf8` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x728cf8` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x728cf8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x728cf8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x728cf8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x319, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x728cfc` | **LOAD** | `(unique, 0x10000b92, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 595 | `0x728cfc` | **PTRSUB** | `(unique, 0x10000693, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x728cfc` | **PTRSUB** | `(unique, 0x100006a3, 8)` | `(unique, 0x10000693, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x728cfc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006a3, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x728cfc` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000b92, 8)` | Type cast without changing bit representation |
| 599 | `0x728d0c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0x12d, 4)` | Direct function call |
| 600 | `0x728d0c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x728d0c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x728d0c` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x728d0c` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x728d0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x728d0c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x728d0c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x320, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x728d10` | **LOAD** | `(unique, 0x10000b9a, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 608 | `0x728d10` | **PTRSUB** | `(unique, 0x100006bb, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 609 | `0x728d10` | **PTRSUB** | `(unique, 0x100006cb, 8)` | `(unique, 0x100006bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x728d10` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006cb, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x728d10` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000b9a, 8)` | Type cast without changing bit representation |
| 612 | `0x728d20` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0x12e, 4)` | Direct function call |
| 613 | `0x728d20` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x728d20` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x728d20` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x728d20` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x728d20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x728d20` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x728d20` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x327, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x728d34` | **INT_NOTEQUAL** | `(unique, 0x100002f5, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 621 | `0x728d34` | **INT_NOTEQUAL** | `(unique, 0x100002f9, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 622 | `0x728d34` | **INT_NOTEQUAL** | `(unique, 0x100002fc, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 623 | `0x728d34` | **INT_NOTEQUAL** | `(unique, 0x100002fd, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 624 | `0x728d3c` | **CBRANCH** | `` | `(ram, 0x728d7c, 1), (unique, 0x10000316, 1)` | Conditional branch based on boolean condition |
| 625 | `0x728d3c` | **INT_NOTEQUAL** | `(unique, 0x100002f3, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 626 | `0x728d3c` | **INT_NOTEQUAL** | `(unique, 0x100002f7, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 627 | `0x728d3c` | **INT_NOTEQUAL** | `(unique, 0x100002fa, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 628 | `0x728d3c` | **INT_NOTEQUAL** | `(unique, 0x100002fb, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 629 | `0x728d3c` | **BOOL_OR** | `(unique, 0x10000316, 1)` | `(unique, 0x10000317, 1), (unique, 0x100002f3, 1)` | Boolean OR |
| 630 | `0x728d3c` | **BOOL_OR** | `(unique, 0x10000317, 1)` | `(unique, 0x10000319, 1), (unique, 0x100002f7, 1)` | Boolean OR |
| 631 | `0x728d3c` | **BOOL_OR** | `(unique, 0x10000319, 1)` | `(unique, 0x100002fa, 1), (unique, 0x100002fb, 1)` | Boolean OR |
| 632 | `0x728d50` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cb40, 8), (unique, 0x1000039b, 8), (register, 0x4008, 8)` | Direct function call |
| 633 | `0x728d50` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x728d50` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x728d50` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x728d50` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x728d50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x728d50` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x728d50` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x346, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x728d50` | **PTRSUB** | `(unique, 0x1000039b, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 641 | `0x728d58` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 642 | `0x728d58` | **CBRANCH** | `` | `(ram, 0x728d70, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 643 | `0x728d6c` | **CALL** | `` | `(ram, 0x331160, 8), (unique, 0x100003a3, 8), (register, 0x4008, 8), (...` | Direct function call |
| 644 | `0x728d6c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x728d6c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x728d6c` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x728d6c` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x728d6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x728d6c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x728d6c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x728d6c` | **PTRSUB** | `(unique, 0x100003a3, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 652 | `0x728d70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ba2, 8)` | Load value from memory address |
| 653 | `0x728d70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x728d70` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x728d70` | **MULTIEQUAL** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (ram, 0x9862ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x728d70` | **MULTIEQUAL** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (ram, 0x9862ee, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 657 | `0x728d70` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x728d70` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 659 | `0x728d70` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 660 | `0x728d70` | **PTRSUB** | `(unique, 0x100006e3, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 661 | `0x728d70` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006e3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 662 | `0x728d70` | **CAST** | `(unique, 0x10000ba2, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 663 | `0x728d74` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x400000, 8)` | Bitwise OR |
| 664 | `0x728d78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000baa, 8), (register, 0x4040, 8)` | Store value to memory address |
| 665 | `0x728d78` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x728d78` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x728d78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x728d78` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x728d78` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x728d78` | **PTRSUB** | `(unique, 0x100006fb, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 671 | `0x728d78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006fb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 672 | `0x728d78` | **CAST** | `(unique, 0x10000baa, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 673 | `0x728d7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 674 | `0x728d7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 675 | `0x728d7c` | **MULTIEQUAL** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (ram, 0x9862ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 676 | `0x728d7c` | **MULTIEQUAL** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (ram, 0x9862ee, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 677 | `0x728d7c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 678 | `0x728d7c` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 679 | `0x728d7c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x728d7c` | **COPY** | `(unique, 0x10000ab2, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 681 | `0x728d80` | **CBRANCH** | `` | `(ram, 0x728dd0, 1), (unique, 0x1000031e, 1)` | Conditional branch based on boolean condition |
| 682 | `0x728d80` | **INT_NOTEQUAL** | `(unique, 0x100002b4, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 683 | `0x728d80` | **INT_NOTEQUAL** | `(unique, 0x100002b5, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 684 | `0x728d80` | **BOOL_OR** | `(unique, 0x1000031e, 1)` | `(unique, 0x100002b4, 1), (unique, 0x100002b5, 1)` | Boolean OR |
| 685 | `0x728d84` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 686 | `0x728d84` | **CBRANCH** | `` | `(ram, 0x728d98, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 687 | `0x728d88` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 688 | `0x728d88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 689 | `0x728d90` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point less-than |
| 690 | `0x728d94` | **CBRANCH** | `` | `(ram, 0x728dac, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 691 | `0x728d98` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 692 | `0x728d98` | **CBRANCH** | `` | `(ram, 0x728dd0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 693 | `0x728d9c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 694 | `0x728d9c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 695 | `0x728da4` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point less-than |
| 696 | `0x728da8` | **CBRANCH** | `` | `(ram, 0x728dd0, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 697 | `0x728dac` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 698 | `0x728dac` | **PTRSUB** | `(unique, 0x10000723, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 699 | `0x728dac` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000723, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 700 | `0x728db0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 701 | `0x728db0` | **CBRANCH** | `` | `(ram, 0x728dd0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 702 | `0x728dc8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 703 | `0x728dc8` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x728dc8` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x728dc8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x728dc8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x728dc8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x39f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x728dc8` | **PTRSUB** | `(unique, 0x1000073b, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 709 | `0x728dc8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x1000073b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 710 | `0x728dcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000075b, 8), (unique, 0x10000ab2, 4)` | Store value to memory address |
| 711 | `0x728dcc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xa8c, 4)` | Store value to memory address |
| 712 | `0x728dcc` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x728dcc` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x728dcc` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x728dcc` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x728dcc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x728dcc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x728dcc` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x728dcc` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x728dcc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x728dcc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x728dcc` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 723 | `0x728dcc` | **PTRSUB** | `(unique, 0x1000075b, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 724 | `0x728dcc` | **PTRSUB** | `(unique, 0x10000763, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 725 | `0x728dcc` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000763, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 726 | `0x728dd0` | **MULTIEQUAL** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (ram, 0x9862ec, 2), (ram, 0x9862ec, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 727 | `0x728dd0` | **MULTIEQUAL** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 728 | `0x728dd0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 729 | `0x728dd0` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 730 | `0x728dd0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 731 | `0x728dd4` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 732 | `0x728dd4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 733 | `0x728de0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 734 | `0x728de0` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 735 | `0x728de0` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9862ec, 2)` | Zero-extend integer to a larger bit-width |
| 736 | `0x728de4` | **CBRANCH** | `` | `(ram, 0x728f14, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 737 | `0x728df0` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x17, 2)` | Direct copy/assignment of a value |
| 738 | `0x728df4` | **BRANCH** | `` | `(ram, 0x728f34, 1)` | Unconditional jump to target address |
| 739 | `0x728df8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 740 | `0x728df8` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x728df8` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x728df8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x728df8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x728df8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x612, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x728e14` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 746 | `0x728e18` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 747 | `0x728e1c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 748 | `0x728e24` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x471c4000, 4)` | Floating-point multiplication |
| 749 | `0x728e2c` | **TRUNC** | `(register, 0x4050, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 750 | `0x728e30` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4050, 4), (const, 0x4e20, 4)` | Integer addition |
| 751 | `0x728e38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000078b, 8), (ram, 0xcdc558, 4)` | Store value to memory address |
| 752 | `0x728e38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (unique, 0x23d00, 4)` | Store value to memory address |
| 753 | `0x728e38` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x728e38` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x728e38` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x728e38` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x728e38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x728e38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x728e38` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x728e38` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x728e38` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x646, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x728e38` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x648, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x728e38` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 764 | `0x728e38` | **PTRSUB** | `(unique, 0x1000078b, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 765 | `0x728e38` | **PTRSUB** | `(unique, 0x10000793, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 766 | `0x728e38` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000793, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 767 | `0x728e3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 768 | `0x728e3c` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x64b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x728e3c` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x64b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x728e3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x64b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x728e3c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x64b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x728e3c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x64b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x728e3c` | **PTRSUB** | `(unique, 0x100007ab, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 774 | `0x728e3c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100007ab, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 775 | `0x728e40` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 776 | `0x728e40` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x728e40` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x728e40` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x728e40` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x728e40` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x64d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x728e48` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 782 | `0x728e48` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x650, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x728e48` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x650, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x728e48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x650, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x728e48` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x650, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x728e48` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x650, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x728e4c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 788 | `0x728e50` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 789 | `0x728e54` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 790 | `0x728e5c` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5000, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 791 | `0x728e5c` | **TRUNC** | `(register, 0x4010, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 792 | `0x728e74` | **CALL** | `` | `(ram, 0x323930, 8), (register, 0x4000, 8), (const, 0x4, 4), (register...` | Direct function call |
| 793 | `0x728e74` | **SUBPIECE** | `(register, 0x4010, 1)` | `(register, 0x4010, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 794 | `0x728e74` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x728e74` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x728e74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x728e74` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x728e74` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x66d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x728e80` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31d1e0, 8), (register, 0x4008, 8)` | Direct function call |
| 800 | `0x728e80` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x728e80` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x728e80` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x728e80` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x728e80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x728e80` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x728e80` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x728e88` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 808 | `0x728e88` | **CBRANCH** | `` | `(ram, 0x728f60, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 809 | `0x728e8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 810 | `0x728e8c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 811 | `0x728e94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 812 | `0x728e98` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 813 | `0x728e98` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x728e98` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x728e98` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x728e98` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x728e98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x728e98` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x728e98` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x577, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x728e9c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 821 | `0x728e9c` | **CBRANCH** | `` | `(ram, 0x728f60, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 822 | `0x728ea0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 823 | `0x728ea0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x728ea0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x728ea0` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x728ea0` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x728ea0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x728ea0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x728ea0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x728eb4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 831 | `0x728eb8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 832 | `0x728ebc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 833 | `0x728ec0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x43fa0000, 4)` | Floating-point multiplication |
| 834 | `0x728ec4` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 835 | `0x728ec8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x33, 4)` | Integer subtraction |
| 836 | `0x728ed0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 837 | `0x728ed0` | **CBRANCH** | `` | `(ram, 0x729088, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 838 | `0x728ed4` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 839 | `0x728ed4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 840 | `0x728edc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 841 | `0x728edc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x728edc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x728edc` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x728edc` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x728edc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x728edc` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x728edc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x728ee4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 849 | `0x728ee4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x728ee4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x728ee4` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x728ee4` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x728ee4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x728ee4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x728ee4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5b5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x728ee8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 857 | `0x728eec` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 858 | `0x728ef0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 859 | `0x728ef4` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5000, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 860 | `0x728ef4` | **TRUNC** | `(register, 0x4040, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 861 | `0x728ef8` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x117, 4)` | Integer addition |
| 862 | `0x728f0c` | **CALL** | `` | `(ram, 0x32ee80, 8), (register, 0x4000, 8), (const, 0x34, 4), (unique,...` | Direct function call |
| 863 | `0x728f0c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x728f0c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x728f0c` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x728f0c` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x728f0c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x728f0c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x728f0c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x728f10` | **BRANCH** | `` | `(ram, 0x7290ac, 1)` | Unconditional jump to target address |
| 871 | `0x728f20` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 872 | `0x728f20` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9862ee, 2)` | Zero-extend integer to a larger bit-width |
| 873 | `0x728f24` | **CBRANCH** | `` | `(ram, 0x728f4c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 874 | `0x728f30` | **COPY** | `(register, 0x4008, 2)` | `(const, 0xc8, 2)` | Direct copy/assignment of a value |
| 875 | `0x728f34` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 876 | `0x728f48` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4008, 8), (register, 0x4008, 2), (co...` | Direct function call |
| 877 | `0x728f48` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x728f48` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x728f48` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x728f48` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x728f48` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x728f48` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x728f48` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x728f4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 885 | `0x728f4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 886 | `0x728f4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 887 | `0x728f4c` | **MULTIEQUAL** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (ram, 0x9862ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 888 | `0x728f4c` | **MULTIEQUAL** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (ram, 0x9862ee, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 889 | `0x728f4c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 890 | `0x728f4c` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 891 | `0x728f4c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 892 | `0x728f4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 893 | `0x728f54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 894 | `0x728f58` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x4bb, 4)` | Direct function call |
| 895 | `0x728f58` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x728f58` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 897 | `0x728f58` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x728f58` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x728f58` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x728f58` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x728f58` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x728f5c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 903 | `0x728f5c` | **CBRANCH** | `` | `(ram, 0x728f88, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 904 | `0x728f60` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 905 | `0x728f60` | **MULTIEQUAL** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (ram, 0x9862ec, 2), (ram, 0x9862ec, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 906 | `0x728f60` | **MULTIEQUAL** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 907 | `0x728f60` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 908 | `0x728f60` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 909 | `0x728f60` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 910 | `0x728f60` | **PTRSUB** | `(unique, 0x100007eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 911 | `0x728f60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100007eb, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 912 | `0x728f64` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 913 | `0x728f64` | **COPY** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2)` | Direct copy/assignment of a value |
| 914 | `0x728f64` | **COPY** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2)` | Direct copy/assignment of a value |
| 915 | `0x728f64` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 916 | `0x728f64` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 917 | `0x728f64` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 918 | `0x728f64` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 919 | `0x728f64` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 920 | `0x728f64` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 921 | `0x728f84` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 922 | `0x728f84` | **COPY** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2)` | Direct copy/assignment of a value |
| 923 | `0x728f84` | **COPY** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2)` | Direct copy/assignment of a value |
| 924 | `0x728f84` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 925 | `0x728f84` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 926 | `0x728f84` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 927 | `0x728f84` | **COPY** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2)` | Direct copy/assignment of a value |
| 928 | `0x728f84` | **COPY** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2)` | Direct copy/assignment of a value |
| 929 | `0x728f84` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 930 | `0x728f84` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 931 | `0x728f84` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 932 | `0x728f84` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000b26, 8)` | Return from current function |
| 933 | `0x728f84` | **COPY** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2)` | Direct copy/assignment of a value |
| 934 | `0x728f84` | **COPY** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2)` | Direct copy/assignment of a value |
| 935 | `0x728f84` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 936 | `0x728f84` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 937 | `0x728f84` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 938 | `0x728f84` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000c22, 8)` | Return from current function |
| 939 | `0x728f84` | **COPY** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2)` | Direct copy/assignment of a value |
| 940 | `0x728f84` | **COPY** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2)` | Direct copy/assignment of a value |
| 941 | `0x728f84` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 942 | `0x728f84` | **COPY** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1)` | Direct copy/assignment of a value |
| 943 | `0x728f84` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 944 | `0x728f84` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10000b36, 8)` | Return from current function |
| 945 | `0x728f84` | **CAST** | `(unique, 0x10000b26, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 946 | `0x728f84` | **CAST** | `(unique, 0x10000b36, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 947 | `0x728f84` | **PTRSUB** | `(unique, 0x10000c22, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 948 | `0x728f88` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 949 | `0x728f88` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x728f88` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x728f88` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x728f88` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x728f88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x728f88` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x728f88` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x728f9c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 957 | `0x728fa0` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 958 | `0x728fa4` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 959 | `0x728fa8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x43fa0000, 4)` | Floating-point multiplication |
| 960 | `0x728fac` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 961 | `0x728fb0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0xc8, 4)` | Integer inequality comparison (!=) |
| 962 | `0x728fb4` | **CBRANCH** | `` | `(ram, 0x729028, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 963 | `0x728fb8` | **CBRANCH** | `` | `(ram, 0x728f60, 1), (unique, 0x10000a8d, 1)` | Conditional branch based on boolean condition |
| 964 | `0x728fb8` | **BOOL_OR** | `(unique, 0x10000a8d, 1)` | `(unique, 0x10000a8e, 1), (unique, 0x100002f5, 1)` | Boolean OR |
| 965 | `0x728fb8` | **BOOL_OR** | `(unique, 0x10000a8e, 1)` | `(unique, 0x10000a90, 1), (unique, 0x100002f9, 1)` | Boolean OR |
| 966 | `0x728fb8` | **BOOL_OR** | `(unique, 0x10000a90, 1)` | `(unique, 0x100002fc, 1), (unique, 0x100002fd, 1)` | Boolean OR |
| 967 | `0x728fbc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 968 | `0x728fbc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 969 | `0x728fc0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 970 | `0x728fc8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319ed0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 971 | `0x728fc8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x728fc8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x728fc8` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x728fc8` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x728fc8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x728fc8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x728fc8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x41d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x728fc8` | **CAST** | `(unique, 0x10000bba, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 979 | `0x728fd0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 980 | `0x728fd0` | **CBRANCH** | `` | `(ram, 0x728f60, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 981 | `0x728fd4` | **SUBPIECE** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 982 | `0x728fdc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x40800000, 4), (stack, 0xffffffffffffff90, 4)` | Floating-point less-than-or-equal |
| 983 | `0x728fe0` | **CBRANCH** | `` | `(ram, 0x728f60, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 984 | `0x728fe8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 985 | `0x728fe8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x728fe8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x728fe8` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x728fe8` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x728fe8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x728fe8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x728fe8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x43c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x728fec` | **CBRANCH** | `` | `(ram, 0x728f60, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 993 | `0x728ff4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323580, 8), (register, 0x4000, 8)` | Direct function call |
| 994 | `0x728ff4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x728ff4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x728ff4` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x728ff4` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x728ff4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x728ff4` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x728ff4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x444, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x728ff8` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1002 | `0x728ff8` | **CBRANCH** | `` | `(ram, 0x728f60, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1003 | `0x728ffc` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1004 | `0x728ffc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1005 | `0x728ffc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 1006 | `0x729004` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1007 | `0x729004` | **PTRSUB** | `(unique, 0x1000082b, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 1008 | `0x729004` | **PTRADD** | `(unique, 0x1000083b, 8)` | `(unique, 0x1000082b, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1009 | `0x729004` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000083b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1010 | `0x729008` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1011 | `0x729008` | **CBRANCH** | `` | `(ram, 0x728f60, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1012 | `0x72900c` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1013 | `0x72900c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 1014 | `0x729014` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 1015 | `0x729014` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 1016 | `0x729014` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9862ec, 2)` | Zero-extend integer to a larger bit-width |
| 1017 | `0x729018` | **CBRANCH** | `` | `(ram, 0x7290c0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1018 | `0x729020` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x18, 2)` | Direct copy/assignment of a value |
| 1019 | `0x729024` | **BRANCH** | `` | `(ram, 0x7290dc, 1)` | Unconditional jump to target address |
| 1020 | `0x729028` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1021 | `0x729028` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x729028` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x729028` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x729028` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x729028` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x729028` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x729028` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x50c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x729034` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 1029 | `0x729038` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 1030 | `0x72903c` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 1031 | `0x729040` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 1032 | `0x729044` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1033 | `0x729048` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x32, 4)` | Integer equality comparison (==) |
| 1034 | `0x72904c` | **CBRANCH** | `` | `(ram, 0x728f60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1035 | `0x729050` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1036 | `0x729050` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1037 | `0x729058` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1038 | `0x72905c` | **CALL** | `(unique, 0x10000bb2, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x133, 4)` | Direct function call |
| 1039 | `0x72905c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x72905c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x72905c` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x72905c` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x72905c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x72905c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x72905c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x53e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x72905c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000bb2, 8)` | Type cast without changing bit representation |
| 1047 | `0x729064` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1048 | `0x729064` | **CBRANCH** | `` | `(ram, 0x728f60, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1049 | `0x729070` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x729280, 8), (register, 0x4008, 8), (register, 0x4000, 8)` | Direct function call |
| 1050 | `0x729070` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x729070` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x729070` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x729070` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x729070` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x729070` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x729070` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x545, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x729080` | **CALL** | `` | `(ram, 0x32bc80, 8), (register, 0x4000, 8), (register, 0x4000, 4), (co...` | Direct function call |
| 1058 | `0x729080` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x729080` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x729080` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x729080` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x729080` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x729080` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x729080` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x729084` | **BRANCH** | `` | `(ram, 0x728f60, 1)` | Unconditional jump to target address |
| 1066 | `0x729088` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x64, 4)` | Integer inequality comparison (!=) |
| 1067 | `0x72908c` | **CBRANCH** | `` | `(ram, 0x728f60, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1068 | `0x729090` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1069 | `0x729090` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1070 | `0x729098` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 1071 | `0x729098` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x729098` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x729098` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x729098` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x729098` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x729098` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x729098` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x7290a8` | **CALL** | `` | `(ram, 0x31fce0, 8), (unique, 0x10000b72, 8), (const, 0xffffffff, 4), ...` | Direct function call |
| 1079 | `0x7290a8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x7290a8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x7290a8` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x7290a8` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x7290a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x7290a8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x7290a8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x7290a8` | **CAST** | `(unique, 0x10000b72, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1087 | `0x7290ac` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1088 | `0x7290ac` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1089 | `0x7290ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1090 | `0x7290ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1091 | `0x7290ac` | **MULTIEQUAL** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (ram, 0x9862ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1092 | `0x7290ac` | **MULTIEQUAL** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (ram, 0x9862ee, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1093 | `0x7290ac` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1094 | `0x7290ac` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1095 | `0x7290ac` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1096 | `0x7290ac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1097 | `0x7290b8` | **CALL** | `` | `(ram, 0x31dab0, 8), (unique, 0x23700, 8), (unique, 0x10000b7a, 8), (c...` | Direct function call |
| 1098 | `0x7290b8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x7290b8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x7290b8` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x7290b8` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x7290b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x7290b8` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x7290b8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5e3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x7290b8` | **CAST** | `(unique, 0x10000b7a, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 1106 | `0x7290bc` | **BRANCH** | `` | `(ram, 0x728f60, 1)` | Unconditional jump to target address |
| 1107 | `0x7290cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer inequality comparison (!=) |
| 1108 | `0x7290cc` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9862ee, 2)` | Zero-extend integer to a larger bit-width |
| 1109 | `0x7290d0` | **CBRANCH** | `` | `(ram, 0x7290f4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1110 | `0x7290d8` | **COPY** | `(register, 0x4008, 2)` | `(const, 0xc9, 2)` | Direct copy/assignment of a value |
| 1111 | `0x7290dc` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1112 | `0x7290f0` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4000, 8), (register, 0x4008, 2), (co...` | Direct function call |
| 1113 | `0x7290f0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x7290f0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x7290f0` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x7290f0` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x7290f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x7290f0` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x7290f0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x47b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x7290f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1121 | `0x7290f4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1122 | `0x7290f4` | **MULTIEQUAL** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (ram, 0x9862ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1123 | `0x7290f4` | **MULTIEQUAL** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (ram, 0x9862ee, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1124 | `0x7290f4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1125 | `0x7290f4` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1126 | `0x7290f4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1127 | `0x7290f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1128 | `0x7290fc` | **CALL** | `` | `(ram, 0x32e540, 8), (unique, 0x23700, 8)` | Direct function call |
| 1129 | `0x7290fc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x7290fc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x7290fc` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x7290fc` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x7290fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x7290fc` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x7290fc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x48b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x729108` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffa0, 8)` | Pointer subtraction or struct field offset access |
| 1137 | `0x729114` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x938e80, 8)` | Pointer subtraction or struct field offset access |
| 1138 | `0x729120` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000bca, 8), (unique, 0x10000bd2, 8)` | Direct function call |
| 1139 | `0x729120` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x10000ace, 8), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x729120` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x729120` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(unique, 0x10000ae6, 8), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x729120` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x729120` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x729120` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x729120` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x729120` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x729120` | **COPY** | `(unique, 0x10000ace, 8)` | `(unique, 0x10000bc2, 8)` | Direct copy/assignment of a value |
| 1148 | `0x729120` | **COPY** | `(unique, 0x10000ae6, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 1149 | `0x729120` | **CAST** | `(unique, 0x10000bc2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1150 | `0x729120` | **CAST** | `(unique, 0x10000bca, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 1151 | `0x729120` | **CAST** | `(unique, 0x10000bd2, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1152 | `0x729124` | **COPY** | `(stack, 0xffffffffffffffa8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1153 | `0x729128` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1154 | `0x729128` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1155 | `0x72912c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1156 | `0x729134` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 1157 | `0x729138` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 1158 | `0x729138` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x729138` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x729138` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x729138` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x729138` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x729138` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x729138` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x729138` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x729138` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4bc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x729140` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 1168 | `0x729140` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x729140` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x729140` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x729140` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x729140` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x729140` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x729140` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x729140` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x729140` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x729148` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 1178 | `0x729148` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x729148` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x729148` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x729148` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x729148` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1183 | `0x729148` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x729148` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x729148` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x729148` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x729158` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bda, 8), (const, 0x0, 2)` | Store value to memory address |
| 1188 | `0x729158` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x729158` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x729158` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x729158` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x729158` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x729158` | **PTRADD** | `(unique, 0x10000a1f, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 1194 | `0x729158` | **PTRSUB** | `(unique, 0x10000a27, 8)` | `(unique, 0x10000a1f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1195 | `0x729158` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000a27, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1196 | `0x729158` | **CAST** | `(unique, 0x10000bda, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 1197 | `0x72915c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a9a, 8), (const, 0x0, 8)` | Store value to memory address |
| 1198 | `0x72915c` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x72915c` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x72915c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x72915c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x72915c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x72915c` | **PTRSUB** | `(unique, 0x10000a3f, 8)` | `(unique, 0x100008a3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1204 | `0x72915c` | **PTRADD** | `(unique, 0x100008a3, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 1205 | `0x72915c` | **PTRSUB** | `(unique, 0x10000a9a, 8)` | `(unique, 0x10000a3f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1206 | `0x729168` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000092b, 8), (unique, 0x10000be2, 8)` | Store value to memory address |
| 1207 | `0x729168` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x729168` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x729168` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x729168` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x729168` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x729168` | **PTRSUB** | `(unique, 0x1000035b, 8)` | `(const, 0x0, 8), (const, 0x938c80, 8)` | Pointer subtraction or struct field offset access |
| 1213 | `0x729168` | **PTRSUB** | `(unique, 0x100008bb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1214 | `0x729168` | **PTRSUB** | `(unique, 0x1000092b, 8)` | `(unique, 0x100008bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1215 | `0x729168` | **CAST** | `(unique, 0x10000be2, 8)` | `(unique, 0x1000035b, 8)` | Type cast without changing bit representation |
| 1216 | `0x72916c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000aa2, 8), (unique, 0x10000bea, 8)` | Store value to memory address |
| 1217 | `0x72916c` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x72916c` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x72916c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x72916c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x72916c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x72916c` | **PTRSUB** | `(unique, 0x10000a4f, 8)` | `(unique, 0x100008c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1223 | `0x72916c` | **PTRADD** | `(unique, 0x100008c3, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 1224 | `0x72916c` | **PTRSUB** | `(unique, 0x10000aa2, 8)` | `(unique, 0x10000a4f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1225 | `0x72916c` | **CAST** | `(unique, 0x10000bea, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1226 | `0x729174` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bf2, 8), (const, 0x1, 1)` | Store value to memory address |
| 1227 | `0x729174` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x729174` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x729174` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x729174` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x729174` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x729174` | **PTRADD** | `(unique, 0x10000a67, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 1233 | `0x729174` | **PTRSUB** | `(unique, 0x10000a6f, 8)` | `(unique, 0x10000a67, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1234 | `0x729174` | **PTRSUB** | `(unique, 0x100008db, 8)` | `(unique, 0x10000a6f, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1235 | `0x729174` | **CAST** | `(unique, 0x10000bf2, 8)` | `(unique, 0x100008db, 8)` | Type cast without changing bit representation |
| 1236 | `0x729178` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10000bfa, 8), (unique, 0x10000c02, 8)` | Direct function call |
| 1237 | `0x729178` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x729178` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x729178` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x729178` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x729178` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x729178` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x729178` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x729178` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x729178` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x729178` | **CAST** | `(unique, 0x10000bfa, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1247 | `0x729178` | **CAST** | `(unique, 0x10000c02, 8)` | `(unique, 0x100008c3, 8)` | Type cast without changing bit representation |
| 1248 | `0x729184` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1249 | `0x729184` | **CBRANCH** | `` | `(ram, 0x729190, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1250 | `0x729184` | **COPY** | `(unique, 0x10000ade, 8)` | `(unique, 0x10000c0a, 8)` | Direct copy/assignment of a value |
| 1251 | `0x729184` | **CAST** | `(unique, 0x10000c0a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1252 | `0x72918c` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10000c12, 8), (unique, 0x10000c1a, 8)` | Direct function call |
| 1253 | `0x72918c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x10000ad6, 8), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x72918c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x72918c` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x72918c` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x72918c` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x72918c` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x72918c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x72918c` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x72918c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x72918c` | **COPY** | `(unique, 0x10000ad6, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1263 | `0x72918c` | **CAST** | `(unique, 0x10000c12, 8)` | `(stack, 0xffffffffffffffa0, 8)` | Type cast without changing bit representation |
| 1264 | `0x72918c` | **CAST** | `(unique, 0x10000c1a, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1265 | `0x729190` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 8)` | `(unique, 0x10000ade, 8), (stack, 0xffffffffffffff90, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1266 | `0x729190` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1267 | `0x729190` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (stack, 0xffffffffffffffa0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1268 | `0x729190` | **MULTIEQUAL** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (stack, 0xffffffffffffffa8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1269 | `0x729190` | **MULTIEQUAL** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (ram, 0x9862ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1270 | `0x729190` | **MULTIEQUAL** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (ram, 0x9862ee, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1271 | `0x729190` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1272 | `0x729190` | **MULTIEQUAL** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (ram, 0xcdc590, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1273 | `0x729190` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1274 | `0x729190` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1275 | `0x729194` | **CALL** | `` | `(ram, 0x320800, 8), (unique, 0x23700, 8)` | Direct function call |
| 1276 | `0x729194` | **INDIRECT** | `(stack, 0xffffffffffffff90, 8)` | `(stack, 0xffffffffffffff90, 8), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x729194` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x729194` | **INDIRECT** | `(stack, 0xffffffffffffffa0, 8)` | `(stack, 0xffffffffffffffa0, 8), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x729194` | **INDIRECT** | `(stack, 0xffffffffffffffa8, 1)` | `(stack, 0xffffffffffffffa8, 1), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x729194` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x729194` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x729194` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x729194` | **INDIRECT** | `(ram, 0xcdc590, 1)` | `(ram, 0xcdc590, 1), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x729194` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4f2, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_RIGHT | Unsigned (logical) right bit shift |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| CALL | Direct function call |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| INT_NEGATE | Bitwise NOT (one's complement) |
| INT_ADD | Integer addition |
| CALLIND | Indirect (virtual/computed) function call |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| FLOAT_LESS | Floating-point less-than |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| INT2FLOAT | P-code operation |
| TRUNC | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| BOOL_OR | Boolean OR |
| INT_OR | Bitwise OR |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_70 | (unique, 0x10000ace, 8) | ? | — | 6689 | 8632 | 1943 |
| local_70 | (unique, 0x10000ad6, 8) | ? | — | 6694 | 8633 | 1939 |
| local_70 | (unique, 0x10000ade, 8) | ? | — | 6700 | 8634 | 1934 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6636 | 6714 | 78 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6639 | 6714 | 75 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6639 | 6641 | 2 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6641 | 6712 | 71 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6636 | 6714 | 78 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6637 | 6713 | 76 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6637 | 6638 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6638 | 6712 | 74 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6640 | 6712 | 72 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6642 | 6712 | 70 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6642 | 6711 | 69 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6643 | 6711 | 68 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6648 | 6711 | 63 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6648 | 6710 | 62 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6649 | 6710 | 61 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6709 | 6710 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 504 | 6709 | 6205 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6650 | 6708 | 58 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6651 | 6652 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6652 | 6708 | 56 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6708 | 6709 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6653 | 6709 | 56 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6653 | 6654 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6654 | 6655 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6655 | 6707 | 52 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6656 | 6707 | 51 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6657 | 6658 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6658 | 6659 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6659 | 6707 | 48 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6660 | 6707 | 47 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6661 | 6707 | 46 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6661 | 6671 | 10 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6671 | 6672 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6672 | 6673 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6673 | 6674 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6674 | 6706 | 32 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6675 | 6705 | 30 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6676 | 6705 | 29 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6705 | 6706 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6677 | 6706 | 29 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6662 | 6663 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6663 | 6664 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6664 | 6667 | 3 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6667 | 6668 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6668 | 6669 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6669 | 6703 | 34 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6677 | 6704 | 27 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6678 | 6704 | 26 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6678 | 6679 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6679 | 6684 | 5 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6635 | 6685 | 50 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6685 | 6686 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6686 | 6701 | 15 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6680 | 6681 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6681 | 6682 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6682 | 6683 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6683 | 6683 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6665 | 6666 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6666 | 6703 | 37 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6670 | 6703 | 33 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6670 | 6670 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6687 | 6701 | 14 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6688 | 6701 | 13 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6688 | 6688 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6689 | 6690 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6690 | 6691 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6691 | 6692 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6692 | 6693 | 1 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6693 | 6693 | 0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6694 | 6700 | 6 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6695 | 6700 | 5 |
| local_70 | (stack, 0xffffffffffffff90, 8) | ? | — | 6695 | 6695 | 0 |
| local_60 | (unique, 0x10000ae6, 8) | ? | — | 6847 | 8635 | 1788 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 6847 | 6848 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 6848 | 6849 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 6849 | 6850 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 6850 | 6851 | 1 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 1253 | 8673 | 7420 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 6852 | 6858 | 6 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 6853 | 6858 | 5 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | ? | — | 6853 | 6853 | 0 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 1192 | 6927 | 5735 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 6927 | 6928 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 6928 | 6929 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 6929 | 6930 | 1 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 6930 | 6937 | 7 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 6931 | 6937 | 6 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 6932 | 6937 | 5 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | ? | — | 6932 | 6932 | 0 |
| uVar4 | (unique, 0x10000aaa, 4) | ? | — | 336 | 8630 | 8294 |
| uVar4 | (unique, 0x10000aae, 4) | ? | — | 476 | 8631 | 8155 |
| uVar4 | (unique, 0x10000ab2, 4) | ? | — | 931 | 8627 | 7696 |
| bVar5 | (register, 0x4000, 1) | ? | — | 1678 | 8323 | 6645 |
| bVar5 | (register, 0x4000, 1) | ? | — | 569 | 8606 | 8037 |
| bVar5 | (register, 0x4000, 1) | ? | — | 1084 | 1089 | 5 |
| pRVar2 | (unique, 0x3b500, 8) | ? | — | 2145 | 6384 | 4239 |
| pRVar2 | (unique, 0x10000ab6, 8) | ? | — | 2145 | 8628 | 6483 |
| pRVar2 | (unique, 0x10000abe, 8) | ? | — | 2145 | 8629 | 6484 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 1546 | 6244 | 4698 |
| uVar3 | (unique, 0x48f00, 4) | ? | — | 1537 | 6257 | 4720 |
| uVar3 | (unique, 0x10000289, 4) | ? | — | 344 | 6244 | 5900 |
| uVar3 | (unique, 0x10000294, 4) | ? | — | 484 | 6257 | 5773 |
| uVar3 | (unique, 0x10000ac6, 4) | ? | — | 6244 | 8630 | 2386 |
| uVar3 | (unique, 0x10000aca, 4) | ? | — | 6257 | 8631 | 2374 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 8344 | 8637 | 293 |
| this | (register, 0x4000, 8) | ? | — | 566 | 8481 | 7915 |
| bVar20 | (unique, 0x24300, 1) | ? | — | 8324 | 8326 | 2 |
| bVar20 | (register, 0x4040, 1) | ? | — | 1658 | 8326 | 6668 |
| bVar20 | (register, 0x4040, 1) | ? | — | 140 | 8325 | 8185 |
| bVar20 | (register, 0x4040, 1) | ? | — | 8325 | 8327 | 2 |
| pCVar21 | (register, 0x4040, 8) | ? | — | 70 | 8540 | 8470 |
| this_05 | (register, 0x4000, 8) | ? | — | 1215 | 8600 | 7385 |
| UVar19 | (register, 0x4008, 2) | ? | — | 973 | 6343 | 5370 |
| UVar19 | (register, 0x4008, 2) | ? | — | 6341 | 6343 | 2 |
| UVar19 | (register, 0x4008, 2) | ? | — | 6342 | 6343 | 1 |
| UVar19 | (register, 0x4008, 2) | ? | — | 1147 | 7804 | 6657 |
| UVar19 | (register, 0x4008, 2) | ? | — | 7802 | 7804 | 2 |
| UVar19 | (register, 0x4008, 2) | ? | — | 7803 | 7804 | 1 |
| pCVar18 | (register, 0x4000, 8) | ? | — | 1092 | 1093 | 1 |
| this_04 | (register, 0x4000, 8) | ? | — | 1344 | 8661 | 7317 |
| this_03 | (register, 0x4000, 8) | ? | — | 1458 | 4255 | 2797 |
| this_03 | (register, 0x4000, 8) | ? | — | 1525 | 8653 | 7128 |
| this_03 | (register, 0x40a0, 8) | ? | — | 4255 | 8654 | 4399 |
| pCVar17 | (register, 0x4000, 8) | ? | — | 1399 | 1400 | 1 |
| pCVar17 | (register, 0x4000, 8) | ? | — | 985 | 986 | 1 |
| fVar26 | (register, 0x5020, 4) | ? | — | 94 | 112 | 18 |
| fVar27 | (register, 0x5040, 4) | ? | — | 100 | 119 | 19 |
| pPed | (register, 0x4008, 8) | ? | — | 364 | 8664 | 8300 |
| pCVar24 | (register, 0x40a8, 8) | ? | — | 4263 | 8494 | 4231 |
| pCVar24 | (register, 0x40a8, 8) | ? | — | 1453 | 4263 | 2810 |
| pCVar24 | (register, 0x40a8, 8) | ? | — | 1522 | 4263 | 2741 |
| fVar25 | (register, 0x5000, 4) | ? | — | 88 | 117 | 29 |
| fVar25 | (register, 0x5000, 4) | ? | — | 364 | 6248 | 5884 |
| pCVar22 | (register, 0x4040, 8) | ? | — | 218 | 8368 | 8150 |
| pRVar23 | (register, 0x4040, 8) | ? | — | 509 | 8415 | 7906 |
| nAnimId | (register, 0x4000, 4) | ? | — | 1349 | 1354 | 5 |
| this_00 | (register, 0x4000, 8) | ? | — | 398 | 8584 | 8186 |
| uVar10 | (register, 0x4000, 4) | ? | — | 1554 | 1572 | 18 |
| uVar10 | (register, 0x4000, 4) | ? | — | 1616 | 1617 | 1 |
| uVar10 | (register, 0x4000, 4) | ? | — | 586 | 601 | 15 |
| uVar10 | (register, 0x4000, 4) | ? | — | 633 | 684 | 51 |
| uVar10 | (register, 0x4000, 4) | ? | — | 1403 | 1418 | 15 |
| uVar10 | (register, 0x4000, 4) | ? | — | 1461 | 1462 | 1 |
| uVar10 | (register, 0x4000, 4) | ? | — | 991 | 1006 | 15 |
| uVar10 | (register, 0x4000, 4) | ? | — | 1292 | 1300 | 8 |
| uVar11 | (register, 0x4000, 4) | ? | — | 636 | 639 | 3 |
| iVar8 | (register, 0x4000, 4) | ? | — | 194 | 200 | 6 |
| iVar8 | (register, 0x4000, 4) | ? | — | 301 | 307 | 6 |
| iVar8 | (register, 0x4040, 4) | ? | — | 1435 | 1514 | 79 |
| CVar9 | (register, 0x4000, 4) | ? | — | 286 | 8642 | 8356 |
| bVar6 | (unique, 0x4a100, 1) | ? | — | 62 | 1683 | 1621 |
| bVar6 | (register, 0x4000, 1) | ? | — | 580 | 583 | 3 |
| bVar6 | (register, 0x4000, 1) | ? | — | 1383 | 1386 | 3 |
| bVar6 | (register, 0x4000, 1) | ? | — | 838 | 841 | 3 |
| iVar7 | (register, 0x4000, 4) | ? | — | 151 | 1651 | 1500 |
| iVar7 | (register, 0x4000, 4) | ? | — | 1669 | 1671 | 2 |
| pCVar16 | (register, 0x4000, 8) | ? | — | 807 | 8452 | 7645 |
| this_02 | (register, 0x4000, 8) | ? | — | 1613 | 8558 | 6945 |
| pCVar14 | (register, 0x4000, 8) | ? | — | 793 | 8451 | 7658 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 800 | 6393 | 5593 |
| objectBeingHeld | (register, 0x4000, 8) | ? | — | 778 | 8490 | 7712 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 786 | 6396 | 5610 |
| this_01 | (register, 0x4000, 8) | ? | — | 542 | 553 | 11 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 663 | 8651 | 7988 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 1053 | 8670 | 7617 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexGangLeader * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexGangLeader * | (register, 0x4000, 8) |
| this_05 | CTaskComplex * | (register, 0x4000, 8) |
| pCVar18 | CEntity * | (register, 0x4000, 8) |
| this_04 | CTaskSimpleHoldEntity * | (register, 0x4000, 8) |
| this_03 | CTaskSimpleRunAnim * | (register, 0x4000, 8) |
| this_03 | CTaskSimpleRunAnim * | (register, 0x4000, 8) |
| pCVar17 | CTask * | (register, 0x4000, 8) |
| pCVar17 | CTask * | (register, 0x4000, 8) |
| this_00 | CTaskSimpleStandStill * | (register, 0x4000, 8) |
| pCVar16 | CAnimBlendAssociation * | (register, 0x4000, 8) |
| this_02 | CTaskComplexWanderGang * | (register, 0x4000, 8) |
| pCVar14 | CAnimBlendAssociation * | (register, 0x4000, 8) |
| pCVar15 | CAnimBlendAssociation * | (register, 0x4000, 8) |
| objectBeingHeld | CEntity * | (register, 0x4000, 8) |
| pCVar13 | CAnimBlendAssociation * | (register, 0x4000, 8) |
| this_01 | FxSystem_c * | (register, 0x4000, 8) |
| pCVar12 | CPed * | (register, 0x4000, 8) |
| pCVar12 | CPed * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x728958 | INDIRECT@0x728964, MULTIEQUAL@0x7289d0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x7289a4 | INDIRECT@0x7289b0, MULTIEQUAL@0x7289d0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x7289d0 | INDIRECT@0x7289dc |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x728a50 | INDIRECT@0x728a5c |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x728b00 | MULTIEQUAL@0x728bac, MULTIEQUAL@0x728bac |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x728ba8 | MULTIEQUAL@0x728bac |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x728bac | INDIRECT@0x728bbc |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x728cb8 | INDIRECT@0x728cd0 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x728d70 | MULTIEQUAL@0x728d7c |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x728d7c | INDIRECT@0x728f48, MULTIEQUAL@0x728f4c |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x728f4c | INDIRECT@0x728f58 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x7290ac | INDIRECT@0x7290b8 |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x7290f4 | INDIRECT@0x7290fc |
| local_70 | (stack, 0xffffffffffffff90, 8) | 0x729190 | INDIRECT@0x729194 |
| local_60 | (stack, 0xffffffffffffffa0, 8) | 0x729190 | INDIRECT@0x729194 |
| local_58 | (stack, 0xffffffffffffffa8, 1) | 0x729190 | INDIRECT@0x729194 |
| pRVar2 | (unique, 0x3b500, 8) | 0x728a14 | LOAD@0x728a1c |
| uVar3 | (unique, 0x10000289, 4) | 0x728aa4 | INT_ADD@0x728aa8 |
| uVar3 | (unique, 0x10000294, 4) | 0x728b3c | INT_ADD@0x728b40 |
| bVar20 | (register, 0x4040, 1) | 0x7289a4 | INT_EQUAL@0x7289a4 |
| bVar20 | (register, 0x4040, 1) | 0x728958 | INT_NOTEQUAL@0x728958 |
| UVar19 | (register, 0x4008, 2) | 0x728f34 | CALL@0x728f48 |
| UVar19 | (register, 0x4008, 2) | 0x7290dc | CALL@0x7290f0 |
| this_03 | (register, 0x40a0, 8) | 0x7290ac | CAST@0x7290b8 |
| pCVar24 | (register, 0x40a8, 8) | 0x7290ac | PTRSUB@0x7290ac |

### SSA Def-Use Graph

Nodes: 168 | Edges: 474

## Decompiler AST

Nodes: 2657 | Edges: 2656

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x7288bc | — |
| block_1 | BlockNode | B1 | 0x728920 | — |
| block_2 | BlockNode | B2 | 0x72892c | — |
| block_3 | BlockNode | B3 | 0x728994 | — |
| block_4 | BlockNode | B4 | 0x728950 | — |
| block_5 | BlockNode | B5 | 0x728958 | — |
| block_6 | BlockNode | B6 | 0x72895c | — |
| block_7 | BlockNode | B7 | 0x7289c0 | — |
| block_8 | BlockNode | B8 | 0x728984 | — |
| block_9 | BlockNode | B9 | 0x7289a4 | — |
| block_10 | BlockNode | B10 | 0x7289a8 | — |
| block_11 | BlockNode | B11 | 0x7289d0 | — |
| block_12 | BlockNode | B12 | 0x7289e8 | — |
| block_13 | BlockNode | B13 | 0x7289fc | — |
| block_14 | BlockNode | B14 | 0x728a14 | — |
| block_15 | BlockNode | B15 | 0x728a14 | — |
| block_16 | BlockNode | B16 | 0x728df8 | — |
| block_17 | BlockNode | B17 | 0x728a50 | — |
| block_18 | BlockNode | B18 | 0x728a68 | — |
| block_19 | BlockNode | B19 | 0x728a70 | — |
| block_20 | BlockNode | B20 | 0x728a94 | — |
| block_21 | BlockNode | B21 | 0x728a78 | — |
| block_22 | BlockNode | B22 | 0x728aa4 | — |
| block_23 | BlockNode | B23 | 0x728ab4 | — |
| block_24 | BlockNode | B24 | 0x728acc | — |
| block_25 | BlockNode | B25 | 0x728b00 | — |
| block_26 | BlockNode | B26 | 0x728b08 | — |
| block_27 | BlockNode | B27 | 0x728b2c | — |
| block_28 | BlockNode | B28 | 0x728b10 | — |
| block_29 | BlockNode | B29 | 0x728b3c | — |
| block_30 | BlockNode | B30 | 0x728b4c | — |
| block_31 | BlockNode | B31 | 0x728b64 | — |
| block_32 | BlockNode | B32 | 0x728b90 | — |
| block_33 | BlockNode | B33 | 0x728ba8 | — |
| block_34 | BlockNode | B34 | 0x728bac | — |
| block_35 | BlockNode | B35 | 0x728bcc | — |
| block_36 | BlockNode | B36 | 0x728be4 | — |
| block_37 | BlockNode | B37 | 0x728c14 | — |
| block_38 | BlockNode | B38 | 0x728c44 | — |
| block_39 | BlockNode | B39 | 0x728c4c | — |
| block_40 | BlockNode | B40 | 0x728cb8 | — |
| block_41 | BlockNode | B41 | 0x728cc0 | — |
| block_42 | BlockNode | B42 | 0x728ccc | — |
| block_43 | BlockNode | B43 | 0x728e7c | — |
| block_44 | BlockNode | B44 | 0x728e8c | — |
| block_45 | BlockNode | B45 | 0x728ea0 | — |
| block_46 | BlockNode | B46 | 0x729088 | — |
| block_47 | BlockNode | B47 | 0x729090 | — |
| block_48 | BlockNode | B48 | 0x728ed4 | — |
| block_49 | BlockNode | B49 | 0x7290ac | — |
| block_50 | BlockNode | B50 | 0x728cdc | — |
| block_51 | BlockNode | B51 | 0x728d40 | — |
| block_52 | BlockNode | B52 | 0x728d5c | — |
| block_53 | BlockNode | B53 | 0x728d70 | — |
| block_54 | BlockNode | B54 | 0x728d7c | — |
| block_55 | BlockNode | B55 | 0x728d84 | — |
| block_56 | BlockNode | B56 | 0x728d88 | — |
| block_57 | BlockNode | B57 | 0x728d98 | — |
| block_58 | BlockNode | B58 | 0x728d9c | — |
| block_59 | BlockNode | B59 | 0x728dac | — |
| block_60 | BlockNode | B60 | 0x728db4 | — |
| block_61 | BlockNode | B61 | 0x728dd0 | — |
| block_62 | BlockNode | B62 | 0x728f14 | — |
| block_63 | BlockNode | B63 | 0x728f28 | — |
| block_64 | BlockNode | B64 | 0x728de8 | — |
| block_65 | BlockNode | B65 | 0x728f34 | — |
| block_66 | BlockNode | B66 | 0x728f4c | — |
| block_67 | BlockNode | B67 | 0x728f88 | — |
| block_68 | BlockNode | B68 | 0x729028 | — |
| block_69 | BlockNode | B69 | 0x729050 | — |
| block_70 | BlockNode | B70 | 0x729068 | — |
| block_71 | BlockNode | B71 | 0x728fb8 | — |
| block_72 | BlockNode | B72 | 0x728fbc | — |
| block_73 | BlockNode | B73 | 0x728fd4 | — |
| block_74 | BlockNode | B74 | 0x728fe4 | — |
| block_75 | BlockNode | B75 | 0x728ff0 | — |
| block_76 | BlockNode | B76 | 0x728ffc | — |
| block_77 | BlockNode | B77 | 0x72900c | — |
| block_78 | BlockNode | B78 | 0x7290c0 | — |
| block_79 | BlockNode | B79 | 0x7290d4 | — |
| block_80 | BlockNode | B80 | 0x72901c | — |
| block_81 | BlockNode | B81 | 0x7290dc | — |
| block_82 | BlockNode | B82 | 0x7290f4 | — |
| block_83 | BlockNode | B83 | 0x729188 | — |
| block_84 | BlockNode | B84 | 0x728f64 | — |
| block_85 | BlockNode | B85 | 0x728f60 | — |
| stmt_0 | StmtNode | assignment | 0x7288e0 | 0 |
| expr_1 | ExprNode | (unique, 0x100003ab, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x7288e0 | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (unique, 0x100003ab, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | load | 0x7288e4 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000aee, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x7288e4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000aee, 8) (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x7288f4 | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xffffffffffbfffff, 8) | — | — |
| stmt_10 | StmtNode | store | 0x7288f8 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000af6, 8), (register, 0x4048, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x7288f8 | 6 |
| expr_13 | ExprNode | (ram, 0x9862ec, 2) (ram, 0x9862ec, 2), (const, 0x34, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x7288f8 | 7 |
| expr_15 | ExprNode | (ram, 0x9862ee, 2) (ram, 0x9862ee, 2), (const, 0x34, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x7288f8 | 8 |
| expr_17 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x34, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x7288f8 | 9 |
| expr_19 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0x34, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x7288f8 | 10 |
| expr_21 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x34, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x7288f8 | 11 |
| expr_23 | ExprNode | (unique, 0x10000af6, 8) (unique, 0x23700, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x7288fc | 12 |
| expr_25 | ExprNode | (register, 0x4040, 8) (ram, 0xcdcae8, 1) | — | — |
| stmt_26 | StmtNode | load | 0x728910 | 13 |
| expr_27 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x728910 | 14 |
| expr_29 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_30 | StmtNode | load | 0x728914 | 15 |
| expr_31 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000090b, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x728914 | 16 |
| expr_33 | ExprNode | (unique, 0x10000383, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x728914 | 17 |
| expr_35 | ExprNode | (unique, 0xe300, 8) (unique, 0x10000383, 8), (register, 0x4040, 8), (const, 0... | — | — |
| stmt_36 | StmtNode | assignment | 0x728914 | 18 |
| expr_37 | ExprNode | (unique, 0x1000090b, 8) (unique, 0xe300, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | load | 0x728918 | 19 |
| expr_39 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x728918 | 20 |
| expr_41 | ExprNode | (unique, 0x10000937, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x728918 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000937, 8), (const, 0x708, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x72891c | 22 |
| expr_45 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | branch | 0x72891c | 23 |
| expr_47 | ExprNode | None (ram, 0x728994, 1), (unique, 0x31600, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x728920 | 24 |
| expr_49 | ExprNode | (unique, 0x1000094f, 8) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x728920 | 25 |
| expr_51 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000094f, 8), (const, 0x584, 8) | — | — |
| stmt_52 | StmtNode | load | 0x728924 | 26 |
| expr_53 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000afe, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x728924 | 27 |
| expr_55 | ExprNode | (unique, 0x10000afe, 8) (unique, 0x23700, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x728928 | 28 |
| expr_57 | ExprNode | (unique, 0x30900, 4) (register, 0x4048, 4), (const, 0x8, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x728928 | 29 |
| expr_59 | ExprNode | (unique, 0x30a00, 4) (unique, 0x30900, 4), (const, 0x1, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x728928 | 30 |
| expr_61 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x728928 | 31 |
| expr_63 | ExprNode | None (ram, 0x728994, 1), (unique, 0x30c00, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x728928 | 32 |
| expr_65 | ExprNode | (register, 0x4048, 4) (register, 0x4048, 8), (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | load | 0x72892c | 33 |
| expr_67 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0x10000a07, 8) | — | — |
| stmt_68 | StmtNode | load | 0x72892c | 34 |
| expr_69 | ExprNode | (register, 0x5020, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x72892c | 35 |
| expr_71 | ExprNode | (unique, 0x10000967, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_72 | StmtNode | assignment | 0x72892c | 36 |
| expr_73 | ExprNode | (unique, 0x10000977, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x72892c | 37 |
| expr_75 | ExprNode | (unique, 0x1000097f, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x72892c | 38 |
| expr_77 | ExprNode | (unique, 0xef00, 8) (unique, 0x10000967, 8), (const, 0x68, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x72892c | 39 |
| expr_79 | ExprNode | (unique, 0x10000997, 8) (unique, 0x1000097f, 8), (const, 0x68, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x72892c | 40 |
| expr_81 | ExprNode | (unique, 0x100009a7, 8) (unique, 0x10000997, 8), (const, 0x0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x72892c | 41 |
| expr_83 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x100009a7, 8), (const, 0x4, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x72892c | 42 |
| expr_85 | ExprNode | (unique, 0x10000a07, 8) (unique, 0x10000977, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | load | 0x728930 | 43 |
| expr_87 | ExprNode | (register, 0x5040, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x728930 | 44 |
| expr_89 | ExprNode | (unique, 0x100009bf, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x728930 | 45 |
| expr_91 | ExprNode | (unique, 0x100009cf, 8) (unique, 0x100009bf, 8), (const, 0x68, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x728930 | 46 |
| expr_93 | ExprNode | (unique, 0x100009df, 8) (unique, 0x100009cf, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x728930 | 47 |
| expr_95 | ExprNode | (unique, 0xc000, 8) (unique, 0x100009df, 8), (const, 0x8, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x72893c | 48 |
| expr_97 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x728940 | 49 |
| expr_99 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x728940 | 50 |
| expr_101 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x728944 | 51 |
| expr_103 | ExprNode | (unique, 0x176400, 4) (register, 0x5040, 4), (register, 0x5040, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x728944 | 52 |
| expr_105 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x72894c | 53 |
| expr_107 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x3d23d70b, 4) | — | — |
| stmt_108 | StmtNode | branch | 0x72894c | 54 |
| expr_109 | ExprNode | None (ram, 0x728994, 1), (unique, 0x2b00, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x728950 | 55 |
| expr_111 | ExprNode | (register, 0x4040, 1) (const, 0x0, 1) | — | — |
| stmt_112 | StmtNode | assignment | 0x728954 | 56 |
| expr_113 | ExprNode | (unique, 0x31300, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_114 | StmtNode | branch | 0x728954 | 57 |
| expr_115 | ExprNode | None (ram, 0x7289a4, 1), (unique, 0x31300, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x728958 | 58 |
| expr_117 | ExprNode | (unique, 0x31500, 1) (register, 0x4040, 1), (const, 0x0, 1) | — | — |
| stmt_118 | StmtNode | branch | 0x728958 | 59 |
| expr_119 | ExprNode | None (ram, 0x7289d0, 1), (unique, 0x31500, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x728958 | 60 |
| expr_121 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_122 | StmtNode | assignment | 0x728958 | 61 |
| expr_123 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_124 | StmtNode | assignment | 0x728958 | 62 |
| expr_125 | ExprNode | (ram, 0x9862ec, 2) (ram, 0x9862ec, 2), (ram, 0x9862ec, 2) | — | — |
| stmt_126 | StmtNode | assignment | 0x728958 | 63 |
| expr_127 | ExprNode | (ram, 0x9862ee, 2) (ram, 0x9862ee, 2), (ram, 0x9862ee, 2) | — | — |
| stmt_128 | StmtNode | assignment | 0x728958 | 64 |
| expr_129 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x728958 | 65 |
| expr_131 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (ram, 0xcdc590, 1) | — | — |
| stmt_132 | StmtNode | assignment | 0x728958 | 66 |
| expr_133 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_134 | StmtNode | assignment | 0x728958 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (unique, 0x24300, 1) | — | — |
| stmt_136 | StmtNode | call | 0x728964 | 68 |
| expr_137 | ExprNode | (register, 0x4000, 4) (ram, 0x31e940, 8), (unique, 0x1000033b, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x728964 | 69 |
| expr_139 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x97, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x728964 | 70 |
| expr_141 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x97, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x728964 | 71 |
| expr_143 | ExprNode | (ram, 0x9862ec, 2) (ram, 0x9862ec, 2), (const, 0x97, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x728964 | 72 |
| expr_145 | ExprNode | (ram, 0x9862ee, 2) (ram, 0x9862ee, 2), (const, 0x97, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x728964 | 73 |
| expr_147 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x97, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x728964 | 74 |
| expr_149 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0x97, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x728964 | 75 |
| expr_151 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x97, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x728964 | 76 |
| expr_153 | ExprNode | (unique, 0x1000033b, 8) (const, 0x8608c0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x728970 | 77 |
| expr_155 | ExprNode | (register, 0x4040, 8) (register, 0x4000, 4) | — | — |
| stmt_156 | StmtNode | load | 0x728978 | 78 |
| expr_157 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x728978 | 79 |
| expr_159 | ExprNode | (unique, 0x10000373, 8) (const, 0x0, 8), (const, 0xca7220, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x728978 | 80 |
| expr_161 | ExprNode | (unique, 0x100008fb, 8) (unique, 0x10000373, 8), (register, 0x4040, 8), (cons... | — | — |
| stmt_162 | StmtNode | assignment | 0x728978 | 81 |
| expr_163 | ExprNode | (unique, 0xbc00, 8) (unique, 0x100008fb, 8), (const, 0x10, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x72897c | 82 |
| expr_165 | ExprNode | (register, 0x108, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_166 | StmtNode | branch | 0x728980 | 83 |
| expr_167 | ExprNode | None (ram, 0x7289c0, 1), (register, 0x108, 1) | — | — |
| stmt_168 | StmtNode | call | 0x728984 | 84 |
| expr_169 | ExprNode | None (ram, 0x31cba0, 8), (register, 0x4000, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x728984 | 85 |
| expr_171 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xb4, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x728984 | 86 |
| expr_173 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xb4, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x728984 | 87 |
| expr_175 | ExprNode | (ram, 0x9862ec, 2) (ram, 0x9862ec, 2), (const, 0xb4, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x728984 | 88 |
| expr_177 | ExprNode | (ram, 0x9862ee, 2) (ram, 0x9862ee, 2), (const, 0xb4, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x728984 | 89 |
| expr_179 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb4, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x728984 | 90 |
| expr_181 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0xb4, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x728984 | 91 |
| expr_183 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xb4, 4) | — | — |
| stmt_184 | StmtNode | store | 0x72898c | 92 |
| expr_185 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x72898c | 93 |
| expr_187 | ExprNode | (ram, 0x9862ec, 2) (ram, 0x9862ec, 2), (const, 0xb8, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x72898c | 94 |
| expr_189 | ExprNode | (ram, 0x9862ee, 2) (ram, 0x9862ee, 2), (const, 0xb8, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x72898c | 95 |
| expr_191 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xb8, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x72898c | 96 |
| expr_193 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0xb8, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x72898c | 97 |
| expr_195 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xb8, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x72898c | 98 |
| expr_197 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_198 | StmtNode | branch | 0x728990 | 99 |
| expr_199 | ExprNode | None (ram, 0x7289d0, 1) | — | — |
| stmt_200 | StmtNode | call | 0x728994 | 100 |
| expr_201 | ExprNode | (register, 0x4000, 1) (ram, 0x32b590, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x728994 | 101 |
| expr_203 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x68e, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x728994 | 102 |
| expr_205 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x68e, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x728994 | 103 |
| expr_207 | ExprNode | (ram, 0x9862ec, 2) (ram, 0x9862ec, 2), (const, 0x68e, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x728994 | 104 |
| expr_209 | ExprNode | (ram, 0x9862ee, 2) (ram, 0x9862ee, 2), (const, 0x68e, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x728994 | 105 |
| expr_211 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x68e, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x728994 | 106 |
| expr_213 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0x68e, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x728994 | 107 |
| expr_215 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x68e, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x728998 | 108 |
| expr_217 | ExprNode | (unique, 0x56300, 1) (register, 0x4000, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x72899c | 109 |
| expr_219 | ExprNode | (unique, 0x24300, 1) (unique, 0x56300, 1), (const, 0x1, 1) | — | — |
| stmt_220 | StmtNode | assignment | 0x7289a0 | 110 |
| expr_221 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_222 | StmtNode | branch | 0x7289a0 | 111 |
| expr_223 | ExprNode | None (ram, 0x728958, 1), (unique, 0x31500, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x7289a4 | 112 |
| expr_225 | ExprNode | (unique, 0x31300, 1) (register, 0x4040, 1), (const, 0x0, 1) | — | — |
| stmt_226 | StmtNode | branch | 0x7289a4 | 113 |
| expr_227 | ExprNode | None (ram, 0x7289d0, 1), (unique, 0x31300, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x7289a4 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_230 | StmtNode | assignment | 0x7289a4 | 115 |
| expr_231 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_232 | StmtNode | assignment | 0x7289a4 | 116 |
| expr_233 | ExprNode | (ram, 0x9862ec, 2) (ram, 0x9862ec, 2), (ram, 0x9862ec, 2) | — | — |
| stmt_234 | StmtNode | assignment | 0x7289a4 | 117 |
| expr_235 | ExprNode | (ram, 0x9862ee, 2) (ram, 0x9862ee, 2), (ram, 0x9862ee, 2) | — | — |
| stmt_236 | StmtNode | assignment | 0x7289a4 | 118 |
| expr_237 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x7289a4 | 119 |
| expr_239 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (ram, 0xcdc590, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x7289a4 | 120 |
| expr_241 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x7289a4 | 121 |
| expr_243 | ExprNode | (register, 0x4040, 1) (register, 0x4040, 1), (unique, 0x24300, 1) | — | — |
| stmt_244 | StmtNode | call | 0x7289b0 | 122 |
| expr_245 | ExprNode | (register, 0x4000, 4) (ram, 0x31e940, 8), (unique, 0x10000343, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x7289b0 | 123 |
| expr_247 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x685, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x7289b0 | 124 |
| expr_249 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x685, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x7289b0 | 125 |
| expr_251 | ExprNode | (ram, 0x9862ec, 2) (ram, 0x9862ec, 2), (const, 0x685, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x7289b0 | 126 |
| expr_253 | ExprNode | (ram, 0x9862ee, 2) (ram, 0x9862ee, 2), (const, 0x685, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x7289b0 | 127 |
| expr_255 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x685, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x7289b0 | 128 |
| expr_257 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0x685, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x7289b0 | 129 |
| expr_259 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x685, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x7289b0 | 130 |
| expr_261 | ExprNode | (unique, 0x10000343, 8) (const, 0x8608c0, 8) | — | — |
| stmt_262 | StmtNode | call | 0x7289b4 | 131 |
| expr_263 | ExprNode | None (ram, 0x319de0, 8), (register, 0x4000, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x7289b4 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x687, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x7289b4 | 133 |
| expr_267 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x687, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x7289b4 | 134 |
| expr_269 | ExprNode | (ram, 0x9862ec, 2) (ram, 0x9862ec, 2), (const, 0x687, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x7289b4 | 135 |
| expr_271 | ExprNode | (ram, 0x9862ee, 2) (ram, 0x9862ee, 2), (const, 0x687, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x7289b4 | 136 |
| expr_273 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x687, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x7289b4 | 137 |
| expr_275 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0x687, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x7289b4 | 138 |
| expr_277 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x687, 4) | — | — |
| stmt_278 | StmtNode | store | 0x7289b8 | 139 |
| expr_279 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x7289b8 | 140 |
| expr_281 | ExprNode | (ram, 0x9862ec, 2) (ram, 0x9862ec, 2), (const, 0x68b, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x7289b8 | 141 |
| expr_283 | ExprNode | (ram, 0x9862ee, 2) (ram, 0x9862ee, 2), (const, 0x68b, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x7289b8 | 142 |
| expr_285 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x68b, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x7289b8 | 143 |
| expr_287 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0x68b, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x7289b8 | 144 |
| expr_289 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x68b, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x7289b8 | 145 |
| expr_291 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x44, 8) | — | — |
| stmt_292 | StmtNode | branch | 0x7289bc | 146 |
| expr_293 | ExprNode | None (ram, 0x7289d0, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x7289c4 | 147 |
| expr_295 | ExprNode | (unique, 0x23d00, 4) (register, 0x4000, 4), (const, 0x63e7, 4) | — | — |
| stmt_296 | StmtNode | call | 0x7289cc | 148 |
| expr_297 | ExprNode | None (ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x8, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x7289cc | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x679, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x7289cc | 150 |
| expr_301 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x679, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x7289cc | 151 |
| expr_303 | ExprNode | (ram, 0x9862ec, 2) (ram, 0x9862ec, 2), (const, 0x679, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x7289cc | 152 |
| expr_305 | ExprNode | (ram, 0x9862ee, 2) (ram, 0x9862ee, 2), (const, 0x679, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x7289cc | 153 |
| expr_307 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x679, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x7289cc | 154 |
| expr_309 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0x679, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x7289cc | 155 |
| expr_311 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x679, 4) | — | — |
| stmt_312 | StmtNode | load | 0x7289d0 | 156 |
| expr_313 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x7289d0 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (stack, 0xffff... | — | — |
| stmt_316 | StmtNode | assignment | 0x7289d0 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (stack, 0xffff... | — | — |
| stmt_318 | StmtNode | assignment | 0x7289d0 | 159 |
| expr_319 | ExprNode | (ram, 0x9862ec, 2) (ram, 0x9862ec, 2), (ram, 0x9862ec, 2), (ram, 0x9862ec, 2)... | — | — |
| stmt_320 | StmtNode | assignment | 0x7289d0 | 160 |
| expr_321 | ExprNode | (ram, 0x9862ee, 2) (ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9862ee, 2)... | — | — |
| stmt_322 | StmtNode | assignment | 0x7289d0 | 161 |
| expr_323 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_324 | StmtNode | assignment | 0x7289d0 | 162 |
| expr_325 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)... | — | — |
| stmt_326 | StmtNode | assignment | 0x7289d0 | 163 |
| expr_327 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)... | — | — |
| stmt_328 | StmtNode | assignment | 0x7289d0 | 164 |
| expr_329 | ExprNode | (unique, 0x100003eb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x7289d0 | 165 |
| expr_331 | ExprNode | (unique, 0xc200, 8) (unique, 0x100003eb, 8), (const, 0x10, 8) | — | — |
| stmt_332 | StmtNode | load | 0x7289d4 | 166 |
| expr_333 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000403, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x7289d4 | 167 |
| expr_335 | ExprNode | (unique, 0x10000403, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_336 | StmtNode | load | 0x7289d8 | 168 |
| expr_337 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x7289d8 | 169 |
| expr_339 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_340 | StmtNode | call | 0x7289dc | 170 |
| expr_341 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x7289dc | 171 |
| expr_343 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0xc2, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x7289dc | 172 |
| expr_345 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xc2, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x7289dc | 173 |
| expr_347 | ExprNode | (ram, 0x9862ec, 2) (ram, 0x9862ec, 2), (const, 0xc2, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x7289dc | 174 |
| expr_349 | ExprNode | (ram, 0x9862ee, 2) (ram, 0x9862ee, 2), (const, 0xc2, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x7289dc | 175 |
| expr_351 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc2, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x7289dc | 176 |
| expr_353 | ExprNode | (ram, 0xcdc590, 1) (ram, 0xcdc590, 1), (const, 0xc2, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x7289dc | 177 |
| expr_355 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xc2, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x7289e0 | 178 |
| expr_357 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xcb, 4) | — | — |
| stmt_358 | StmtNode | branch | 0x7289e4 | 179 |
| expr_359 | ExprNode | None (ram, 0x728a50, 1), (register, 0x108, 1) | — | — |
| stmt_360 | StmtNode | assignment | 0x7289f4 | 180 |
| expr_361 | ExprNode | (unique, 0x100002f1, 1) (ram, 0xcdc590, 1), (const, 0xf, 1) | — | — |
| stmt_362 | StmtNode | assignment | 0x7289f8 | 181 |
| expr_363 | ExprNode | (unique, 0x31300, 1) (unique, 0x100002f1, 1), (const, 0x0, 1) | — | — |
| stmt_364 | StmtNode | branch | 0x7289f8 | 182 |
| expr_365 | ExprNode | None (ram, 0x728a50, 1), (unique, 0x31300, 1) | — | — |
| stmt_366 | StmtNode | load | 0x7289fc | 183 |
| expr_367 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x7289fc | 184 |
| expr_369 | ExprNode | (unique, 0x1000040b, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x7289fc | 185 |
| expr_371 | ExprNode | (unique, 0x1000041b, 8) (unique, 0x1000040b, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x7289fc | 186 |
| expr_373 | ExprNode | (unique, 0x1000042b, 8) (unique, 0x1000041b, 8), (const, 0x0, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x7289fc | 187 |
| expr_375 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000042b, 8), (const, 0x18, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x728a00 | 188 |
| expr_377 | ExprNode | (unique, 0x10000443, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x728a00 | 189 |
| expr_379 | ExprNode | (unique, 0x10000453, 8) (unique, 0x10000443, 8), (const, 0x0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x728a00 | 190 |
| expr_381 | ExprNode | (unique, 0x10000463, 8) (unique, 0x10000453, 8), (const, 0x0, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x728a00 | 191 |
| expr_383 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000463, 8), (const, 0x8, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x728a0c | 192 |
| expr_385 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x728a10 | 193 |
| expr_387 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_388 | StmtNode | branch | 0x728a14 | 194 |
| expr_389 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_390 | StmtNode | assignment | 0x728a14 | 195 |
| expr_391 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000ab6, 8), (unique, 0x10000abe, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x728a14 | 196 |
| expr_393 | ExprNode | (unique, 0x10000ab6, 8) (unique, 0x10000b06, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x728a14 | 197 |
| expr_395 | ExprNode | (unique, 0x10000abe, 8) (unique, 0x10000b0e, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x728a14 | 198 |
| expr_397 | ExprNode | (unique, 0x10000b06, 8) (unique, 0x23700, 8) | — | — |
| stmt_398 | StmtNode | assignment | 0x728a14 | 199 |
| expr_399 | ExprNode | (unique, 0x10000b0e, 8) (unique, 0x23700, 8) | — | — |
| stmt_400 | StmtNode | load | 0x728a1c | 200 |
| expr_401 | ExprNode | (unique, 0x100002e5, 12) (const, 0x1b1, 4), (unique, 0x3b500, 8) | — | — |
| stmt_402 | StmtNode | call | 0x728a40 | 201 |
| expr_403 | ExprNode | (register, 0x4000, 4) (ram, 0x31ed20, 8), (unique, 0x10000363, 8), (unique, 0... | — | — |
| stmt_404 | StmtNode | assignment | 0x728a40 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff90, 8) (stack, 0xffffffffffffff90, 8), (const, 0x11e, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x728a40 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x11e, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x728a40 | 204 |
| expr_409 | ExprNode | (ram, 0x9862ec, 2) (ram, 0x9862ec, 2), (const, 0x11e, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x728a40 | 205 |
| expr_411 | ExprNode | (ram, 0x9862ee, 2) (ram, 0x9862ee, 2), (const, 0x11e, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x728a40 | 206 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x7288e0 | (unique, 0x100003ab, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100003ab, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 1 | 0x7288e0 | (unique, 0x23700, 8) = ptrsub((unique, 0x100003ab, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100003ab, 8), (const, 0x8, 8) | inferred |
| 2 | 0x7288e4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000aee, 8) | exact |
| 3 | 0x7288e4 | (unique, 0x10000aee, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000aee, 8) | (unique, 0x23700, 8) | inferred |
| 4 | 0x7288f4 | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0xffffffffffbfffff, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffffffbfffff, 8) | inferred |
| 5 | 0x7288f8 | *((unique, 0x10000af6, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10000af6, 8), (register, 0x4048, 8) | exact |
| 6 | 0x7288f8 | (ram, 0x9862ec, 2) = indirect((ram, 0x9862ec, 2), (const, 0x34, 4)) | (ram, 0x9862ec, 2) | (ram, 0x9862ec, 2), (const, 0x34, 4) | inferred |
| 7 | 0x7288f8 | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0x34, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0x34, 4) | inferred |
| 8 | 0x7288f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x34, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x34, 4) | inferred |
| 9 | 0x7288f8 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x34, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x34, 4) | inferred |
| 10 | 0x7288f8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x34, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x34, 4) | inferred |
| 11 | 0x7288f8 | (unique, 0x10000af6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000af6, 8) | (unique, 0x23700, 8) | inferred |
| 12 | 0x7288fc | (register, 0x4040, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4040, 8) | (ram, 0xcdcae8, 1) | inferred |
| 13 | 0x728910 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 14 | 0x728910 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 15 | 0x728914 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000090b, 8) | exact |
| 16 | 0x728914 | (unique, 0x10000383, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000383, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 17 | 0x728914 | (unique, 0xe300, 8) = ptradd((unique, 0x10000383, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000383, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 18 | 0x728914 | (unique, 0x1000090b, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x1000090b, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 19 | 0x728918 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x728918 | (unique, 0x10000937, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000937, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 21 | 0x728918 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000937, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x10000937, 8), (const, 0x708, 8) | inferred |
| 22 | 0x72891c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 23 | 0x72891c | if ((unique, 0x31600, 1)) goto (ram, 0x728994, 1) |  | (ram, 0x728994, 1), (unique, 0x31600, 1) | inferred |
| 24 | 0x728920 | (unique, 0x1000094f, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x1000094f, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 25 | 0x728920 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000094f, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (unique, 0x1000094f, 8), (const, 0x584, 8) | inferred |
| 26 | 0x728924 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000afe, 8) | exact |
| 27 | 0x728924 | (unique, 0x10000afe, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000afe, 8) | (unique, 0x23700, 8) | inferred |
| 28 | 0x728928 | (unique, 0x30900, 4) = int_right((register, 0x4048, 4), (const, 0x8, 4)) | (unique, 0x30900, 4) | (register, 0x4048, 4), (const, 0x8, 4) | inferred |
| 29 | 0x728928 | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 30 | 0x728928 | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 31 | 0x728928 | if ((unique, 0x30c00, 1)) goto (ram, 0x728994, 1) |  | (ram, 0x728994, 1), (unique, 0x30c00, 1) | inferred |
| 32 | 0x728928 | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 33 | 0x72892c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10000a07, 8) | exact |
| 34 | 0x72892c | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 35 | 0x72892c | (unique, 0x10000967, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000967, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 36 | 0x72892c | (unique, 0x10000977, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000977, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 37 | 0x72892c | (unique, 0x1000097f, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000097f, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 38 | 0x72892c | (unique, 0xef00, 8) = ptrsub((unique, 0x10000967, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000967, 8), (const, 0x68, 8) | inferred |
| 39 | 0x72892c | (unique, 0x10000997, 8) = ptrsub((unique, 0x1000097f, 8), (const, 0x68, 8)) | (unique, 0x10000997, 8) | (unique, 0x1000097f, 8), (const, 0x68, 8) | inferred |
| 40 | 0x72892c | (unique, 0x100009a7, 8) = ptrsub((unique, 0x10000997, 8), (const, 0x0, 8)) | (unique, 0x100009a7, 8) | (unique, 0x10000997, 8), (const, 0x0, 8) | inferred |
| 41 | 0x72892c | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100009a7, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100009a7, 8), (const, 0x4, 8) | inferred |
| 42 | 0x72892c | (unique, 0x10000a07, 8) = ptrsub((unique, 0x10000977, 8), (const, 0x0, 8)) | (unique, 0x10000a07, 8) | (unique, 0x10000977, 8), (const, 0x0, 8) | inferred |
| 43 | 0x728930 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 44 | 0x728930 | (unique, 0x100009bf, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100009bf, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 45 | 0x728930 | (unique, 0x100009cf, 8) = ptrsub((unique, 0x100009bf, 8), (const, 0x68, 8)) | (unique, 0x100009cf, 8) | (unique, 0x100009bf, 8), (const, 0x68, 8) | inferred |
| 46 | 0x728930 | (unique, 0x100009df, 8) = ptrsub((unique, 0x100009cf, 8), (const, 0x0, 8)) | (unique, 0x100009df, 8) | (unique, 0x100009cf, 8), (const, 0x0, 8) | inferred |
| 47 | 0x728930 | (unique, 0xc000, 8) = ptrsub((unique, 0x100009df, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100009df, 8), (const, 0x8, 8) | inferred |
| 48 | 0x72893c | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 49 | 0x728940 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 50 | 0x728940 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 51 | 0x728944 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 52 | 0x728944 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 53 | 0x72894c | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3d23d70b, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x3d23d70b, 4) | inferred |
| 54 | 0x72894c | if ((unique, 0x2b00, 1)) goto (ram, 0x728994, 1) |  | (ram, 0x728994, 1), (unique, 0x2b00, 1) | inferred |
| 55 | 0x728950 | (register, 0x4040, 1) = copy((const, 0x0, 1)) | (register, 0x4040, 1) | (const, 0x0, 1) | inferred |
| 56 | 0x728954 | (unique, 0x31300, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 57 | 0x728954 | if ((unique, 0x31300, 1)) goto (ram, 0x7289a4, 1) |  | (ram, 0x7289a4, 1), (unique, 0x31300, 1) | inferred |
| 58 | 0x728958 | (unique, 0x31500, 1) = int_notequal((register, 0x4040, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4040, 1), (const, 0x0, 1) | inferred |
| 59 | 0x728958 | if ((unique, 0x31500, 1)) goto (ram, 0x7289d0, 1) |  | (ram, 0x7289d0, 1), (unique, 0x31500, 1) | inferred |
| 60 | 0x728958 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 61 | 0x728958 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 62 | 0x728958 | (ram, 0x9862ec, 2) = phi((ram, 0x9862ec, 2), (ram, 0x9862ec, 2)) | (ram, 0x9862ec, 2) | (ram, 0x9862ec, 2), (ram, 0x9862ec, 2) | inferred |
| 63 | 0x728958 | (ram, 0x9862ee, 2) = phi((ram, 0x9862ee, 2), (ram, 0x9862ee, 2)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (ram, 0x9862ee, 2) | inferred |
| 64 | 0x728958 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 65 | 0x728958 | (ram, 0xcdc590, 1) = phi((ram, 0xcdc590, 1), (ram, 0xcdc590, 1)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (ram, 0xcdc590, 1) | inferred |
| 66 | 0x728958 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 67 | 0x728958 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (unique, 0x24300, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (unique, 0x24300, 1) | inferred |
| 68 | 0x728964 | (register, 0x4000, 4) = (ram, 0x31e940, 8)((unique, 0x1000033b, 8)) | (register, 0x4000, 4) | (ram, 0x31e940, 8), (unique, 0x1000033b, 8) | inferred |
| 69 | 0x728964 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x97, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x97, 4) | inferred |
| 70 | 0x728964 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x97, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x97, 4) | inferred |
| 71 | 0x728964 | (ram, 0x9862ec, 2) = indirect((ram, 0x9862ec, 2), (const, 0x97, 4)) | (ram, 0x9862ec, 2) | (ram, 0x9862ec, 2), (const, 0x97, 4) | inferred |
| 72 | 0x728964 | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0x97, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0x97, 4) | inferred |
| 73 | 0x728964 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x97, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x97, 4) | inferred |
| 74 | 0x728964 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x97, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x97, 4) | inferred |
| 75 | 0x728964 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x97, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x97, 4) | inferred |
| 76 | 0x728964 | (unique, 0x1000033b, 8) = copy((const, 0x8608c0, 8)) | (unique, 0x1000033b, 8) | (const, 0x8608c0, 8) | inferred |
| 77 | 0x728970 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 78 | 0x728978 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 79 | 0x728978 | (unique, 0x10000373, 8) = ptrsub((const, 0x0, 8), (const, 0xca7220, 8)) | (unique, 0x10000373, 8) | (const, 0x0, 8), (const, 0xca7220, 8) | inferred |
| 80 | 0x728978 | (unique, 0x100008fb, 8) = ptradd((unique, 0x10000373, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x100008fb, 8) | (unique, 0x10000373, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 81 | 0x728978 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100008fb, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x100008fb, 8), (const, 0x10, 8) | inferred |
| 82 | 0x72897c | (register, 0x108, 1) = int_equal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 83 | 0x728980 | if ((register, 0x108, 1)) goto (ram, 0x7289c0, 1) |  | (ram, 0x7289c0, 1), (register, 0x108, 1) | inferred |
| 84 | 0x728984 | (ram, 0x31cba0, 8)((register, 0x4000, 4)) |  | (ram, 0x31cba0, 8), (register, 0x4000, 4) | inferred |
| 85 | 0x728984 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xb4, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xb4, 4) | inferred |
| 86 | 0x728984 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xb4, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xb4, 4) | inferred |
| 87 | 0x728984 | (ram, 0x9862ec, 2) = indirect((ram, 0x9862ec, 2), (const, 0xb4, 4)) | (ram, 0x9862ec, 2) | (ram, 0x9862ec, 2), (const, 0xb4, 4) | inferred |
| 88 | 0x728984 | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0xb4, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0xb4, 4) | inferred |
| 89 | 0x728984 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb4, 4) | inferred |
| 90 | 0x728984 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0xb4, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0xb4, 4) | inferred |
| 91 | 0x728984 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xb4, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xb4, 4) | inferred |
| 92 | 0x72898c | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 93 | 0x72898c | (ram, 0x9862ec, 2) = indirect((ram, 0x9862ec, 2), (const, 0xb8, 4)) | (ram, 0x9862ec, 2) | (ram, 0x9862ec, 2), (const, 0xb8, 4) | inferred |
| 94 | 0x72898c | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0xb8, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0xb8, 4) | inferred |
| 95 | 0x72898c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xb8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xb8, 4) | inferred |
| 96 | 0x72898c | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0xb8, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0xb8, 4) | inferred |
| 97 | 0x72898c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xb8, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xb8, 4) | inferred |
| 98 | 0x72898c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 99 | 0x728990 | branch((ram, 0x7289d0, 1)) |  | (ram, 0x7289d0, 1) | inferred |
| 100 | 0x728994 | (register, 0x4000, 1) = (ram, 0x32b590, 8)() | (register, 0x4000, 1) | (ram, 0x32b590, 8) | inferred |
| 101 | 0x728994 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x68e, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x68e, 4) | inferred |
| 102 | 0x728994 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x68e, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x68e, 4) | inferred |
| 103 | 0x728994 | (ram, 0x9862ec, 2) = indirect((ram, 0x9862ec, 2), (const, 0x68e, 4)) | (ram, 0x9862ec, 2) | (ram, 0x9862ec, 2), (const, 0x68e, 4) | inferred |
| 104 | 0x728994 | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0x68e, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0x68e, 4) | inferred |
| 105 | 0x728994 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x68e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x68e, 4) | inferred |
| 106 | 0x728994 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x68e, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x68e, 4) | inferred |
| 107 | 0x728994 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x68e, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x68e, 4) | inferred |
| 108 | 0x728998 | (unique, 0x56300, 1) = int_negate((register, 0x4000, 1)) | (unique, 0x56300, 1) | (register, 0x4000, 1) | inferred |
| 109 | 0x72899c | (unique, 0x24300, 1) = int_and((unique, 0x56300, 1), (const, 0x1, 1)) | (unique, 0x24300, 1) | (unique, 0x56300, 1), (const, 0x1, 1) | inferred |
| 110 | 0x7289a0 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 111 | 0x7289a0 | if ((unique, 0x31500, 1)) goto (ram, 0x728958, 1) |  | (ram, 0x728958, 1), (unique, 0x31500, 1) | inferred |
| 112 | 0x7289a4 | (unique, 0x31300, 1) = int_equal((register, 0x4040, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4040, 1), (const, 0x0, 1) | inferred |
| 113 | 0x7289a4 | if ((unique, 0x31300, 1)) goto (ram, 0x7289d0, 1) |  | (ram, 0x7289d0, 1), (unique, 0x31300, 1) | inferred |
| 114 | 0x7289a4 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 115 | 0x7289a4 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 116 | 0x7289a4 | (ram, 0x9862ec, 2) = phi((ram, 0x9862ec, 2), (ram, 0x9862ec, 2)) | (ram, 0x9862ec, 2) | (ram, 0x9862ec, 2), (ram, 0x9862ec, 2) | inferred |
| 117 | 0x7289a4 | (ram, 0x9862ee, 2) = phi((ram, 0x9862ee, 2), (ram, 0x9862ee, 2)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (ram, 0x9862ee, 2) | inferred |
| 118 | 0x7289a4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 119 | 0x7289a4 | (ram, 0xcdc590, 1) = phi((ram, 0xcdc590, 1), (ram, 0xcdc590, 1)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (ram, 0xcdc590, 1) | inferred |
| 120 | 0x7289a4 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 121 | 0x7289a4 | (register, 0x4040, 1) = phi((register, 0x4040, 1), (unique, 0x24300, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (unique, 0x24300, 1) | inferred |
| 122 | 0x7289b0 | (register, 0x4000, 4) = (ram, 0x31e940, 8)((unique, 0x10000343, 8)) | (register, 0x4000, 4) | (ram, 0x31e940, 8), (unique, 0x10000343, 8) | inferred |
| 123 | 0x7289b0 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x685, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x685, 4) | inferred |
| 124 | 0x7289b0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x685, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x685, 4) | inferred |
| 125 | 0x7289b0 | (ram, 0x9862ec, 2) = indirect((ram, 0x9862ec, 2), (const, 0x685, 4)) | (ram, 0x9862ec, 2) | (ram, 0x9862ec, 2), (const, 0x685, 4) | inferred |
| 126 | 0x7289b0 | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0x685, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0x685, 4) | inferred |
| 127 | 0x7289b0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x685, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x685, 4) | inferred |
| 128 | 0x7289b0 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x685, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x685, 4) | inferred |
| 129 | 0x7289b0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x685, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x685, 4) | inferred |
| 130 | 0x7289b0 | (unique, 0x10000343, 8) = copy((const, 0x8608c0, 8)) | (unique, 0x10000343, 8) | (const, 0x8608c0, 8) | inferred |
| 131 | 0x7289b4 | (ram, 0x319de0, 8)((register, 0x4000, 4)) |  | (ram, 0x319de0, 8), (register, 0x4000, 4) | inferred |
| 132 | 0x7289b4 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x687, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x687, 4) | inferred |
| 133 | 0x7289b4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x687, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x687, 4) | inferred |
| 134 | 0x7289b4 | (ram, 0x9862ec, 2) = indirect((ram, 0x9862ec, 2), (const, 0x687, 4)) | (ram, 0x9862ec, 2) | (ram, 0x9862ec, 2), (const, 0x687, 4) | inferred |
| 135 | 0x7289b4 | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0x687, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0x687, 4) | inferred |
| 136 | 0x7289b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x687, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x687, 4) | inferred |
| 137 | 0x7289b4 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x687, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x687, 4) | inferred |
| 138 | 0x7289b4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x687, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x687, 4) | inferred |
| 139 | 0x7289b8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 140 | 0x7289b8 | (ram, 0x9862ec, 2) = indirect((ram, 0x9862ec, 2), (const, 0x68b, 4)) | (ram, 0x9862ec, 2) | (ram, 0x9862ec, 2), (const, 0x68b, 4) | inferred |
| 141 | 0x7289b8 | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0x68b, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0x68b, 4) | inferred |
| 142 | 0x7289b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x68b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x68b, 4) | inferred |
| 143 | 0x7289b8 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x68b, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x68b, 4) | inferred |
| 144 | 0x7289b8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x68b, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x68b, 4) | inferred |
| 145 | 0x7289b8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x44, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x44, 8) | inferred |
| 146 | 0x7289bc | branch((ram, 0x7289d0, 1)) |  | (ram, 0x7289d0, 1) | inferred |
| 147 | 0x7289c4 | (unique, 0x23d00, 4) = (register, 0x4000, 4) + (const, 0x63e7, 4) | (unique, 0x23d00, 4) | (register, 0x4000, 4), (const, 0x63e7, 4) | exact |
| 148 | 0x7289cc | (ram, 0x322000, 8)((unique, 0x23d00, 4), (const, 0x8, 4)) |  | (ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x8, 4) | inferred |
| 149 | 0x7289cc | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x679, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x679, 4) | inferred |
| 150 | 0x7289cc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x679, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x679, 4) | inferred |
| 151 | 0x7289cc | (ram, 0x9862ec, 2) = indirect((ram, 0x9862ec, 2), (const, 0x679, 4)) | (ram, 0x9862ec, 2) | (ram, 0x9862ec, 2), (const, 0x679, 4) | inferred |
| 152 | 0x7289cc | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0x679, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0x679, 4) | inferred |
| 153 | 0x7289cc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x679, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x679, 4) | inferred |
| 154 | 0x7289cc | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x679, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x679, 4) | inferred |
| 155 | 0x7289cc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x679, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x679, 4) | inferred |
| 156 | 0x7289d0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 157 | 0x7289d0 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (st... | inferred |
| 158 | 0x7289d0 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 159 | 0x7289d0 | (ram, 0x9862ec, 2) = phi((ram, 0x9862ec, 2), (ram, 0x9862ec, 2), (ram, 0x9862ec, 2), (ram, 0x9862ec, 2), (ram, 0x9862ec, 2)) | (ram, 0x9862ec, 2) | (ram, 0x9862ec, 2), (ram, 0x9862ec, 2), (ram, 0x9862ec, 2), (ram, 0... | inferred |
| 160 | 0x7289d0 | (ram, 0x9862ee, 2) = phi((ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9862ee, 2)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0... | inferred |
| 161 | 0x7289d0 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 162 | 0x7289d0 | (ram, 0xcdc590, 1) = phi((ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0... | inferred |
| 163 | 0x7289d0 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 164 | 0x7289d0 | (unique, 0x100003eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003eb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 165 | 0x7289d0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100003eb, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100003eb, 8), (const, 0x10, 8) | inferred |
| 166 | 0x7289d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000403, 8) | exact |
| 167 | 0x7289d4 | (unique, 0x10000403, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000403, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 168 | 0x7289d8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 169 | 0x7289d8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 170 | 0x7289dc | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 171 | 0x7289dc | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0xc2, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0xc2, 4) | inferred |
| 172 | 0x7289dc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xc2, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xc2, 4) | inferred |
| 173 | 0x7289dc | (ram, 0x9862ec, 2) = indirect((ram, 0x9862ec, 2), (const, 0xc2, 4)) | (ram, 0x9862ec, 2) | (ram, 0x9862ec, 2), (const, 0xc2, 4) | inferred |
| 174 | 0x7289dc | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0xc2, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0xc2, 4) | inferred |
| 175 | 0x7289dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc2, 4) | inferred |
| 176 | 0x7289dc | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0xc2, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0xc2, 4) | inferred |
| 177 | 0x7289dc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xc2, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xc2, 4) | inferred |
| 178 | 0x7289e0 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0xcb, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xcb, 4) | inferred |
| 179 | 0x7289e4 | if ((register, 0x108, 1)) goto (ram, 0x728a50, 1) |  | (ram, 0x728a50, 1), (register, 0x108, 1) | inferred |
| 180 | 0x7289f4 | (unique, 0x100002f1, 1) = int_and((ram, 0xcdc590, 1), (const, 0xf, 1)) | (unique, 0x100002f1, 1) | (ram, 0xcdc590, 1), (const, 0xf, 1) | inferred |
| 181 | 0x7289f8 | (unique, 0x31300, 1) = int_equal((unique, 0x100002f1, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x100002f1, 1), (const, 0x0, 1) | inferred |
| 182 | 0x7289f8 | if ((unique, 0x31300, 1)) goto (ram, 0x728a50, 1) |  | (ram, 0x728a50, 1), (unique, 0x31300, 1) | inferred |
| 183 | 0x7289fc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 184 | 0x7289fc | (unique, 0x1000040b, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000040b, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 185 | 0x7289fc | (unique, 0x1000041b, 8) = ptrsub((unique, 0x1000040b, 8), (const, 0x0, 8)) | (unique, 0x1000041b, 8) | (unique, 0x1000040b, 8), (const, 0x0, 8) | inferred |
| 186 | 0x7289fc | (unique, 0x1000042b, 8) = ptrsub((unique, 0x1000041b, 8), (const, 0x0, 8)) | (unique, 0x1000042b, 8) | (unique, 0x1000041b, 8), (const, 0x0, 8) | inferred |
| 187 | 0x7289fc | (unique, 0xc200, 8) = ptrsub((unique, 0x1000042b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000042b, 8), (const, 0x18, 8) | inferred |
| 188 | 0x728a00 | (unique, 0x10000443, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000443, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 189 | 0x728a00 | (unique, 0x10000453, 8) = ptrsub((unique, 0x10000443, 8), (const, 0x0, 8)) | (unique, 0x10000453, 8) | (unique, 0x10000443, 8), (const, 0x0, 8) | inferred |
| 190 | 0x728a00 | (unique, 0x10000463, 8) = ptrsub((unique, 0x10000453, 8), (const, 0x0, 8)) | (unique, 0x10000463, 8) | (unique, 0x10000453, 8), (const, 0x0, 8) | inferred |
| 191 | 0x728a00 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000463, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000463, 8), (const, 0x8, 8) | inferred |
| 192 | 0x728a0c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 193 | 0x728a10 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 194 | 0x728a14 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 195 | 0x728a14 | (unique, 0x3b500, 8) = phi((unique, 0x10000ab6, 8), (unique, 0x10000abe, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000ab6, 8), (unique, 0x10000abe, 8) | inferred |
| 196 | 0x728a14 | (unique, 0x10000ab6, 8) = copy((unique, 0x10000b06, 8)) | (unique, 0x10000ab6, 8) | (unique, 0x10000b06, 8) | inferred |
| 197 | 0x728a14 | (unique, 0x10000abe, 8) = copy((unique, 0x10000b0e, 8)) | (unique, 0x10000abe, 8) | (unique, 0x10000b0e, 8) | inferred |
| 198 | 0x728a14 | (unique, 0x10000b06, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b06, 8) | (unique, 0x23700, 8) | inferred |
| 199 | 0x728a14 | (unique, 0x10000b0e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b0e, 8) | (unique, 0x23700, 8) | inferred |
| 200 | 0x728a1c | (unique, 0x100002e5, 12) = *((const, 0x1b1, 4)) | (unique, 0x100002e5, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 201 | 0x728a40 | (register, 0x4000, 4) = (ram, 0x31ed20, 8)((unique, 0x10000363, 8), (unique, 0x10000b16, 12), (const, 0x1, 1), (const, 0x40000000, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) | (register, 0x4000, 4) | (ram, 0x31ed20, 8), (unique, 0x10000363, 8), (unique, 0x10000b16, 1... | inferred |
| 202 | 0x728a40 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x11e, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x11e, 4) | inferred |
| 203 | 0x728a40 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x11e, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x11e, 4) | inferred |
| 204 | 0x728a40 | (ram, 0x9862ec, 2) = indirect((ram, 0x9862ec, 2), (const, 0x11e, 4)) | (ram, 0x9862ec, 2) | (ram, 0x9862ec, 2), (const, 0x11e, 4) | inferred |
| 205 | 0x728a40 | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0x11e, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0x11e, 4) | inferred |
| 206 | 0x728a40 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x11e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x11e, 4) | inferred |
| 207 | 0x728a40 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x11e, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x11e, 4) | inferred |
| 208 | 0x728a40 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x11e, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x11e, 4) | inferred |
| 209 | 0x728a40 | (unique, 0x10000363, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000363, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 210 | 0x728a40 | (unique, 0x10000b16, 12) = cast((unique, 0x100002e5, 12)) | (unique, 0x10000b16, 12) | (unique, 0x100002e5, 12) | inferred |
| 211 | 0x728a44 | (unique, 0x56300, 4) = int_negate((unique, 0x10000b22, 4)) | (unique, 0x56300, 4) | (unique, 0x10000b22, 4) | inferred |
| 212 | 0x728a44 | (unique, 0x10000b22, 4) = cast((register, 0x4000, 4)) | (unique, 0x10000b22, 4) | (register, 0x4000, 4) | inferred |
| 213 | 0x728a48 | (unique, 0x24300, 4) = int_and((unique, 0x56300, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (unique, 0x56300, 4), (const, 0xffff, 4) | inferred |
| 214 | 0x728a4c | (unique, 0x31500, 1) = int_equal((unique, 0x24300, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24300, 4), (const, 0x0, 4) | inferred |
| 215 | 0x728a4c | if ((unique, 0x31500, 1)) goto (ram, 0x728df8, 1) |  | (ram, 0x728df8, 1), (unique, 0x31500, 1) | inferred |
| 216 | 0x728a50 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 217 | 0x728a50 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (st... | inferred |
| 218 | 0x728a50 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 219 | 0x728a50 | (ram, 0x9862ec, 2) = phi((ram, 0x9862ec, 2), (ram, 0x9862ec, 2), (ram, 0x9862ec, 2)) | (ram, 0x9862ec, 2) | (ram, 0x9862ec, 2), (ram, 0x9862ec, 2), (ram, 0x9862ec, 2) | inferred |
| 220 | 0x728a50 | (ram, 0x9862ee, 2) = phi((ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9862ee, 2)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9862ee, 2) | inferred |
| 221 | 0x728a50 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 222 | 0x728a50 | (ram, 0xcdc590, 1) = phi((ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1) | inferred |
| 223 | 0x728a50 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 224 | 0x728a50 | (unique, 0x10000483, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000483, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 225 | 0x728a50 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000483, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000483, 8), (const, 0x10, 8) | inferred |
| 226 | 0x728a54 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000049b, 8) | exact |
| 227 | 0x728a54 | (unique, 0x1000049b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000049b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 228 | 0x728a58 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 229 | 0x728a58 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 230 | 0x728a5c | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 231 | 0x728a5c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x12d, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x12d, 4) | inferred |
| 232 | 0x728a5c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x12d, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x12d, 4) | inferred |
| 233 | 0x728a5c | (ram, 0x9862ec, 2) = indirect((ram, 0x9862ec, 2), (const, 0x12d, 4)) | (ram, 0x9862ec, 2) | (ram, 0x9862ec, 2), (const, 0x12d, 4) | inferred |
| 234 | 0x728a5c | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0x12d, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0x12d, 4) | inferred |
| 235 | 0x728a5c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x12d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x12d, 4) | inferred |
| 236 | 0x728a5c | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x12d, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x12d, 4) | inferred |
| 237 | 0x728a5c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x12d, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x12d, 4) | inferred |
| 238 | 0x728a5c | (unique, 0x10000aaa, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000aaa, 4) | (ram, 0xcdc558, 4) | inferred |
| 239 | 0x728a60 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x390, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x390, 4) | inferred |
| 240 | 0x728a64 | if ((register, 0x108, 1)) goto (ram, 0x728b00, 1) |  | (ram, 0x728b00, 1), (register, 0x108, 1) | inferred |
| 241 | 0x728a68 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 242 | 0x728a68 | (unique, 0x100004a3, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100004a3, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 243 | 0x728a68 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004a3, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004a3, 8), (const, 0x8, 8) | inferred |
| 244 | 0x728a6c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 245 | 0x728a6c | if ((unique, 0x31500, 1)) goto (ram, 0x728b00, 1) |  | (ram, 0x728b00, 1), (unique, 0x31500, 1) | inferred |
| 246 | 0x728a70 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 247 | 0x728a70 | (unique, 0x100004bb, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100004bb, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 248 | 0x728a70 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004bb, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004bb, 8), (const, 0x9, 8) | inferred |
| 249 | 0x728a74 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 250 | 0x728a74 | if ((unique, 0x31500, 1)) goto (ram, 0x728a94, 1) |  | (ram, 0x728a94, 1), (unique, 0x31500, 1) | inferred |
| 251 | 0x728a84 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 252 | 0x728a84 | (ram, 0x9862ec, 2) = indirect((ram, 0x9862ec, 2), (const, 0x14d, 4)) | (ram, 0x9862ec, 2) | (ram, 0x9862ec, 2), (const, 0x14d, 4) | inferred |
| 253 | 0x728a84 | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0x14d, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0x14d, 4) | inferred |
| 254 | 0x728a84 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x14d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x14d, 4) | inferred |
| 255 | 0x728a84 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x14d, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x14d, 4) | inferred |
| 256 | 0x728a84 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x14d, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x14d, 4) | inferred |
| 257 | 0x728a84 | (unique, 0x100004d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x100004d3, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 258 | 0x728a84 | (unique, 0xbc00, 8) = ptrsub((unique, 0x100004d3, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x100004d3, 8), (const, 0x9, 8) | inferred |
| 259 | 0x728a8c | *((unique, 0x100004f3, 8)) = (unique, 0x10000aaa, 4) |  | (const, 0x1b1, 4), (unique, 0x100004f3, 8), (unique, 0x10000aaa, 4) | exact |
| 260 | 0x728a8c | (ram, 0x9862ec, 2) = indirect((ram, 0x9862ec, 2), (const, 0x150, 4)) | (ram, 0x9862ec, 2) | (ram, 0x9862ec, 2), (const, 0x150, 4) | inferred |
| 261 | 0x728a8c | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0x150, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0x150, 4) | inferred |
| 262 | 0x728a8c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x150, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x150, 4) | inferred |
| 263 | 0x728a8c | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x150, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x150, 4) | inferred |
| 264 | 0x728a8c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x150, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x150, 4) | inferred |
| 265 | 0x728a8c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 266 | 0x728a8c | (unique, 0x100004f3, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100004f3, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 267 | 0x728a90 | branch((ram, 0x728aa4, 1)) |  | (ram, 0x728aa4, 1) | inferred |
| 268 | 0x728a90 | (unique, 0x10000ac6, 4) = copy((unique, 0x10000aaa, 4)) | (unique, 0x10000ac6, 4) | (unique, 0x10000aaa, 4) | inferred |
| 269 | 0x728a98 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000503, 8) | exact |
| 270 | 0x728a98 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 271 | 0x728a98 | (unique, 0x10000503, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000503, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 272 | 0x728aa4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 273 | 0x728aa4 | (unique, 0x10000289, 4) = phi((unique, 0x10000ac6, 4), (unique, 0x48f00, 4)) | (unique, 0x10000289, 4) | (unique, 0x10000ac6, 4), (unique, 0x48f00, 4) | inferred |
| 274 | 0x728aa4 | (ram, 0x9862ec, 2) = phi((ram, 0x9862ec, 2), (ram, 0x9862ec, 2)) | (ram, 0x9862ec, 2) | (ram, 0x9862ec, 2), (ram, 0x9862ec, 2) | inferred |
| 275 | 0x728aa4 | (ram, 0x9862ee, 2) = phi((ram, 0x9862ee, 2), (ram, 0x9862ee, 2)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (ram, 0x9862ee, 2) | inferred |
| 276 | 0x728aa4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 277 | 0x728aa4 | (ram, 0xcdc590, 1) = phi((ram, 0xcdc590, 1), (ram, 0xcdc590, 1)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (ram, 0xcdc590, 1) | inferred |
| 278 | 0x728aa4 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 279 | 0x728aa4 | (unique, 0x1000050b, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0x1000050b, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 280 | 0x728aa4 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000050b, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x1000050b, 8), (const, 0x4, 8) | inferred |
| 281 | 0x728aa8 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x10000289, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x10000289, 4) | exact |
| 282 | 0x728ab0 | (unique, 0x1d00, 1) = int_lessequal((unique, 0x23d00, 4), (unique, 0x10000aaa, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (unique, 0x10000aaa, 4) | inferred |
| 283 | 0x728ab0 | if ((unique, 0x1d00, 1)) goto (ram, 0x728b00, 1) |  | (ram, 0x728b00, 1), (unique, 0x1d00, 1) | inferred |
| 284 | 0x728ab4 | (unique, 0x10000b2e, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000b2e, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 285 | 0x728ab4 | (unique, 0x10000523, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000523, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 286 | 0x728ab4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000523, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000523, 8), (const, 0x10, 8) | inferred |
| 287 | 0x728ab4 | (register, 0x4000, 8) = cast((unique, 0x10000b2e, 8)) | (register, 0x4000, 8) | (unique, 0x10000b2e, 8) | inferred |
| 288 | 0x728abc | (register, 0x5000, 4) = (ram, 0x32e400, 8)((register, 0x4000, 8), (register, 0x4008, 8)) | (register, 0x5000, 4) | (ram, 0x32e400, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 289 | 0x728abc | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x16c, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x16c, 4) | inferred |
| 290 | 0x728abc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x16c, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x16c, 4) | inferred |
| 291 | 0x728abc | (ram, 0x9862ec, 2) = indirect((ram, 0x9862ec, 2), (const, 0x16c, 4)) | (ram, 0x9862ec, 2) | (ram, 0x9862ec, 2), (const, 0x16c, 4) | inferred |
| 292 | 0x728abc | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0x16c, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0x16c, 4) | inferred |
| 293 | 0x728abc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x16c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x16c, 4) | inferred |
| 294 | 0x728abc | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x16c, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x16c, 4) | inferred |
| 295 | 0x728abc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x16c, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x16c, 4) | inferred |
| 296 | 0x728ac4 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x40000000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x40000000, 4) | inferred |
| 297 | 0x728ac8 | if ((register, 0x100, 1)) goto (ram, 0x728b00, 1) |  | (ram, 0x728b00, 1), (register, 0x100, 1) | inferred |
| 298 | 0x728acc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 299 | 0x728acc | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x18, 8) | inferred |
| 300 | 0x728ad4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x60, 8) | inferred |
| 301 | 0x728ad8 | (ram, 0x31f790, 8)((unique, 0x23700, 8), (const, 0x5, 4)) |  | (ram, 0x31f790, 8), (unique, 0x23700, 8), (const, 0x5, 4) | inferred |
| 302 | 0x728ad8 | (ram, 0x9862ec, 2) = indirect((ram, 0x9862ec, 2), (const, 0x18b, 4)) | (ram, 0x9862ec, 2) | (ram, 0x9862ec, 2), (const, 0x18b, 4) | inferred |
| 303 | 0x728ad8 | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0x18b, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0x18b, 4) | inferred |
| 304 | 0x728ad8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x18b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x18b, 4) | inferred |
| 305 | 0x728ad8 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x18b, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x18b, 4) | inferred |
| 306 | 0x728ad8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x18b, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x18b, 4) | inferred |
| 307 | 0x728ae0 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 308 | 0x728ae0 | (ram, 0x9862ec, 2) = indirect((ram, 0x9862ec, 2), (const, 0x18e, 4)) | (ram, 0x9862ec, 2) | (ram, 0x9862ec, 2), (const, 0x18e, 4) | inferred |
| 309 | 0x728ae0 | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0x18e, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0x18e, 4) | inferred |
| 310 | 0x728ae0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x18e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x18e, 4) | inferred |
| 311 | 0x728ae0 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x18e, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x18e, 4) | inferred |
| 312 | 0x728ae0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x18e, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x18e, 4) | inferred |
| 313 | 0x728af8 | (ram, 0x322130, 8)((register, 0x4000, 8), (const, 0x1f4, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x41000000, 4)) |  | (ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x1f4, 4), (cons... | inferred |
| 314 | 0x728af8 | (ram, 0x9862ec, 2) = indirect((ram, 0x9862ec, 2), (const, 0x19b, 4)) | (ram, 0x9862ec, 2) | (ram, 0x9862ec, 2), (const, 0x19b, 4) | inferred |
| 315 | 0x728af8 | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0x19b, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0x19b, 4) | inferred |
| 316 | 0x728af8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x19b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x19b, 4) | inferred |
| 317 | 0x728af8 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x19b, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x19b, 4) | inferred |
| 318 | 0x728af8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x19b, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x19b, 4) | inferred |
| 319 | 0x728b00 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 320 | 0x728b00 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (st... | inferred |
| 321 | 0x728b00 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 322 | 0x728b00 | (ram, 0x9862ec, 2) = phi((ram, 0x9862ec, 2), (ram, 0x9862ec, 2), (ram, 0x9862ec, 2), (ram, 0x9862ec, 2)) | (ram, 0x9862ec, 2) | (ram, 0x9862ec, 2), (ram, 0x9862ec, 2), (ram, 0x9862ec, 2), (ram, 0... | inferred |
| 323 | 0x728b00 | (ram, 0x9862ee, 2) = phi((ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9862ee, 2)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0... | inferred |
| 324 | 0x728b00 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 325 | 0x728b00 | (ram, 0xcdc590, 1) = phi((ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0... | inferred |
| 326 | 0x728b00 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 327 | 0x728b00 | (unique, 0x1000054b, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000054b, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 328 | 0x728b00 | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000054b, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000054b, 8), (const, 0x8, 8) | inferred |
| 329 | 0x728b00 | (unique, 0x10000aae, 4) = copy((ram, 0xcdc558, 4)) | (unique, 0x10000aae, 4) | (ram, 0xcdc558, 4) | inferred |
| 330 | 0x728b04 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 331 | 0x728b04 | if ((unique, 0x31500, 1)) goto (ram, 0x728bac, 1) |  | (ram, 0x728bac, 1), (unique, 0x31500, 1) | inferred |
| 332 | 0x728b08 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 333 | 0x728b08 | (unique, 0x10000563, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000563, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 334 | 0x728b08 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000563, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000563, 8), (const, 0x9, 8) | inferred |
| 335 | 0x728b0c | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 336 | 0x728b0c | if ((unique, 0x31500, 1)) goto (ram, 0x728b2c, 1) |  | (ram, 0x728b2c, 1), (unique, 0x31500, 1) | inferred |
| 337 | 0x728b1c | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 338 | 0x728b1c | (ram, 0x9862ec, 2) = indirect((ram, 0x9862ec, 2), (const, 0x1d9, 4)) | (ram, 0x9862ec, 2) | (ram, 0x9862ec, 2), (const, 0x1d9, 4) | inferred |
| 339 | 0x728b1c | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0x1d9, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0x1d9, 4) | inferred |
| 340 | 0x728b1c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1d9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1d9, 4) | inferred |
| 341 | 0x728b1c | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x1d9, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x1d9, 4) | inferred |
| 342 | 0x728b1c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1d9, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1d9, 4) | inferred |
| 343 | 0x728b1c | (unique, 0x1000057b, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x1000057b, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 344 | 0x728b1c | (unique, 0xbc00, 8) = ptrsub((unique, 0x1000057b, 8), (const, 0x9, 8)) | (unique, 0xbc00, 8) | (unique, 0x1000057b, 8), (const, 0x9, 8) | inferred |
| 345 | 0x728b24 | *((unique, 0x1000059b, 8)) = (unique, 0x10000aae, 4) |  | (const, 0x1b1, 4), (unique, 0x1000059b, 8), (unique, 0x10000aae, 4) | exact |
| 346 | 0x728b24 | (ram, 0x9862ec, 2) = indirect((ram, 0x9862ec, 2), (const, 0x1dc, 4)) | (ram, 0x9862ec, 2) | (ram, 0x9862ec, 2), (const, 0x1dc, 4) | inferred |
| 347 | 0x728b24 | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0x1dc, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0x1dc, 4) | inferred |
| 348 | 0x728b24 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x1dc, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x1dc, 4) | inferred |
| 349 | 0x728b24 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x1dc, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x1dc, 4) | inferred |
| 350 | 0x728b24 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1dc, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1dc, 4) | inferred |
| 351 | 0x728b24 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 352 | 0x728b24 | (unique, 0x1000059b, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x1000059b, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 353 | 0x728b28 | branch((ram, 0x728b3c, 1)) |  | (ram, 0x728b3c, 1) | inferred |
| 354 | 0x728b28 | (unique, 0x10000aca, 4) = copy((unique, 0x10000aae, 4)) | (unique, 0x10000aca, 4) | (unique, 0x10000aae, 4) | inferred |
| 355 | 0x728b30 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x100005ab, 8) | exact |
| 356 | 0x728b30 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 357 | 0x728b30 | (unique, 0x100005ab, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x100005ab, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 358 | 0x728b3c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 359 | 0x728b3c | (unique, 0x10000294, 4) = phi((unique, 0x10000aca, 4), (unique, 0x48f00, 4)) | (unique, 0x10000294, 4) | (unique, 0x10000aca, 4), (unique, 0x48f00, 4) | inferred |
| 360 | 0x728b3c | (ram, 0x9862ec, 2) = phi((ram, 0x9862ec, 2), (ram, 0x9862ec, 2)) | (ram, 0x9862ec, 2) | (ram, 0x9862ec, 2), (ram, 0x9862ec, 2) | inferred |
| 361 | 0x728b3c | (ram, 0x9862ee, 2) = phi((ram, 0x9862ee, 2), (ram, 0x9862ee, 2)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (ram, 0x9862ee, 2) | inferred |
| 362 | 0x728b3c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 363 | 0x728b3c | (ram, 0xcdc590, 1) = phi((ram, 0xcdc590, 1), (ram, 0xcdc590, 1)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (ram, 0xcdc590, 1) | inferred |
| 364 | 0x728b3c | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 365 | 0x728b3c | (unique, 0x100005b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x100005b3, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 366 | 0x728b3c | (unique, 0xc000, 8) = ptrsub((unique, 0x100005b3, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (unique, 0x100005b3, 8), (const, 0x4, 8) | inferred |
| 367 | 0x728b40 | (unique, 0x23d00, 4) = (unique, 0x48f00, 4) + (unique, 0x10000294, 4) | (unique, 0x23d00, 4) | (unique, 0x48f00, 4), (unique, 0x10000294, 4) | exact |
| 368 | 0x728b48 | (unique, 0x1d00, 1) = int_lessequal((unique, 0x23d00, 4), (unique, 0x10000aae, 4)) | (unique, 0x1d00, 1) | (unique, 0x23d00, 4), (unique, 0x10000aae, 4) | inferred |
| 369 | 0x728b48 | if ((unique, 0x1d00, 1)) goto (ram, 0x728bac, 1) |  | (ram, 0x728bac, 1), (unique, 0x1d00, 1) | inferred |
| 370 | 0x728b54 | (stack, 0xffffffffffffff90, 8) = copy((const, 0x3dcccccd00000000, 8)) | (stack, 0xffffffffffffff90, 8) | (const, 0x3dcccccd00000000, 8) | inferred |
| 371 | 0x728b58 | (stack, 0xffffffffffffff98, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff98, 4) | (const, 0x0, 4) | inferred |
| 372 | 0x728b5c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 373 | 0x728b5c | (unique, 0x100005cb, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100005cb, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 374 | 0x728b5c | (unique, 0x100005db, 8) = ptrsub((unique, 0x100005cb, 8), (const, 0x0, 8)) | (unique, 0x100005db, 8) | (unique, 0x100005cb, 8), (const, 0x0, 8) | inferred |
| 375 | 0x728b5c | (unique, 0xc200, 8) = ptrsub((unique, 0x100005db, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100005db, 8), (const, 0x20, 8) | inferred |
| 376 | 0x728b60 | (unique, 0x31600, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 377 | 0x728b60 | if ((unique, 0x31600, 1)) goto (ram, 0x728bac, 1) |  | (ram, 0x728bac, 1), (unique, 0x31600, 1) | inferred |
| 378 | 0x728b64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 379 | 0x728b64 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 380 | 0x728b74 | (unique, 0x10000b46, 8) = (unique, 0x10000b3e, 8) + (const, 0x20, 8) | (unique, 0x10000b46, 8) | (unique, 0x10000b3e, 8), (const, 0x20, 8) | exact |
| 381 | 0x728b74 | (unique, 0x10000b3e, 8) = cast((register, 0x4040, 8)) | (unique, 0x10000b3e, 8) | (register, 0x4040, 8) | inferred |
| 382 | 0x728b74 | (unique, 0x23700, 8) = cast((unique, 0x10000b46, 8)) | (unique, 0x23700, 8) | (unique, 0x10000b46, 8) | inferred |
| 383 | 0x728b7c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 384 | 0x728b84 | (register, 0x4000, 8) = (ram, 0x32fdb0, 8)((unique, 0x1000036b, 8), (unique, 0x1000034b, 8), (unique, 0x10000b4e, 8), (unique, 0x23700, 8), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x32fdb0, 8), (unique, 0x1000036b, 8), (unique, 0x1000034b, 8... | inferred |
| 385 | 0x728b84 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x21e, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x21e, 4) | inferred |
| 386 | 0x728b84 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x21e, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x21e, 4) | inferred |
| 387 | 0x728b84 | (ram, 0x9862ec, 2) = indirect((ram, 0x9862ec, 2), (const, 0x21e, 4)) | (ram, 0x9862ec, 2) | (ram, 0x9862ec, 2), (const, 0x21e, 4) | inferred |
| 388 | 0x728b84 | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0x21e, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0x21e, 4) | inferred |
| 389 | 0x728b84 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x21e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x21e, 4) | inferred |
| 390 | 0x728b84 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x21e, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x21e, 4) | inferred |
| 391 | 0x728b84 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x21e, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x21e, 4) | inferred |
| 392 | 0x728b84 | (unique, 0x1000034b, 8) = copy((const, 0x8608c6, 8)) | (unique, 0x1000034b, 8) | (const, 0x8608c6, 8) | inferred |
| 393 | 0x728b84 | (unique, 0x1000036b, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x1000036b, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 394 | 0x728b84 | (unique, 0x10000b4e, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000b4e, 8) | (unique, 0x23700, 8) | inferred |
| 395 | 0x728b8c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 396 | 0x728b8c | if ((unique, 0x31600, 1)) goto (ram, 0x728ba8, 1) |  | (ram, 0x728ba8, 1), (unique, 0x31600, 1) | inferred |
| 397 | 0x728b9c | (ram, 0x331570, 8)((register, 0x4000, 8), (unique, 0x10000b56, 8), (const, 0x5, 4)) |  | (ram, 0x331570, 8), (register, 0x4000, 8), (unique, 0x10000b56, 8),... | inferred |
| 398 | 0x728b9c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x226, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x226, 4) | inferred |
| 399 | 0x728b9c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x226, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x226, 4) | inferred |
| 400 | 0x728b9c | (ram, 0x9862ec, 2) = indirect((ram, 0x9862ec, 2), (const, 0x226, 4)) | (ram, 0x9862ec, 2) | (ram, 0x9862ec, 2), (const, 0x226, 4) | inferred |
| 401 | 0x728b9c | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0x226, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0x226, 4) | inferred |
| 402 | 0x728b9c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x226, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x226, 4) | inferred |
| 403 | 0x728b9c | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x226, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x226, 4) | inferred |
| 404 | 0x728b9c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x226, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x226, 4) | inferred |
| 405 | 0x728b9c | (unique, 0x10000b56, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000b56, 8) | (register, 0x4008, 8) | inferred |
| 406 | 0x728ba4 | (ram, 0x3263d0, 8)((register, 0x4000, 8)) |  | (ram, 0x3263d0, 8), (register, 0x4000, 8) | inferred |
| 407 | 0x728ba4 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x229, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x229, 4) | inferred |
| 408 | 0x728ba4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x229, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x229, 4) | inferred |
| 409 | 0x728ba4 | (ram, 0x9862ec, 2) = indirect((ram, 0x9862ec, 2), (const, 0x229, 4)) | (ram, 0x9862ec, 2) | (ram, 0x9862ec, 2), (const, 0x229, 4) | inferred |
| 410 | 0x728ba4 | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0x229, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0x229, 4) | inferred |
| 411 | 0x728ba4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x229, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x229, 4) | inferred |
| 412 | 0x728ba4 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x229, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x229, 4) | inferred |
| 413 | 0x728ba4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x229, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x229, 4) | inferred |
| 414 | 0x728ba8 | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 415 | 0x728ba8 | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8) | inferred |
| 416 | 0x728ba8 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 417 | 0x728ba8 | (ram, 0x9862ec, 2) = indirect((ram, 0x9862ec, 2), (const, 0x22d, 4)) | (ram, 0x9862ec, 2) | (ram, 0x9862ec, 2), (const, 0x22d, 4) | inferred |
| 418 | 0x728ba8 | (ram, 0x9862ec, 2) = phi((ram, 0x9862ec, 2), (ram, 0x9862ec, 2)) | (ram, 0x9862ec, 2) | (ram, 0x9862ec, 2), (ram, 0x9862ec, 2) | inferred |
| 419 | 0x728ba8 | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0x22d, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0x22d, 4) | inferred |
| 420 | 0x728ba8 | (ram, 0x9862ee, 2) = phi((ram, 0x9862ee, 2), (ram, 0x9862ee, 2)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (ram, 0x9862ee, 2) | inferred |
| 421 | 0x728ba8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x22d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x22d, 4) | inferred |
| 422 | 0x728ba8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 423 | 0x728ba8 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x22d, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x22d, 4) | inferred |
| 424 | 0x728ba8 | (ram, 0xcdc590, 1) = phi((ram, 0xcdc590, 1), (ram, 0xcdc590, 1)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (ram, 0xcdc590, 1) | inferred |
| 425 | 0x728ba8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x22d, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x22d, 4) | inferred |
| 426 | 0x728ba8 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 427 | 0x728ba8 | (unique, 0x10000603, 8) = ptrsub((register, 0x4000, 8), (const, 0x38, 8)) | (unique, 0x10000603, 8) | (register, 0x4000, 8), (const, 0x38, 8) | inferred |
| 428 | 0x728ba8 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000603, 8), (const, 0x8, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000603, 8), (const, 0x8, 8) | inferred |
| 429 | 0x728bac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100009f7, 8) | exact |
| 430 | 0x728bac | (stack, 0xffffffffffffff90, 8) = phi((stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (stack, 0xffffffffffffff90, 8), (st... | inferred |
| 431 | 0x728bac | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (st... | inferred |
| 432 | 0x728bac | (ram, 0x9862ec, 2) = phi((ram, 0x9862ec, 2), (ram, 0x9862ec, 2), (ram, 0x9862ec, 2), (ram, 0x9862ec, 2)) | (ram, 0x9862ec, 2) | (ram, 0x9862ec, 2), (ram, 0x9862ec, 2), (ram, 0x9862ec, 2), (ram, 0... | inferred |
| 433 | 0x728bac | (ram, 0x9862ee, 2) = phi((ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9862ee, 2)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0... | inferred |
| 434 | 0x728bac | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 435 | 0x728bac | (ram, 0xcdc590, 1) = phi((ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0xcdc590, 1), (ram, 0... | inferred |
| 436 | 0x728bac | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 437 | 0x728bac | (unique, 0x1000061b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000061b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 438 | 0x728bac | (unique, 0x10000923, 8) = ptrsub((unique, 0x1000061b, 8), (const, 0x0, 8)) | (unique, 0x10000923, 8) | (unique, 0x1000061b, 8), (const, 0x0, 8) | inferred |
| 439 | 0x728bac | (unique, 0x100009f7, 8) = ptrsub((unique, 0x10000923, 8), (const, 0x0, 8)) | (unique, 0x100009f7, 8) | (unique, 0x10000923, 8), (const, 0x0, 8) | inferred |
| 440 | 0x728bb8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 441 | 0x728bb8 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0xd, 8), (const, 0x8, 8) | inferred |
| 442 | 0x728bbc | (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 443 | 0x728bbc | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x236, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x236, 4) | inferred |
| 444 | 0x728bbc | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x236, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x236, 4) | inferred |
| 445 | 0x728bbc | (ram, 0x9862ec, 2) = indirect((ram, 0x9862ec, 2), (const, 0x236, 4)) | (ram, 0x9862ec, 2) | (ram, 0x9862ec, 2), (const, 0x236, 4) | inferred |
| 446 | 0x728bbc | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0x236, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0x236, 4) | inferred |
| 447 | 0x728bbc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x236, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x236, 4) | inferred |
| 448 | 0x728bbc | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x236, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x236, 4) | inferred |
| 449 | 0x728bbc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x236, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x236, 4) | inferred |
| 450 | 0x728bc4 | (register, 0x4000, 1) = (ram, 0x32b8c0, 8)((unique, 0x10000b5e, 8)) | (register, 0x4000, 1) | (ram, 0x32b8c0, 8), (unique, 0x10000b5e, 8) | inferred |
| 451 | 0x728bc4 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x239, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x239, 4) | inferred |
| 452 | 0x728bc4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x239, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x239, 4) | inferred |
| 453 | 0x728bc4 | (ram, 0x9862ec, 2) = indirect((ram, 0x9862ec, 2), (const, 0x239, 4)) | (ram, 0x9862ec, 2) | (ram, 0x9862ec, 2), (const, 0x239, 4) | inferred |
| 454 | 0x728bc4 | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0x239, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0x239, 4) | inferred |
| 455 | 0x728bc4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x239, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x239, 4) | inferred |
| 456 | 0x728bc4 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x239, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x239, 4) | inferred |
| 457 | 0x728bc4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x239, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x239, 4) | inferred |
| 458 | 0x728bc4 | (unique, 0x10000b5e, 8) = cast((register, 0x4008, 8)) | (unique, 0x10000b5e, 8) | (register, 0x4008, 8) | inferred |
| 459 | 0x728bc8 | if ((unique, 0x10000a89, 1)) goto (ram, 0x728f60, 1) |  | (ram, 0x728f60, 1), (unique, 0x10000a89, 1) | inferred |
| 460 | 0x728bc8 | (unique, 0x10000a89, 1) = bool_negate((register, 0x4000, 1)) | (unique, 0x10000a89, 1) | (register, 0x4000, 1) | inferred |
| 461 | 0x728bd8 | (register, 0x4000, 1) = (ram, 0x31cb40, 8)((unique, 0x1000038b, 8), (register, 0x4008, 8)) | (register, 0x4000, 1) | (ram, 0x31cb40, 8), (unique, 0x1000038b, 8), (register, 0x4008, 8) | inferred |
| 462 | 0x728bd8 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x244, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x244, 4) | inferred |
| 463 | 0x728bd8 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x244, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x244, 4) | inferred |
| 464 | 0x728bd8 | (ram, 0x9862ec, 2) = indirect((ram, 0x9862ec, 2), (const, 0x244, 4)) | (ram, 0x9862ec, 2) | (ram, 0x9862ec, 2), (const, 0x244, 4) | inferred |
| 465 | 0x728bd8 | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0x244, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0x244, 4) | inferred |
| 466 | 0x728bd8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x244, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x244, 4) | inferred |
| 467 | 0x728bd8 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x244, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x244, 4) | inferred |
| 468 | 0x728bd8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x244, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x244, 4) | inferred |
| 469 | 0x728bd8 | (unique, 0x1000038b, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x1000038b, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 470 | 0x728be0 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 471 | 0x728be0 | if ((unique, 0x31300, 1)) goto (ram, 0x728cb8, 1) |  | (ram, 0x728cb8, 1), (unique, 0x31300, 1) | inferred |
| 472 | 0x728be4 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 473 | 0x728be4 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x24a, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x24a, 4) | inferred |
| 474 | 0x728be4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x24a, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x24a, 4) | inferred |
| 475 | 0x728be4 | (ram, 0x9862ec, 2) = indirect((ram, 0x9862ec, 2), (const, 0x24a, 4)) | (ram, 0x9862ec, 2) | (ram, 0x9862ec, 2), (const, 0x24a, 4) | inferred |
| 476 | 0x728be4 | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0x24a, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0x24a, 4) | inferred |
| 477 | 0x728be4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x24a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x24a, 4) | inferred |
| 478 | 0x728be4 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x24a, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x24a, 4) | inferred |
| 479 | 0x728be4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x24a, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x24a, 4) | inferred |
| 480 | 0x728bf8 | (unique, 0x24300, 4) = int_and((register, 0x4000, 4), (const, 0xffff, 4)) | (unique, 0x24300, 4) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 481 | 0x728bfc | (register, 0x5020, 4) = int2float((unique, 0x24300, 4)) | (register, 0x5020, 4) | (unique, 0x24300, 4) | inferred |
| 482 | 0x728c00 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (const, 0x37800000, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (const, 0x37800000, 4) | inferred |
| 483 | 0x728c04 | (register, 0x5000, 4) = float_mult((register, 0x5020, 4), (const, 0x42c80000, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (const, 0x42c80000, 4) | inferred |
| 484 | 0x728c08 | (register, 0x4040, 4) = trunc((register, 0x5000, 4)) | (register, 0x4040, 4) | (register, 0x5000, 4) | inferred |
| 485 | 0x728c10 | (unique, 0x2400, 1) = int_sless((const, 0x5f, 4), (register, 0x4040, 4)) | (unique, 0x2400, 1) | (const, 0x5f, 4), (register, 0x4040, 4) | inferred |
| 486 | 0x728c10 | if ((unique, 0x2400, 1)) goto (ram, 0x728cb8, 1) |  | (ram, 0x728cb8, 1), (unique, 0x2400, 1) | inferred |
| 487 | 0x728c14 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 488 | 0x728c14 | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x279, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x279, 4) | inferred |
| 489 | 0x728c14 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x279, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x279, 4) | inferred |
| 490 | 0x728c14 | (ram, 0x9862ec, 2) = indirect((ram, 0x9862ec, 2), (const, 0x279, 4)) | (ram, 0x9862ec, 2) | (ram, 0x9862ec, 2), (const, 0x279, 4) | inferred |
| 491 | 0x728c14 | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0x279, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0x279, 4) | inferred |
| 492 | 0x728c14 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x279, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x279, 4) | inferred |
| 493 | 0x728c14 | (ram, 0xcdc590, 1) = indirect((ram, 0xcdc590, 1), (const, 0x279, 4)) | (ram, 0xcdc590, 1) | (ram, 0xcdc590, 1), (const, 0x279, 4) | inferred |
| 494 | 0x728c14 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x279, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x279, 4) | inferred |
| 495 | 0x728c1c | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 496 | 0x728c1c | (stack, 0xffffffffffffff90, 8) = indirect((stack, 0xffffffffffffff90, 8), (const, 0x27c, 4)) | (stack, 0xffffffffffffff90, 8) | (stack, 0xffffffffffffff90, 8), (const, 0x27c, 4) | inferred |
| 497 | 0x728c1c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x27c, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x27c, 4) | inferred |
| 498 | 0x728c1c | (ram, 0x9862ec, 2) = indirect((ram, 0x9862ec, 2), (const, 0x27c, 4)) | (ram, 0x9862ec, 2) | (ram, 0x9862ec, 2), (const, 0x27c, 4) | inferred |
| 499 | 0x728c1c | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0x27c, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0x27c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined4 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -128 | local_80 | undefined1 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined1 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 86 | **Edges:** 139

```mermaid
flowchart TD
    BB0["Block 0\n0x7288bc\n0x72891c"]
    BB1["Block 1\n0x728920\n0x728928"]
    BB2["Block 2\n0x72892c\n0x72894c"]
    BB3["Block 3\n0x728994\n0x7289a0"]
    BB4["Block 4\n0x728950\n0x728954"]
    BB5["Block 5\n0x728958\n0x728958"]
    BB6["Block 6\n0x72895c\n0x728980"]
    BB7["Block 7\n0x7289c0\n0x7289cc"]
    BB8["Block 8\n0x728984\n0x728990"]
    BB9["Block 9\n0x7289a4\n0x7289a4"]
    BB10["Block 10\n0x7289a8\n0x7289bc"]
    BB11["Block 11\n0x7289d0\n0x7289e4"]
    BB12["Block 12\n0x7289e8\n0x7289f8"]
    BB13["Block 13\n0x7289fc\n0x728a14"]
    BB14["Block 14\n0x728a14\n0x728a14"]
    BB15["Block 15\n0x728a14\n0x728a4c"]
    BB16["Block 16\n0x728df8\n0x728f84"]
    BB17["Block 17\n0x728a50\n0x728a64"]
    BB18["Block 18\n0x728a68\n0x728a6c"]
    BB19["Block 19\n0x728a70\n0x728a74"]
    BB20["Block 20\n0x728a94\n0x728aa0"]
    BB21["Block 21\n0x728a78\n0x728a90"]
    BB22["Block 22\n0x728aa4\n0x728ab0"]
    BB23["Block 23\n0x728ab4\n0x728ac8"]
    BB24["Block 24\n0x728acc\n0x728f84"]
    BB25["Block 25\n0x728b00\n0x728b04"]
    BB26["Block 26\n0x728b08\n0x728b0c"]
    BB27["Block 27\n0x728b2c\n0x728b38"]
    BB28["Block 28\n0x728b10\n0x728b28"]
    BB29["Block 29\n0x728b3c\n0x728b48"]
    BB30["Block 30\n0x728b4c\n0x728b60"]
    BB31["Block 31\n0x728b64\n0x728b8c"]
    BB32["Block 32\n0x728b90\n0x728ba4"]
    BB33["Block 33\n0x728ba8\n0x728ba8"]
    BB34["Block 34\n0x728bac\n0x728bc8"]
    BB35["Block 35\n0x728bcc\n0x728be0"]
    BB36["Block 36\n0x728be4\n0x728c10"]
    BB37["Block 37\n0x728c14\n0x728c40"]
    BB38["Block 38\n0x728c44\n0x728c48"]
    BB39["Block 39\n0x728c4c\n0x728cb4"]
    BB40["Block 40\n0x728cb8\n0x728cbc"]
    BB41["Block 41\n0x728cc0\n0x728cc8"]
    BB42["Block 42\n0x728ccc\n0x728cd8"]
    BB43["Block 43\n0x728e7c\n0x728e88"]
    BB44["Block 44\n0x728e8c\n0x728e9c"]
    BB45["Block 45\n0x728ea0\n0x728ed0"]
    BB46["Block 46\n0x729088\n0x72908c"]
    BB47["Block 47\n0x729090\n0x7290a8"]
    BB48["Block 48\n0x728ed4\n0x728f10"]
    BB49["Block 49\n0x7290ac\n0x7290bc"]
    BB50["Block 50\n0x728cdc\n0x728d3c"]
    BB51["Block 51\n0x728d40\n0x728d58"]
    BB52["Block 52\n0x728d5c\n0x728d6c"]
    BB53["Block 53\n0x728d70\n0x728d78"]
    BB54["Block 54\n0x728d7c\n0x728d80"]
    BB55["Block 55\n0x728d84\n0x728d84"]
    BB56["Block 56\n0x728d88\n0x728d94"]
    BB57["Block 57\n0x728d98\n0x728d98"]
    BB58["Block 58\n0x728d9c\n0x728da8"]
    BB59["Block 59\n0x728dac\n0x728db0"]
    BB60["Block 60\n0x728db4\n0x728dcc"]
    BB61["Block 61\n0x728dd0\n0x728de4"]
    BB62["Block 62\n0x728f14\n0x728f24"]
    BB63["Block 63\n0x728f28\n0x728f30"]
    BB64["Block 64\n0x728de8\n0x728df4"]
    BB65["Block 65\n0x728f34\n0x728f48"]
    BB66["Block 66\n0x728f4c\n0x728f5c"]
    BB67["Block 67\n0x728f88\n0x728fb4"]
    BB68["Block 68\n0x729028\n0x72904c"]
    BB69["Block 69\n0x729050\n0x729064"]
    BB70["Block 70\n0x729068\n0x729084"]
    BB71["Block 71\n0x728fb8\n0x728fb8"]
    BB72["Block 72\n0x728fbc\n0x728fd0"]
    BB73["Block 73\n0x728fd4\n0x728fe0"]
    BB74["Block 74\n0x728fe4\n0x728fec"]
    BB75["Block 75\n0x728ff0\n0x728ff8"]
    BB76["Block 76\n0x728ffc\n0x729008"]
    BB77["Block 77\n0x72900c\n0x729018"]
    BB78["Block 78\n0x7290c0\n0x7290d0"]
    BB79["Block 79\n0x7290d4\n0x7290d8"]
    BB80["Block 80\n0x72901c\n0x729024"]
    BB81["Block 81\n0x7290dc\n0x7290f0"]
    BB82["Block 82\n0x7290f4\n0x729184"]
    BB83["Block 83\n0x729188\n0x72918c"]
    BB84["Block 84\n0x728f64\n0x729198"]
    BB85["Block 85\n0x728f60\n0x728f84"]
    BB0 -->|"branch false"| BB1
    BB0 -->|"branch true"| BB3
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB3
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB9
    BB3 -->|"branch true"| BB5
    BB4 -->|"branch false"| BB5
    BB4 -->|"branch true"| BB9
    BB5 -->|"branch false"| BB11
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB11
    BB8 -->|"fallthrough"| BB11
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB17
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB17
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB16
    BB17 -->|"branch false"| BB25
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB25
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB22
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB25 -->|"branch false"| BB34
    BB25 -->|"branch true"| BB26
    BB26 -->|"branch false"| BB28
    BB26 -->|"branch true"| BB27
    BB27 -->|"fallthrough"| BB29
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB34
    BB29 -->|"branch true"| BB30
    BB30 -->|"branch false"| BB34
    BB30 -->|"branch true"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB85
    BB35 -->|"branch false"| BB40
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB40
    BB36 -->|"branch true"| BB37
    BB37 -->|"branch false"| BB40
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB40
    BB38 -->|"branch true"| BB39
    BB39 -->|"fallthrough"| BB40
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB85
    BB41 -->|"branch false"| BB42
    BB41 -->|"branch true"| BB85
    BB42 -->|"branch false"| BB50
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB85
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB85
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB48
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB85
    BB47 -->|"fallthrough"| BB49
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"fallthrough"| BB85
    BB50 -->|"branch false"| BB54
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB53
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB61
    BB54 -->|"branch true"| BB55
    BB55 -->|"branch false"| BB57
    BB55 -->|"branch true"| BB56
    BB56 -->|"branch false"| BB57
    BB56 -->|"branch true"| BB59
    BB57 -->|"branch false"| BB61
    BB57 -->|"branch true"| BB58
    BB58 -->|"branch false"| BB61
    BB58 -->|"branch true"| BB59
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"branch false"| BB62
    BB61 -->|"branch true"| BB64
    BB62 -->|"branch false"| BB66
    BB62 -->|"branch true"| BB63
    BB63 -->|"fallthrough"| BB65
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"branch false"| BB67
    BB66 -->|"branch true"| BB85
    BB67 -->|"branch false"| BB71
    BB67 -->|"branch true"| BB68
    BB68 -->|"branch false"| BB85
    BB68 -->|"branch true"| BB69
    BB69 -->|"branch false"| BB85
    BB69 -->|"branch true"| BB70
    BB70 -->|"fallthrough"| BB85
    BB71 -->|"branch false"| BB72
    BB71 -->|"branch true"| BB85
    BB72 -->|"branch false"| BB73
    BB72 -->|"branch true"| BB85
    BB73 -->|"branch false"| BB74
    BB73 -->|"branch true"| BB85
    BB74 -->|"branch false"| BB75
    BB74 -->|"branch true"| BB85
    BB75 -->|"branch false"| BB76
    BB75 -->|"branch true"| BB85
    BB76 -->|"branch false"| BB77
    BB76 -->|"branch true"| BB85
    BB77 -->|"branch false"| BB78
    BB77 -->|"branch true"| BB80
    BB78 -->|"branch false"| BB79
    BB78 -->|"branch true"| BB82
    BB79 -->|"fallthrough"| BB81
    BB80 -->|"fallthrough"| BB81
    BB81 -->|"fallthrough"| BB82
    BB82 -->|"branch false"| BB84
    BB82 -->|"branch true"| BB83
    BB83 -->|"fallthrough"| BB84
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x7288bc | 0x72891c | 0 | 2 |
| 1 | 0x728920 | 0x728928 | 1 | 2 |
| 2 | 0x72892c | 0x72894c | 1 | 2 |
| 3 | 0x728994 | 0x7289a0 | 3 | 2 |
| 4 | 0x728950 | 0x728954 | 1 | 2 |
| 5 | 0x728958 | 0x728958 | 2 | 2 |
| 6 | 0x72895c | 0x728980 | 1 | 2 |
| 7 | 0x7289c0 | 0x7289cc | 1 | 1 |
| 8 | 0x728984 | 0x728990 | 1 | 1 |
| 9 | 0x7289a4 | 0x7289a4 | 2 | 2 |
| 10 | 0x7289a8 | 0x7289bc | 1 | 1 |
| 11 | 0x7289d0 | 0x7289e4 | 5 | 2 |
| 12 | 0x7289e8 | 0x7289f8 | 1 | 2 |
| 13 | 0x7289fc | 0x728a14 | 1 | 2 |
| 14 | 0x728a14 | 0x728a14 | 1 | 1 |
| 15 | 0x728a14 | 0x728a4c | 2 | 2 |
| 16 | 0x728df8 | 0x728f84 | 1 | 0 |
| 17 | 0x728a50 | 0x728a64 | 3 | 2 |
| 18 | 0x728a68 | 0x728a6c | 1 | 2 |
| 19 | 0x728a70 | 0x728a74 | 1 | 2 |
| 20 | 0x728a94 | 0x728aa0 | 1 | 1 |
| 21 | 0x728a78 | 0x728a90 | 1 | 1 |
| 22 | 0x728aa4 | 0x728ab0 | 2 | 2 |
| 23 | 0x728ab4 | 0x728ac8 | 1 | 2 |
| 24 | 0x728acc | 0x728f84 | 1 | 0 |
| 25 | 0x728b00 | 0x728b04 | 4 | 2 |
| 26 | 0x728b08 | 0x728b0c | 1 | 2 |
| 27 | 0x728b2c | 0x728b38 | 1 | 1 |
| 28 | 0x728b10 | 0x728b28 | 1 | 1 |
| 29 | 0x728b3c | 0x728b48 | 2 | 2 |
| 30 | 0x728b4c | 0x728b60 | 1 | 2 |
| 31 | 0x728b64 | 0x728b8c | 1 | 2 |
| 32 | 0x728b90 | 0x728ba4 | 1 | 1 |
| 33 | 0x728ba8 | 0x728ba8 | 2 | 1 |
| 34 | 0x728bac | 0x728bc8 | 4 | 2 |
| 35 | 0x728bcc | 0x728be0 | 1 | 2 |
| 36 | 0x728be4 | 0x728c10 | 1 | 2 |
| 37 | 0x728c14 | 0x728c40 | 1 | 2 |
| 38 | 0x728c44 | 0x728c48 | 1 | 2 |
| 39 | 0x728c4c | 0x728cb4 | 1 | 1 |
| 40 | 0x728cb8 | 0x728cbc | 5 | 2 |
| 41 | 0x728cc0 | 0x728cc8 | 1 | 2 |
| 42 | 0x728ccc | 0x728cd8 | 1 | 2 |
| 43 | 0x728e7c | 0x728e88 | 1 | 2 |
| 44 | 0x728e8c | 0x728e9c | 1 | 2 |
| 45 | 0x728ea0 | 0x728ed0 | 1 | 2 |
| 46 | 0x729088 | 0x72908c | 1 | 2 |
| 47 | 0x729090 | 0x7290a8 | 1 | 1 |
| 48 | 0x728ed4 | 0x728f10 | 1 | 1 |
| 49 | 0x7290ac | 0x7290bc | 2 | 1 |
| 50 | 0x728cdc | 0x728d3c | 1 | 2 |
| 51 | 0x728d40 | 0x728d58 | 1 | 2 |
| 52 | 0x728d5c | 0x728d6c | 1 | 1 |
| 53 | 0x728d70 | 0x728d78 | 2 | 1 |
| 54 | 0x728d7c | 0x728d80 | 2 | 2 |
| 55 | 0x728d84 | 0x728d84 | 1 | 2 |
| 56 | 0x728d88 | 0x728d94 | 1 | 2 |
| 57 | 0x728d98 | 0x728d98 | 2 | 2 |
| 58 | 0x728d9c | 0x728da8 | 1 | 2 |
| 59 | 0x728dac | 0x728db0 | 2 | 2 |
| 60 | 0x728db4 | 0x728dcc | 1 | 1 |
| 61 | 0x728dd0 | 0x728de4 | 5 | 2 |
| 62 | 0x728f14 | 0x728f24 | 1 | 2 |
| 63 | 0x728f28 | 0x728f30 | 1 | 1 |
| 64 | 0x728de8 | 0x728df4 | 1 | 1 |
| 65 | 0x728f34 | 0x728f48 | 2 | 1 |
| 66 | 0x728f4c | 0x728f5c | 2 | 2 |
| 67 | 0x728f88 | 0x728fb4 | 1 | 2 |
| 68 | 0x729028 | 0x72904c | 1 | 2 |
| 69 | 0x729050 | 0x729064 | 1 | 2 |
| 70 | 0x729068 | 0x729084 | 1 | 1 |
| 71 | 0x728fb8 | 0x728fb8 | 1 | 2 |
| 72 | 0x728fbc | 0x728fd0 | 1 | 2 |
| 73 | 0x728fd4 | 0x728fe0 | 1 | 2 |
| 74 | 0x728fe4 | 0x728fec | 1 | 2 |
| 75 | 0x728ff0 | 0x728ff8 | 1 | 2 |
| 76 | 0x728ffc | 0x729008 | 1 | 2 |
| 77 | 0x72900c | 0x729018 | 1 | 2 |
| 78 | 0x7290c0 | 0x7290d0 | 1 | 2 |
| 79 | 0x7290d4 | 0x7290d8 | 1 | 1 |
| 80 | 0x72901c | 0x729024 | 1 | 1 |
| 81 | 0x7290dc | 0x7290f0 | 2 | 1 |
| 82 | 0x7290f4 | 0x729184 | 2 | 2 |
| 83 | 0x729188 | 0x72918c | 1 | 1 |
| 84 | 0x728f64 | 0x729198 | 2 | 0 |
| 85 | 0x728f60 | 0x728f84 | 17 | 0 |

## Assembly CFG

**Basic Blocks:** 85 | **Edges:** 140

```mermaid
flowchart TD
    BB0["Block 0\n0x7288bc\n0x72891f"]
    BB1["Block 1\n0x728920\n0x72892b"]
    BB2["Block 2\n0x72892c\n0x72894f"]
    BB3["Block 3\n0x728950\n0x728957"]
    BB4["Block 4\n0x728958\n0x72895b"]
    BB5["Block 5\n0x72895c\n0x728983"]
    BB6["Block 6\n0x728984\n0x728993"]
    BB7["Block 7\n0x728994\n0x7289a3"]
    BB8["Block 8\n0x7289a4\n0x7289a7"]
    BB9["Block 9\n0x7289a8\n0x7289bf"]
    BB10["Block 10\n0x7289c0\n0x7289cf"]
    BB11["Block 11\n0x7289d0\n0x7289e7"]
    BB12["Block 12\n0x7289e8\n0x7289fb"]
    BB13["Block 13\n0x7289fc\n0x728a4f"]
    BB14["Block 14\n0x728a50\n0x728a67"]
    BB15["Block 15\n0x728a68\n0x728a6f"]
    BB16["Block 16\n0x728a70\n0x728a77"]
    BB17["Block 17\n0x728a78\n0x728a93"]
    BB18["Block 18\n0x728a94\n0x728aa3"]
    BB19["Block 19\n0x728aa4\n0x728ab3"]
    BB20["Block 20\n0x728ab4\n0x728acb"]
    BB21["Block 21\n0x728acc\n0x728aff"]
    BB22["Block 22\n0x728b00\n0x728b07"]
    BB23["Block 23\n0x728b08\n0x728b0f"]
    BB24["Block 24\n0x728b10\n0x728b2b"]
    BB25["Block 25\n0x728b2c\n0x728b3b"]
    BB26["Block 26\n0x728b3c\n0x728b4b"]
    BB27["Block 27\n0x728b4c\n0x728b63"]
    BB28["Block 28\n0x728b64\n0x728b8f"]
    BB29["Block 29\n0x728b90\n0x728ba7"]
    BB30["Block 30\n0x728ba8\n0x728bab"]
    BB31["Block 31\n0x728bac\n0x728bcb"]
    BB32["Block 32\n0x728bcc\n0x728be3"]
    BB33["Block 33\n0x728be4\n0x728c13"]
    BB34["Block 34\n0x728c14\n0x728c43"]
    BB35["Block 35\n0x728c44\n0x728c4b"]
    BB36["Block 36\n0x728c4c\n0x728cb7"]
    BB37["Block 37\n0x728cb8\n0x728cbf"]
    BB38["Block 38\n0x728cc0\n0x728ccb"]
    BB39["Block 39\n0x728ccc\n0x728cdb"]
    BB40["Block 40\n0x728cdc\n0x728d3f"]
    BB41["Block 41\n0x728d40\n0x728d5b"]
    BB42["Block 42\n0x728d5c\n0x728d6f"]
    BB43["Block 43\n0x728d70\n0x728d7b"]
    BB44["Block 44\n0x728d7c\n0x728d83"]
    BB45["Block 45\n0x728d84\n0x728d87"]
    BB46["Block 46\n0x728d88\n0x728d97"]
    BB47["Block 47\n0x728d98\n0x728d9b"]
    BB48["Block 48\n0x728d9c\n0x728dab"]
    BB49["Block 49\n0x728dac\n0x728db3"]
    BB50["Block 50\n0x728db4\n0x728dcf"]
    BB51["Block 51\n0x728dd0\n0x728de7"]
    BB52["Block 52\n0x728de8\n0x728df7"]
    BB53["Block 53\n0x728df8\n0x728e7b"]
    BB54["Block 54\n0x728e7c\n0x728e8b"]
    BB55["Block 55\n0x728e8c\n0x728e9f"]
    BB56["Block 56\n0x728ea0\n0x728ed3"]
    BB57["Block 57\n0x728ed4\n0x728f13"]
    BB58["Block 58\n0x728f14\n0x728f27"]
    BB59["Block 59\n0x728f28\n0x728f33"]
    BB60["Block 60\n0x728f34\n0x728f4b"]
    BB61["Block 61\n0x728f4c\n0x728f5f"]
    BB62["Block 62\n0x728f60\n0x728f63"]
    BB63["Block 63\n0x728f64\n0x728f87"]
    BB64["Block 64\n0x728f88\n0x728fb7"]
    BB65["Block 65\n0x728fb8\n0x728fbb"]
    BB66["Block 66\n0x728fbc\n0x728fd3"]
    BB67["Block 67\n0x728fd4\n0x728fe3"]
    BB68["Block 68\n0x728fe4\n0x728fef"]
    BB69["Block 69\n0x728ff0\n0x728ffb"]
    BB70["Block 70\n0x728ffc\n0x72900b"]
    BB71["Block 71\n0x72900c\n0x72901b"]
    BB72["Block 72\n0x72901c\n0x729027"]
    BB73["Block 73\n0x729028\n0x72904f"]
    BB74["Block 74\n0x729050\n0x729067"]
    BB75["Block 75\n0x729068\n0x729087"]
    BB76["Block 76\n0x729088\n0x72908f"]
    BB77["Block 77\n0x729090\n0x7290ab"]
    BB78["Block 78\n0x7290ac\n0x7290bf"]
    BB79["Block 79\n0x7290c0\n0x7290d3"]
    BB80["Block 80\n0x7290d4\n0x7290db"]
    BB81["Block 81\n0x7290dc\n0x7290f3"]
    BB82["Block 82\n0x7290f4\n0x729187"]
    BB83["Block 83\n0x729188\n0x72918f"]
    BB84["Block 84\n0x729190\n0x72919b"]
    BB0 -->|"CONDITIONAL JUMP"| BB7
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB7
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB8
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB11
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB11
    BB7 -->|"CONDITIONAL JUMP"| BB4
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB11
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB53
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB22
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB22
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB19
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB22
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"UNCONDITIONAL JUMP"| BB63
    BB22 -->|"CONDITIONAL JUMP"| BB31
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB26
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB31
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB31
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB62
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB37
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB37
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB37
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB62
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB62
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB54
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB44
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB43
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB51
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB49
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB51
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB51
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"CONDITIONAL JUMP"| BB51
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB58
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"UNCONDITIONAL JUMP"| BB60
    BB53 -->|"UNCONDITIONAL JUMP"| BB63
    BB54 -->|"CONDITIONAL JUMP"| BB62
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB62
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB76
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"UNCONDITIONAL JUMP"| BB78
    BB58 -->|"CONDITIONAL JUMP"| BB61
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB64
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"FALL THROUGH"| BB63
    BB64 -->|"CONDITIONAL JUMP"| BB73
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB62
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB62
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB62
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB62
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB62
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB62
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB79
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"UNCONDITIONAL JUMP"| BB81
    BB73 -->|"CONDITIONAL JUMP"| BB62
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB62
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"UNCONDITIONAL JUMP"| BB62
    BB76 -->|"CONDITIONAL JUMP"| BB62
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"UNCONDITIONAL JUMP"| BB62
    BB79 -->|"CONDITIONAL JUMP"| BB82
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB84
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"UNCONDITIONAL JUMP"| BB63
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x7288bc | 0x72891f | 25 |
| 1 | 0x728920 | 0x72892b | 3 |
| 2 | 0x72892c | 0x72894f | 9 |
| 3 | 0x728950 | 0x728957 | 2 |
| 4 | 0x728958 | 0x72895b | 1 |
| 5 | 0x72895c | 0x728983 | 10 |
| 6 | 0x728984 | 0x728993 | 4 |
| 7 | 0x728994 | 0x7289a3 | 4 |
| 8 | 0x7289a4 | 0x7289a7 | 1 |
| 9 | 0x7289a8 | 0x7289bf | 6 |
| 10 | 0x7289c0 | 0x7289cf | 4 |
| 11 | 0x7289d0 | 0x7289e7 | 6 |
| 12 | 0x7289e8 | 0x7289fb | 5 |
| 13 | 0x7289fc | 0x728a4f | 21 |
| 14 | 0x728a50 | 0x728a67 | 6 |
| 15 | 0x728a68 | 0x728a6f | 2 |
| 16 | 0x728a70 | 0x728a77 | 2 |
| 17 | 0x728a78 | 0x728a93 | 7 |
| 18 | 0x728a94 | 0x728aa3 | 4 |
| 19 | 0x728aa4 | 0x728ab3 | 4 |
| 20 | 0x728ab4 | 0x728acb | 6 |
| 21 | 0x728acc | 0x728aff | 13 |
| 22 | 0x728b00 | 0x728b07 | 2 |
| 23 | 0x728b08 | 0x728b0f | 2 |
| 24 | 0x728b10 | 0x728b2b | 7 |
| 25 | 0x728b2c | 0x728b3b | 4 |
| 26 | 0x728b3c | 0x728b4b | 4 |
| 27 | 0x728b4c | 0x728b63 | 6 |
| 28 | 0x728b64 | 0x728b8f | 11 |
| 29 | 0x728b90 | 0x728ba7 | 6 |
| 30 | 0x728ba8 | 0x728bab | 1 |
| 31 | 0x728bac | 0x728bcb | 8 |
| 32 | 0x728bcc | 0x728be3 | 6 |
| 33 | 0x728be4 | 0x728c13 | 12 |
| 34 | 0x728c14 | 0x728c43 | 12 |
| 35 | 0x728c44 | 0x728c4b | 2 |
| 36 | 0x728c4c | 0x728cb7 | 27 |
| 37 | 0x728cb8 | 0x728cbf | 2 |
| 38 | 0x728cc0 | 0x728ccb | 3 |
| 39 | 0x728ccc | 0x728cdb | 4 |
| 40 | 0x728cdc | 0x728d3f | 25 |
| 41 | 0x728d40 | 0x728d5b | 7 |
| 42 | 0x728d5c | 0x728d6f | 5 |
| 43 | 0x728d70 | 0x728d7b | 3 |
| 44 | 0x728d7c | 0x728d83 | 2 |
| 45 | 0x728d84 | 0x728d87 | 1 |
| 46 | 0x728d88 | 0x728d97 | 4 |
| 47 | 0x728d98 | 0x728d9b | 1 |
| 48 | 0x728d9c | 0x728dab | 4 |
| 49 | 0x728dac | 0x728db3 | 2 |
| 50 | 0x728db4 | 0x728dcf | 7 |
| 51 | 0x728dd0 | 0x728de7 | 6 |
| 52 | 0x728de8 | 0x728df7 | 4 |
| 53 | 0x728df8 | 0x728e7b | 33 |
| 54 | 0x728e7c | 0x728e8b | 4 |
| 55 | 0x728e8c | 0x728e9f | 5 |
| 56 | 0x728ea0 | 0x728ed3 | 13 |
| 57 | 0x728ed4 | 0x728f13 | 16 |
| 58 | 0x728f14 | 0x728f27 | 5 |
| 59 | 0x728f28 | 0x728f33 | 3 |
| 60 | 0x728f34 | 0x728f4b | 6 |
| 61 | 0x728f4c | 0x728f5f | 5 |
| 62 | 0x728f60 | 0x728f63 | 1 |
| 63 | 0x728f64 | 0x728f87 | 9 |
| 64 | 0x728f88 | 0x728fb7 | 12 |
| 65 | 0x728fb8 | 0x728fbb | 1 |
| 66 | 0x728fbc | 0x728fd3 | 6 |
| 67 | 0x728fd4 | 0x728fe3 | 4 |
| 68 | 0x728fe4 | 0x728fef | 3 |
| 69 | 0x728ff0 | 0x728ffb | 3 |
| 70 | 0x728ffc | 0x72900b | 4 |
| 71 | 0x72900c | 0x72901b | 4 |
| 72 | 0x72901c | 0x729027 | 3 |
| 73 | 0x729028 | 0x72904f | 10 |
| 74 | 0x729050 | 0x729067 | 6 |
| 75 | 0x729068 | 0x729087 | 8 |
| 76 | 0x729088 | 0x72908f | 2 |
| 77 | 0x729090 | 0x7290ab | 7 |
| 78 | 0x7290ac | 0x7290bf | 5 |
| 79 | 0x7290c0 | 0x7290d3 | 5 |
| 80 | 0x7290d4 | 0x7290db | 2 |
| 81 | 0x7290dc | 0x7290f3 | 6 |
| 82 | 0x7290f4 | 0x729187 | 37 |
| 83 | 0x729188 | 0x72918f | 2 |
| 84 | 0x729190 | 0x72919b | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 2 | 4 |
| 0 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 0 | 9 |
| 9 | 10 |
| 0 | 11 |
| 11 | 12 |
| 12 | 13 |
| 15 | 16 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 19 | 21 |
| 19 | 22 |
| 22 | 23 |
| 23 | 24 |
| 17 | 25 |
| 25 | 26 |
| 26 | 27 |
| 26 | 28 |
| 26 | 29 |
| 29 | 30 |
| 30 | 31 |
| 31 | 32 |
| 31 | 33 |
| 25 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 37 | 38 |
| 38 | 39 |
| 35 | 40 |
| 40 | 41 |
| 41 | 42 |
| 42 | 43 |
| 43 | 44 |
| 44 | 45 |
| 45 | 46 |
| 46 | 47 |
| 45 | 48 |
| 45 | 49 |
| 42 | 50 |
| 50 | 51 |
| 51 | 52 |
| 51 | 53 |
| 50 | 54 |
| 54 | 55 |
| 55 | 56 |
| 55 | 57 |
| 57 | 58 |
| 55 | 59 |
| 59 | 60 |
| 54 | 61 |
| 61 | 62 |
| 62 | 63 |
| 61 | 64 |
| 61 | 65 |
| 61 | 66 |
| 66 | 67 |
| 67 | 68 |
| 68 | 69 |
| 69 | 70 |
| 67 | 71 |
| 71 | 72 |
| 72 | 73 |
| 73 | 74 |
| 74 | 75 |
| 75 | 76 |
| 76 | 77 |
| 77 | 78 |
| 78 | 79 |
| 77 | 80 |
| 77 | 81 |
| 77 | 82 |
| 82 | 83 |
| 82 | 84 |
| 34 | 85 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexGangLeader * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10000af6, 8) |
| call_arg | callee: (ram, 0x31e940, 8) |
| call_arg | callee: (ram, 0x31cba0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32b590, 8) |
| call_arg | callee: (ram, 0x31e940, 8) |
| call_arg | callee: (ram, 0x319de0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x31ed20, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x100004f3, 8) |
| call_arg | callee: (ram, 0x32e400, 8) |
| call_arg | callee: (ram, 0x31f790, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x322130, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x1000059b, 8) |
| call_arg | callee: (ram, 0x32fdb0, 8) |
| call_arg | callee: (ram, 0x331570, 8) |
| call_arg | callee: (ram, 0x3263d0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32b8c0, 8) |
| call_arg | callee: (ram, 0x31cb40, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    GetAnimationBlockIndex_callee["GetAnimationBlockIndex"]
    ControlSubTask -->|"call"| GetAnimationBlockIndex_callee
    AddAnimBlockRef_callee["AddAnimBlockRef"]
    ControlSubTask -->|"call"| AddAnimBlockRef_callee
    IsVeryBusy_callee["IsVeryBusy"]
    ControlSubTask -->|"call"| IsVeryBusy_callee
    GetAnimationBlockIndex_callee["GetAnimationBlockIndex"]
    ControlSubTask -->|"call"| GetAnimationBlockIndex_callee
    RemoveAnimBlockRef_callee["RemoveAnimBlockRef"]
    ControlSubTask -->|"call"| RemoveAnimBlockRef_callee
    RequestModel_callee["RequestModel"]
    ControlSubTask -->|"call"| RequestModel_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    FindNodeClosestToCoors_callee["FindNodeClosestToCoors"]
    ControlSubTask -->|"call"| FindNodeClosestToCoors_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    GetDistanceSqToNode_callee["GetDistanceSqToNode"]
    ControlSubTask -->|"call"| GetDistanceSqToNode_callee
    SetDefaultTaskAllocatorType_callee["SetDefaultTaskAllocatorType"]
    ControlSubTask -->|"call"| SetDefaultTaskAllocatorType_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    ControlSubTask -->|"call"| CTaskSimpleStandStill_callee
    CreateFxSystem_callee["CreateFxSystem"]
    ControlSubTask -->|"call"| CreateFxSystem_callee
    AttachToBone_callee["AttachToBone"]
    ControlSubTask -->|"call"| AttachToBone_callee
    PlayAndKill_callee["PlayAndKill"]
    ControlSubTask -->|"call"| PlayAndKill_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    IsVisible_callee["IsVisible"]
    ControlSubTask -->|"call"| IsVisible_callee
    IsLooking_callee["IsLooking"]
    ControlSubTask -->|"call"| IsLooking_callee
    rand_callee["rand"]
    ControlSubTask -->|"call"| rand_callee
    rand_callee["rand"]
    ControlSubTask -->|"call"| rand_callee
    rand_callee["rand"]
    ControlSubTask -->|"call"| rand_callee
    GetMember_callee["GetMember"]
    ControlSubTask -->|"call"| GetMember_callee
    LookAt_callee["LookAt"]
    ControlSubTask -->|"call"| LookAt_callee
    GetEntityThatThisPedIsHolding_callee["GetEntityThatThisPedIsHolding"]
    ControlSubTask -->|"call"| GetEntityThatThisPedIsHolding_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ControlSubTask -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ControlSubTask -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ControlSubTask -->|"call"| RpAnimBlendClumpGetAssociation_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ControlSubTask -->|"call"| RpAnimBlendClumpGetAssociation_callee
    IsLooking_callee["IsLooking"]
    ControlSubTask -->|"call"| IsLooking_callee
    AbortLookAt_callee["AbortLookAt"]
    ControlSubTask -->|"call"| AbortLookAt_callee
    rand_callee["rand"]
    ControlSubTask -->|"call"| rand_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    rand_callee["rand"]
    ControlSubTask -->|"call"| rand_callee
    CTaskComplexWanderGang_callee["CTaskComplexWanderGang"]
    ControlSubTask -->|"call"| CTaskComplexWanderGang_callee
    IsPlayingHandSignal_callee["IsPlayingHandSignal"]
    ControlSubTask -->|"call"| IsPlayingHandSignal_callee
    GetTaskSecondary_callee["GetTaskSecondary"]
    ControlSubTask -->|"call"| GetTaskSecondary_callee
    rand_callee["rand"]
    ControlSubTask -->|"call"| rand_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    rand_callee["rand"]
    ControlSubTask -->|"call"| rand_callee
    CTaskSimpleRunAnim_callee["CTaskSimpleRunAnim"]
    ControlSubTask -->|"call"| CTaskSimpleRunAnim_callee
    Say_callee["Say"]
    ControlSubTask -->|"call"| Say_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    ControlSubTask -->|"call"| FindActiveTaskByType_callee
    rand_callee["rand"]
    ControlSubTask -->|"call"| rand_callee
    GetClosestGroupPed_callee["GetClosestGroupPed"]
    ControlSubTask -->|"call"| GetClosestGroupPed_callee
    IsPlayer_callee["IsPlayer"]
    ControlSubTask -->|"call"| IsPlayer_callee
    GetEntityThatThisPedIsHolding_callee["GetEntityThatThisPedIsHolding"]
    ControlSubTask -->|"call"| GetEntityThatThisPedIsHolding_callee
    rand_callee["rand"]
    ControlSubTask -->|"call"| rand_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    ControlSubTask -->|"call"| FindActiveTaskByType_callee
    GetRandomGangAmbientAnim_callee["GetRandomGangAmbientAnim"]
    ControlSubTask -->|"call"| GetRandomGangAmbientAnim_callee
    PlayAnim_callee["PlayAnim"]
    ControlSubTask -->|"call"| PlayAnim_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CTaskComplexPlayHandSignalAnim_callee["CTaskComplexPlayHandSignalAnim"]
    ControlSubTask -->|"call"| CTaskComplexPlayHandSignalAnim_callee
    SetTaskSecondary_callee["SetTaskSecondary"]
    ControlSubTask -->|"call"| SetTaskSecondary_callee
    Say_callee["Say"]
    ControlSubTask -->|"call"| Say_callee
    CEvent_callee["CEvent"]
    ControlSubTask -->|"call"| CEvent_callee
    RegisterReference_callee["RegisterReference"]
    ControlSubTask -->|"call"| RegisterReference_callee
    Add_callee["Add"]
    ControlSubTask -->|"call"| Add_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CTaskComplex_callee["CTaskComplex"]
    ControlSubTask -->|"call"| CTaskComplex_callee
    RegisterReference_callee["RegisterReference"]
    ControlSubTask -->|"call"| RegisterReference_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    ControlSubTask -->|"call"| CleanUpOldReference_callee
    _CEvent_callee["~CEvent"]
    ControlSubTask -->|"call"| _CEvent_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetAnimationBlockIndex` | `CAnimManager` | `0x31e940` | `0x728964` | No | Yes | GetAnimationBlockIndex |
| `AddAnimBlockRef` | `CAnimManager` | `0x31cba0` | `0x728984` | No | Yes | AddAnimBlockRef |
| `IsVeryBusy` | `CStreaming` | `0x32b590` | `0x728994` | No | Yes | IsVeryBusy |
| `GetAnimationBlockIndex` | `CAnimManager` | `0x31e940` | `0x7289b0` | No | Yes | GetAnimationBlockIndex |
| `RemoveAnimBlockRef` | `CAnimManager` | `0x319de0` | `0x7289b4` | No | Yes | RemoveAnimBlockRef |
| `RequestModel` | `CStreaming` | `0x322000` | `0x7289cc` | No | Yes | RequestModel |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x7289dc` | Yes | No |  |
| `FindNodeClosestToCoors` | `CPathFind` | `0x31ed20` | `0x728a40` | No | Yes | FindNodeClosestToCoors |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x728a5c` | Yes | No |  |
| `GetDistanceSqToNode` | `CTaskComplexWanderGang` | `0x32e400` | `0x728abc` | No | Yes | GetDistanceSqToNode |
| `SetDefaultTaskAllocatorType` | `CPedGroupIntelligence` | `0x31f790` | `0x728ad8` | No | Yes | SetDefaultTaskAllocatorType |
| `operator_new` | `CTask` | `0x32c460` | `0x728ae0` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x728af8` | No | Yes | CTaskSimpleStandStill |
| `CreateFxSystem` | `FxManager_c` | `0x32fdb0` | `0x728b84` | No | Yes | CreateFxSystem |
| `AttachToBone` | `FxSystem_c` | `0x331570` | `0x728b9c` | No | Yes | AttachToBone |
| `PlayAndKill` | `FxSystem_c` | `0x3263d0` | `0x728ba4` | No | Yes | PlayAndKill |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x728bbc` | Yes | No |  |
| `IsVisible` | `CEntity` | `0x32b8c0` | `0x728bc4` | No | Yes | IsVisible |
| `IsLooking` | `IKChainManager_c` | `0x31cb40` | `0x728bd8` | No | Yes | IsLooking |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x728be4` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x728c14` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x728c1c` | No | Yes | rand |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x728c38` | No | Yes | GetMember |
| `LookAt` | `IKChainManager_c` | `0x31ff90` | `0x728cb4` | No | Yes | LookAt |
| `GetEntityThatThisPedIsHolding` | `CPed` | `0x323580` | `0x728cd0` | No | Yes | GetEntityThatThisPedIsHolding |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x728ce4` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x728cf8` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x728d0c` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x728d20` | No | Yes | RpAnimBlendClumpGetAssociation |
| `IsLooking` | `IKChainManager_c` | `0x31cb40` | `0x728d50` | No | Yes | IsLooking |
| `AbortLookAt` | `IKChainManager_c` | `0x331160` | `0x728d6c` | No | Yes | AbortLookAt |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x728df8` | No | Yes | rand |
| `operator_new` | `CTask` | `0x32c460` | `0x728e40` | No | Yes | operator_new |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x728e48` | No | Yes | rand |
| `CTaskComplexWanderGang` | `CTaskComplexWanderGang` | `0x323930` | `0x728e74` | No | Yes | CTaskComplexWanderGang |
| `IsPlayingHandSignal` | `CPed` | `0x31d1e0` | `0x728e80` | No | Yes | IsPlayingHandSignal |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x728e98` | No | Yes | GetTaskSecondary |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x728ea0` | No | Yes | rand |
| `operator_new` | `CTask` | `0x32c460` | `0x728edc` | No | Yes | operator_new |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x728ee4` | No | Yes | rand |
| `CTaskSimpleRunAnim` | `CTaskSimpleRunAnim` | `0x32ee80` | `0x728f0c` | No | Yes | CTaskSimpleRunAnim |
| `Say` | `CPed` | `0x325d10` | `0x728f48` | No | Yes | Say |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x728f58` | No | Yes | FindActiveTaskByType |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x728f88` | No | Yes | rand |
| `GetClosestGroupPed` | `CPedGroup` | `0x319ed0` | `0x728fc8` | No | Yes | GetClosestGroupPed |
| `IsPlayer` | `CPed` | `0x328750` | `0x728fe8` | No | Yes | IsPlayer |
| `GetEntityThatThisPedIsHolding` | `CPed` | `0x323580` | `0x728ff4` | No | Yes | GetEntityThatThisPedIsHolding |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x729028` | No | Yes | rand |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x72905c` | No | Yes | FindActiveTaskByType |
| `GetRandomGangAmbientAnim` | `CTaskComplexGangLeader` | `0x729280` | `0x729070` | No | No |  |
| `PlayAnim` | `CTaskSimpleHoldEntity` | `0x32bc80` | `0x729080` | No | Yes | PlayAnim |
| `operator_new` | `CTask` | `0x32c460` | `0x729098` | No | Yes | operator_new |
| `CTaskComplexPlayHandSignalAnim` | `CTaskComplexPlayHandSignalAnim` | `0x31fce0` | `0x7290a8` | No | Yes | CTaskComplexPlayHandSignalAnim |
| `SetTaskSecondary` | `CTaskManager` | `0x31dab0` | `0x7290b8` | No | Yes | SetTaskSecondary |
| `Say` | `CPed` | `0x325d10` | `0x7290f0` | No | Yes | Say |
| `CEvent` | `CEvent` | `0x32e540` | `0x7290fc` | No | Yes | CEvent |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x729120` | No | Yes | RegisterReference |
| `Add` | `CEventGroup` | `0x3196e0` | `0x729138` | No | Yes | Add |
| `operator_new` | `CTask` | `0x32c460` | `0x729140` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x729148` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x729178` | No | Yes | RegisterReference |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x72918c` | No | Yes | CleanUpOldReference |
| `~CEvent` | `CEvent` | `0x320800` | `0x729194` | No | Yes | ~CEvent |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x882328` | — | — | INDIRECTION | No | Yes |
| `0x8f88d0` | — | — | DATA | No | Yes |
| `0x9387e0` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexGangLeader`

```mermaid
classDiagram
    class CTaskComplexGangLeader {
        CTaskComplex super_CTaskComplex
        CPedGroup * m_pPedGroup
        CTaskTimer m_wanderTimer
        CTaskTimer m_scanTimer
        CTaskTimer m_exhaleTimer
        CTaskComplexGangLeader()
        DoGangAttackSpeech()
        ShouldLoadGangAnims()
        CTaskComplexGangLeader()
        virtual ~CTaskComplexGangLeader()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x938770`
