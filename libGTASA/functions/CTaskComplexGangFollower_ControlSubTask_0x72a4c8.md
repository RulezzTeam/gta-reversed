# Function: `ControlSubTask`

> **Qualified Name:** `CTaskComplexGangFollower::ControlSubTask`

| Property | Value |
| -------- | ----- |
| **Address** | `0x72a4c8` |
| **Signature** | `CTask * ControlSubTask(CTaskComplexGangFollower * this, CPed * pPed)` |
| **Return Type** | `CTask *` |
| **Namespace** | `CTaskComplexGangFollower` |
| **Class** | `CTaskComplexGangFollower` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 770 |
| **Body Range** | `0x72a4c8` .. `0x72b0cf` |

## Function Metadata

**Comment:**

TaskGangs.cpp:1172
DWARF DIE: f98d81
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: CTask * ControlSubTask(CTaskComplexGangFollower * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x72a4c8
 * Qualified namespace: CTaskComplexGangFollower
 * Class / struct (namespace): CTaskComplexGangFollower
 * Signature: CTask * ControlSubTask(CTaskComplexGangFollower * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RpAnimBlendClumpGetAssociation @ 0x32fca0 | (global)
 * CALLEE: GetMoveStateFromGoToTask @ 0x327a60 | CPedIntelligence
 * CALLEE: CalculateOffsetPosition @ 0x72a3a4 | CTaskComplexGangFollower
 * CALLEE: GetAnimationBlockIndex @ 0x31e940 | CAnimManager
 * CALLEE: RemoveAnimBlockRef @ 0x319de0 | CAnimManager
 * CALLEE: IsVeryBusy @ 0x32b590 | CStreaming
 * CALLEE: AddAnimBlockRef @ 0x31cba0 | CAnimManager
 * CALLEE: FindActiveTaskByType @ 0x31aee0 | CTaskManager
 * CALLEE: SetMoveAnimSpeed @ 0x331520 | CPed
 * CALLEE: RequestModel @ 0x322000 | CStreaming
 * CALLEE: CountMembers @ 0x3293b0 | CPedGroupMembership
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: CreateFxSystem @ 0x32fdb0 | FxManager_c
 * CALLEE: AttachToBone @ 0x331570 | FxSystem_c
 * CALLEE: PlayAndKill @ 0x3263d0 | FxSystem_c
 * CALLEE: IsVisible @ 0x32b8c0 | CEntity
 * CALLEE: IsLooking @ 0x31cb40 | IKChainManager_c
 * CALLEE: GetMember @ 0x328020 | CPedGroupMembership
 * CALLEE: LookAt @ 0x31ff90 | IKChainManager_c
 * CALLEE: GetEntityThatThisPedIsHolding @ 0x323580 | CPed
 * CALLEE: AbortLookAt @ 0x331160 | IKChainManager_c
 * CALLEE: GetClosestGroupPed @ 0x319ed0 | CPedGroup
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: IsPlayingHandSignal @ 0x31d1e0 | CPed
 * CALLEE: GetTaskSecondary @ 0x31d590 | CTaskManager
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimpleRunAnim @ 0x32ee80 | CTaskSimpleRunAnim
 * CALLEE: SetTaskSecondary @ 0x31dab0 | CTaskManager
 * CALLEE: GetRandomGangAmbientAnim @ 0x729280 | CTaskComplexGangLeader
 * CALLEE: PlayAnim @ 0x32bc80 | CTaskSimpleHoldEntity
 * CALLEE: CTaskSimpleStandStill @ 0x322130 | CTaskSimpleStandStill
 * TYPE: CTaskComplexGangFollower * | CTaskComplexGangFollower
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CPed * | CPed
 * TYPE: FxSystem_c * | FxSystem_c
 * TYPE: CAnimBlendAssociation * | CAnimBlendAssociation
 * TYPE: CEntity * | CEntity
 * TYPE: AnimationId | AnimationId
 * TYPE: uint | uint
 * TYPE: CTask * | CTask
 * TYPE: int | int
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef RwReal float | typedef RwReal float
 * TYPE: bool | bool
 * TYPE: ulong | ulong
 * TYPE: byte | byte
 * TYPE: RwObject * | RwObject
 * TYPE: CVehicle * | CVehicle
 * TYPE: typedef UInt16 word | typedef UInt16 word
 * TYPE: CTaskComplex * | CTaskComplex
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: CTaskSimpleStandStill * | CTaskSimpleStandStill
 * TYPE: CTaskSimpleHoldEntity * | CTaskSimpleHoldEntity
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* WARNING: Struct "CTaskSimpleRunAnim": ignoring overlapping field "m_animGroup" */
/* TaskGangs.cpp:1172
   DWARF DIE: f98d81
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: CTask * ControlSubTask(CTaskComplexGangFollower * this, CPed * pPed) */

CTask * __thiscall
CTaskComplexGangFollower::ControlSubTask(CTaskComplexGangFollower *this,CPed *pPed)

{
  CSimpleTransform *pCVar1;
  CSimpleTransform *pCVar2;
  RwReal RVar3;
  uint32 uVar4;
  uint32 uVar5;
  bool bVar6;
  bool8 bVar7;
  int iVar8;
  uint uVar9;
  int32 iVar10;
  uint uVar11;
  AnimationId nAnimId;
  CTask *pCVar12;
  CAnimBlendAssociation *pCVar13;
  FxSystem_c *this_00;
  CPed *pCVar14;
  CEntity *objectBeingHeld;
  CAnimBlendAssociation *pCVar15;
  CAnimBlendAssociation *pCVar16;
  CAnimBlendAssociation *pCVar17;
  CEntity *pCVar18;
  CTaskSimpleRunAnim *this_01;
  CTaskSimpleHoldEntity *this_02;
  CTaskSimpleStandStill *this_03;
  CTaskComplexPlayHandSignalAnim *this_04;
  CPed *this_05;
  CTaskComplex *this_06;
  UInt16 UVar19;
  UInt32 StartTimeDelay;
  byte bVar20;
  byte bVar21;
  ulong uVar22;
  CVehicle *pCVar23;
  RwObject *pRVar24;
  CMatrix *pCVar25;
  ulong uVar26;
  CTask *pCVar27;
  CMatrix *pCVar28;
  CPedIntelligence *pCVar29;
  undefined1 *puVar30;
  float fVar31;
  float fVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  CEvent local_c0;
  CPed *local_b0;
  byte local_a8;
  
                    /* Unresolved local var: CAnimBlendAssociation * pAnim@[???]
                       Unresolved local var: int eLeaderMoveState@[???]
                       Unresolved local var: bool bFiddledWithAnimSpeed@[???]
                       Unresolved local var: float fDist@[???]
                       Unresolved local var: bool bLeaderIsMoving@[???]
                       Unresolved local var: CVector vDiff@[???] */
  puVar30 = &(pPed->m_nPedFlags).field_0x8;
  *(ulong *)puVar30 = *(ulong *)puVar30 & 0xffffffffffbfffff;
  pCVar12 = (this->super_CTaskComplex).m_pSubTask;
  if (this->m_pLeader == (CPed *)0x0) {
    uVar9 = (*pCVar12->_vptr_CTask[7])(pCVar12,pPed,1,0);
    if ((uVar9 & 1) != 0) {
      *(ulong *)&(pPed->m_nPedFlags).field_0x8 =
           *(ulong *)&(pPed->m_nPedFlags).field_0x8 & 0xfffeffffffffffff;
      return (CTask *)0x0;
    }
    goto switchD_0072ad54_default;
  }
  iVar8 = (*pCVar12->_vptr_CTask[5])();
  if (iVar8 == 0x2c5) goto switchD_0072ad54_default;
  pCVar13 = RpAnimBlendClumpGetAssociation
                      ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0);
  uVar9 = CPedIntelligence::GetMoveStateFromGoToTask(this->m_pLeader->m_pPedIntelligence);
  CalculateOffsetPosition(this,&this->m_offsetPos);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar28 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar2 = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar25 = (this->m_pLeader->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = &(this->m_pLeader->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar25 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar25->tx;
  }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
  fVar37 = (pCVar1->m_translate).super_RwV3d.x;
  fVar38 = (pCVar1->m_translate).super_RwV3d.y;
  pCVar1 = pCVar2;
  if (pCVar28 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar28->tx;
  }
  fVar40 = (pCVar1->m_translate).super_RwV3d.x;
  fVar39 = (pCVar1->m_translate).super_RwV3d.y;
  iVar8 = (*((this->super_CTaskComplex).m_pSubTask)->_vptr_CTask[5])();
  if (iVar8 == 0x38b) {
                    /* Begin: lexical_block_1 - Disjoint
                       Unresolved local var: bool bStuck@[???] */
    iVar8 = pPed->m_pPedIntelligence->m_iStaticCounter;
    if (((byte)this->field_0x51 >> 2 & 1) == 0) {
      bVar21 = 0;
    }
    else {
                    /* Begin: lexical_block_1_1 - Disjoint
                       Unresolved local var: CEntitySeekPosCalculatorXYOffset * xyoffset@[???]
                       Unresolved local var: TTaskComplexSeekEntityXYOffset * pSeekEntityTask@[???]
                       Unresolved local var: CTaskSimpleGoToPoint * pTaskGoToPoint@[???]
                       Unresolved local var: CTaskComplexFollowNodeRoute * pTaskNodeRoute@[???] */
      pCVar12 = (this->super_CTaskComplex).m_pSubTask;
      pCVar27 = *(CTask **)&(this->m_offsetPos).super_RwV3d;
      RVar3 = (this->m_offsetPos).super_RwV3d.z;
                    /* Begin: inline void
                       SetGoToPointDistance(CTaskComplexSeekEntity<CEntitySeekPosCalculatorXYOffset>
                       * this, float d) */
      *(undefined4 *)&pCVar12[3]._vptr_CTask = 0x40000000;
                    /* Begin: inline void SetOffset(CEntitySeekPosCalculatorXYOffset * this, CVector
                       offset) */
      pCVar12[5].m_pParent = pCVar27;
      *(RwReal *)&pCVar12[6]._vptr_CTask = RVar3;
      fVar38 = fVar38 - fVar39;
      fVar37 = fVar37 - fVar40;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
      pCVar12 = CTaskManager::FindActiveTaskByType(&pPed->m_pPedIntelligence->m_taskManager,900);
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
      pCVar27 = CTaskManager::FindActiveTaskByType(&pPed->m_pPedIntelligence->m_taskManager,0x38a);
      bVar21 = 0;
      if ((pCVar12 != (CTask *)0x0) && (pCVar27 == (CTask *)0x0)) {
                    /* Begin: lexical_block_1_1_6 - Disjoint
                       Unresolved local var: CVector vTarget@[???]
                       Unresolved local var: CVector vGotoTargetDiff@[???] */
        pCVar14 = this->m_pLeader;
                    /* Begin: inline CVector operator+(CVector * v1, CVector * v2) */
        bVar21 = 0;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar25 = (pCVar14->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        pCVar1 = &(pCVar14->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar25 != (CMatrix *)0x0) {
          pCVar1 = (CSimpleTransform *)&pCVar25->tx;
        }
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar25 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        fVar40 = (pCVar1->m_translate).super_RwV3d.x + (this->m_offsetPos).super_RwV3d.x;
        fVar39 = (pCVar1->m_translate).super_RwV3d.y + (this->m_offsetPos).super_RwV3d.y;
        if (pCVar25 != (CMatrix *)0x0) {
          pCVar2 = (CSimpleTransform *)&pCVar25->tx;
        }
        fVar41 = (pCVar1->m_translate).super_RwV3d.z + (this->m_offsetPos).super_RwV3d.z;
        if ((uVar9 < 8) && ((1 << (ulong)(uVar9 & 0x1f) & 0xd0U) != 0)) {
                    /* Begin: lexical_block_1_1_6_3 - Disjoint
                       Unresolved local var: float fDistInFront@[???]
                       Unresolved local var: float plane_d@[???] */
          pCVar25 = (pCVar14->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
          fVar35 = (pCVar2->m_translate).super_RwV3d.x;
          fVar34 = (pCVar2->m_translate).super_RwV3d.y;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
          fVar31 = pCVar25->xy;
          fVar32 = pCVar25->yy;
          fVar33 = pCVar25->zy;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
          if (0.0 <= (fVar34 * fVar32 + fVar31 * fVar35 +
                     fVar33 * (pCVar2->m_translate).super_RwV3d.z) -
                     (fVar39 * fVar32 + fVar31 * fVar40 + fVar33 * fVar41)) {
LAB_0072ad90:
            bVar21 = 0;
          }
          else {
                    /* Begin: lexical_block_1_1_6_3_3 - Disjoint
                       Unresolved local var: float fGotoTargetDistSqr@[???] */
            fVar34 = fVar39 - fVar34;
            fVar35 = fVar40 - fVar35;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
            fVar36 = *(float *)&pCVar12[2]._vptr_CTask + 1.0;
            if (fVar34 * fVar34 + fVar35 * fVar35 + 0.0 <= fVar36 * fVar36) {
                    /* Begin: inline CVector * operator+=(CVector * this, CVector * v) */
              fVar40 = fVar40 + fVar31 * 2.0;
              fVar39 = fVar39 + fVar32 * 2.0;
              fVar41 = fVar41 + fVar33 * 2.0;
              if (pCVar13 == (CAnimBlendAssociation *)0x0) goto LAB_0072ad90;
                    /* Begin: lexical_block_1_1_6_3_3_4
                       Unresolved local var: float fSpeed@[???]
                       Begin: inline float GetSpeed(CAnimBlendAssociation * this) */
                    /* Begin: inline float Max(float v1, float v2) */
              fVar31 = pCVar13->m_fSpeed + -0.0125;
              if (fVar31 <= 0.85) {
                fVar31 = 0.85;
              }
                    /* Begin: inline void SetSpeed(CAnimBlendAssociation * this, float fSpeed) */
              pCVar13->m_fSpeed = fVar31;
            }
            else {
              if (pCVar13 == (CAnimBlendAssociation *)0x0) goto LAB_0072ad90;
                    /* Begin: lexical_block_1_1_6_3_3_1 - Disjoint
                       Unresolved local var: float fSpeed@[???]
                       Unresolved local var: float fDesiredSpeed@[???] */
              fVar31 = pCVar13->m_fSpeed;
              CPed::SetMoveAnimSpeed(pPed,pCVar13);
                    /* Begin: inline float GetSpeed(CAnimBlendAssociation * this) */
                    /* Begin: inline bool Eq(float val1, float val2, float epsilon) */
              if (0.013 <= ABS(fVar31 - pCVar13->m_fSpeed)) {
                if (fVar31 <= pCVar13->m_fSpeed) {
                  fVar32 = 0.0125;
                }
                else {
                  fVar32 = -0.0125;
                }
                fVar31 = fVar31 + fVar32;
              }
              pCVar13->m_fSpeed = fVar31;
            }
            bVar21 = 1;
          }
        }
                    /* Begin: inline void SetTarget(CTaskSimpleGoTo * this, CVector * vTarget, float
                       fTargetRadius, bool bForce)
                       Begin: inline bool operator!=(CVector * v1, CVector * v2)
                       Begin: inline bool operator==(CVector * v1, CVector * v2) */
        if ((((*(float *)((long)&pCVar12[1]._vptr_CTask + 4) != fVar40) ||
             (*(float *)&pCVar12[1].m_pParent != fVar39)) ||
            (*(float *)((long)&pCVar12[1].m_pParent + 4) != fVar41)) ||
           (*(float *)&pCVar12[2]._vptr_CTask != 0.5)) {
          bVar20 = *(byte *)((long)&pCVar12[2]._vptr_CTask + 4);
          *(float *)((long)&pCVar12[1]._vptr_CTask + 4) = fVar40;
          *(float *)&pCVar12[1].m_pParent = fVar39;
          *(float *)((long)&pCVar12[1].m_pParent + 4) = fVar41;
          *(float *)&pCVar12[2]._vptr_CTask = 0.5;
          *(byte *)((long)&pCVar12[2]._vptr_CTask + 4) = bVar20 & 0xd0 | 0x20;
        }
      }
      if (((fVar38 * fVar38 + fVar37 * fVar37 + 0.0 < 64.0) && (8 < iVar8)) &&
         (pCVar12 = (this->super_CTaskComplex).m_pSubTask,
         uVar9 = (*pCVar12->_vptr_CTask[7])(pCVar12,pPed,1,0), (uVar9 & 1) != 0)) {
        (this->m_offsetPos).super_RwV3d.x = fVar37;
        (this->m_offsetPos).super_RwV3d.y = fVar38;
        (this->m_offsetPos).super_RwV3d.z = 0.0;
        this_03 = CTask::operator_new(0x28);
        CTaskSimpleStandStill::CTaskSimpleStandStill(this_03,500,false,false,8.0);
        return (CTask *)this_03;
      }
    }
    uVar22 = (ulong)bVar21;
  }
  else {
    uVar22 = 0;
  }
  puVar30 = &this->field_0x51;
  uVar26 = *(ulong *)&(pPed->m_nPedFlags).field_0x8;
                    /* Begin: inline bool8 ShouldLoadGangAnims(void)
                       Unresolved local var: CVehicle * pVehicle@[???] */
  *(ulong *)&(pPed->m_nPedFlags).field_0x8 =
       uVar26 & 0xfffe000000000000 | uVar26 & 0xffffffffffff | uVar22 << 0x30;
  bVar21 = *puVar30;
  pCVar23 = ((CWorld::Players[CWorld::PlayerInFocus].pPed)->super_CPed).m_pMyVehicle;
                    /* Begin: inline float MagnitudeSqr(CVector * this) */
  if (((pCVar23 == (CVehicle *)0x0) ||
      (((uint)*(undefined8 *)
               &((CWorld::Players[CWorld::PlayerInFocus].pPed)->super_CPed).m_nPedFlags >> 8 & 1) ==
       0)) || (fVar37 = (pCVar23->super_CPhysical).m_vecMoveSpeed.super_RwV3d.x,
              fVar38 = (pCVar23->super_CPhysical).m_vecMoveSpeed.super_RwV3d.y,
              fVar39 = (pCVar23->super_CPhysical).m_vecMoveSpeed.super_RwV3d.z,
              fVar38 * fVar38 + fVar37 * fVar37 + fVar39 * fVar39 <= 0.040000003)) {
    bVar6 = CStreaming::IsVeryBusy();
    bVar20 = ~bVar6 & 1;
    if ((bVar21 & 1) == 0) goto LAB_0072a6ac;
LAB_0072a67c:
    if (bVar20 == 0) {
                    /* Begin: lexical_block_6
                       Unresolved local var: int32 blockIndex@[???] */
      iVar10 = CAnimManager::GetAnimationBlockIndex("gangs");
      CAnimManager::RemoveAnimBlockRef(iVar10);
      bVar21 = *puVar30 & 0xfe;
LAB_0072a6e4:
      *puVar30 = bVar21;
    }
  }
  else {
    bVar20 = 0;
    if ((bVar21 & 1) != 0) goto LAB_0072a67c;
LAB_0072a6ac:
    if (bVar20 != 0) {
                    /* Begin: lexical_block_7 - Disjoint
                       Unresolved local var: int32 blockIndex@[???]
                       Unresolved local var: CAnimBlock * pAnimBlock@[???] */
      iVar10 = CAnimManager::GetAnimationBlockIndex("gangs");
      if (CAnimManager::ms_aAnimBlocks[iVar10].m_loaded != true) {
                    /* Begin: inline void RequestAnimations(int32 index, int32 flags) */
        CStreaming::RequestModel(iVar10 + 0x63e7,8);
        goto LAB_0072a870;
      }
      CAnimManager::AddAnimBlockRef(iVar10);
      bVar21 = *puVar30 | 1;
      goto LAB_0072a6e4;
    }
  }
LAB_0072a870:
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
  if ((((this->m_pPedGroup->m_iGroupCreatedBy == '\0') && (((byte)*puVar30 >> 3 & 1) == 0)) &&
      (iVar8 = CPedGroupMembership::CountMembers(&this->m_pPedGroup->m_membership), 3 < iVar8)) &&
     (uVar9 = rand(), (int)((float)(uVar9 & 0xffff) * 1.5258789e-05 * 2000.0) == 500)) {
    *puVar30 = *puVar30 | 2;
  }
  uVar5 = CTimer::m_snTimeInMilliseconds;
  if ((this->m_exhaleTimer).m_bIsActive != '\0') {
                    /* Begin: inline bool IsOutOfTime(CTaskTimer * this) */
    if ((this->m_exhaleTimer).m_bIsStopped == '\0') {
      uVar4 = (this->m_exhaleTimer).m_iStartTime;
    }
    else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
      (this->m_exhaleTimer).m_bIsStopped = '\0';
      (this->m_exhaleTimer).m_iStartTime = uVar5;
      uVar4 = uVar5;
    }
                    /* Begin: lexical_block_14
                       Unresolved local var: RwMatrix * pParentMat@[???]
                       Begin: inline RwMatrix * GetRwMatrix(CEntity * this) */
    if (((this->m_exhaleTimer).m_iDuration + uVar4 <= uVar5) &&
       (pRVar24 = (pPed->super_CPhysical).super_CEntity.m_pRwObject, pRVar24 != (RwObject *)0x0)) {
                    /* Begin: lexical_block_14_1 - Disjoint
                       Unresolved local var: CVector offsetPos@[???]
                       Unresolved local var: FxSystem_c * pFxSys@[???]
                       Begin: inline void CVector(CVector * this, float x, float y, float z) */
      local_c0._vptr_CEvent = (_func_int **)0x3dcccccd00000000;
      local_c0.m_iAccumulatedTime = 0;
      this_00 = FxManager_c::CreateFxSystem
                          (&g_fxMan,"exhale",(RwV3d *)&local_c0,
                           (RwMatrix *)((long)pRVar24->parent + 0x20),'\0');
      if (this_00 != (FxSystem_c *)0x0) {
        FxSystem_c::AttachToBone(this_00,(CEntity *)pPed,5);
        FxSystem_c::PlayAndKill(this_00);
      }
      (this->m_exhaleTimer).m_bIsActive = '\0';
    }
  }
  bVar6 = CEntity::IsVisible((CEntity *)pPed);
  if (!bVar6) goto switchD_0072ad54_default;
  bVar7 = IKChainManager_c::IsLooking(&g_ikChainMan,pPed);
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
  if ((bVar7 == '\0') &&
     (uVar9 = rand(), 0x5f < (int)((float)(uVar9 & 0xffff) * 1.5258789e-05 * 100.0))) {
                    /* Begin: lexical_block_16
                       Unresolved local var: float memberId@[???]
                       Unresolved local var: CPed * pPedToLookAt@[???]
                       Unresolved local var: float time@[???]
                       Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar9 = rand();
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar11 = rand();
    pCVar14 = CPedGroupMembership::GetMember
                        (&this->m_pPedGroup->m_membership,
                         (int)(float)(int)((float)(uVar11 & 0xffff) * 1.5258789e-05 * 8.0));
    if (pCVar14 == pPed) {
      pCVar14 = this->m_pLeader;
    }
    if (pCVar14 != (CPed *)0x0) {
      IKChainManager_c::LookAt
                (&g_ikChainMan,"TaskGangFollower",pPed,(CEntity *)pCVar14,
                 (int)(float)((int)((float)(uVar9 & 0xffff) * 1.5258789e-05 * 2000.0) + 3000),5,
                 (RwV3d *)0x0,'\x01',0.15,500,3,'\0');
    }
  }
  if (((*puVar30 & 1) == 0) || (5 < (int)pPed->m_eMoveState)) goto switchD_0072ad54_default;
                    /* Begin: lexical_block_18 - Disjoint
                       Unresolved local var: CEntity * pEntity@[???] */
  objectBeingHeld = CPed::GetEntityThatThisPedIsHolding(pPed);
  if (objectBeingHeld == (CEntity *)0x0) {
    bVar7 = CPed::IsPlayingHandSignal(pPed);
                    /* Begin: inline CTask * GetTaskSecondaryPartialAnim(CPedIntelligence * this) */
    if ((bVar7 != '\0') ||
       (pCVar12 = CTaskManager::GetTaskSecondary(&pPed->m_pPedIntelligence->m_taskManager,4),
       pCVar12 != (CTask *)0x0)) goto switchD_0072ad54_default;
                    /* Begin: lexical_block_18_3 - Disjoint
                       Unresolved local var: int32 randNum@[???]
                       Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar9 = rand();
    iVar8 = (int)((float)(uVar9 & 0xffff) * 1.5258789e-05 * 500.0);
    if (iVar8 - 0x33U < 5) {
      pCVar29 = pPed->m_pPedIntelligence;
      this_01 = CTask::operator_new(0x30);
                    /* Begin: inline AnimationId GetRandomGangAmbientAnim(CPed * pPed, CEntity *
                       objectBeingHeld)
                       Unresolved local var: int32 randNum@[???]
                       Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
      uVar9 = rand();
      CTaskSimpleRunAnim::CTaskSimpleRunAnim
                (this_01,ANIM_GANG_PED,
                 (int)((float)(uVar9 & 0xffff) * 1.5258789e-05 * 8.0) + ANIM_GANG_TALK_A,4.0,false);
                    /* Begin: inline void AddTaskSecondaryPartialAnim(CPedIntelligence * this, CTask
                       * pTask) */
      CTaskManager::SetTaskSecondary(&pCVar29->m_taskManager,(CTask *)this_01,4);
      if (pPed->m_eMoveState != PEDMOVE_STILL) goto switchD_0072ad54_default;
                    /* Begin: lexical_block_18_3_5
                       Unresolved local var: int32 randNum2@[???]
                       Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
      uVar9 = rand();
      switch((int)((float)(uVar9 & 0xffff) * 1.5258789e-05 * 10.0)) {
      case 0:
      case 1:
      case 2:
switchD_0072ad54_caseD_0:
        UVar19 = 0x2d;
        break;
      case 3:
      case 4:
      case 5:
      case 6:
      case 7:
switchD_0072ad54_caseD_3:
        UVar19 = 0xa6;
        break;
      case 8:
switchD_0072ad54_caseD_8:
        UVar19 = 0x18;
        break;
      case 9:
switchD_0072ad54_caseD_9:
        UVar19 = 0xc9;
        break;
      default:
        goto switchD_0072ad54_default;
      }
      CPed::Say(pPed,UVar19,0,1.0,'\0','\0','\0');
switchD_0072ad54_default:
      return (this->super_CTaskComplex).m_pSubTask;
    }
    if ((iVar8 != 100) || (pPed->m_eMoveState != PEDMOVE_STILL)) goto switchD_0072ad54_default;
                    /* Begin: lexical_block_18_3_7
                       Unresolved local var: int32 randNum2@[???] */
    pCVar29 = pPed->m_pPedIntelligence;
    this_04 = CTask::operator_new(0x28);
    CTaskComplexPlayHandSignalAnim::CTaskComplexPlayHandSignalAnim(this_04,~ANIM_STD_WALK,4.0);
                    /* Begin: inline void AddTaskSecondaryPartialAnim(CPedIntelligence * this, CTask
                       * pTask) */
    CTaskManager::SetTaskSecondary(&pCVar29->m_taskManager,(CTask *)this_04,4);
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar9 = rand();
    switch((int)((float)(uVar9 & 0xffff) * 1.5258789e-05 * 10.0)) {
    case 0:
    case 1:
    case 2:
      goto switchD_0072ad54_caseD_0;
    case 3:
    case 4:
    case 5:
    case 6:
    case 7:
      goto switchD_0072ad54_caseD_3;
    case 8:
      goto switchD_0072ad54_caseD_8;
    case 9:
      goto switchD_0072ad54_caseD_9;
    default:
      goto switchD_0072ad54_default;
    }
  }
                    /* Begin: lexical_block_18_0 - Disjoint
                       Unresolved local var: CAnimBlendAssociation * pAnimDrink@[???]
                       Unresolved local var: CAnimBlendAssociation * pAnimSmoke@[???]
                       Unresolved local var: CAnimBlendAssociation * pAnimDrinkF@[???]
                       Unresolved local var: CAnimBlendAssociation * pAnimSmokeF@[???]
                       Unresolved local var: CTaskComplexPassObject * pPassTask@[???] */
  pCVar13 = RpAnimBlendClumpGetAssociation
                      ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,299);
  pCVar15 = RpAnimBlendClumpGetAssociation
                      ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,300);
  pCVar16 = RpAnimBlendClumpGetAssociation
                      ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0x12d);
  pCVar17 = RpAnimBlendClumpGetAssociation
                      ((RpClump *)(pPed->super_CPhysical).super_CEntity.m_pRwObject,0x12e);
  if (((pCVar13 != (CAnimBlendAssociation *)0x0 || pCVar15 != (CAnimBlendAssociation *)0x0) ||
      pCVar16 != (CAnimBlendAssociation *)0x0) || pCVar17 != (CAnimBlendAssociation *)0x0) {
    bVar7 = IKChainManager_c::IsLooking(&g_ikChainMan,pPed);
    if (bVar7 != '\0') {
      IKChainManager_c::AbortLookAt(&g_ikChainMan,pPed,0xfa);
    }
    *(ulong *)&(pPed->m_nPedFlags).field_0x8 = *(ulong *)&(pPed->m_nPedFlags).field_0x8 | 0x400000;
  }
  uVar5 = CTimer::m_snTimeInMilliseconds;
  if ((pCVar15 != (CAnimBlendAssociation *)0x0 || pCVar17 != (CAnimBlendAssociation *)0x0) &&
     ((((pCVar15 != (CAnimBlendAssociation *)0x0 && (pCVar15->m_fCurrentTime < 0.5)) ||
       ((pCVar17 != (CAnimBlendAssociation *)0x0 && (pCVar17->m_fCurrentTime < 0.5)))) &&
      ((this->m_exhaleTimer).m_bIsActive == '\0')))) {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
    (this->m_exhaleTimer).m_bIsActive = '\x01';
    (this->m_exhaleTimer).m_iStartTime = uVar5;
    (this->m_exhaleTimer).m_iDuration = 0xa8c;
  }
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
  pCVar12 = CTaskManager::FindActiveTaskByType(&pPed->m_pPedIntelligence->m_taskManager,0x4bb);
  if (pCVar12 != (CTask *)0x0) goto switchD_0072ad54_default;
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
  uVar9 = rand();
  if ((int)((float)(uVar9 & 0xffff) * 1.5258789e-05 * 500.0) != 200) {
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar9 = rand();
                    /* Begin: lexical_block_18_0_10
                       Unresolved local var: CTaskSimpleHoldEntity * pTask@[???] */
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
    if (((int)((float)(uVar9 & 0xffff) * 1.5258789e-05 * 100.0) == 0x32) &&
       (this_02 = (CTaskSimpleHoldEntity *)
                  CTaskManager::FindActiveTaskByType(&pPed->m_pPedIntelligence->m_taskManager,0x133)
       , this_02 != (CTaskSimpleHoldEntity *)0x0)) {
      nAnimId = CTaskComplexGangLeader::GetRandomGangAmbientAnim(pPed,objectBeingHeld);
      CTaskSimpleHoldEntity::PlayAnim(this_02,nAnimId,ANIM_GANG_PED);
    }
    goto switchD_0072ad54_default;
  }
                    /* Begin: lexical_block_18_0_8 - Disjoint
                       Unresolved local var: CPed * pPedToPassTo@[???] */
                    /* Begin: inline CPed * TryToPassObject(CPed * pPed, CPedGroup * pPedGroup)
                       Unresolved local var: float distSqr@[???]
                       Unresolved local var: CPed * pClosestPed@[???] */
                    /* Begin: inline eWeaponType GetWeaponType(CWeapon * this) */
  if ((((((pCVar13 != (CAnimBlendAssociation *)0x0 || pCVar15 != (CAnimBlendAssociation *)0x0) ||
         pCVar16 != (CAnimBlendAssociation *)0x0) || pCVar17 != (CAnimBlendAssociation *)0x0) ||
       (pCVar14 = CPedGroup::GetClosestGroupPed(this->m_pPedGroup,pPed,(float *)&local_c0),
       pCVar14 == (CPed *)0x0)) || (4.0 <= local_c0._vptr_CEvent._0_4_)) ||
     (((bVar6 = CPed::IsPlayer(pPed), bVar6 ||
       (pCVar18 = CPed::GetEntityThatThisPedIsHolding(pCVar14), pCVar18 != (CEntity *)0x0)) ||
      (pCVar14->m_WeaponSlots[pCVar14->m_nCurrentWeapon].m_eWeaponType != WEAPONTYPE_UNARMED))))
  goto switchD_0072ad54_default;
                    /* Begin: lexical_block_18_0_8_3 - Disjoint
                       Unresolved local var: CEventPassObject event@[???] */
  if ((int)objectBeingHeld->m_nModelIndex == (uint)MI_GANG_DRINK) {
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar9 = rand();
    if ((int)((float)(uVar9 & 0xffff) * 1.5258789e-05 * 500.0) < 0xfa) {
      UVar19 = 0x18;
      goto LAB_0072aff8;
    }
    UVar19 = 0x17;
LAB_0072b010:
    StartTimeDelay = 0x5dc;
    this_05 = pPed;
  }
  else {
    if ((int)objectBeingHeld->m_nModelIndex != (uint)MI_GANG_SMOKE) goto LAB_0072b028;
                    /* Begin: inline int32 GetRandomNumberInRange(int32 min, int32 max)
                       Unresolved local var: float num@[???]
                       Begin: inline int32 GetRandomNumber16(void) */
    uVar9 = rand();
    if (0xf9 < (int)((float)(uVar9 & 0xffff) * 1.5258789e-05 * 500.0)) {
      UVar19 = 200;
      goto LAB_0072b010;
    }
    UVar19 = 0xc9;
LAB_0072aff8:
    StartTimeDelay = 0;
    this_05 = pCVar14;
  }
  CPed::Say(this_05,UVar19,StartTimeDelay,1.0,'\0','\0','\0');
LAB_0072b028:
                    /* Begin: inline void CEventPassObject(CEventPassObject * this, CPed * pPed,
                       bool8 isPasser) */
  CEvent::CEvent(&local_c0);
  local_c0._vptr_CEvent = (_func_int **)&PTR__CEventPassObject_00938e80;
  local_b0 = pPed;
  CEntity::RegisterReference((CEntity *)pPed,(CEntity **)&local_b0);
  local_a8 = 0;
                    /* Begin: inline CEvent * AddEvent(CPedIntelligence * this, CEvent * rEvent,
                       bool bForcePersistence) */
  CEventGroup::Add(&pCVar14->m_pPedIntelligence->m_eventGroup,&local_c0,false);
  this_06 = CTask::operator_new(0x48);
                    /* Begin: inline void CTaskComplexPassObject(CTaskComplexPassObject * this, CPed
                       * pPed, bool8 isPasser) */
  CTaskComplex::CTaskComplex(this_06);
                    /* Begin: inline void CTaskTimer(CTaskTimer * this) */
  *(undefined2 *)&this_06[2].super_CTask.m_pParent = 0;
  this_06[2].super_CTask._vptr_CTask = 0;
  (this_06->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTaskComplexPassObject_00938c80;
  *(CPed **)&this_06[1].super_CTask = pCVar14;
  *(undefined1 *)&this_06[1].super_CTask.m_pParent = 1;
  CEntity::RegisterReference((CEntity *)pCVar14,(CEntity **)(this_06 + 1));
                    /* Begin: inline void ~CEventPassObject(CEventPassObject * this) */
  local_c0._vptr_CEvent = (_func_int **)&PTR__CEventPassObject_00938e80;
  if (local_b0 != (CPed *)0x0) {
    CEntity::CleanUpOldReference((CEntity *)local_b0,(CEntity **)&local_b0);
  }
  CEvent::~CEvent(&local_c0);
  return &this_06->super_CTask;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x72a4fc` | **PTRSUB** | `(unique, 0x1000048e, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x72a4fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000048e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x72a500` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000116f, 8)` | Load value from memory address |
| 3 | `0x72a500` | **CAST** | `(unique, 0x1000116f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 4 | `0x72a50c` | **INT_AND** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffbfffff, 8)` | Bitwise AND |
| 5 | `0x72a510` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001177, 8), (register, 0x4048, 8)` | Store value to memory address |
| 6 | `0x72a510` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x72a510` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x72a510` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x72a510` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x72a510` | **CAST** | `(unique, 0x10001177, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 11 | `0x72a514` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 12 | `0x72a514` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x72a518` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 14 | `0x72a518` | **PTRSUB** | `(unique, 0x100004ae, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x72a518` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004ae, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x72a51c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 17 | `0x72a51c` | **CBRANCH** | `` | `(ram, 0x72a5d4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 18 | `0x72a520` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100004c6, 8)` | Load value from memory address |
| 19 | `0x72a520` | **PTRSUB** | `(unique, 0x100004c6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x72a524` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 21 | `0x72a524` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 22 | `0x72a528` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 23 | `0x72a528` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x72a528` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x72a528` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x72a528` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x72a528` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x72a528` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x72a52c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2c5, 4)` | Integer equality comparison (==) |
| 30 | `0x72a530` | **CBRANCH** | `` | `(ram, 0x72af84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 31 | `0x72a534` | **LOAD** | `(unique, 0x1000118f, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 32 | `0x72a534` | **PTRSUB** | `(unique, 0x100004ce, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x72a534` | **PTRSUB** | `(unique, 0x100004de, 8)` | `(unique, 0x100004ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x72a534` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100004de, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x72a534` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000118f, 8)` | Type cast without changing bit representation |
| 36 | `0x72a53c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x0, 4)` | Direct function call |
| 37 | `0x72a53c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x72a53c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x72a53c` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x72a53c` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x72a53c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x72a53c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x72a540` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 44 | `0x72a540` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x72a548` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 46 | `0x72a548` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x72a550` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327a60, 8), (register, 0x4040, 8)` | Direct function call |
| 48 | `0x72a550` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x72a550` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x72a550` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x72a550` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x72a550` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x72a550` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x74, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x72a558` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x72a560` | **CALL** | `` | `(ram, 0x72a3a4, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 56 | `0x72a560` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x72a560` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x72a560` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x72a560` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x72a560` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x72a560` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x72a564` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 63 | `0x72a564` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x72a568` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 65 | `0x72a568` | **PTRSUB** | `(unique, 0x10000516, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x72a568` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000516, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x72a56c` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x72a56c` | **PTRSUB** | `(unique, 0x1000052e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x72a56c` | **PTRSUB** | `(unique, 0x1000053e, 8)` | `(unique, 0x1000052e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x72a56c` | **PTRSUB** | `(unique, 0x1000054e, 8)` | `(unique, 0x1000053e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 71 | `0x72a56c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000054e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x72a570` | **PTRSUB** | `(unique, 0x10000566, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x72a570` | **PTRSUB** | `(unique, 0x10000576, 8)` | `(unique, 0x10000566, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x72a570` | **PTRSUB** | `(unique, 0x10000586, 8)` | `(unique, 0x10000576, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x72a570` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000586, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x72a574` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 77 | `0x72a574` | **PTRSUB** | `(unique, 0x1000059e, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x72a574` | **PTRSUB** | `(unique, 0x100005ae, 8)` | `(unique, 0x1000059e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x72a574` | **PTRSUB** | `(unique, 0x100005be, 8)` | `(unique, 0x100005ae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x72a574` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100005be, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x72a578` | **PTRSUB** | `(unique, 0x100005d6, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x72a578` | **PTRSUB** | `(unique, 0x100005e6, 8)` | `(unique, 0x100005d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x72a578` | **PTRSUB** | `(unique, 0x100005f6, 8)` | `(unique, 0x100005e6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x72a578` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100005f6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 85 | `0x72a57c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 86 | `0x72a580` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x72a584` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 88 | `0x72a584` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001123, 8), (unique, 0x1000112b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x72a584` | **COPY** | `(unique, 0x10001123, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 90 | `0x72a584` | **COPY** | `(unique, 0x1000112b, 8)` | `(unique, 0x10001197, 8)` | Direct copy/assignment of a value |
| 91 | `0x72a584` | **CAST** | `(unique, 0x10001197, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 92 | `0x72a588` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f80, 8)` | Load value from memory address |
| 93 | `0x72a588` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 94 | `0x72a588` | **PTRSUB** | `(unique, 0x10000616, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x72a588` | **PTRSUB** | `(unique, 0x1000061e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x72a588` | **PTRSUB** | `(unique, 0x1000062e, 8)` | `(unique, 0x1000061e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 97 | `0x72a588` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000062e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 98 | `0x72a588` | **PTRSUB** | `(unique, 0x10000f24, 8)` | `(unique, 0x10000616, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 99 | `0x72a588` | **PTRSUB** | `(unique, 0x10000f80, 8)` | `(unique, 0x10000f24, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 100 | `0x72a58c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000646, 8)` | Load value from memory address |
| 101 | `0x72a58c` | **PTRSUB** | `(unique, 0x10000646, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x72a590` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 103 | `0x72a594` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 104 | `0x72a598` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 105 | `0x72a598` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001113, 8), (unique, 0x1000111b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x72a598` | **COPY** | `(unique, 0x10001113, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 107 | `0x72a598` | **COPY** | `(unique, 0x1000111b, 8)` | `(unique, 0x1000119f, 8)` | Direct copy/assignment of a value |
| 108 | `0x72a598` | **CAST** | `(unique, 0x1000119f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 109 | `0x72a59c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 110 | `0x72a59c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 111 | `0x72a5a0` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f88, 8)` | Load value from memory address |
| 112 | `0x72a5a0` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 113 | `0x72a5a0` | **PTRSUB** | `(unique, 0x10000656, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 114 | `0x72a5a0` | **PTRSUB** | `(unique, 0x1000065e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 115 | `0x72a5a0` | **PTRSUB** | `(unique, 0x1000066e, 8)` | `(unique, 0x1000065e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 116 | `0x72a5a0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000066e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 117 | `0x72a5a0` | **PTRSUB** | `(unique, 0x10000f34, 8)` | `(unique, 0x10000656, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x72a5a0` | **PTRSUB** | `(unique, 0x10000f88, 8)` | `(unique, 0x10000f34, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x72a5a4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 120 | `0x72a5a4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x72a5a4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x72a5a4` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x72a5a4` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x72a5a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x72a5a4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x72a5a8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x38b, 4)` | Integer equality comparison (==) |
| 127 | `0x72a5ac` | **CBRANCH** | `` | `(ram, 0x72a604, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 128 | `0x72a5b0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 129 | `0x72a5b0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 130 | `0x72a5b8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 131 | `0x72a5b8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x414, 8)` | Pointer subtraction or struct field offset access |
| 132 | `0x72a5bc` | **LOAD** | `(unique, 0x49f00, 1)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 133 | `0x72a5bc` | **PTRSUB** | `(register, 0x40c0, 8)` | `(register, 0x4000, 8), (const, 0x51, 8)` | Pointer subtraction or struct field offset access |
| 134 | `0x72a5c0` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000383, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 135 | `0x72a5c0` | **CBRANCH** | `` | `(ram, 0x72a6ec, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 136 | `0x72a5c0` | **INT_RIGHT** | `(unique, 0x10000382, 1)` | `(unique, 0x100011a7, 1), (const, 0x2, 4)` | Unsigned (logical) right bit shift |
| 137 | `0x72a5c0` | **INT_AND** | `(unique, 0x10000383, 1)` | `(unique, 0x10000382, 1), (const, 0x1, 1)` | Bitwise AND |
| 138 | `0x72a5c0` | **CAST** | `(unique, 0x100011a7, 1)` | `(unique, 0x49f00, 1)` | Type cast without changing bit representation |
| 139 | `0x72a5c4` | **COPY** | `(unique, 0x100003bf, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 140 | `0x72a5c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x72a5c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x72a5c8` | **MULTIEQUAL** | `(unique, 0x100003b8, 1)` | `(unique, 0x100003bf, 1), (unique, 0x100003b9, 1), (unique, 0x100003b9...` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x72a5c8` | **MULTIEQUAL** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (ram, 0x9862ec, 2), (ram, 0x9862ec, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x72a5c8` | **MULTIEQUAL** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x72a5c8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x72a5c8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x72a5cc` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(unique, 0x100003b8, 1)` | Zero-extend integer to a larger bit-width |
| 148 | `0x72a5d0` | **BRANCH** | `` | `(ram, 0x72a60c, 1)` | Unconditional jump to target address |
| 149 | `0x72a5d4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000069e, 8)` | Load value from memory address |
| 150 | `0x72a5d4` | **PTRSUB** | `(unique, 0x1000069e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 151 | `0x72a5e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 152 | `0x72a5e4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 153 | `0x72a5e8` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 154 | `0x72a5e8` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0xa1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x72a5e8` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0xa1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x72a5e8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x72a5e8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa1f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x72a5ec` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 159 | `0x72a5ec` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 160 | `0x72a5ec` | **CBRANCH** | `` | `(ram, 0x72af84, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 161 | `0x72a5f0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000117f, 8)` | Load value from memory address |
| 162 | `0x72a5f0` | **PTRSUB** | `(unique, 0x100006a6, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x72a5f0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006a6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 164 | `0x72a5f0` | **CAST** | `(unique, 0x1000117f, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 165 | `0x72a5f8` | **INT_AND** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0xfffeffffffffffff, 8)` | Bitwise AND |
| 166 | `0x72a5fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001187, 8), (register, 0x4040, 8)` | Store value to memory address |
| 167 | `0x72a5fc` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0xa2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x72a5fc` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0xa2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x72a5fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x72a5fc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x72a5fc` | **PTRSUB** | `(unique, 0x100006be, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x72a5fc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006be, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x72a5fc` | **CAST** | `(unique, 0x10001187, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 174 | `0x72a604` | **COPY** | `(register, 0x4040, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 175 | `0x72a60c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10001260, 8)` | Load value from memory address |
| 176 | `0x72a60c` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 177 | `0x72a60c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 178 | `0x72a60c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 179 | `0x72a60c` | **MULTIEQUAL** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (ram, 0x9862ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 180 | `0x72a60c` | **MULTIEQUAL** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (ram, 0x9862ee, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x72a60c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x72a60c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x72a60c` | **PTRSUB** | `(unique, 0x100006d6, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x72a60c` | **PTRSUB** | `(register, 0x40c0, 8)` | `(register, 0x4000, 8), (const, 0x51, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x72a60c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006d6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x72a60c` | **CAST** | `(unique, 0x10001260, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 187 | `0x72a618` | **INT_LEFT** | `(unique, 0x29400, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Left bit shift |
| 188 | `0x72a618` | **INT_AND** | `(unique, 0x29800, 8)` | `(register, 0x4048, 8), (const, 0xfffe000000000000, 8)` | Bitwise AND |
| 189 | `0x72a618` | **INT_OR** | `(unique, 0x29900, 8)` | `(unique, 0x10000384, 8), (unique, 0x29400, 8)` | Bitwise OR |
| 190 | `0x72a618` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x29800, 8), (unique, 0x29900, 8)` | Bitwise OR |
| 191 | `0x72a618` | **INT_AND** | `(unique, 0x10000384, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffff, 8)` | Bitwise AND |
| 192 | `0x72a61c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001268, 8), (register, 0x4048, 8)` | Store value to memory address |
| 193 | `0x72a61c` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x72a61c` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x72a61c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x72a61c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x11e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x72a61c` | **PTRSUB** | `(unique, 0x100006f6, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 198 | `0x72a61c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100006f6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 199 | `0x72a61c` | **CAST** | `(unique, 0x10001268, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 200 | `0x72a620` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 201 | `0x72a634` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 202 | `0x72a638` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000f44, 8)` | Load value from memory address |
| 203 | `0x72a638` | **PTRSUB** | `(unique, 0x10000466, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 204 | `0x72a638` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000466, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 205 | `0x72a638` | **PTRSUB** | `(unique, 0x10000f44, 8)` | `(unique, 0xe300, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x72a63c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 207 | `0x72a63c` | **PTRSUB** | `(unique, 0x10000f90, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 208 | `0x72a63c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000f90, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 209 | `0x72a640` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 210 | `0x72a640` | **CBRANCH** | `` | `(ram, 0x72a69c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 211 | `0x72a644` | **PTRSUB** | `(unique, 0x10000fa8, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 212 | `0x72a644` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000fa8, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x72a648` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10001270, 8)` | Load value from memory address |
| 214 | `0x72a648` | **CAST** | `(unique, 0x10001270, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 215 | `0x72a64c` | **INT_RIGHT** | `(unique, 0x30900, 4)` | `(register, 0x4048, 4), (const, 0x8, 4)` | Unsigned (logical) right bit shift |
| 216 | `0x72a64c` | **INT_AND** | `(unique, 0x30a00, 4)` | `(unique, 0x30900, 4), (const, 0x1, 4)` | Bitwise AND |
| 217 | `0x72a64c` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 218 | `0x72a64c` | **CBRANCH** | `` | `(ram, 0x72a69c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 219 | `0x72a64c` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 220 | `0x72a650` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001068, 8)` | Load value from memory address |
| 221 | `0x72a650` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 222 | `0x72a650` | **PTRSUB** | `(unique, 0x10000fc0, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x72a650` | **PTRSUB** | `(unique, 0x10000fd0, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x72a650` | **PTRSUB** | `(unique, 0x10000fd8, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x72a650` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000fc0, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x72a650` | **PTRSUB** | `(unique, 0x10000ff0, 8)` | `(unique, 0x10000fd8, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 227 | `0x72a650` | **PTRSUB** | `(unique, 0x10001000, 8)` | `(unique, 0x10000ff0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x72a650` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x72a650` | **PTRSUB** | `(unique, 0x10001068, 8)` | `(unique, 0x10000fd0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x72a654` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 231 | `0x72a654` | **PTRSUB** | `(unique, 0x10001018, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x72a654` | **PTRSUB** | `(unique, 0x10001028, 8)` | `(unique, 0x10001018, 8), (const, 0x68, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x72a654` | **PTRSUB** | `(unique, 0x10001038, 8)` | `(unique, 0x10001028, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x72a654` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10001038, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 235 | `0x72a660` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 236 | `0x72a664` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 237 | `0x72a664` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 238 | `0x72a668` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x5040, 4)` | Floating-point multiplication |
| 239 | `0x72a668` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 240 | `0x72a670` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3d23d70b, 4)` | Floating-point less-than-or-equal |
| 241 | `0x72a670` | **CBRANCH** | `` | `(ram, 0x72a69c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 242 | `0x72a674` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 243 | `0x72a678` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000394, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 244 | `0x72a678` | **CBRANCH** | `` | `(ram, 0x72a6ac, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 245 | `0x72a678` | **INT_AND** | `(unique, 0x10000394, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 246 | `0x72a67c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4040, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 247 | `0x72a67c` | **CBRANCH** | `` | `(ram, 0x72a870, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 248 | `0x72a67c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x72a67c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x72a67c` | **MULTIEQUAL** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (ram, 0x9862ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x72a67c` | **MULTIEQUAL** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (ram, 0x9862ee, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x72a67c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x72a67c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x72a67c` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (unique, 0x24300, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x72a688` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e940, 8), (unique, 0x10000426, 8)` | Direct function call |
| 256 | `0x72a688` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x72a688` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x72a688` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x72a688` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x72a688` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x72a688` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x184, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x72a688` | **COPY** | `(unique, 0x10000426, 8)` | `(const, 0x8608c0, 8)` | Direct copy/assignment of a value |
| 263 | `0x72a68c` | **CALL** | `` | `(ram, 0x319de0, 8), (register, 0x4000, 4)` | Direct function call |
| 264 | `0x72a68c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x72a68c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x72a68c` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x72a68c` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x72a68c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x72a68c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x72a690` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 271 | `0x72a694` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x4a100, 1), (const, 0xfe, 1)` | Bitwise AND |
| 272 | `0x72a698` | **BRANCH** | `` | `(ram, 0x72a6e4, 1)` | Unconditional jump to target address |
| 273 | `0x72a69c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32b590, 8)` | Direct function call |
| 274 | `0x72a69c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x72a69c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x72a69c` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x72a69c` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x72a69c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x72a69c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x767, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x72a6a0` | **INT_NEGATE** | `(unique, 0x56300, 1)` | `(register, 0x4000, 1)` | Bitwise NOT (one's complement) |
| 281 | `0x72a6a4` | **INT_AND** | `(unique, 0x24300, 1)` | `(unique, 0x56300, 1), (const, 0x1, 1)` | Bitwise AND |
| 282 | `0x72a6a8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000395, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 283 | `0x72a6a8` | **CBRANCH** | `` | `(ram, 0x72a67c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 284 | `0x72a6a8` | **INT_AND** | `(unique, 0x10000395, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 285 | `0x72a6ac` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 286 | `0x72a6ac` | **CBRANCH** | `` | `(ram, 0x72a870, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 287 | `0x72a6ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x72a6ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x72a6ac` | **MULTIEQUAL** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (ram, 0x9862ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x72a6ac` | **MULTIEQUAL** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (ram, 0x9862ee, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x72a6ac` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x72a6ac` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x72a6ac` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(register, 0x4040, 1), (unique, 0x24300, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x72a6b8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31e940, 8), (unique, 0x1000042e, 8)` | Direct function call |
| 295 | `0x72a6b8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x72a6b8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x72a6b8` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x72a6b8` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x72a6b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x72a6b8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x738, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x72a6b8` | **COPY** | `(unique, 0x1000042e, 8)` | `(const, 0x8608c0, 8)` | Direct copy/assignment of a value |
| 302 | `0x72a6c4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(register, 0x4000, 4)` | Sign-extend integer to a larger bit-width |
| 303 | `0x72a6cc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 304 | `0x72a6cc` | **PTRSUB** | `(unique, 0x10000456, 8)` | `(const, 0x0, 8), (const, 0xca7220, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x72a6cc` | **PTRADD** | `(unique, 0x10000f06, 8)` | `(unique, 0x10000456, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 306 | `0x72a6cc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000f06, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x72a6d0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 308 | `0x72a6d4` | **CBRANCH** | `` | `(ram, 0x72a860, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 309 | `0x72a6d8` | **CALL** | `` | `(ram, 0x31cba0, 8), (register, 0x4000, 4)` | Direct function call |
| 310 | `0x72a6d8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x72a6d8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x72a6d8` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x72a6d8` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x72a6d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x72a6d8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x755, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x72a6dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 317 | `0x72a6e0` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise OR |
| 318 | `0x72a6e4` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (register, 0x4040, 1)` | Store value to memory address |
| 319 | `0x72a6e4` | **MULTIEQUAL** | `(register, 0x4040, 1)` | `(unique, 0x24300, 1), (unique, 0x59b00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x72a6e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x72a6e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x72a6e4` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x72a6e4` | **MULTIEQUAL** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (ram, 0x9862ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 324 | `0x72a6e4` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x72a6e4` | **MULTIEQUAL** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (ram, 0x9862ee, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 326 | `0x72a6e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x72a6e4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x72a6e4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x18f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x72a6e4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x72a6e8` | **BRANCH** | `` | `(ram, 0x72a870, 1)` | Unconditional jump to target address |
| 331 | `0x72a6ec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 332 | `0x72a6ec` | **PTRSUB** | `(unique, 0x1000071e, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 333 | `0x72a6ec` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000071e, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x72a6f0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100011a8, 8)` | Load value from memory address |
| 335 | `0x72a6f0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x72a6f0` | **PTRSUB** | `(unique, 0x1000073e, 8)` | `(unique, 0xcb00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 337 | `0x72a6f0` | **CAST** | `(unique, 0x100011a8, 8)` | `(unique, 0x1000073e, 8)` | Type cast without changing bit representation |
| 338 | `0x72a6f4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 339 | `0x72a6f4` | **PTRSUB** | `(unique, 0x10000746, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x72a6f4` | **PTRSUB** | `(unique, 0x10000756, 8)` | `(unique, 0x10000746, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 341 | `0x72a6f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000756, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x72a6fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100011b0, 8), (const, 0x40000000, 4)` | Store value to memory address |
| 343 | `0x72a6fc` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x72a6fc` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x72a6fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x72a6fc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x77a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x72a6fc` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 348 | `0x72a6fc` | **PTRSUB** | `(unique, 0x10000776, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 349 | `0x72a6fc` | **CAST** | `(unique, 0x100011b0, 8)` | `(unique, 0x10000776, 8)` | Type cast without changing bit representation |
| 350 | `0x72a700` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8)` | Store value to memory address |
| 351 | `0x72a700` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x77c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x72a700` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x77c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x72a700` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x77c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x72a700` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x77c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x72a700` | **PTRADD** | `(unique, 0x1000077e, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 356 | `0x72a700` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000077e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 357 | `0x72a704` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100011b8, 8), (unique, 0x48f00, 4)` | Store value to memory address |
| 358 | `0x72a704` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x72a704` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x72a704` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x72a704` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x77e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x72a704` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 363 | `0x72a704` | **PTRSUB** | `(unique, 0x10000796, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x72a704` | **CAST** | `(unique, 0x100011b8, 8)` | `(unique, 0x10000796, 8)` | Type cast without changing bit representation |
| 365 | `0x72a708` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 366 | `0x72a708` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 367 | `0x72a70c` | **FLOAT_SUB** | `(register, 0x5120, 4)` | `(register, 0x5120, 4), (register, 0x5140, 4)` | Floating-point subtraction |
| 368 | `0x72a710` | **FLOAT_SUB** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5160, 4)` | Floating-point subtraction |
| 369 | `0x72a714` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5120, 4), (register, 0x5120, 4)` | Floating-point multiplication |
| 370 | `0x72a718` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4)` | Floating-point multiplication |
| 371 | `0x72a718` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 372 | `0x72a720` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 373 | `0x72a728` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point addition |
| 374 | `0x72a72c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x384, 4)` | Direct function call |
| 375 | `0x72a72c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x72a72c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x72a72c` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x72a72c` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x72a72c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x72a72c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x7a6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x72a730` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 382 | `0x72a730` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x72a73c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 384 | `0x72a740` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x38a, 4)` | Direct function call |
| 385 | `0x72a740` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x72a740` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x72a740` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x72a740` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x72a740` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x72a740` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x7b3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x72a744` | **COPY** | `(unique, 0x100003be, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 392 | `0x72a748` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 393 | `0x72a748` | **CBRANCH** | `` | `(ram, 0x72ae64, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 394 | `0x72a74c` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 395 | `0x72a74c` | **CBRANCH** | `` | `(ram, 0x72ae64, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 396 | `0x72a750` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 397 | `0x72a750` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 398 | `0x72a754` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f4c, 8)` | Load value from memory address |
| 399 | `0x72a754` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 400 | `0x72a754` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 401 | `0x72a754` | **PTRSUB** | `(unique, 0x100007ce, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 402 | `0x72a754` | **PTRSUB** | `(unique, 0x100007d6, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 403 | `0x72a754` | **PTRSUB** | `(unique, 0x100007e6, 8)` | `(unique, 0x100007d6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 404 | `0x72a754` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100007e6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 405 | `0x72a754` | **PTRSUB** | `(unique, 0x10000f4c, 8)` | `(unique, 0x100007ce, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 406 | `0x72a758` | **COPY** | `(unique, 0x100003bd, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 407 | `0x72a75c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 408 | `0x72a75c` | **PTRSUB** | `(unique, 0x100007fe, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 409 | `0x72a75c` | **PTRSUB** | `(unique, 0x1000080e, 8)` | `(unique, 0x100007fe, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x72a75c` | **PTRSUB** | `(unique, 0x1000081e, 8)` | `(unique, 0x1000080e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 411 | `0x72a75c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000081e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 412 | `0x72a760` | **PTRSUB** | `(unique, 0x10000836, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 413 | `0x72a760` | **PTRSUB** | `(unique, 0x10000846, 8)` | `(unique, 0x10000836, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 414 | `0x72a760` | **PTRSUB** | `(unique, 0x10000856, 8)` | `(unique, 0x10000846, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 415 | `0x72a760` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000856, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 416 | `0x72a764` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 417 | `0x72a768` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 418 | `0x72a76c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 419 | `0x72a76c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001103, 8), (unique, 0x1000110b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x72a76c` | **COPY** | `(unique, 0x10001103, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 421 | `0x72a76c` | **COPY** | `(unique, 0x1000110b, 8)` | `(unique, 0x100011c0, 8)` | Direct copy/assignment of a value |
| 422 | `0x72a76c` | **CAST** | `(unique, 0x100011c0, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 423 | `0x72a770` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10001050, 8)` | Load value from memory address |
| 424 | `0x72a770` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 425 | `0x72a770` | **PTRSUB** | `(unique, 0x10000876, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 426 | `0x72a770` | **PTRSUB** | `(unique, 0x1000087e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 427 | `0x72a770` | **PTRSUB** | `(unique, 0x1000088e, 8)` | `(unique, 0x1000087e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 428 | `0x72a770` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x1000088e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x72a770` | **PTRSUB** | `(unique, 0x10000f54, 8)` | `(unique, 0x10000876, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 430 | `0x72a770` | **PTRSUB** | `(unique, 0x10001050, 8)` | `(unique, 0x10000f54, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 431 | `0x72a774` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 432 | `0x72a774` | **PTRSUB** | `(unique, 0x100008a6, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x72a774` | **PTRSUB** | `(unique, 0x100008b6, 8)` | `(unique, 0x100008a6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 434 | `0x72a774` | **PTRSUB** | `(unique, 0x100008c6, 8)` | `(unique, 0x100008b6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 435 | `0x72a774` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008c6, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 436 | `0x72a778` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 437 | `0x72a77c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 438 | `0x72a77c` | **PTRSUB** | `(unique, 0x100008de, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x72a77c` | **PTRSUB** | `(unique, 0x100008ee, 8)` | `(unique, 0x100008de, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 440 | `0x72a77c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100008ee, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 441 | `0x72a780` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 442 | `0x72a780` | **PTRSUB** | `(unique, 0x10000906, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x72a780` | **PTRSUB** | `(unique, 0x10000916, 8)` | `(unique, 0x10000906, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 444 | `0x72a780` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000916, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 445 | `0x72a784` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 446 | `0x72a788` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 447 | `0x72a78c` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5060, 4), (register, 0x5040, 4)` | Floating-point addition |
| 448 | `0x72a790` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 449 | `0x72a790` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x100010f3, 8), (unique, 0x100010fb, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x72a790` | **COPY** | `(unique, 0x100010f3, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 451 | `0x72a790` | **COPY** | `(unique, 0x100010fb, 8)` | `(unique, 0x100011c8, 8)` | Direct copy/assignment of a value |
| 452 | `0x72a790` | **CAST** | `(unique, 0x100011c8, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 453 | `0x72a798` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x5020, 4), (register, 0x5000, 4)` | Floating-point addition |
| 454 | `0x72a79c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x4000, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 455 | `0x72a79c` | **CBRANCH** | `` | `(ram, 0x72ae0c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 456 | `0x72a7a4` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x4000, 4), (const, 0x1f, 4)` | Bitwise AND |
| 457 | `0x72a7a4` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 458 | `0x72a7a4` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 459 | `0x72a7ac` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0xd0, 4)` | Bitwise AND |
| 460 | `0x72a7b0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 461 | `0x72a7b0` | **CBRANCH** | `` | `(ram, 0x72ae0c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 462 | `0x72a7b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 463 | `0x72a7b4` | **PTRSUB** | `(unique, 0x10000936, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x72a7b4` | **PTRSUB** | `(unique, 0x10000946, 8)` | `(unique, 0x10000936, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x72a7b4` | **PTRSUB** | `(unique, 0x10000956, 8)` | `(unique, 0x10000946, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x72a7b4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000956, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x72a7b8` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10001058, 8)` | Load value from memory address |
| 468 | `0x72a7b8` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 469 | `0x72a7b8` | **PTRSUB** | `(unique, 0x1000096e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x72a7b8` | **PTRSUB** | `(unique, 0x10000976, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 471 | `0x72a7b8` | **PTRSUB** | `(unique, 0x10000986, 8)` | `(unique, 0x10000976, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x72a7b8` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000986, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x72a7b8` | **PTRSUB** | `(unique, 0x10000f5c, 8)` | `(unique, 0x1000096e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x72a7b8` | **PTRSUB** | `(unique, 0x10001058, 8)` | `(unique, 0x10000f5c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x72a7bc` | **LOAD** | `(register, 0x50a0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 476 | `0x72a7bc` | **PTRSUB** | `(unique, 0x1000099e, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x72a7bc` | **PTRSUB** | `(unique, 0x100009ae, 8)` | `(unique, 0x1000099e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x72a7bc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009ae, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x72a7c0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xef00, 8)` | Load value from memory address |
| 480 | `0x72a7c0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 481 | `0x72a7c0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x72a7c0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x72a7c4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 484 | `0x72a7c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 485 | `0x72a7c8` | **FLOAT_MULT** | `(register, 0x50c0, 4)` | `(register, 0x5160, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 486 | `0x72a7cc` | **FLOAT_MULT** | `(register, 0x50e0, 4)` | `(register, 0x5060, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 487 | `0x72a7d0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5180, 4)` | Floating-point multiplication |
| 488 | `0x72a7d0` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 489 | `0x72a7d4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 490 | `0x72a7d4` | **FLOAT_ADD** | `(register, 0x50e0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 491 | `0x72a7d8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 492 | `0x72a7d8` | **FLOAT_ADD** | `(register, 0x50c0, 4)` | `(register, 0x50c0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 493 | `0x72a7dc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (register, 0x50a0, 4)` | Floating-point multiplication |
| 494 | `0x72a7dc` | **FLOAT_ADD** | `(register, 0x50a0, 4)` | `(register, 0x50e0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 495 | `0x72a7e0` | **FLOAT_SUB** | `(register, 0x50a0, 4)` | `(register, 0x50a0, 4), (register, 0x50c0, 4)` | Floating-point subtraction |
| 496 | `0x72a7e4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x50a0, 4)` | Floating-point less-than-or-equal |
| 497 | `0x72a7e8` | **CBRANCH** | `` | `(ram, 0x72ad90, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 498 | `0x72a7ec` | **LOAD** | `(register, 0x50c0, 4)` | `(const, 0x1b1, 4), (unique, 0x100011d0, 8)` | Load value from memory address |
| 499 | `0x72a7ec` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 500 | `0x72a7ec` | **PTRSUB** | `(unique, 0x100009e6, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x72a7ec` | **CAST** | `(unique, 0x100011d0, 8)` | `(unique, 0x100009e6, 8)` | Type cast without changing bit representation |
| 502 | `0x72a7f0` | **FLOAT_SUB** | `(register, 0x5060, 4)` | `(register, 0x5160, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 503 | `0x72a7f4` | **FLOAT_SUB** | `(register, 0x5080, 4)` | `(register, 0x5180, 4), (register, 0x5080, 4)` | Floating-point subtraction |
| 504 | `0x72a7f8` | **FLOAT_MULT** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (register, 0x5060, 4)` | Floating-point multiplication |
| 505 | `0x72a7fc` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 506 | `0x72a7fc` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 507 | `0x72a808` | **FLOAT_ADD** | `(register, 0x5080, 4)` | `(register, 0x50c0, 4), (const, 0x3f800000, 4)` | Floating-point addition |
| 508 | `0x72a80c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5060, 4), (const, 0x0, 4)` | Floating-point addition |
| 509 | `0x72a810` | **FLOAT_MULT** | `(register, 0x5080, 4)` | `(register, 0x5080, 4), (register, 0x5080, 4)` | Floating-point multiplication |
| 510 | `0x72a818` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5060, 4), (register, 0x5080, 4)` | Floating-point less-than-or-equal |
| 511 | `0x72a818` | **CBRANCH** | `` | `(ram, 0x72ad58, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 512 | `0x72a81c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 513 | `0x72a81c` | **CBRANCH** | `` | `(ram, 0x72ad90, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 514 | `0x72a820` | **LOAD** | `(register, 0x51c0, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 515 | `0x72a820` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x72a82c` | **CALL** | `` | `(ram, 0x331520, 8), (register, 0x4008, 8), (register, 0x4000, 8)` | Direct function call |
| 517 | `0x72a82c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x8d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x72a82c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x8d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x72a82c` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x8d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x72a82c` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x8d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x72a82c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x72a82c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x8d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x72a830` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 524 | `0x72a830` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x72a83c` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point subtraction |
| 526 | `0x72a840` | **FLOAT_ABS** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point absolute value |
| 527 | `0x72a844` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3c54fdf4, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 528 | `0x72a848` | **CBRANCH** | `` | `(ram, 0x72ae04, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 529 | `0x72a850` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 530 | `0x72a850` | **CBRANCH** | `` | `(ram, 0x72adf8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 531 | `0x72a858` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xbc4ccccd, 4)` | Direct copy/assignment of a value |
| 532 | `0x72a85c` | **BRANCH** | `` | `(ram, 0x72ae00, 1)` | Unconditional jump to target address |
| 533 | `0x72a864` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(register, 0x4000, 4), (const, 0x63e7, 4)` | Integer addition |
| 534 | `0x72a86c` | **CALL** | `` | `(ram, 0x322000, 8), (unique, 0x23d00, 4), (const, 0x8, 4)` | Direct function call |
| 535 | `0x72a86c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x765, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x72a86c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x765, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x72a86c` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x765, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x72a86c` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x765, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x72a86c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x765, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x72a86c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x765, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x72a870` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 542 | `0x72a870` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x72a870` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x72a870` | **MULTIEQUAL** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (ram, 0x9862ec, 2), (ram, 0x9862ec, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x72a870` | **MULTIEQUAL** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x72a870` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x72a870` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x72a870` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 549 | `0x72a874` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 550 | `0x72a874` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x498, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x72a878` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 552 | `0x72a878` | **CBRANCH** | `` | `(ram, 0x72a8d0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 553 | `0x72a87c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 554 | `0x72a880` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000397, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 555 | `0x72a880` | **CBRANCH** | `` | `(ram, 0x72a8d0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 556 | `0x72a880` | **INT_RIGHT** | `(unique, 0x10000396, 1)` | `(unique, 0x10001278, 1), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 557 | `0x72a880` | **INT_AND** | `(unique, 0x10000397, 1)` | `(unique, 0x10000396, 1), (const, 0x1, 1)` | Bitwise AND |
| 558 | `0x72a880` | **CAST** | `(unique, 0x10001278, 1)` | `(unique, 0x4a100, 1)` | Type cast without changing bit representation |
| 559 | `0x72a884` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x72a888` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3293b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 561 | `0x72a888` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x72a888` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x72a888` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x72a888` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x72a888` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x72a888` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1a8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x72a890` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x3, 4), (register, 0x4000, 4)` | Signed integer less-than (<) |
| 568 | `0x72a890` | **CBRANCH** | `` | `(ram, 0x72a8d0, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 569 | `0x72a894` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 570 | `0x72a894` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x72a894` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x72a894` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x72a894` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x72a894` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x72a894` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x72a8a8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 577 | `0x72a8ac` | **INT2FLOAT** | `(register, 0x5040, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 578 | `0x72a8b0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 579 | `0x72a8b4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x44fa0000, 4)` | Floating-point multiplication |
| 580 | `0x72a8b8` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 581 | `0x72a8bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x1f4, 4)` | Integer equality comparison (==) |
| 582 | `0x72a8c0` | **CBRANCH** | `` | `(ram, 0x72a8d0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 583 | `0x72a8c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 584 | `0x72a8c8` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Bitwise OR |
| 585 | `0x72a8cc` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c0, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 586 | `0x72a8cc` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x72a8cc` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x72a8cc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x72a8cc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x72a8d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 591 | `0x72a8d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 592 | `0x72a8d0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 593 | `0x72a8d0` | **MULTIEQUAL** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (ram, 0x9862ec, 2), (ram, 0x9862ec, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 594 | `0x72a8d0` | **MULTIEQUAL** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 595 | `0x72a8d0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 596 | `0x72a8d0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 597 | `0x72a8d0` | **PTRSUB** | `(unique, 0x10000a16, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x72a8d0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a16, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x72a8d0` | **COPY** | `(unique, 0x100010eb, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 600 | `0x72a8d4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 601 | `0x72a8d4` | **CBRANCH** | `` | `(ram, 0x72a97c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 602 | `0x72a8d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 603 | `0x72a8d8` | **PTRSUB** | `(unique, 0x10000a2e, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 604 | `0x72a8d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a2e, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 605 | `0x72a8dc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 606 | `0x72a8dc` | **CBRANCH** | `` | `(ram, 0x72a8fc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 607 | `0x72a8ec` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 608 | `0x72a8ec` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x72a8ec` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x72a8ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x72a8ec` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x72a8ec` | **PTRSUB** | `(unique, 0x10000a46, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 613 | `0x72a8ec` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000a46, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x72a8f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a66, 8), (unique, 0x100010eb, 4)` | Store value to memory address |
| 615 | `0x72a8f4` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x72a8f4` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x72a8f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x72a8f4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x202, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x72a8f4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 620 | `0x72a8f4` | **PTRSUB** | `(unique, 0x10000a66, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 621 | `0x72a8f8` | **BRANCH** | `` | `(ram, 0x72a90c, 1)` | Unconditional jump to target address |
| 622 | `0x72a8f8` | **COPY** | `(unique, 0x1000114b, 4)` | `(unique, 0x100010eb, 4)` | Direct copy/assignment of a value |
| 623 | `0x72a900` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000a76, 8)` | Load value from memory address |
| 624 | `0x72a900` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x72a900` | **PTRSUB** | `(unique, 0x10000a76, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 626 | `0x72a90c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 627 | `0x72a90c` | **MULTIEQUAL** | `(unique, 0x10000302, 4)` | `(unique, 0x1000114b, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x72a90c` | **MULTIEQUAL** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (ram, 0x9862ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 629 | `0x72a90c` | **MULTIEQUAL** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (ram, 0x9862ee, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x72a90c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 631 | `0x72a90c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 632 | `0x72a90c` | **PTRSUB** | `(unique, 0x10000a7e, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 633 | `0x72a90c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a7e, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 634 | `0x72a910` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x10000302, 4)` | Integer addition |
| 635 | `0x72a918` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (unique, 0x100010eb, 4)` | Unsigned integer less-than-or-equal (<=) |
| 636 | `0x72a918` | **CBRANCH** | `` | `(ram, 0x72a97c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 637 | `0x72a91c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 638 | `0x72a91c` | **PTRSUB** | `(unique, 0x10000a96, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 639 | `0x72a91c` | **PTRSUB** | `(unique, 0x10000aa6, 8)` | `(unique, 0x10000a96, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 640 | `0x72a91c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000aa6, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 641 | `0x72a920` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 642 | `0x72a920` | **CBRANCH** | `` | `(ram, 0x72a97c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 643 | `0x72a92c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 644 | `0x72a92c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 645 | `0x72a930` | **COPY** | `(stack, 0xffffffffffffff40, 8)` | `(const, 0x3dcccccd00000000, 8)` | Direct copy/assignment of a value |
| 646 | `0x72a934` | **COPY** | `(stack, 0xffffffffffffff48, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 647 | `0x72a944` | **INT_ADD** | `(unique, 0x10001281, 8)` | `(unique, 0x10001279, 8), (const, 0x20, 8)` | Integer addition |
| 648 | `0x72a944` | **CAST** | `(unique, 0x10001279, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 649 | `0x72a944` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001281, 8)` | Type cast without changing bit representation |
| 650 | `0x72a94c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 651 | `0x72a954` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fdb0, 8), (unique, 0x1000044e, 8), (unique, 0x10000436, 8),...` | Direct function call |
| 652 | `0x72a954` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x72a954` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x72a954` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x72a954` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x72a954` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x72a954` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x244, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x72a954` | **COPY** | `(unique, 0x10000436, 8)` | `(const, 0x8608c6, 8)` | Direct copy/assignment of a value |
| 659 | `0x72a954` | **PTRSUB** | `(unique, 0x1000044e, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 660 | `0x72a954` | **CAST** | `(unique, 0x10001289, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 661 | `0x72a95c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 662 | `0x72a95c` | **CBRANCH** | `` | `(ram, 0x72a978, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 663 | `0x72a96c` | **CALL** | `` | `(ram, 0x331570, 8), (register, 0x4000, 8), (unique, 0x10001291, 8), (...` | Direct function call |
| 664 | `0x72a96c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x72a96c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x72a96c` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x72a96c` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x72a96c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x72a96c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x24c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x72a96c` | **CAST** | `(unique, 0x10001291, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 671 | `0x72a974` | **CALL** | `` | `(ram, 0x3263d0, 8), (register, 0x4000, 8)` | Direct function call |
| 672 | `0x72a974` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x72a974` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x72a974` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x72a974` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x72a974` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x72a974` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x72a978` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 679 | `0x72a978` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 680 | `0x72a978` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 681 | `0x72a978` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x72a978` | **MULTIEQUAL** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (ram, 0x9862ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 683 | `0x72a978` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x72a978` | **MULTIEQUAL** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (ram, 0x9862ee, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 685 | `0x72a978` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x72a978` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 687 | `0x72a978` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x253, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x72a978` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 689 | `0x72a978` | **PTRSUB** | `(unique, 0x10000ace, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 690 | `0x72a978` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ace, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 691 | `0x72a97c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 692 | `0x72a97c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 693 | `0x72a97c` | **MULTIEQUAL** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (ram, 0x9862ec, 2), (ram, 0x9862ec, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 694 | `0x72a97c` | **MULTIEQUAL** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 695 | `0x72a97c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 696 | `0x72a97c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 697 | `0x72a980` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32b8c0, 8), (unique, 0x10001299, 8)` | Direct function call |
| 698 | `0x72a980` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x72a980` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x72a980` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x72a980` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x72a980` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x72a980` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x256, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x72a980` | **CAST** | `(unique, 0x10001299, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 705 | `0x72a984` | **CBRANCH** | `` | `(ram, 0x72af84, 1), (unique, 0x100010c3, 1)` | Conditional branch based on boolean condition |
| 706 | `0x72a984` | **BOOL_NEGATE** | `(unique, 0x100010c3, 1)` | `(register, 0x4000, 1)` | Boolean NOT (logical negation) |
| 707 | `0x72a994` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cb40, 8), (unique, 0x1000046e, 8), (register, 0x4008, 8)` | Direct function call |
| 708 | `0x72a994` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x72a994` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x72a994` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x72a994` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x72a994` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x72a994` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x261, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x72a994` | **PTRSUB** | `(unique, 0x1000046e, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 715 | `0x72a99c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 716 | `0x72a99c` | **CBRANCH** | `` | `(ram, 0x72aa80, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 717 | `0x72a9a0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 718 | `0x72a9a0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x72a9a0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x72a9a0` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x72a9a0` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x72a9a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x72a9a0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x72a9b4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 725 | `0x72a9b8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 726 | `0x72a9bc` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 727 | `0x72a9c0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 728 | `0x72a9c4` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 729 | `0x72a9cc` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x5f, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 730 | `0x72a9cc` | **CBRANCH** | `` | `(ram, 0x72aa80, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 731 | `0x72a9d0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 732 | `0x72a9d0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x72a9d0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x72a9d0` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x72a9d0` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x72a9d0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x72a9d0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x72a9d8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 739 | `0x72a9d8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x72a9d8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x72a9d8` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x72a9d8` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x72a9d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x72a9d8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x299, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x72a9dc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 746 | `0x72a9e0` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 747 | `0x72a9e0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 748 | `0x72a9e4` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 749 | `0x72a9e8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 750 | `0x72a9ec` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5000, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 751 | `0x72a9ec` | **TRUNC** | `(register, 0x4040, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 752 | `0x72a9f0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4040, 4)` | P-code operation |
| 753 | `0x72a9f4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 754 | `0x72a9f8` | **TRUNC** | `(register, 0x4008, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 755 | `0x72a9fc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328020, 8), (unique, 0x23700, 8), (register, 0x4008, 4)` | Direct function call |
| 756 | `0x72a9fc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x72a9fc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x72a9fc` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x72a9fc` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x72a9fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x72a9fc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x72aa04` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4008, 8)` | Integer equality comparison (==) |
| 763 | `0x72aa08` | **CBRANCH** | `` | `(ram, 0x72aa10, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 764 | `0x72aa0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 765 | `0x72aa0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 766 | `0x72aa10` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 767 | `0x72aa10` | **CBRANCH** | `` | `(ram, 0x72aa80, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 768 | `0x72aa10` | **MULTIEQUAL** | `(register, 0x4040, 8)` | `(register, 0x4000, 8), (register, 0x4040, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 769 | `0x72aa1c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 770 | `0x72aa20` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 771 | `0x72aa24` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 772 | `0x72aa28` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x44fa0000, 4)` | Floating-point multiplication |
| 773 | `0x72aa2c` | **TRUNC** | `(register, 0x4048, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 774 | `0x72aa30` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4048, 4), (const, 0xbb8, 4)` | Integer addition |
| 775 | `0x72aa34` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x22f00, 4)` | P-code operation |
| 776 | `0x72aa44` | **TRUNC** | `(register, 0x4020, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 777 | `0x72aa7c` | **CALL** | `` | `(ram, 0x31ff90, 8), (unique, 0x10000476, 8), (unique, 0x1000043e, 8),...` | Direct function call |
| 778 | `0x72aa7c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x72aa7c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x72aa7c` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x72aa7c` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x72aa7c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x72aa7c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x318, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x72aa7c` | **COPY** | `(unique, 0x1000043e, 8)` | `(const, 0x8608dc, 8)` | Direct copy/assignment of a value |
| 785 | `0x72aa7c` | **PTRSUB** | `(unique, 0x10000476, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 786 | `0x72aa7c` | **CAST** | `(unique, 0x100012a1, 8)` | `(register, 0x4040, 8)` | Type cast without changing bit representation |
| 787 | `0x72aa80` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40c0, 8)` | Load value from memory address |
| 788 | `0x72aa80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 789 | `0x72aa80` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 790 | `0x72aa80` | **MULTIEQUAL** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (ram, 0x9862ec, 2), (ram, 0x9862ec, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 791 | `0x72aa80` | **MULTIEQUAL** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 792 | `0x72aa80` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 793 | `0x72aa80` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 794 | `0x72aa84` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000398, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 795 | `0x72aa84` | **CBRANCH** | `` | `(ram, 0x72af84, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 796 | `0x72aa84` | **INT_AND** | `(unique, 0x10000398, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 797 | `0x72aa88` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 798 | `0x72aa88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x550, 8)` | Pointer subtraction or struct field offset access |
| 799 | `0x72aa90` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0x5, 4), (unique, 0x100012a9, 4)` | Signed integer less-than (<) |
| 800 | `0x72aa90` | **CBRANCH** | `` | `(ram, 0x72af84, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 801 | `0x72aa90` | **CAST** | `(unique, 0x100012a9, 4)` | `(unique, 0x48f00, 4)` | Type cast without changing bit representation |
| 802 | `0x72aa98` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323580, 8), (register, 0x4008, 8)` | Direct function call |
| 803 | `0x72aa98` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x72aa98` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x72aa98` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x72aa98` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x72aa98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x72aa98` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x334, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x72aaa0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 810 | `0x72aaa0` | **CBRANCH** | `` | `(ram, 0x72ac70, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 811 | `0x72aaa4` | **LOAD** | `(unique, 0x100012bd, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 812 | `0x72aaa4` | **PTRSUB** | `(unique, 0x10000b06, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 813 | `0x72aaa4` | **PTRSUB** | `(unique, 0x10000b16, 8)` | `(unique, 0x10000b06, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 814 | `0x72aaa4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b16, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 815 | `0x72aaa4` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100012bd, 8)` | Type cast without changing bit representation |
| 816 | `0x72aaac` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x12b, 4)` | Direct function call |
| 817 | `0x72aaac` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x72aaac` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x72aaac` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x72aaac` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x72aaac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x72aaac` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x72aab0` | **LOAD** | `(unique, 0x100012c5, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 824 | `0x72aab0` | **PTRSUB** | `(unique, 0x10000b2e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 825 | `0x72aab0` | **PTRSUB** | `(unique, 0x10000b3e, 8)` | `(unique, 0x10000b2e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 826 | `0x72aab0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b3e, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 827 | `0x72aab0` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100012c5, 8)` | Type cast without changing bit representation |
| 828 | `0x72aac0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0x12c, 4)` | Direct function call |
| 829 | `0x72aac0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x72aac0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x72aac0` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x72aac0` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x72aac0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x72aac0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x343, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x72aac4` | **LOAD** | `(unique, 0x100012cd, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 836 | `0x72aac4` | **PTRSUB** | `(unique, 0x10000b56, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 837 | `0x72aac4` | **PTRSUB** | `(unique, 0x10000b66, 8)` | `(unique, 0x10000b56, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 838 | `0x72aac4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b66, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 839 | `0x72aac4` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100012cd, 8)` | Type cast without changing bit representation |
| 840 | `0x72aad4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0x12d, 4)` | Direct function call |
| 841 | `0x72aad4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x72aad4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x72aad4` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x72aad4` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x72aad4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x72aad4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x72aad8` | **LOAD** | `(unique, 0x100012d5, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 848 | `0x72aad8` | **PTRSUB** | `(unique, 0x10000b7e, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 849 | `0x72aad8` | **PTRSUB** | `(unique, 0x10000b8e, 8)` | `(unique, 0x10000b7e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 850 | `0x72aad8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000b8e, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 851 | `0x72aad8` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x100012d5, 8)` | Type cast without changing bit representation |
| 852 | `0x72aae8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fca0, 8), (register, 0x4040, 8), (const, 0x12e, 4)` | Direct function call |
| 853 | `0x72aae8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x72aae8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x72aae8` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x72aae8` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x72aae8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x72aae8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x351, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x72aafc` | **INT_NOTEQUAL** | `(unique, 0x100003ac, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 860 | `0x72aafc` | **INT_NOTEQUAL** | `(unique, 0x100003b0, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 861 | `0x72aafc` | **INT_NOTEQUAL** | `(unique, 0x100003b3, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 862 | `0x72aafc` | **INT_NOTEQUAL** | `(unique, 0x100003b4, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 863 | `0x72ab04` | **CBRANCH** | `` | `(ram, 0x72ab40, 1), (unique, 0x100003e6, 1)` | Conditional branch based on boolean condition |
| 864 | `0x72ab04` | **INT_NOTEQUAL** | `(unique, 0x100003aa, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 865 | `0x72ab04` | **INT_NOTEQUAL** | `(unique, 0x100003ae, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 866 | `0x72ab04` | **INT_NOTEQUAL** | `(unique, 0x100003b1, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 867 | `0x72ab04` | **INT_NOTEQUAL** | `(unique, 0x100003b2, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 868 | `0x72ab04` | **BOOL_OR** | `(unique, 0x100003e6, 1)` | `(unique, 0x100003e7, 1), (unique, 0x100003aa, 1)` | Boolean OR |
| 869 | `0x72ab04` | **BOOL_OR** | `(unique, 0x100003e7, 1)` | `(unique, 0x100003e9, 1), (unique, 0x100003ae, 1)` | Boolean OR |
| 870 | `0x72ab04` | **BOOL_OR** | `(unique, 0x100003e9, 1)` | `(unique, 0x100003b1, 1), (unique, 0x100003b2, 1)` | Boolean OR |
| 871 | `0x72ab14` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31cb40, 8), (unique, 0x1000047e, 8), (register, 0x4008, 8)` | Direct function call |
| 872 | `0x72ab14` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x72ab14` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x72ab14` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x72ab14` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x72ab14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x72ab14` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x369, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x72ab14` | **PTRSUB** | `(unique, 0x1000047e, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 879 | `0x72ab1c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 880 | `0x72ab1c` | **CBRANCH** | `` | `(ram, 0x72ab34, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 881 | `0x72ab30` | **CALL** | `` | `(ram, 0x331160, 8), (unique, 0x10000486, 8), (register, 0x4008, 8), (...` | Direct function call |
| 882 | `0x72ab30` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x72ab30` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x72ab30` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x72ab30` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x72ab30` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x72ab30` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x374, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x72ab30` | **PTRSUB** | `(unique, 0x10000486, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 889 | `0x72ab34` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100012dd, 8)` | Load value from memory address |
| 890 | `0x72ab34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 891 | `0x72ab34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 892 | `0x72ab34` | **MULTIEQUAL** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (ram, 0x9862ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 893 | `0x72ab34` | **MULTIEQUAL** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (ram, 0x9862ee, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 894 | `0x72ab34` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 895 | `0x72ab34` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 896 | `0x72ab34` | **PTRSUB** | `(unique, 0x10000ba6, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 897 | `0x72ab34` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000ba6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 898 | `0x72ab34` | **CAST** | `(unique, 0x100012dd, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 899 | `0x72ab38` | **INT_OR** | `(register, 0x4040, 8)` | `(register, 0x4040, 8), (const, 0x400000, 8)` | Bitwise OR |
| 900 | `0x72ab3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100012e5, 8), (register, 0x4040, 8)` | Store value to memory address |
| 901 | `0x72ab3c` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x72ab3c` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x72ab3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x72ab3c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x379, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x72ab3c` | **PTRSUB** | `(unique, 0x10000bbe, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 906 | `0x72ab3c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000bbe, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 907 | `0x72ab3c` | **CAST** | `(unique, 0x100012e5, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 908 | `0x72ab40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 909 | `0x72ab40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 910 | `0x72ab40` | **MULTIEQUAL** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (ram, 0x9862ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 911 | `0x72ab40` | **MULTIEQUAL** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (ram, 0x9862ee, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 912 | `0x72ab40` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 913 | `0x72ab40` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 914 | `0x72ab40` | **COPY** | `(unique, 0x100010ef, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 915 | `0x72ab44` | **CBRANCH** | `` | `(ram, 0x72ab94, 1), (unique, 0x100003ee, 1)` | Conditional branch based on boolean condition |
| 916 | `0x72ab44` | **INT_NOTEQUAL** | `(unique, 0x1000032a, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 917 | `0x72ab44` | **INT_NOTEQUAL** | `(unique, 0x1000032b, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 918 | `0x72ab44` | **BOOL_OR** | `(unique, 0x100003ee, 1)` | `(unique, 0x1000032a, 1), (unique, 0x1000032b, 1)` | Boolean OR |
| 919 | `0x72ab48` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 920 | `0x72ab48` | **CBRANCH** | `` | `(ram, 0x72ab5c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 921 | `0x72ab4c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 922 | `0x72ab4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 923 | `0x72ab54` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point less-than |
| 924 | `0x72ab58` | **CBRANCH** | `` | `(ram, 0x72ab70, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 925 | `0x72ab5c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 926 | `0x72ab5c` | **CBRANCH** | `` | `(ram, 0x72ab94, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 927 | `0x72ab60` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 928 | `0x72ab60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 929 | `0x72ab68` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f000000, 4)` | Floating-point less-than |
| 930 | `0x72ab6c` | **CBRANCH** | `` | `(ram, 0x72ab94, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 931 | `0x72ab70` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 932 | `0x72ab70` | **PTRSUB** | `(unique, 0x10000be6, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 933 | `0x72ab70` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000be6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 934 | `0x72ab74` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 935 | `0x72ab74` | **CBRANCH** | `` | `(ram, 0x72ab94, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 936 | `0x72ab8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 937 | `0x72ab8c` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x72ab8c` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x72ab8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x72ab8c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x72ab8c` | **PTRSUB** | `(unique, 0x10000bfe, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 942 | `0x72ab8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000bfe, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 943 | `0x72ab90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c1e, 8), (unique, 0x100010ef, 4)` | Store value to memory address |
| 944 | `0x72ab90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0xa8c, 4)` | Store value to memory address |
| 945 | `0x72ab90` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x72ab90` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x72ab90` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x72ab90` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x72ab90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x72ab90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x72ab90` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x72ab90` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x72ab90` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 954 | `0x72ab90` | **PTRSUB** | `(unique, 0x10000c1e, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 955 | `0x72ab90` | **PTRSUB** | `(unique, 0x10000c26, 8)` | `(register, 0x4000, 8), (const, 0x54, 8)` | Pointer subtraction or struct field offset access |
| 956 | `0x72ab90` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000c26, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 957 | `0x72ab94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 958 | `0x72ab94` | **MULTIEQUAL** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (ram, 0x9862ec, 2), (ram, 0x9862ec, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 959 | `0x72ab94` | **MULTIEQUAL** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 960 | `0x72ab94` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 961 | `0x72ab94` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 962 | `0x72ab94` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 963 | `0x72ab9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 964 | `0x72aba0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x4bb, 4)` | Direct function call |
| 965 | `0x72aba0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x72aba0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x72aba0` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x72aba0` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x72aba0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x72aba0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x72aba4` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 972 | `0x72aba4` | **CBRANCH** | `` | `(ram, 0x72af84, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 973 | `0x72aba8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 974 | `0x72aba8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x72aba8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x72aba8` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x72aba8` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x72aba8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x72aba8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x72abbc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 981 | `0x72abc0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 982 | `0x72abc4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 983 | `0x72abc8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43fa0000, 4)` | Floating-point multiplication |
| 984 | `0x72abcc` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 985 | `0x72abd0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0xc8, 4)` | Integer inequality comparison (!=) |
| 986 | `0x72abd4` | **CBRANCH** | `` | `(ram, 0x72ad98, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 987 | `0x72abd8` | **CBRANCH** | `` | `(ram, 0x72af84, 1), (unique, 0x100010c7, 1)` | Conditional branch based on boolean condition |
| 988 | `0x72abd8` | **BOOL_OR** | `(unique, 0x100010c7, 1)` | `(unique, 0x100010c8, 1), (unique, 0x100003ac, 1)` | Boolean OR |
| 989 | `0x72abd8` | **BOOL_OR** | `(unique, 0x100010c8, 1)` | `(unique, 0x100010ca, 1), (unique, 0x100003b0, 1)` | Boolean OR |
| 990 | `0x72abd8` | **BOOL_OR** | `(unique, 0x100010ca, 1)` | `(unique, 0x100003b3, 1), (unique, 0x100003b4, 1)` | Boolean OR |
| 991 | `0x72abdc` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 992 | `0x72abdc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 993 | `0x72abe0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 994 | `0x72abe8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319ed0, 8), (register, 0x4000, 8), (register, 0x4008, 8), (un...` | Direct function call |
| 995 | `0x72abe8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x72abe8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x72abe8` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x72abe8` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x72abe8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x72abe8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x416, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x72abe8` | **CAST** | `(unique, 0x100012f5, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1002 | `0x72abf0` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1003 | `0x72abf0` | **CBRANCH** | `` | `(ram, 0x72af84, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1004 | `0x72abf4` | **SUBPIECE** | `(stack, 0xffffffffffffff40, 4)` | `(stack, 0xffffffffffffff40, 8), (const, 0x0, 8)` | Extract a sub-piece (byte range) from a larger value |
| 1005 | `0x72abfc` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x40800000, 4), (stack, 0xffffffffffffff40, 4)` | Floating-point less-than-or-equal |
| 1006 | `0x72ac00` | **CBRANCH** | `` | `(ram, 0x72af84, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1007 | `0x72ac08` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x4008, 8)` | Direct function call |
| 1008 | `0x72ac08` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x72ac08` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x72ac08` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x72ac08` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x72ac08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x72ac08` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x435, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x72ac0c` | **CBRANCH** | `` | `(ram, 0x72af84, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1015 | `0x72ac14` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323580, 8), (register, 0x4000, 8)` | Direct function call |
| 1016 | `0x72ac14` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x72ac14` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x72ac14` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x72ac14` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x72ac14` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x72ac14` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x43d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x72ac18` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1023 | `0x72ac18` | **CBRANCH** | `` | `(ram, 0x72af84, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1024 | `0x72ac1c` | **LOAD** | `(unique, 0x4b100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1025 | `0x72ac1c` | **INT_SEXT** | `(register, 0x4040, 8)` | `(unique, 0x4b100, 1)` | Sign-extend integer to a larger bit-width |
| 1026 | `0x72ac1c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x8dc, 8)` | Pointer subtraction or struct field offset access |
| 1027 | `0x72ac24` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1028 | `0x72ac24` | **PTRSUB** | `(unique, 0x10000c76, 8)` | `(register, 0x4000, 8), (const, 0x730, 8)` | Pointer subtraction or struct field offset access |
| 1029 | `0x72ac24` | **PTRADD** | `(unique, 0x10000c86, 8)` | `(unique, 0x10000c76, 8), (register, 0x4040, 8), (const, 0x20, 8)` | Pointer arithmetic with element-size scaling |
| 1030 | `0x72ac24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000c86, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1031 | `0x72ac28` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1032 | `0x72ac28` | **CBRANCH** | `` | `(ram, 0x72af84, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1033 | `0x72ac30` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1034 | `0x72ac30` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 1035 | `0x72ac3c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer equality comparison (==) |
| 1036 | `0x72ac3c` | **INT_SEXT** | `(register, 0x4040, 4)` | `(unique, 0x4bb00, 2)` | Sign-extend integer to a larger bit-width |
| 1037 | `0x72ac3c` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9862ec, 2)` | Zero-extend integer to a larger bit-width |
| 1038 | `0x72ac40` | **CBRANCH** | `` | `(ram, 0x72afbc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1039 | `0x72ac44` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1040 | `0x72ac44` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x72ac44` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x72ac44` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x72ac44` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x72ac44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x72ac44` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x465, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x72ac48` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 1047 | `0x72ac4c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 1048 | `0x72ac50` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 1049 | `0x72ac54` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43fa0000, 4)` | Floating-point multiplication |
| 1050 | `0x72ac58` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1051 | `0x72ac64` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(register, 0x4040, 4), (const, 0xfa, 4)` | Signed integer less-than (<) |
| 1052 | `0x72ac64` | **CBRANCH** | `` | `(ram, 0x72b004, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1053 | `0x72ac68` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x18, 2)` | Direct copy/assignment of a value |
| 1054 | `0x72ac6c` | **BRANCH** | `` | `(ram, 0x72aff8, 1)` | Unconditional jump to target address |
| 1055 | `0x72ac74` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31d1e0, 8), (register, 0x4008, 8)` | Direct function call |
| 1056 | `0x72ac74` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x72ac74` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x72ac74` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x72ac74` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x72ac74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x72ac74` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5e9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x72ac7c` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1063 | `0x72ac7c` | **CBRANCH** | `` | `(ram, 0x72af84, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1064 | `0x72ac80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1065 | `0x72ac80` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1066 | `0x72ac88` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1067 | `0x72ac8c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x4, 4)` | Direct function call |
| 1068 | `0x72ac8c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x72ac8c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x72ac8c` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x72ac8c` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x72ac8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x72ac8c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x72ac90` | **INT_NOTEQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1075 | `0x72ac90` | **CBRANCH** | `` | `(ram, 0x72af84, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1076 | `0x72ac94` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1077 | `0x72ac94` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x72ac94` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x72ac94` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x72ac94` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x72ac94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x72ac94` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x72aca8` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 1084 | `0x72acac` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 1085 | `0x72acb0` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 1086 | `0x72acb4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x43fa0000, 4)` | Floating-point multiplication |
| 1087 | `0x72acb8` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1088 | `0x72acbc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x33, 4)` | Integer subtraction |
| 1089 | `0x72acc4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x78c00, 4), (const, 0x5, 4)` | Unsigned integer less-than (<) |
| 1090 | `0x72acc4` | **CBRANCH** | `` | `(ram, 0x72aec8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1091 | `0x72acc8` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1092 | `0x72acc8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1093 | `0x72acd0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 1094 | `0x72acd0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x72acd0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x72acd0` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x72acd0` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x72acd0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x72acd0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x634, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x72acd8` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1101 | `0x72acd8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x72acd8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x72acd8` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x72acd8` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x72acd8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x72acd8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x637, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x72acdc` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 1108 | `0x72ace0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 1109 | `0x72ace4` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 1110 | `0x72ace8` | **FLOAT_MULT** | `(unique, 0x170900, 4)` | `(register, 0x5000, 4), (const, 0x41000000, 4)` | Floating-point multiplication |
| 1111 | `0x72ace8` | **TRUNC** | `(register, 0x4040, 4)` | `(unique, 0x170900, 4)` | P-code operation |
| 1112 | `0x72acec` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x117, 4)` | Integer addition |
| 1113 | `0x72ad00` | **CALL** | `` | `(ram, 0x32ee80, 8), (register, 0x4000, 8), (const, 0x34, 4), (unique,...` | Direct function call |
| 1114 | `0x72ad00` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x72ad00` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x72ad00` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x72ad00` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x72ad00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x72ad00` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x659, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x72ad04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1121 | `0x72ad10` | **CALL** | `` | `(ram, 0x31dab0, 8), (unique, 0x23700, 8), (unique, 0x100012b5, 8), (c...` | Direct function call |
| 1122 | `0x72ad10` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x72ad10` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x72ad10` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x72ad10` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x72ad10` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x72ad10` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x664, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x72ad10` | **CAST** | `(unique, 0x100012b5, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1129 | `0x72ad14` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1130 | `0x72ad14` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x550, 8)` | Pointer subtraction or struct field offset access |
| 1131 | `0x72ad18` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 1132 | `0x72ad1c` | **CBRANCH** | `` | `(ram, 0x72af84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1133 | `0x72ad20` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1134 | `0x72ad20` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x675, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x72ad20` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x675, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x72ad20` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x675, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x72ad20` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x675, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x72ad20` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x675, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x72ad20` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x675, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x72ad24` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 1141 | `0x72ad28` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 1142 | `0x72ad2c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 1143 | `0x72ad34` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 1144 | `0x72ad38` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1145 | `0x72ad54` | **BRANCHIND** | `` | `(register, 0x4040, 4)` | Indirect (computed) branch; target from register/memory |
| 1146 | `0x72ad5c` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 1147 | `0x72ad5c` | **FLOAT_ADD** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1148 | `0x72ad60` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 1149 | `0x72ad60` | **FLOAT_ADD** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1150 | `0x72ad64` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5040, 4), (const, 0x40000000, 4)` | Floating-point multiplication |
| 1151 | `0x72ad64` | **FLOAT_ADD** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 1152 | `0x72ad68` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1153 | `0x72ad68` | **CBRANCH** | `` | `(ram, 0x72ad90, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1154 | `0x72ad70` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1155 | `0x72ad70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 1156 | `0x72ad7c` | **COPY** | `(register, 0x5040, 4)` | `(const, 0x3f59999a, 4)` | Direct copy/assignment of a value |
| 1157 | `0x72ad80` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0xbc4ccccd, 4)` | Floating-point addition |
| 1158 | `0x72ad84` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5000, 4), (const, 0x3f59999a, 4)` | Floating-point less-than-or-equal |
| 1159 | `0x72ad84` | **CBRANCH** | `` | `(ram, 0x72ad88, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 1160 | `0x72ad84` | **COPY** | `(unique, 0x10001143, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 1161 | `0x72ad84` | **COPY** | `(unique, 0x10001147, 4)` | `(register, 0x5040, 4)` | Direct copy/assignment of a value |
| 1162 | `0x72ad88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1163 | `0x72ad88` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x10001143, 4), (unique, 0x10001147, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1164 | `0x72ad88` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x72ad88` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x72ad88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x72ad88` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa0b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x72ad88` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 1169 | `0x72ad8c` | **BRANCH** | `` | `(ram, 0x72ae08, 1)` | Unconditional jump to target address |
| 1170 | `0x72ad90` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1171 | `0x72ad90` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1172 | `0x72ad90` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1173 | `0x72ad90` | **COPY** | `(unique, 0x100003bb, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1174 | `0x72ad94` | **BRANCH** | `` | `(ram, 0x72ae0c, 1)` | Unconditional jump to target address |
| 1175 | `0x72ad98` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1176 | `0x72ad98` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x72ad98` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x72ad98` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x72ad98` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x72ad98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x72ad98` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x72ada4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 1183 | `0x72ada8` | **INT2FLOAT** | `(register, 0x5020, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 1184 | `0x72adac` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 1185 | `0x72adb0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x42c80000, 4)` | Floating-point multiplication |
| 1186 | `0x72adb4` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1187 | `0x72adb8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x32, 4)` | Integer equality comparison (==) |
| 1188 | `0x72adbc` | **CBRANCH** | `` | `(ram, 0x72af84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1189 | `0x72adc0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1190 | `0x72adc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1191 | `0x72adc8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1192 | `0x72adcc` | **CALL** | `(unique, 0x100012ed, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x133, 4)` | Direct function call |
| 1193 | `0x72adcc` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x72adcc` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x72adcc` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x72adcc` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x72adcc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x72adcc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x72adcc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100012ed, 8)` | Type cast without changing bit representation |
| 1200 | `0x72add4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1201 | `0x72add4` | **CBRANCH** | `` | `(ram, 0x72af84, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1202 | `0x72ade0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x729280, 8), (register, 0x4008, 8), (register, 0x4000, 8)` | Direct function call |
| 1203 | `0x72ade0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x72ade0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x72ade0` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x72ade0` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x72ade0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x72ade0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x72adf0` | **CALL** | `` | `(ram, 0x32bc80, 8), (register, 0x4000, 8), (register, 0x4000, 4), (co...` | Direct function call |
| 1210 | `0x72adf0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x72adf0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x72adf0` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x72adf0` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x72adf0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x72adf0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x72adf4` | **BRANCH** | `` | `(ram, 0x72af84, 1)` | Unconditional jump to target address |
| 1217 | `0x72adfc` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3c4ccccd, 4)` | Direct copy/assignment of a value |
| 1218 | `0x72ae00` | **FLOAT_ADD** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x5000, 4)` | Floating-point addition |
| 1219 | `0x72ae00` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1220 | `0x72ae04` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x51c0, 4)` | Store value to memory address |
| 1221 | `0x72ae04` | **MULTIEQUAL** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 4), (register, 0x51c0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1222 | `0x72ae04` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x917, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x72ae04` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x917, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x72ae04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x917, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x72ae04` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x917, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x72ae04` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x3c, 8)` | Pointer subtraction or struct field offset access |
| 1227 | `0x72ae08` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1228 | `0x72ae08` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1229 | `0x72ae08` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1230 | `0x72ae08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1231 | `0x72ae08` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1232 | `0x72ae08` | **COPY** | `(unique, 0x100003bc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1233 | `0x72ae08` | **MULTIEQUAL** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (ram, 0x9862ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1234 | `0x72ae08` | **MULTIEQUAL** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (ram, 0x9862ee, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1235 | `0x72ae08` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1236 | `0x72ae08` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1237 | `0x72ae0c` | **MULTIEQUAL** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x5180, 4), (register, 0x5180, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1238 | `0x72ae0c` | **MULTIEQUAL** | `(register, 0x5160, 4)` | `(register, 0x5160, 4), (register, 0x5160, 4), (register, 0x5160, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1239 | `0x72ae0c` | **MULTIEQUAL** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x51a0, 4), (register, 0x51a0, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1240 | `0x72ae0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1241 | `0x72ae0c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1242 | `0x72ae0c` | **MULTIEQUAL** | `(unique, 0x100003ba, 1)` | `(unique, 0x100003bd, 1), (unique, 0x100003bd, 1), (unique, 0x100003bc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1243 | `0x72ae0c` | **MULTIEQUAL** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (ram, 0x9862ec, 2), (ram, 0x9862ec, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1244 | `0x72ae0c` | **MULTIEQUAL** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1245 | `0x72ae0c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1246 | `0x72ae0c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1247 | `0x72ae10` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1248 | `0x72ae10` | **PTRADD** | `(unique, 0x10000cee, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1249 | `0x72ae10` | **PTRSUB** | `(unique, 0x10000cf6, 8)` | `(unique, 0x10000cee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1250 | `0x72ae10` | **INT_ADD** | `(unique, 0x100011e0, 8)` | `(unique, 0x100011d8, 8), (const, 0x4, 8)` | Integer addition |
| 1251 | `0x72ae10` | **CAST** | `(unique, 0x100011d8, 8)` | `(unique, 0x10000cf6, 8)` | Type cast without changing bit representation |
| 1252 | `0x72ae10` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100011e0, 8)` | Type cast without changing bit representation |
| 1253 | `0x72ae18` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (register, 0x5180, 4)` | Floating-point inequality comparison |
| 1254 | `0x72ae20` | **CBRANCH** | `` | `(ram, 0x72ae48, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1255 | `0x72ae24` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x100011e8, 8)` | Load value from memory address |
| 1256 | `0x72ae24` | **PTRADD** | `(unique, 0x10000d06, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1257 | `0x72ae24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d06, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1258 | `0x72ae24` | **CAST** | `(unique, 0x100011e8, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 1259 | `0x72ae28` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (register, 0x5160, 4)` | Floating-point inequality comparison |
| 1260 | `0x72ae2c` | **CBRANCH** | `` | `(ram, 0x72ae48, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1261 | `0x72ae30` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1262 | `0x72ae30` | **PTRADD** | `(unique, 0x10000d16, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1263 | `0x72ae30` | **PTRSUB** | `(unique, 0x10000d1e, 8)` | `(unique, 0x10000d16, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1264 | `0x72ae30` | **INT_ADD** | `(unique, 0x100011f8, 8)` | `(unique, 0x100011f0, 8), (const, 0x4, 8)` | Integer addition |
| 1265 | `0x72ae30` | **CAST** | `(unique, 0x100011f0, 8)` | `(unique, 0x10000d1e, 8)` | Type cast without changing bit representation |
| 1266 | `0x72ae30` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100011f8, 8)` | Type cast without changing bit representation |
| 1267 | `0x72ae34` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (register, 0x51a0, 4)` | Floating-point inequality comparison |
| 1268 | `0x72ae38` | **CBRANCH** | `` | `(ram, 0x72ae48, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1269 | `0x72ae3c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001200, 8)` | Load value from memory address |
| 1270 | `0x72ae3c` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1271 | `0x72ae3c` | **PTRSUB** | `(unique, 0x10000d36, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1272 | `0x72ae3c` | **CAST** | `(unique, 0x10001200, 8)` | `(unique, 0x10000d36, 8)` | Type cast without changing bit representation |
| 1273 | `0x72ae40` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5020, 4), (const, 0x3f000000, 4)` | Floating-point inequality comparison |
| 1274 | `0x72ae44` | **CBRANCH** | `` | `(ram, 0x72ae64, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 1275 | `0x72ae48` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1276 | `0x72ae48` | **PTRADD** | `(unique, 0x10000d3e, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1277 | `0x72ae48` | **PTRSUB** | `(unique, 0x10000d46, 8)` | `(unique, 0x10000d3e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1278 | `0x72ae48` | **INT_ADD** | `(unique, 0x10001210, 8)` | `(unique, 0x10001208, 8), (const, 0x4, 8)` | Integer addition |
| 1279 | `0x72ae48` | **CAST** | `(unique, 0x10001208, 8)` | `(unique, 0x10000d46, 8)` | Type cast without changing bit representation |
| 1280 | `0x72ae48` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10001210, 8)` | Type cast without changing bit representation |
| 1281 | `0x72ae50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5180, 4)` | Store value to memory address |
| 1282 | `0x72ae50` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001228, 8), (register, 0x5160, 4)` | Store value to memory address |
| 1283 | `0x72ae50` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x976, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x72ae50` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x978, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x72ae50` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x976, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x72ae50` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x978, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x72ae50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x976, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x72ae50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x978, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x72ae50` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x976, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x72ae50` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x978, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x72ae50` | **PTRADD** | `(unique, 0x10000d56, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1292 | `0x72ae50` | **PTRSUB** | `(unique, 0x10000d5e, 8)` | `(unique, 0x10000d56, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1293 | `0x72ae50` | **INT_ADD** | `(unique, 0x10001220, 8)` | `(unique, 0x10001218, 8), (const, 0x4, 8)` | Integer addition |
| 1294 | `0x72ae50` | **PTRADD** | `(unique, 0x10000d6e, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1295 | `0x72ae50` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000d6e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1296 | `0x72ae50` | **CAST** | `(unique, 0x10001218, 8)` | `(unique, 0x10000d5e, 8)` | Type cast without changing bit representation |
| 1297 | `0x72ae50` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10001220, 8)` | Type cast without changing bit representation |
| 1298 | `0x72ae50` | **CAST** | `(unique, 0x10001228, 8)` | `(unique, 0x282500, 8)` | Type cast without changing bit representation |
| 1299 | `0x72ae54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x51a0, 4)` | Store value to memory address |
| 1300 | `0x72ae54` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001240, 8), (const, 0x3f000000, 4)` | Store value to memory address |
| 1301 | `0x72ae54` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x72ae54` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x97c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x72ae54` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x72ae54` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x97c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x72ae54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x72ae54` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x97c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x72ae54` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x97a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x72ae54` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x97c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x72ae54` | **PTRADD** | `(unique, 0x10000d7e, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1310 | `0x72ae54` | **PTRSUB** | `(unique, 0x10000d86, 8)` | `(unique, 0x10000d7e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1311 | `0x72ae54` | **INT_ADD** | `(unique, 0x10001238, 8)` | `(unique, 0x10001230, 8), (const, 0x4, 8)` | Integer addition |
| 1312 | `0x72ae54` | **PTRADD** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1313 | `0x72ae54` | **PTRSUB** | `(unique, 0x10000d9e, 8)` | `(unique, 0x282500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1314 | `0x72ae54` | **CAST** | `(unique, 0x10001230, 8)` | `(unique, 0x10000d86, 8)` | Type cast without changing bit representation |
| 1315 | `0x72ae54` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10001238, 8)` | Type cast without changing bit representation |
| 1316 | `0x72ae54` | **CAST** | `(unique, 0x10001240, 8)` | `(unique, 0x10000d9e, 8)` | Type cast without changing bit representation |
| 1317 | `0x72ae58` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x4a100, 1), (const, 0xd0, 1)` | Bitwise AND |
| 1318 | `0x72ae5c` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x24900, 1), (const, 0x20, 1)` | Bitwise OR |
| 1319 | `0x72ae60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 1320 | `0x72ae60` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x72ae60` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x72ae60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x72ae60` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x983, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x72ae60` | **PTRADD** | `(unique, 0x10000da6, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 1325 | `0x72ae60` | **PTRSUB** | `(unique, 0x10000dae, 8)` | `(unique, 0x10000da6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1326 | `0x72ae60` | **INT_ADD** | `(unique, 0x10001250, 8)` | `(unique, 0x10001248, 8), (const, 0x4, 8)` | Integer addition |
| 1327 | `0x72ae60` | **CAST** | `(unique, 0x10001248, 8)` | `(unique, 0x10000dae, 8)` | Type cast without changing bit representation |
| 1328 | `0x72ae60` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10001250, 8)` | Type cast without changing bit representation |
| 1329 | `0x72ae64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1330 | `0x72ae64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1331 | `0x72ae64` | **MULTIEQUAL** | `(unique, 0x100003b9, 1)` | `(unique, 0x100003be, 1), (unique, 0x100003be, 1), (unique, 0x100003ba...` | SSA phi-node: merge values from multiple control-flow paths |
| 1332 | `0x72ae64` | **MULTIEQUAL** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (ram, 0x9862ec, 2), (ram, 0x9862ec, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1333 | `0x72ae64` | **MULTIEQUAL** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1334 | `0x72ae64` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1335 | `0x72ae64` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1336 | `0x72ae6c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5140, 4), (const, 0x42800000, 4)` | Floating-point less-than |
| 1337 | `0x72ae70` | **CBRANCH** | `` | `(ram, 0x72a5c8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 1338 | `0x72ae78` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x8, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 1339 | `0x72ae78` | **CBRANCH** | `` | `(ram, 0x72a5c8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1340 | `0x72ae7c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1341 | `0x72ae7c` | **PTRSUB** | `(unique, 0x10000dbe, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1342 | `0x72ae7c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000dbe, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1343 | `0x72ae8c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000dd6, 8)` | Load value from memory address |
| 1344 | `0x72ae8c` | **PTRSUB** | `(unique, 0x10000dd6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1345 | `0x72ae90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1346 | `0x72ae90` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1347 | `0x72ae94` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8), ...` | Indirect (virtual/computed) function call |
| 1348 | `0x72ae94` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x72ae94` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x72ae94` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x72ae94` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x72ae94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x72ae94` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x9b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x72ae98` | **INT_AND** | `(unique, 0x30a00, 4)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Bitwise AND |
| 1355 | `0x72ae98` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x30a00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1356 | `0x72ae98` | **CBRANCH** | `` | `(ram, 0x72a5c8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1357 | `0x72aea0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f6c, 8), (register, 0x5100, 4)` | Store value to memory address |
| 1358 | `0x72aea0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5120, 4)` | Store value to memory address |
| 1359 | `0x72aea0` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x9b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x72aea0` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x9ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x72aea0` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x9b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x72aea0` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x9ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x72aea0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x72aea0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x72aea0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x9b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x72aea0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x9ba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x72aea0` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1368 | `0x72aea0` | **PTRSUB** | `(unique, 0x10000de6, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1369 | `0x72aea0` | **PTRSUB** | `(unique, 0x10000dee, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1370 | `0x72aea0` | **PTRSUB** | `(unique, 0x10000dfe, 8)` | `(unique, 0x10000dee, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1371 | `0x72aea0` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000dfe, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 1372 | `0x72aea0` | **PTRSUB** | `(unique, 0x10000f6c, 8)` | `(unique, 0x10000de6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1373 | `0x72aea4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 1374 | `0x72aea4` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x9bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x72aea4` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x9bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x72aea4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x72aea4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x9bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x72aea4` | **PTRSUB** | `(unique, 0x10000e16, 8)` | `(register, 0x4000, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1379 | `0x72aea4` | **PTRSUB** | `(unique, 0x10000e26, 8)` | `(unique, 0x10000e16, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1380 | `0x72aea4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000e26, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1381 | `0x72aea8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 1382 | `0x72aea8` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x9bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x72aea8` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x9bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x72aea8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x72aea8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x9bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x72aec0` | **CALL** | `` | `(ram, 0x322130, 8), (register, 0x4000, 8), (const, 0x1f4, 4), (const,...` | Direct function call |
| 1387 | `0x72aec0` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x9cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x72aec0` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x9cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x72aec0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x9cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x72aec0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x9cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x72aec8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (const, 0x64, 4)` | Integer inequality comparison (!=) |
| 1392 | `0x72aecc` | **CBRANCH** | `` | `(ram, 0x72af84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1393 | `0x72aed0` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1394 | `0x72aed0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x550, 8)` | Pointer subtraction or struct field offset access |
| 1395 | `0x72aed4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 1396 | `0x72aed8` | **CBRANCH** | `` | `(ram, 0x72af84, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1397 | `0x72aedc` | **LOAD** | `(register, 0x40b0, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1398 | `0x72aedc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1399 | `0x72aee4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 1400 | `0x72aee4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x6d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x72aee4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x72aee4` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x6d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x72aee4` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x6d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x72aee4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x72aee4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x72aef4` | **CALL** | `` | `(ram, 0x31fce0, 8), (register, 0x4000, 8), (const, 0xffffffff, 4), (c...` | Direct function call |
| 1407 | `0x72aef4` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x72aef4` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x72aef4` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x72aef4` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x72aef4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x72aef4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x72aef8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1414 | `0x72af04` | **CALL** | `` | `(ram, 0x31dab0, 8), (unique, 0x23700, 8), (unique, 0x100012ad, 8), (c...` | Direct function call |
| 1415 | `0x72af04` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x72af04` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x72af04` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x72af04` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x72af04` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x72af04` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x72af04` | **CAST** | `(unique, 0x100012ad, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1422 | `0x72af08` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1423 | `0x72af08` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x72af08` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x72af08` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x72af08` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x72af08` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x72af08` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x72af0c` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 1430 | `0x72af10` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 1431 | `0x72af14` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 1432 | `0x72af1c` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x41200000, 4)` | Floating-point multiplication |
| 1433 | `0x72af20` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1434 | `0x72af3c` | **BRANCHIND** | `` | `(register, 0x4040, 4)` | Indirect (computed) branch; target from register/memory |
| 1435 | `0x72af40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1436 | `0x72af40` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1437 | `0x72af40` | **MULTIEQUAL** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (ram, 0x9862ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1438 | `0x72af40` | **MULTIEQUAL** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (ram, 0x9862ee, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1439 | `0x72af40` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1440 | `0x72af40` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1441 | `0x72af44` | **COPY** | `(register, 0x4008, 2)` | `(const, 0xa6, 2)` | Direct copy/assignment of a value |
| 1442 | `0x72af48` | **BRANCH** | `` | `(ram, 0x72af6c, 1)` | Unconditional jump to target address |
| 1443 | `0x72af4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1444 | `0x72af4c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1445 | `0x72af4c` | **MULTIEQUAL** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (ram, 0x9862ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1446 | `0x72af4c` | **MULTIEQUAL** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (ram, 0x9862ee, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1447 | `0x72af4c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1448 | `0x72af4c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1449 | `0x72af50` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x2d, 2)` | Direct copy/assignment of a value |
| 1450 | `0x72af54` | **BRANCH** | `` | `(ram, 0x72af6c, 1)` | Unconditional jump to target address |
| 1451 | `0x72af58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1452 | `0x72af58` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1453 | `0x72af58` | **MULTIEQUAL** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (ram, 0x9862ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1454 | `0x72af58` | **MULTIEQUAL** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (ram, 0x9862ee, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1455 | `0x72af58` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1456 | `0x72af58` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1457 | `0x72af5c` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x18, 2)` | Direct copy/assignment of a value |
| 1458 | `0x72af60` | **BRANCH** | `` | `(ram, 0x72af6c, 1)` | Unconditional jump to target address |
| 1459 | `0x72af64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1460 | `0x72af64` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1461 | `0x72af64` | **MULTIEQUAL** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (ram, 0x9862ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1462 | `0x72af64` | **MULTIEQUAL** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (ram, 0x9862ee, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1463 | `0x72af64` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1464 | `0x72af64` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1465 | `0x72af68` | **COPY** | `(register, 0x4008, 2)` | `(const, 0xc9, 2)` | Direct copy/assignment of a value |
| 1466 | `0x72af6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1467 | `0x72af6c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 1468 | `0x72af6c` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2), (register, 0x4008, 2), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1469 | `0x72af6c` | **MULTIEQUAL** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (ram, 0x9862ec, 2), (ram, 0x9862ec, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1470 | `0x72af6c` | **MULTIEQUAL** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1471 | `0x72af6c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1472 | `0x72af6c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1473 | `0x72af80` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4008, 8), (register, 0x4008, 2), (co...` | Direct function call |
| 1474 | `0x72af80` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x72af80` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x72af80` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x72af80` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x72af80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x72af80` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa3c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x72af84` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1481 | `0x72af84` | **MULTIEQUAL** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (ram, 0x9862ec, 2), (ram, 0x9862ec, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1482 | `0x72af84` | **MULTIEQUAL** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 1483 | `0x72af84` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1484 | `0x72af84` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1485 | `0x72af84` | **PTRSUB** | `(unique, 0x10000e56, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1486 | `0x72af84` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e56, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1487 | `0x72af88` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4098, 8)` | Direct copy/assignment of a value |
| 1488 | `0x72af88` | **COPY** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2)` | Direct copy/assignment of a value |
| 1489 | `0x72af88` | **COPY** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2)` | Direct copy/assignment of a value |
| 1490 | `0x72af88` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1491 | `0x72af88` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 1492 | `0x72af88` | **COPY** | `(register, 0x4000, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1493 | `0x72af88` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1494 | `0x72af88` | **COPY** | `(register, 0x4000, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1495 | `0x72afb8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 1496 | `0x72afb8` | **COPY** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2)` | Direct copy/assignment of a value |
| 1497 | `0x72afb8` | **COPY** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2)` | Direct copy/assignment of a value |
| 1498 | `0x72afb8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1499 | `0x72afb8` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 1500 | `0x72afb8` | **COPY** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2)` | Direct copy/assignment of a value |
| 1501 | `0x72afb8` | **COPY** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2)` | Direct copy/assignment of a value |
| 1502 | `0x72afb8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1503 | `0x72afb8` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 1504 | `0x72afb8` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 8)` | Return from current function |
| 1505 | `0x72afb8` | **COPY** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2)` | Direct copy/assignment of a value |
| 1506 | `0x72afb8` | **COPY** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2)` | Direct copy/assignment of a value |
| 1507 | `0x72afb8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1508 | `0x72afb8` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 1509 | `0x72afb8` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10001258, 8)` | Return from current function |
| 1510 | `0x72afb8` | **COPY** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2)` | Direct copy/assignment of a value |
| 1511 | `0x72afb8` | **COPY** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2)` | Direct copy/assignment of a value |
| 1512 | `0x72afb8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1513 | `0x72afb8` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 1514 | `0x72afb8` | **RETURN** | `` | `(const, 0x0, 8), (unique, 0x10001365, 8)` | Return from current function |
| 1515 | `0x72afb8` | **CAST** | `(unique, 0x10001258, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1516 | `0x72afb8` | **PTRSUB** | `(unique, 0x10001365, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1517 | `0x72afc8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 4), (register, 0x4048, 4)` | Integer inequality comparison (!=) |
| 1518 | `0x72afc8` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0x9862ee, 2)` | Zero-extend integer to a larger bit-width |
| 1519 | `0x72afcc` | **CBRANCH** | `` | `(ram, 0x72b028, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1520 | `0x72afd0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 1521 | `0x72afd0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x72afd0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x72afd0` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x72afd0` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x72afd0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x72afd0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x72afd4` | **INT_AND** | `(unique, 0x24300, 4)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Bitwise AND |
| 1528 | `0x72afd8` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x24300, 4)` | P-code operation |
| 1529 | `0x72afdc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x37800000, 4)` | Floating-point multiplication |
| 1530 | `0x72afe0` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43fa0000, 4)` | Floating-point multiplication |
| 1531 | `0x72afe4` | **TRUNC** | `(register, 0x4040, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 1532 | `0x72aff0` | **INT_SLESS** | `(unique, 0x2800, 1)` | `(const, 0xf9, 4), (register, 0x4040, 4)` | Signed integer less-than (<) |
| 1533 | `0x72aff0` | **CBRANCH** | `` | `(ram, 0x72b00c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 1534 | `0x72aff4` | **COPY** | `(register, 0x4008, 2)` | `(const, 0xc9, 2)` | Direct copy/assignment of a value |
| 1535 | `0x72aff8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1536 | `0x72aff8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1537 | `0x72aff8` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1538 | `0x72aff8` | **MULTIEQUAL** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (ram, 0x9862ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1539 | `0x72aff8` | **MULTIEQUAL** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (ram, 0x9862ee, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1540 | `0x72aff8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1541 | `0x72aff8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1542 | `0x72affc` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 1543 | `0x72b000` | **BRANCH** | `` | `(ram, 0x72b018, 1)` | Unconditional jump to target address |
| 1544 | `0x72b000` | **COPY** | `(unique, 0x10001133, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 1545 | `0x72b004` | **COPY** | `(register, 0x4008, 2)` | `(const, 0x17, 2)` | Direct copy/assignment of a value |
| 1546 | `0x72b008` | **BRANCH** | `` | `(ram, 0x72b010, 1)` | Unconditional jump to target address |
| 1547 | `0x72b00c` | **COPY** | `(register, 0x4008, 2)` | `(const, 0xc8, 2)` | Direct copy/assignment of a value |
| 1548 | `0x72b010` | **COPY** | `(register, 0x4010, 4)` | `(const, 0x5dc, 4)` | Direct copy/assignment of a value |
| 1549 | `0x72b010` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1550 | `0x72b010` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1551 | `0x72b010` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1552 | `0x72b010` | **MULTIEQUAL** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (ram, 0x9862ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1553 | `0x72b010` | **MULTIEQUAL** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (ram, 0x9862ee, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1554 | `0x72b010` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1555 | `0x72b010` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1556 | `0x72b014` | **COPY** | `(unique, 0x1000113b, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 1557 | `0x72b018` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10001133, 8), (unique, 0x1000113b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1558 | `0x72b018` | **MULTIEQUAL** | `(register, 0x4010, 4)` | `(register, 0x4010, 4), (register, 0x4010, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1559 | `0x72b018` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1560 | `0x72b018` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1561 | `0x72b018` | **MULTIEQUAL** | `(register, 0x4008, 2)` | `(register, 0x4008, 2), (register, 0x4008, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1562 | `0x72b018` | **MULTIEQUAL** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (ram, 0x9862ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1563 | `0x72b018` | **MULTIEQUAL** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (ram, 0x9862ee, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1564 | `0x72b018` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1565 | `0x72b018` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1566 | `0x72b024` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4000, 8), (register, 0x4008, 2), (re...` | Direct function call |
| 1567 | `0x72b024` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x72b024` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x72b024` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x72b024` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x72b024` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x72b024` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x49b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x72b028` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1574 | `0x72b028` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1575 | `0x72b028` | **MULTIEQUAL** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (ram, 0x9862ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1576 | `0x72b028` | **MULTIEQUAL** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (ram, 0x9862ee, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1577 | `0x72b028` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1578 | `0x72b028` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1579 | `0x72b028` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1580 | `0x72b030` | **CALL** | `` | `(ram, 0x32e540, 8), (unique, 0x23700, 8)` | Direct function call |
| 1581 | `0x72b030` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x72b030` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x72b030` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x72b030` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x72b030` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x72b030` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x72b03c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff50, 8)` | Pointer subtraction or struct field offset access |
| 1588 | `0x72b048` | **PTRSUB** | `(unique, 0x23700, 8)` | `(const, 0x0, 8), (const, 0x938e80, 8)` | Pointer subtraction or struct field offset access |
| 1589 | `0x72b054` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x10001305, 8), (unique, 0x1000130d, 8)` | Direct function call |
| 1590 | `0x72b054` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(unique, 0x1000114f, 8), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x72b054` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x72b054` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(unique, 0x10001167, 8), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x72b054` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x72b054` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x72b054` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x72b054` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x72b054` | **COPY** | `(unique, 0x1000114f, 8)` | `(unique, 0x100012fd, 8)` | Direct copy/assignment of a value |
| 1598 | `0x72b054` | **COPY** | `(unique, 0x10001167, 8)` | `(register, 0x4008, 8)` | Direct copy/assignment of a value |
| 1599 | `0x72b054` | **CAST** | `(unique, 0x100012fd, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1600 | `0x72b054` | **CAST** | `(unique, 0x10001305, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 1601 | `0x72b054` | **CAST** | `(unique, 0x1000130d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1602 | `0x72b058` | **COPY** | `(stack, 0xffffffffffffff58, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1603 | `0x72b05c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1604 | `0x72b05c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 1605 | `0x72b060` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1606 | `0x72b068` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0xc8, 8)` | Pointer subtraction or struct field offset access |
| 1607 | `0x72b06c` | **CALL** | `` | `(ram, 0x3196e0, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (cons...` | Direct function call |
| 1608 | `0x72b06c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x72b06c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x72b06c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x72b06c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x72b06c` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x72b06c` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x72b06c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x72b06c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4dc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x72b074` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x48, 8)` | Direct function call |
| 1617 | `0x72b074` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x72b074` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x72b074` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x72b074` | **INDIRECT** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (const, 0x4df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x72b074` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x4df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x72b074` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x4df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x72b074` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x72b074` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x72b07c` | **CALL** | `` | `(ram, 0x329ba0, 8), (register, 0x4000, 8)` | Direct function call |
| 1626 | `0x72b07c` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x72b07c` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x72b07c` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x72b07c` | **INDIRECT** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x72b07c` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x72b07c` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x72b07c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x72b07c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x72b08c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001315, 8), (const, 0x0, 2)` | Store value to memory address |
| 1635 | `0x72b08c` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x72b08c` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x72b08c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x72b08c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x72b08c` | **PTRADD** | `(unique, 0x10001070, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 1640 | `0x72b08c` | **PTRSUB** | `(unique, 0x10001078, 8)` | `(unique, 0x10001070, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1641 | `0x72b08c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10001078, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1642 | `0x72b08c` | **CAST** | `(unique, 0x10001315, 8)` | `(unique, 0xbe00, 8)` | Type cast without changing bit representation |
| 1643 | `0x72b090` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000131d, 8), (const, 0x0, 8)` | Store value to memory address |
| 1644 | `0x72b090` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x72b090` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x72b090` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x72b090` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4ed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x72b090` | **PTRADD** | `(unique, 0x10000eae, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 1649 | `0x72b090` | **PTRSUB** | `(unique, 0x100010db, 8)` | `(unique, 0x10000eae, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1650 | `0x72b090` | **PTRSUB** | `(unique, 0x1000131d, 8)` | `(unique, 0x100010db, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1651 | `0x72b09c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000f74, 8), (unique, 0x10001325, 8)` | Store value to memory address |
| 1652 | `0x72b09c` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x72b09c` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x72b09c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x72b09c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x72b09c` | **PTRSUB** | `(unique, 0x10000446, 8)` | `(const, 0x0, 8), (const, 0x938c80, 8)` | Pointer subtraction or struct field offset access |
| 1657 | `0x72b09c` | **PTRSUB** | `(unique, 0x10000ed6, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1658 | `0x72b09c` | **PTRSUB** | `(unique, 0x10000f74, 8)` | `(unique, 0x10000ed6, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1659 | `0x72b09c` | **CAST** | `(unique, 0x10001325, 8)` | `(unique, 0x10000446, 8)` | Type cast without changing bit representation |
| 1660 | `0x72b0a0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000132d, 8), (register, 0x4000, 8)` | Store value to memory address |
| 1661 | `0x72b0a0` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x72b0a0` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x72b0a0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x72b0a0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x72b0a0` | **PTRADD** | `(unique, 0x10000ede, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 1666 | `0x72b0a0` | **PTRSUB** | `(unique, 0x100010e3, 8)` | `(unique, 0x10000ede, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1667 | `0x72b0a0` | **CAST** | `(unique, 0x1000132d, 8)` | `(unique, 0x100010e3, 8)` | Type cast without changing bit representation |
| 1668 | `0x72b0a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001335, 8), (const, 0x1, 1)` | Store value to memory address |
| 1669 | `0x72b0a8` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x72b0a8` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x72b0a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x72b0a8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4fe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x72b0a8` | **PTRADD** | `(unique, 0x100010a0, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x18, 8)` | Pointer arithmetic with element-size scaling |
| 1674 | `0x72b0a8` | **PTRSUB** | `(unique, 0x100010a8, 8)` | `(unique, 0x100010a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1675 | `0x72b0a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100010a8, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1676 | `0x72b0a8` | **CAST** | `(unique, 0x10001335, 8)` | `(unique, 0xbc00, 8)` | Type cast without changing bit representation |
| 1677 | `0x72b0ac` | **CALL** | `` | `(ram, 0x325aa0, 8), (unique, 0x1000133d, 8), (unique, 0x10001345, 8)` | Direct function call |
| 1678 | `0x72b0ac` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x72b0ac` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x72b0ac` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x72b0ac` | **INDIRECT** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x72b0ac` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x72b0ac` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x72b0ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x72b0ac` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x500, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x72b0ac` | **CAST** | `(unique, 0x1000133d, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1687 | `0x72b0ac` | **CAST** | `(unique, 0x10001345, 8)` | `(unique, 0x10000ede, 8)` | Type cast without changing bit representation |
| 1688 | `0x72b0b8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(stack, 0xffffffffffffff50, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1689 | `0x72b0b8` | **CBRANCH** | `` | `(ram, 0x72b0c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1690 | `0x72b0b8` | **COPY** | `(unique, 0x1000115f, 8)` | `(unique, 0x1000134d, 8)` | Direct copy/assignment of a value |
| 1691 | `0x72b0b8` | **CAST** | `(unique, 0x1000134d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1692 | `0x72b0c0` | **CALL** | `` | `(ram, 0x32e120, 8), (unique, 0x10001355, 8), (unique, 0x1000135d, 8)` | Direct function call |
| 1693 | `0x72b0c0` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(unique, 0x10001157, 8), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x72b0c0` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x72b0c0` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x72b0c0` | **INDIRECT** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x72b0c0` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x72b0c0` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x72b0c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x72b0c0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x509, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x72b0c0` | **COPY** | `(unique, 0x10001157, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1702 | `0x72b0c0` | **CAST** | `(unique, 0x10001355, 8)` | `(stack, 0xffffffffffffff50, 8)` | Type cast without changing bit representation |
| 1703 | `0x72b0c0` | **CAST** | `(unique, 0x1000135d, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1704 | `0x72b0c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff40, 8)` | `(unique, 0x1000115f, 8), (stack, 0xffffffffffffff40, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1705 | `0x72b0c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1706 | `0x72b0c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (stack, 0xffffffffffffff50, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1707 | `0x72b0c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (stack, 0xffffffffffffff58, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1708 | `0x72b0c4` | **MULTIEQUAL** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (ram, 0x9862ec, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1709 | `0x72b0c4` | **MULTIEQUAL** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (ram, 0x9862ee, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1710 | `0x72b0c4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1711 | `0x72b0c4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1712 | `0x72b0c4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff40, 8)` | Pointer subtraction or struct field offset access |
| 1713 | `0x72b0c8` | **CALL** | `` | `(ram, 0x320800, 8), (unique, 0x23700, 8)` | Direct function call |
| 1714 | `0x72b0c8` | **INDIRECT** | `(stack, 0xffffffffffffff40, 8)` | `(stack, 0xffffffffffffff40, 8), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x72b0c8` | **INDIRECT** | `(stack, 0xffffffffffffff48, 4)` | `(stack, 0xffffffffffffff48, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x72b0c8` | **INDIRECT** | `(stack, 0xffffffffffffff50, 8)` | `(stack, 0xffffffffffffff50, 8), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x72b0c8` | **INDIRECT** | `(stack, 0xffffffffffffff58, 1)` | `(stack, 0xffffffffffffff58, 1), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x72b0c8` | **INDIRECT** | `(ram, 0x9862ec, 2)` | `(ram, 0x9862ec, 2), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x72b0c8` | **INDIRECT** | `(ram, 0x9862ee, 2)` | `(ram, 0x9862ee, 2), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x72b0c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x72b0c8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CAST | Type cast without changing bit representation |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| CALL | Direct function call |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_RIGHT | Unsigned (logical) right bit shift |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| INT_LEFT | Left bit shift |
| INT_OR | Bitwise OR |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT_NEGATE | Bitwise NOT (one's complement) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| FLOAT_SUB | Floating-point subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| FLOAT_ABS | Floating-point absolute value |
| INT_ADD | Integer addition |
| INT_SLESS | Signed integer less-than (<) |
| INT2FLOAT | P-code operation |
| TRUNC | P-code operation |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| BOOL_OR | Boolean OR |
| FLOAT_LESS | Floating-point less-than |
| INT_SUB | Integer subtraction |
| BRANCHIND | Indirect (computed) branch; target from register/memory |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 127 | 16181 | 16054 |
| pCVar2 | (unique, 0x23700, 8) | ? | — | 15901 | 16335 | 434 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 3424 | 16030 | 12606 |
| pCVar2 | (unique, 0x100010f3, 8) | ? | — | 3424 | 16331 | 12907 |
| pCVar2 | (unique, 0x100010fb, 8) | ? | — | 3424 | 16332 | 12908 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 3432 | 15918 | 12486 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 3431 | 15926 | 12495 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 3426 | 16011 | 12585 |
| pCVar1 | (unique, 0x10001103, 8) | ? | — | 3426 | 16333 | 12907 |
| pCVar1 | (unique, 0x1000110b, 8) | ? | — | 3426 | 16334 | 12908 |
| pCVar1 | (unique, 0x10001113, 8) | ? | — | 3431 | 16335 | 12904 |
| pCVar1 | (unique, 0x1000111b, 8) | ? | — | 3431 | 16336 | 12905 |
| pCVar1 | (unique, 0x10001123, 8) | ? | — | 3432 | 16337 | 12905 |
| pCVar1 | (unique, 0x1000112b, 8) | ? | — | 3432 | 16338 | 12906 |
| pCVar14 | (register, 0x4000, 8) | ? | — | 699 | 5713 | 5014 |
| pCVar14 | (register, 0x4000, 8) | ? | — | 1046 | 16408 | 15362 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 1979 | 16017 | 14038 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 714 | 16388 | 15674 |
| pCVar14 | (register, 0x4040, 8) | ? | — | 713 | 5713 | 5000 |
| this_00 | (register, 0x4000, 8) | ? | — | 580 | 591 | 11 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 835 | 16101 | 15266 |
| objectBeingHeld | (register, 0x4000, 8) | ? | — | 820 | 16125 | 15305 |
| nAnimId | (register, 0x4000, 4) | ? | — | 1504 | 1509 | 5 |
| uVar11 | (register, 0x4000, 4) | ? | — | 665 | 666 | 1 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 108 | 16135 | 16027 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 828 | 12676 | 11848 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 82 | 15934 | 15852 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 1958 | 16159 | 14201 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 2470 | 16165 | 13695 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 1529 | 1530 | 1 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 980 | 981 | 1 |
| pCVar12 | (register, 0x4040, 8) | ? | — | 1906 | 15964 | 14058 |
| iVar8 | (unique, 0x48f00, 4) | ? | — | 239 | 2467 | 2228 |
| iVar8 | (register, 0x4000, 4) | ? | — | 91 | 97 | 6 |
| iVar8 | (register, 0x4000, 4) | ? | — | 222 | 228 | 6 |
| iVar8 | (register, 0x4000, 4) | ? | — | 424 | 435 | 11 |
| iVar8 | (register, 0x4040, 4) | ? | — | 1565 | 1719 | 154 |
| bVar7 | (register, 0x4000, 1) | ? | — | 609 | 612 | 3 |
| bVar7 | (register, 0x4000, 1) | ? | — | 1513 | 1516 | 3 |
| bVar7 | (register, 0x4000, 1) | ? | — | 873 | 876 | 3 |
| iVar10 | (register, 0x4000, 4) | ? | — | 1848 | 1887 | 39 |
| iVar10 | (register, 0x4000, 4) | ? | — | 388 | 390 | 2 |
| uVar9 | (register, 0x4000, 4) | ? | — | 2591 | 2593 | 2 |
| uVar9 | (register, 0x4000, 4) | ? | — | 116 | 2100 | 1984 |
| uVar9 | (register, 0x4000, 4) | ? | — | 2480 | 2482 | 2 |
| uVar9 | (register, 0x4000, 4) | ? | — | 438 | 453 | 15 |
| uVar9 | (register, 0x4000, 4) | ? | — | 615 | 630 | 15 |
| uVar9 | (register, 0x4000, 4) | ? | — | 662 | 723 | 61 |
| uVar9 | (register, 0x4000, 4) | ? | — | 1533 | 1548 | 15 |
| uVar9 | (register, 0x4000, 4) | ? | — | 1767 | 1768 | 1 |
| uVar9 | (register, 0x4000, 4) | ? | — | 1591 | 1592 | 1 |
| uVar9 | (register, 0x4000, 4) | ? | — | 1653 | 1654 | 1 |
| uVar9 | (register, 0x4000, 4) | ? | — | 984 | 999 | 15 |
| uVar9 | (register, 0x4000, 4) | ? | — | 1447 | 1455 | 8 |
| uVar9 | (register, 0x4000, 4) | ? | — | 1403 | 1404 | 1 |
| uVar9 | (register, 0x4000, 4) | ? | — | 1125 | 1126 | 1 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 1830 | 12465 | 10635 |
| uVar4 | (unique, 0x10000302, 4) | ? | — | 522 | 12465 | 11943 |
| uVar4 | (unique, 0x1000114b, 4) | ? | — | 12465 | 16343 | 3878 |
| RVar3 | (unique, 0x48f00, 4) | ? | — | 1910 | 1918 | 8 |
| bVar6 | (register, 0x4000, 1) | ? | — | 1895 | 15850 | 13955 |
| bVar6 | (register, 0x4000, 1) | ? | — | 598 | 16303 | 15705 |
| bVar6 | (register, 0x4000, 1) | ? | — | 1077 | 1082 | 5 |
| uVar5 | (unique, 0x100010eb, 4) | ? | — | 514 | 16343 | 15829 |
| uVar5 | (unique, 0x100010ef, 4) | ? | — | 966 | 16330 | 15364 |
| uVar22 | (register, 0x4040, 8) | ? | — | 279 | 5722 | 5443 |
| uVar22 | (register, 0x4040, 8) | ? | — | 262 | 5722 | 5460 |
| uVar22 | (register, 0x4040, 8) | ? | — | 2574 | 5722 | 3148 |
| bVar21 | (unique, 0x24300, 1) | ? | — | 12369 | 12371 | 2 |
| bVar21 | (unique, 0x4a100, 1) | ? | — | 296 | 12660 | 12364 |
| bVar21 | (unique, 0x59b00, 1) | ? | — | 12371 | 12375 | 4 |
| bVar21 | (unique, 0x100003b8, 1) | ? | — | 262 | 15204 | 14942 |
| bVar21 | (unique, 0x100003b9, 1) | ? | — | 15204 | 15205 | 1 |
| bVar21 | (unique, 0x100003ba, 1) | ? | — | 15205 | 15206 | 1 |
| bVar21 | (unique, 0x100003bb, 1) | ? | — | 15206 | 15207 | 1 |
| bVar21 | (unique, 0x100003bc, 1) | ? | — | 15206 | 15208 | 2 |
| bVar21 | (unique, 0x100003bd, 1) | ? | — | 15206 | 15209 | 3 |
| bVar21 | (unique, 0x100003be, 1) | ? | — | 15205 | 15210 | 5 |
| bVar21 | (unique, 0x100003bf, 1) | ? | — | 15204 | 15211 | 7 |
| bVar21 | (register, 0x4040, 1) | ? | — | 399 | 12371 | 11972 |
| pRVar24 | (register, 0x4040, 8) | ? | — | 539 | 16066 | 15527 |
| pCVar23 | (register, 0x4040, 8) | ? | — | 304 | 16246 | 15942 |
| UVar19 | (register, 0x4008, 2) | ? | — | 2620 | 15316 | 12696 |
| UVar19 | (register, 0x4008, 2) | ? | — | 15312 | 15316 | 4 |
| UVar19 | (register, 0x4008, 2) | ? | — | 15313 | 15316 | 3 |
| UVar19 | (register, 0x4008, 2) | ? | — | 15314 | 15316 | 2 |
| UVar19 | (register, 0x4008, 2) | ? | — | 15315 | 15316 | 1 |
| UVar19 | (register, 0x4008, 2) | ? | — | 1179 | 15323 | 14144 |
| UVar19 | (register, 0x4008, 2) | ? | — | 15322 | 15323 | 1 |
| UVar19 | (register, 0x4008, 2) | ? | — | 15322 | 15328 | 6 |
| UVar19 | (register, 0x4008, 2) | ? | — | 15322 | 15327 | 5 |
| UVar19 | (register, 0x4008, 2) | ? | — | 15323 | 15324 | 1 |
| UVar19 | (register, 0x4008, 2) | ? | — | 15324 | 15326 | 2 |
| UVar19 | (register, 0x4008, 2) | ? | — | 15324 | 15325 | 1 |
| this_06 | (register, 0x4000, 8) | ? | — | 1247 | 16296 | 15049 |
| bVar20 | (unique, 0x24300, 1) | ? | — | 15851 | 15853 | 2 |
| bVar20 | (unique, 0x4a100, 1) | ? | — | 2418 | 12601 | 10183 |
| bVar20 | (register, 0x4040, 1) | ? | — | 1837 | 15853 | 14016 |
| bVar20 | (register, 0x4040, 1) | ? | — | 377 | 15852 | 15475 |
| bVar20 | (register, 0x4040, 1) | ? | — | 15852 | 15854 | 2 |
| StartTimeDelay | (register, 0x4010, 4) | ? | — | 1179 | 12646 | 11467 |
| StartTimeDelay | (register, 0x4010, 4) | ? | — | 12645 | 12646 | 1 |
| StartTimeDelay | (register, 0x4010, 4) | ? | — | 12646 | 12647 | 1 |
| this_03 | (register, 0x4000, 8) | ? | — | 2495 | 16273 | 13778 |
| this_02 | (register, 0x4000, 8) | ? | — | 1499 | 16398 | 14899 |
| this_05 | (unique, 0x10001133, 8) | ? | — | 4738 | 16339 | 11601 |
| this_05 | (unique, 0x1000113b, 8) | ? | — | 4738 | 16340 | 11602 |
| this_05 | (register, 0x4000, 8) | ? | — | 1179 | 4738 | 3559 |
| this_04 | (register, 0x4000, 8) | ? | — | 1745 | 16390 | 14645 |
| pCVar17 | (register, 0x4000, 8) | ? | — | 849 | 16102 | 15253 |
| pCVar16 | (register, 0x4000, 8) | ? | — | 842 | 12673 | 11831 |
| this_01 | (register, 0x4000, 8) | ? | — | 1588 | 16391 | 14803 |
| pCVar18 | (register, 0x4000, 8) | ? | — | 1085 | 1086 | 1 |
| fVar38 | (register, 0x5020, 4) | ? | — | 328 | 346 | 18 |
| fVar38 | (register, 0x5120, 4) | ? | — | 1921 | 2490 | 569 |
| fVar38 | (register, 0x5120, 4) | ? | — | 178 | 1921 | 1743 |
| fVar37 | (register, 0x5000, 4) | ? | — | 322 | 351 | 29 |
| fVar37 | (register, 0x5100, 4) | ? | — | 1926 | 2488 | 562 |
| fVar37 | (register, 0x5100, 4) | ? | — | 172 | 1926 | 1754 |
| fVar40 | (register, 0x5160, 4) | ? | — | 209 | 1926 | 1717 |
| fVar40 | (register, 0x5180, 4) | ? | — | 2422 | 12580 | 10158 |
| fVar40 | (register, 0x5180, 4) | ? | — | 2038 | 12398 | 10360 |
| fVar40 | (register, 0x5180, 4) | ? | — | 12396 | 12398 | 2 |
| fVar40 | (register, 0x5180, 4) | ? | — | 12396 | 12397 | 1 |
| fVar40 | (register, 0x5180, 4) | ? | — | 2526 | 12398 | 9872 |
| fVar39 | (register, 0x5040, 4) | ? | — | 334 | 353 | 19 |
| fVar39 | (register, 0x5140, 4) | ? | — | 215 | 1921 | 1706 |
| fVar39 | (register, 0x5160, 4) | ? | — | 2424 | 12588 | 10164 |
| fVar39 | (register, 0x5160, 4) | ? | — | 2072 | 12405 | 10333 |
| fVar39 | (register, 0x5160, 4) | ? | — | 12403 | 12405 | 2 |
| fVar39 | (register, 0x5160, 4) | ? | — | 12403 | 12404 | 1 |
| fVar39 | (register, 0x5160, 4) | ? | — | 2528 | 12405 | 9877 |
| fVar34 | (register, 0x5060, 4) | ? | — | 2191 | 2201 | 10 |
| fVar34 | (register, 0x5060, 4) | ? | — | 2118 | 2191 | 73 |
| local_c0 | (unique, 0x1000114f, 8) | ? | — | 13033 | 16344 | 3311 |
| local_c0 | (unique, 0x10001157, 8) | ? | — | 13038 | 16345 | 3307 |
| local_c0 | (unique, 0x1000115f, 8) | ? | — | 13041 | 16346 | 3305 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12971 | 12971 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12971 | 12972 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12972 | 12973 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12973 | 12974 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12974 | 12975 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12975 | 13064 | 89 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13060 | 13064 | 4 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12982 | 13066 | 84 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12986 | 13066 | 80 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12986 | 12987 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12987 | 13062 | 75 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12982 | 13066 | 84 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12983 | 13065 | 82 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12983 | 12985 | 2 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12985 | 13062 | 77 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13062 | 13063 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12976 | 12977 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12977 | 13059 | 82 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12978 | 13051 | 73 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12984 | 13063 | 79 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12988 | 13063 | 75 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12988 | 13061 | 73 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12989 | 13061 | 72 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13058 | 13061 | 3 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 548 | 12990 | 12442 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12990 | 13057 | 67 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12991 | 12992 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12992 | 13057 | 65 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13057 | 13058 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12993 | 13058 | 65 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12993 | 12994 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12994 | 13056 | 62 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12995 | 13056 | 61 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12996 | 12997 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12997 | 12998 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12998 | 13056 | 58 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12999 | 13056 | 57 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13000 | 13056 | 56 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13000 | 13014 | 14 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13014 | 13015 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13015 | 13016 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13016 | 13017 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13017 | 13055 | 38 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13018 | 13054 | 36 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13019 | 13054 | 35 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13054 | 13055 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13020 | 13055 | 35 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13020 | 13021 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13021 | 13026 | 5 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12969 | 13027 | 58 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13027 | 13028 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13028 | 13045 | 17 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13030 | 13043 | 13 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13001 | 13002 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13002 | 13003 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13003 | 13008 | 5 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13008 | 13009 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13009 | 13010 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13010 | 13011 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13011 | 13012 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13012 | 13050 | 38 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13022 | 13023 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13023 | 13024 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13024 | 13025 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13025 | 13025 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13051 | 13052 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13052 | 13059 | 7 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12979 | 13060 | 81 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 12979 | 13060 | 81 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13004 | 13005 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13005 | 13006 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13006 | 13007 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13007 | 13050 | 43 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13049 | 13053 | 4 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13050 | 13053 | 3 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13048 | 13053 | 5 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13047 | 13053 | 6 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13013 | 13053 | 40 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13013 | 13013 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13029 | 13043 | 14 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13043 | 13044 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13042 | 13044 | 2 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13031 | 13044 | 13 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13031 | 13045 | 14 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13032 | 13045 | 13 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13032 | 13032 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13033 | 13034 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13034 | 13035 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13035 | 13036 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13036 | 13037 | 1 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13037 | 13037 | 0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13038 | 13041 | 3 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13039 | 13041 | 2 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | ? | — | 13039 | 13039 | 0 |
| pPed | (register, 0x4008, 8) | ? | — | 609 | 16401 | 15792 |
| fVar33 | (register, 0x5040, 4) | ? | — | 2142 | 2529 | 387 |
| fVar36 | (register, 0x5080, 4) | ? | — | 2219 | 2229 | 10 |
| fVar35 | (register, 0x5080, 4) | ? | — | 2196 | 2206 | 10 |
| fVar35 | (register, 0x5080, 4) | ? | — | 2112 | 2196 | 84 |
| puVar30 | (unique, 0x23700, 8) | ? | — | 15870 | 16349 | 479 |
| puVar30 | (register, 0x40c0, 8) | ? | — | 296 | 15943 | 15647 |
| pCVar29 | (register, 0x40b0, 8) | ? | — | 1742 | 16180 | 14438 |
| pCVar29 | (register, 0x40b0, 8) | ? | — | 1583 | 16129 | 14546 |
| fVar32 | (register, 0x5000, 4) | ? | — | 2321 | 6212 | 3891 |
| fVar32 | (register, 0x5000, 4) | ? | — | 2315 | 6212 | 3897 |
| fVar32 | (register, 0x5000, 4) | ? | — | 2512 | 6212 | 3700 |
| fVar32 | (register, 0x5020, 4) | ? | — | 2136 | 2527 | 391 |
| local_b0 | (unique, 0x10001167, 8) | ? | — | 13227 | 16347 | 3120 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 13227 | 13228 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 13228 | 13229 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 13229 | 13230 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 13230 | 13231 | 1 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 1285 | 16411 | 15126 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 13232 | 13235 | 3 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 13233 | 13235 | 2 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | ? | — | 13233 | 13233 | 0 |
| fVar31 | (unique, 0x10001143, 4) | ? | — | 6219 | 16341 | 10122 |
| fVar31 | (unique, 0x10001147, 4) | ? | — | 6219 | 16342 | 10123 |
| fVar31 | (register, 0x5000, 4) | ? | — | 2130 | 2525 | 395 |
| fVar31 | (register, 0x5000, 4) | ? | — | 2571 | 6219 | 3648 |
| fVar31 | (register, 0x5000, 4) | ? | — | 2553 | 16341 | 13788 |
| fVar31 | (register, 0x51c0, 4) | ? | — | 2327 | 12430 | 10103 |
| fVar31 | (register, 0x51c0, 4) | ? | — | 2252 | 12430 | 10178 |
| fVar31 | (register, 0x51c0, 4) | ? | — | 2321 | 12430 | 10109 |
| local_a8 | (stack, 0xffffffffffffff58, 1) | ? | — | 1224 | 13325 | 12101 |
| local_a8 | (stack, 0xffffffffffffff58, 1) | ? | — | 13325 | 13326 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 1) | ? | — | 13326 | 13327 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 1) | ? | — | 13327 | 13328 | 1 |
| local_a8 | (stack, 0xffffffffffffff58, 1) | ? | — | 13328 | 13332 | 4 |
| local_a8 | (stack, 0xffffffffffffff58, 1) | ? | — | 13329 | 13332 | 3 |
| local_a8 | (stack, 0xffffffffffffff58, 1) | ? | — | 13330 | 13332 | 2 |
| local_a8 | (stack, 0xffffffffffffff58, 1) | ? | — | 13330 | 13330 | 0 |
| uVar26 | (register, 0x4048, 8) | ? | — | 265 | 12657 | 12392 |
| pCVar25 | (register, 0x4040, 8) | ? | — | 2110 | 16037 | 13927 |
| pCVar25 | (register, 0x4048, 8) | ? | — | 142 | 15916 | 15774 |
| pCVar25 | (register, 0x4048, 8) | ? | — | 1995 | 15992 | 13997 |
| pCVar25 | (register, 0x4050, 8) | ? | — | 2037 | 16016 | 13979 |
| pCVar28 | (register, 0x4050, 8) | ? | — | 133 | 15924 | 15791 |
| pCVar27 | (register, 0x4000, 8) | ? | — | 1971 | 1976 | 5 |
| pCVar27 | (register, 0x4048, 8) | ? | — | 1908 | 1916 | 8 |
| fVar41 | (register, 0x51a0, 4) | ? | — | 2426 | 12592 | 10166 |
| fVar41 | (register, 0x51a0, 4) | ? | — | 2091 | 12412 | 10321 |
| fVar41 | (register, 0x51a0, 4) | ? | — | 12410 | 12412 | 2 |
| fVar41 | (register, 0x51a0, 4) | ? | — | 12410 | 12411 | 1 |
| fVar41 | (register, 0x51a0, 4) | ? | — | 2530 | 12412 | 9882 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CTaskComplexGangFollower * | 1 |
| pPed | CPed * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| this | CTaskComplexGangFollower * | (register, 0x4000, 8) |
| pCVar14 | CPed * | (register, 0x4000, 8) |
| pCVar14 | CPed * | (register, 0x4000, 8) |
| this_00 | FxSystem_c * | (register, 0x4000, 8) |
| pCVar15 | CAnimBlendAssociation * | (register, 0x4000, 8) |
| objectBeingHeld | CEntity * | (register, 0x4000, 8) |
| pCVar13 | CAnimBlendAssociation * | (register, 0x4000, 8) |
| pCVar13 | CAnimBlendAssociation * | (register, 0x4000, 8) |
| pCVar12 | CTask * | (register, 0x4000, 8) |
| pCVar12 | CTask * | (register, 0x4000, 8) |
| pCVar12 | CTask * | (register, 0x4000, 8) |
| pCVar12 | CTask * | (register, 0x4000, 8) |
| pCVar12 | CTask * | (register, 0x4000, 8) |
| this_06 | CTaskComplex * | (register, 0x4000, 8) |
| this_03 | CTaskSimpleStandStill * | (register, 0x4000, 8) |
| this_02 | CTaskSimpleHoldEntity * | (register, 0x4000, 8) |
| this_05 | CPed * | (register, 0x4000, 8) |
| this_04 | CTaskComplexPlayHandSignalAnim * | (register, 0x4000, 8) |
| pCVar17 | CAnimBlendAssociation * | (register, 0x4000, 8) |
| pCVar16 | CAnimBlendAssociation * | (register, 0x4000, 8) |
| this_01 | CTaskSimpleRunAnim * | (register, 0x4000, 8) |
| pCVar18 | CEntity * | (register, 0x4000, 8) |
| pCVar27 | CTask * | (register, 0x4000, 8) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pCVar2 | (unique, 0x3b500, 8) | 0x72a790 | PTRSUB@0x72a7b8, PTRSUB@0x72a7b8, PTRSUB@0x72a7bc |
| pCVar1 | (unique, 0x3b500, 8) | 0x72a584 | PTRSUB@0x72a588, PTRSUB@0x72a588 |
| pCVar1 | (unique, 0x3b500, 8) | 0x72a598 | PTRSUB@0x72a5a0, PTRSUB@0x72a5a0 |
| pCVar1 | (unique, 0x3b500, 8) | 0x72a76c | PTRSUB@0x72a770, PTRSUB@0x72a770, PTRSUB@0x72a780 |
| pCVar14 | (register, 0x4040, 8) | 0x72aa10 | INT_NOTEQUAL@0x72aa10, CAST@0x72aa7c |
| uVar4 | (unique, 0x10000302, 4) | 0x72a90c | INT_ADD@0x72a910 |
| uVar22 | (register, 0x4040, 8) | 0x72a60c | INT_LEFT@0x72a618 |
| bVar21 | (unique, 0x100003b8, 1) | 0x72a5c8 | INT_ZEXT@0x72a5cc |
| bVar21 | (unique, 0x100003b9, 1) | 0x72ae64 | MULTIEQUAL@0x72a5c8, MULTIEQUAL@0x72a5c8, MULTIEQUAL@0x72a5c8 |
| bVar21 | (unique, 0x100003ba, 1) | 0x72ae0c | MULTIEQUAL@0x72ae64, MULTIEQUAL@0x72ae64 |
| bVar21 | (register, 0x4040, 1) | 0x72a6e4 | STORE@0x72a6e4 |
| UVar19 | (register, 0x4008, 2) | 0x72af6c | CALL@0x72af80 |
| UVar19 | (register, 0x4008, 2) | 0x72b018 | CALL@0x72b024 |
| UVar19 | (register, 0x4008, 2) | 0x72aff8 | MULTIEQUAL@0x72b018 |
| UVar19 | (register, 0x4008, 2) | 0x72b010 | MULTIEQUAL@0x72b018 |
| bVar20 | (register, 0x4040, 1) | 0x72a6ac | INT_NOTEQUAL@0x72a6ac |
| bVar20 | (register, 0x4040, 1) | 0x72a67c | INT_EQUAL@0x72a67c |
| StartTimeDelay | (register, 0x4010, 4) | 0x72b018 | CALL@0x72b024 |
| this_05 | (register, 0x4000, 8) | 0x72b018 | CALL@0x72b024 |
| fVar40 | (register, 0x5180, 4) | 0x72ae0c | FLOAT_NOTEQUAL@0x72ae18, STORE@0x72ae50 |
| fVar40 | (register, 0x5180, 4) | 0x72ae08 | MULTIEQUAL@0x72ae0c |
| fVar40 | (register, 0x5180, 4) | 0x72ad90 | MULTIEQUAL@0x72ae0c |
| fVar39 | (register, 0x5160, 4) | 0x72ae0c | FLOAT_NOTEQUAL@0x72ae28, STORE@0x72ae50 |
| fVar39 | (register, 0x5160, 4) | 0x72ae08 | MULTIEQUAL@0x72ae0c |
| fVar39 | (register, 0x5160, 4) | 0x72ad90 | MULTIEQUAL@0x72ae0c |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x72a5c8 | MULTIEQUAL@0x72a60c |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x72a60c | INDIRECT@0x72a69c, MULTIEQUAL@0x72a6ac, MULTIEQUAL@0x72a67c |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x72a67c | INDIRECT@0x72a688, MULTIEQUAL@0x72a870 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x72a6ac | INDIRECT@0x72a6b8, MULTIEQUAL@0x72a870 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x72a6e4 | MULTIEQUAL@0x72a870 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x72a870 | INDIRECT@0x72a888, MULTIEQUAL@0x72a8d0, MULTIEQUAL@0x72a8d0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x72a8d0 | MULTIEQUAL@0x72a97c, MULTIEQUAL@0x72a97c, MULTIEQUAL@0x72a97c |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x72a978 | MULTIEQUAL@0x72a97c |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x72a97c | INDIRECT@0x72a980 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x72aa80 | INDIRECT@0x72aa98 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x72ab34 | MULTIEQUAL@0x72ab40 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x72ab40 | INDIRECT@0x72aba0 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x72ae08 | MULTIEQUAL@0x72ae0c |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x72ae0c | MULTIEQUAL@0x72ae64, MULTIEQUAL@0x72ae64 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x72ae64 | INDIRECT@0x72ae94, MULTIEQUAL@0x72a5c8, MULTIEQUAL@0x72a5c8 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x72af40 | MULTIEQUAL@0x72af6c |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x72af4c | MULTIEQUAL@0x72af6c |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x72af58 | MULTIEQUAL@0x72af6c |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x72af64 | MULTIEQUAL@0x72af6c |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x72af6c | INDIRECT@0x72af80 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x72aff8 | MULTIEQUAL@0x72b018 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x72b010 | MULTIEQUAL@0x72b018 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x72b018 | INDIRECT@0x72b024 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x72b028 | INDIRECT@0x72b030 |
| local_c0 | (stack, 0xffffffffffffff40, 8) | 0x72b0c4 | INDIRECT@0x72b0c8 |
| fVar32 | (register, 0x5000, 4) | 0x72ae00 | FLOAT_ADD@0x72ae00 |
| local_b0 | (stack, 0xffffffffffffff50, 8) | 0x72b0c4 | INDIRECT@0x72b0c8 |
| fVar31 | (register, 0x5000, 4) | 0x72ad88 | STORE@0x72ad88 |
| fVar31 | (register, 0x51c0, 4) | 0x72ae04 | STORE@0x72ae04 |
| local_a8 | (stack, 0xffffffffffffff58, 1) | 0x72b0c4 | INDIRECT@0x72b0c8 |
| fVar41 | (register, 0x51a0, 4) | 0x72ae0c | FLOAT_NOTEQUAL@0x72ae34, STORE@0x72ae54 |
| fVar41 | (register, 0x51a0, 4) | 0x72ae08 | MULTIEQUAL@0x72ae0c |
| fVar41 | (register, 0x51a0, 4) | 0x72ad90 | MULTIEQUAL@0x72ae0c |

### SSA Def-Use Graph

Nodes: 282 | Edges: 827

## Decompiler AST

Nodes: 3576 | Edges: 3575

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x72a4c8 | — |
| block_1 | BlockNode | B1 | 0x72a5d4 | — |
| block_2 | BlockNode | B2 | 0x72a5f0 | — |
| block_3 | BlockNode | B3 | 0x72a520 | — |
| block_4 | BlockNode | B4 | 0x72a534 | — |
| block_5 | BlockNode | B5 | 0x72a584 | — |
| block_6 | BlockNode | B6 | 0x72a584 | — |
| block_7 | BlockNode | B7 | 0x72a598 | — |
| block_8 | BlockNode | B8 | 0x72a598 | — |
| block_9 | BlockNode | B9 | 0x72a604 | — |
| block_10 | BlockNode | B10 | 0x72a5b0 | — |
| block_11 | BlockNode | B11 | 0x72a6ec | — |
| block_12 | BlockNode | B12 | 0x72a74c | — |
| block_13 | BlockNode | B13 | 0x72a750 | — |
| block_14 | BlockNode | B14 | 0x72a76c | — |
| block_15 | BlockNode | B15 | 0x72a76c | — |
| block_16 | BlockNode | B16 | 0x72a790 | — |
| block_17 | BlockNode | B17 | 0x72a790 | — |
| block_18 | BlockNode | B18 | 0x72a7a0 | — |
| block_19 | BlockNode | B19 | 0x72a7b4 | — |
| block_20 | BlockNode | B20 | 0x72a7ec | — |
| block_21 | BlockNode | B21 | 0x72ad58 | — |
| block_22 | BlockNode | B22 | 0x72ad6c | — |
| block_23 | BlockNode | B23 | 0x72ad84 | — |
| block_24 | BlockNode | B24 | 0x72ad88 | — |
| block_25 | BlockNode | B25 | 0x72a81c | — |
| block_26 | BlockNode | B26 | 0x72ad90 | — |
| block_27 | BlockNode | B27 | 0x72a820 | — |
| block_28 | BlockNode | B28 | 0x72a84c | — |
| block_29 | BlockNode | B29 | 0x72adf8 | — |
| block_30 | BlockNode | B30 | 0x72a854 | — |
| block_31 | BlockNode | B31 | 0x72ae00 | — |
| block_32 | BlockNode | B32 | 0x72ae04 | — |
| block_33 | BlockNode | B33 | 0x72ae08 | — |
| block_34 | BlockNode | B34 | 0x72ae0c | — |
| block_35 | BlockNode | B35 | 0x72ae24 | — |
| block_36 | BlockNode | B36 | 0x72ae30 | — |
| block_37 | BlockNode | B37 | 0x72ae3c | — |
| block_38 | BlockNode | B38 | 0x72ae48 | — |
| block_39 | BlockNode | B39 | 0x72ae64 | — |
| block_40 | BlockNode | B40 | 0x72ae74 | — |
| block_41 | BlockNode | B41 | 0x72ae7c | — |
| block_42 | BlockNode | B42 | 0x72ae9c | — |
| block_43 | BlockNode | B43 | 0x72a5c4 | — |
| block_44 | BlockNode | B44 | 0x72a5c8 | — |
| block_45 | BlockNode | B45 | 0x72a60c | — |
| block_46 | BlockNode | B46 | 0x72a644 | — |
| block_47 | BlockNode | B47 | 0x72a650 | — |
| block_48 | BlockNode | B48 | 0x72a69c | — |
| block_49 | BlockNode | B49 | 0x72a674 | — |
| block_50 | BlockNode | B50 | 0x72a6ac | — |
| block_51 | BlockNode | B51 | 0x72a6b0 | — |
| block_52 | BlockNode | B52 | 0x72a860 | — |
| block_53 | BlockNode | B53 | 0x72a6d8 | — |
| block_54 | BlockNode | B54 | 0x72a67c | — |
| block_55 | BlockNode | B55 | 0x72a680 | — |
| block_56 | BlockNode | B56 | 0x72a6e4 | — |
| block_57 | BlockNode | B57 | 0x72a870 | — |
| block_58 | BlockNode | B58 | 0x72a87c | — |
| block_59 | BlockNode | B59 | 0x72a884 | — |
| block_60 | BlockNode | B60 | 0x72a894 | — |
| block_61 | BlockNode | B61 | 0x72a8c4 | — |
| block_62 | BlockNode | B62 | 0x72a8d0 | — |
| block_63 | BlockNode | B63 | 0x72a8d8 | — |
| block_64 | BlockNode | B64 | 0x72a8fc | — |
| block_65 | BlockNode | B65 | 0x72a8e0 | — |
| block_66 | BlockNode | B66 | 0x72a90c | — |
| block_67 | BlockNode | B67 | 0x72a91c | — |
| block_68 | BlockNode | B68 | 0x72a924 | — |
| block_69 | BlockNode | B69 | 0x72a960 | — |
| block_70 | BlockNode | B70 | 0x72a978 | — |
| block_71 | BlockNode | B71 | 0x72a97c | — |
| block_72 | BlockNode | B72 | 0x72a988 | — |
| block_73 | BlockNode | B73 | 0x72a9a0 | — |
| block_74 | BlockNode | B74 | 0x72a9d0 | — |
| block_75 | BlockNode | B75 | 0x72aa0c | — |
| block_76 | BlockNode | B76 | 0x72aa10 | — |
| block_77 | BlockNode | B77 | 0x72aa14 | — |
| block_78 | BlockNode | B78 | 0x72aa80 | — |
| block_79 | BlockNode | B79 | 0x72aa88 | — |
| block_80 | BlockNode | B80 | 0x72aa94 | — |
| block_81 | BlockNode | B81 | 0x72ac70 | — |
| block_82 | BlockNode | B82 | 0x72ac80 | — |
| block_83 | BlockNode | B83 | 0x72ac94 | — |
| block_84 | BlockNode | B84 | 0x72aec8 | — |
| block_85 | BlockNode | B85 | 0x72aed0 | — |
| block_86 | BlockNode | B86 | 0x72aedc | — |
| block_87 | BlockNode | B87 | 0x72acc8 | — |
| block_88 | BlockNode | B88 | 0x72ad20 | — |
| block_89 | BlockNode | B89 | 0x72af64 | — |
| block_90 | BlockNode | B90 | 0x72af58 | — |
| block_91 | BlockNode | B91 | 0x72af40 | — |
| block_92 | BlockNode | B92 | 0x72af4c | — |
| block_93 | BlockNode | B93 | 0x72af6c | — |
| block_94 | BlockNode | B94 | 0x72aaa4 | — |
| block_95 | BlockNode | B95 | 0x72ab08 | — |
| block_96 | BlockNode | B96 | 0x72ab20 | — |
| block_97 | BlockNode | B97 | 0x72ab34 | — |
| block_98 | BlockNode | B98 | 0x72ab40 | — |
| block_99 | BlockNode | B99 | 0x72ab48 | — |
| block_100 | BlockNode | B100 | 0x72ab4c | — |
| block_101 | BlockNode | B101 | 0x72ab5c | — |
| block_102 | BlockNode | B102 | 0x72ab60 | — |
| block_103 | BlockNode | B103 | 0x72ab70 | — |
| block_104 | BlockNode | B104 | 0x72ab78 | — |
| block_105 | BlockNode | B105 | 0x72ab94 | — |
| block_106 | BlockNode | B106 | 0x72aba8 | — |
| block_107 | BlockNode | B107 | 0x72ad98 | — |
| block_108 | BlockNode | B108 | 0x72adc0 | — |
| block_109 | BlockNode | B109 | 0x72add8 | — |
| block_110 | BlockNode | B110 | 0x72abd8 | — |
| block_111 | BlockNode | B111 | 0x72abdc | — |
| block_112 | BlockNode | B112 | 0x72abf4 | — |
| block_113 | BlockNode | B113 | 0x72ac04 | — |
| block_114 | BlockNode | B114 | 0x72ac10 | — |
| block_115 | BlockNode | B115 | 0x72ac1c | — |
| block_116 | BlockNode | B116 | 0x72ac2c | — |
| block_117 | BlockNode | B117 | 0x72afbc | — |
| block_118 | BlockNode | B118 | 0x72afd0 | — |
| block_119 | BlockNode | B119 | 0x72b00c | — |
| block_120 | BlockNode | B120 | 0x72aff4 | — |
| block_121 | BlockNode | B121 | 0x72ac44 | — |
| block_122 | BlockNode | B122 | 0x72b004 | — |
| block_123 | BlockNode | B123 | 0x72b010 | — |
| block_124 | BlockNode | B124 | 0x72ac68 | — |
| block_125 | BlockNode | B125 | 0x72aff8 | — |
| block_126 | BlockNode | B126 | 0x72b018 | — |
| block_127 | BlockNode | B127 | 0x72b028 | — |
| block_128 | BlockNode | B128 | 0x72b0bc | — |
| block_129 | BlockNode | B129 | 0x72af88 | — |
| block_130 | BlockNode | B130 | 0x72af84 | — |
| stmt_0 | StmtNode | assignment | 0x72a4fc | 0 |
| expr_1 | ExprNode | (unique, 0x1000048e, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x72a4fc | 1 |
| expr_3 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000048e, 8), (const, 0x8, 8) | — | — |
| stmt_4 | StmtNode | load | 0x72a500 | 2 |
| expr_5 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x1000116f, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x72a500 | 3 |
| expr_7 | ExprNode | (unique, 0x1000116f, 8) (unique, 0x23700, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x72a50c | 4 |
| expr_9 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0xffffffffffbfffff, 8) | — | — |
| stmt_10 | StmtNode | store | 0x72a510 | 5 |
| expr_11 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001177, 8), (register, 0x4048, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x72a510 | 6 |
| expr_13 | ExprNode | (ram, 0x9862ec, 2) (ram, 0x9862ec, 2), (const, 0x4e, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x72a510 | 7 |
| expr_15 | ExprNode | (ram, 0x9862ee, 2) (ram, 0x9862ee, 2), (const, 0x4e, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x72a510 | 8 |
| expr_17 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4e, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x72a510 | 9 |
| expr_19 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x4e, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x72a510 | 10 |
| expr_21 | ExprNode | (unique, 0x10001177, 8) (unique, 0x23700, 8) | — | — |
| stmt_22 | StmtNode | load | 0x72a514 | 11 |
| expr_23 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x72a514 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_26 | StmtNode | load | 0x72a518 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x72a518 | 14 |
| expr_29 | ExprNode | (unique, 0x100004ae, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x72a518 | 15 |
| expr_31 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004ae, 8), (const, 0x10, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x72a51c | 16 |
| expr_33 | ExprNode | (unique, 0x31600, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | branch | 0x72a51c | 17 |
| expr_35 | ExprNode | None (ram, 0x72a5d4, 1), (unique, 0x31600, 1) | — | — |
| stmt_36 | StmtNode | load | 0x72a520 | 18 |
| expr_37 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100004c6, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x72a520 | 19 |
| expr_39 | ExprNode | (unique, 0x100004c6, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | load | 0x72a524 | 20 |
| expr_41 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x72a524 | 21 |
| expr_43 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_44 | StmtNode | call | 0x72a528 | 22 |
| expr_45 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x72a528 | 23 |
| expr_47 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x5b, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x72a528 | 24 |
| expr_49 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x5b, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x72a528 | 25 |
| expr_51 | ExprNode | (ram, 0x9862ec, 2) (ram, 0x9862ec, 2), (const, 0x5b, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x72a528 | 26 |
| expr_53 | ExprNode | (ram, 0x9862ee, 2) (ram, 0x9862ee, 2), (const, 0x5b, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x72a528 | 27 |
| expr_55 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x5b, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x72a528 | 28 |
| expr_57 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x5b, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x72a52c | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x2c5, 4) | — | — |
| stmt_60 | StmtNode | branch | 0x72a530 | 30 |
| expr_61 | ExprNode | None (ram, 0x72af84, 1), (register, 0x108, 1) | — | — |
| stmt_62 | StmtNode | load | 0x72a534 | 31 |
| expr_63 | ExprNode | (unique, 0x1000118f, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x72a534 | 32 |
| expr_65 | ExprNode | (unique, 0x100004ce, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x72a534 | 33 |
| expr_67 | ExprNode | (unique, 0x100004de, 8) (unique, 0x100004ce, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x72a534 | 34 |
| expr_69 | ExprNode | (unique, 0xc200, 8) (unique, 0x100004de, 8), (const, 0x20, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x72a534 | 35 |
| expr_71 | ExprNode | (register, 0x4000, 8) (unique, 0x1000118f, 8) | — | — |
| stmt_72 | StmtNode | call | 0x72a53c | 36 |
| expr_73 | ExprNode | (register, 0x4000, 8) (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x72a53c | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x6c, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x72a53c | 38 |
| expr_77 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x6c, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x72a53c | 39 |
| expr_79 | ExprNode | (ram, 0x9862ec, 2) (ram, 0x9862ec, 2), (const, 0x6c, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x72a53c | 40 |
| expr_81 | ExprNode | (ram, 0x9862ee, 2) (ram, 0x9862ee, 2), (const, 0x6c, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x72a53c | 41 |
| expr_83 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x6c, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x72a53c | 42 |
| expr_85 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x6c, 4) | — | — |
| stmt_86 | StmtNode | load | 0x72a540 | 43 |
| expr_87 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x72a540 | 44 |
| expr_89 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_90 | StmtNode | load | 0x72a548 | 45 |
| expr_91 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x72a548 | 46 |
| expr_93 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_94 | StmtNode | call | 0x72a550 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 4) (ram, 0x327a60, 8), (register, 0x4040, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x72a550 | 48 |
| expr_97 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x74, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x72a550 | 49 |
| expr_99 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x74, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x72a550 | 50 |
| expr_101 | ExprNode | (ram, 0x9862ec, 2) (ram, 0x9862ec, 2), (const, 0x74, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x72a550 | 51 |
| expr_103 | ExprNode | (ram, 0x9862ee, 2) (ram, 0x9862ee, 2), (const, 0x74, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x72a550 | 52 |
| expr_105 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x74, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x72a550 | 53 |
| expr_107 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x74, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x72a558 | 54 |
| expr_109 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x34, 8) | — | — |
| stmt_110 | StmtNode | call | 0x72a560 | 55 |
| expr_111 | ExprNode | None (ram, 0x72a3a4, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x72a560 | 56 |
| expr_113 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0x7f, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x72a560 | 57 |
| expr_115 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0x7f, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x72a560 | 58 |
| expr_117 | ExprNode | (ram, 0x9862ec, 2) (ram, 0x9862ec, 2), (const, 0x7f, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x72a560 | 59 |
| expr_119 | ExprNode | (ram, 0x9862ee, 2) (ram, 0x9862ee, 2), (const, 0x7f, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x72a560 | 60 |
| expr_121 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x7f, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x72a560 | 61 |
| expr_123 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x7f, 4) | — | — |
| stmt_124 | StmtNode | load | 0x72a564 | 62 |
| expr_125 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x72a564 | 63 |
| expr_127 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x20, 8) | — | — |
| stmt_128 | StmtNode | load | 0x72a568 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x72a568 | 65 |
| expr_131 | ExprNode | (unique, 0x10000516, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x72a568 | 66 |
| expr_133 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000516, 8), (const, 0x10, 8) | — | — |
| stmt_134 | StmtNode | load | 0x72a56c | 67 |
| expr_135 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x72a56c | 68 |
| expr_137 | ExprNode | (unique, 0x1000052e, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x72a56c | 69 |
| expr_139 | ExprNode | (unique, 0x1000053e, 8) (unique, 0x1000052e, 8), (const, 0x0, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x72a56c | 70 |
| expr_141 | ExprNode | (unique, 0x1000054e, 8) (unique, 0x1000053e, 8), (const, 0x0, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x72a56c | 71 |
| expr_143 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000054e, 8), (const, 0x18, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x72a570 | 72 |
| expr_145 | ExprNode | (unique, 0x10000566, 8) (register, 0x4008, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x72a570 | 73 |
| expr_147 | ExprNode | (unique, 0x10000576, 8) (unique, 0x10000566, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x72a570 | 74 |
| expr_149 | ExprNode | (unique, 0x10000586, 8) (unique, 0x10000576, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x72a570 | 75 |
| expr_151 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000586, 8), (const, 0x8, 8) | — | — |
| stmt_152 | StmtNode | load | 0x72a574 | 76 |
| expr_153 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x72a574 | 77 |
| expr_155 | ExprNode | (unique, 0x1000059e, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x72a574 | 78 |
| expr_157 | ExprNode | (unique, 0x100005ae, 8) (unique, 0x1000059e, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x72a574 | 79 |
| expr_159 | ExprNode | (unique, 0x100005be, 8) (unique, 0x100005ae, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x72a574 | 80 |
| expr_161 | ExprNode | (unique, 0xc200, 8) (unique, 0x100005be, 8), (const, 0x18, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x72a578 | 81 |
| expr_163 | ExprNode | (unique, 0x100005d6, 8) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x72a578 | 82 |
| expr_165 | ExprNode | (unique, 0x100005e6, 8) (unique, 0x100005d6, 8), (const, 0x0, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x72a578 | 83 |
| expr_167 | ExprNode | (unique, 0x100005f6, 8) (unique, 0x100005e6, 8), (const, 0x0, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x72a578 | 84 |
| expr_169 | ExprNode | (unique, 0x23700, 8) (unique, 0x100005f6, 8), (const, 0x8, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x72a57c | 85 |
| expr_171 | ExprNode | (register, 0x108, 1) (register, 0x4048, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x72a580 | 86 |
| expr_173 | ExprNode | (unique, 0x23700, 8) (register, 0x4048, 8), (const, 0x30, 8) | — | — |
| stmt_174 | StmtNode | branch | 0x72a584 | 87 |
| expr_175 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x72a584 | 88 |
| expr_177 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10001123, 8), (unique, 0x1000112b, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x72a584 | 89 |
| expr_179 | ExprNode | (unique, 0x10001123, 8) (unique, 0x23700, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x72a584 | 90 |
| expr_181 | ExprNode | (unique, 0x1000112b, 8) (unique, 0x10001197, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x72a584 | 91 |
| expr_183 | ExprNode | (unique, 0x10001197, 8) (unique, 0x23700, 8) | — | — |
| stmt_184 | StmtNode | load | 0x72a588 | 92 |
| expr_185 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0x10000f80, 8) | — | — |
| stmt_186 | StmtNode | load | 0x72a588 | 93 |
| expr_187 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x72a588 | 94 |
| expr_189 | ExprNode | (unique, 0x10000616, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x72a588 | 95 |
| expr_191 | ExprNode | (unique, 0x1000061e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x72a588 | 96 |
| expr_193 | ExprNode | (unique, 0x1000062e, 8) (unique, 0x1000061e, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x72a588 | 97 |
| expr_195 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000062e, 8), (const, 0x4, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x72a588 | 98 |
| expr_197 | ExprNode | (unique, 0x10000f24, 8) (unique, 0x10000616, 8), (const, 0x0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x72a588 | 99 |
| expr_199 | ExprNode | (unique, 0x10000f80, 8) (unique, 0x10000f24, 8), (const, 0x0, 8) | — | — |
| stmt_200 | StmtNode | load | 0x72a58c | 100 |
| expr_201 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000646, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x72a58c | 101 |
| expr_203 | ExprNode | (unique, 0x10000646, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x72a590 | 102 |
| expr_205 | ExprNode | (register, 0x108, 1) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x72a594 | 103 |
| expr_207 | ExprNode | (unique, 0x23700, 8) (register, 0x4050, 8), (const, 0x30, 8) | — | — |
| stmt_208 | StmtNode | branch | 0x72a598 | 104 |
| expr_209 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x72a598 | 105 |
| expr_211 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10001113, 8), (unique, 0x1000111b, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x72a598 | 106 |
| expr_213 | ExprNode | (unique, 0x10001113, 8) (unique, 0x23700, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x72a598 | 107 |
| expr_215 | ExprNode | (unique, 0x1000111b, 8) (unique, 0x1000119f, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x72a598 | 108 |
| expr_217 | ExprNode | (unique, 0x1000119f, 8) (unique, 0x23700, 8) | — | — |
| stmt_218 | StmtNode | load | 0x72a59c | 109 |
| expr_219 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x72a59c | 110 |
| expr_221 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_222 | StmtNode | load | 0x72a5a0 | 111 |
| expr_223 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0x10000f88, 8) | — | — |
| stmt_224 | StmtNode | load | 0x72a5a0 | 112 |
| expr_225 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0x1a2300, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x72a5a0 | 113 |
| expr_227 | ExprNode | (unique, 0x10000656, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | assignment | 0x72a5a0 | 114 |
| expr_229 | ExprNode | (unique, 0x1000065e, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x72a5a0 | 115 |
| expr_231 | ExprNode | (unique, 0x1000066e, 8) (unique, 0x1000065e, 8), (const, 0x0, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x72a5a0 | 116 |
| expr_233 | ExprNode | (unique, 0x1a2300, 8) (unique, 0x1000066e, 8), (const, 0x4, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x72a5a0 | 117 |
| expr_235 | ExprNode | (unique, 0x10000f34, 8) (unique, 0x10000656, 8), (const, 0x0, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x72a5a0 | 118 |
| expr_237 | ExprNode | (unique, 0x10000f88, 8) (unique, 0x10000f34, 8), (const, 0x0, 8) | — | — |
| stmt_238 | StmtNode | call | 0x72a5a4 | 119 |
| expr_239 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x72a5a4 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (const, 0xde, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x72a5a4 | 121 |
| expr_243 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (const, 0xde, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x72a5a4 | 122 |
| expr_245 | ExprNode | (ram, 0x9862ec, 2) (ram, 0x9862ec, 2), (const, 0xde, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x72a5a4 | 123 |
| expr_247 | ExprNode | (ram, 0x9862ee, 2) (ram, 0x9862ee, 2), (const, 0xde, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x72a5a4 | 124 |
| expr_249 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xde, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x72a5a4 | 125 |
| expr_251 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xde, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x72a5a8 | 126 |
| expr_253 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x38b, 4) | — | — |
| stmt_254 | StmtNode | branch | 0x72a5ac | 127 |
| expr_255 | ExprNode | None (ram, 0x72a604, 1), (register, 0x108, 1) | — | — |
| stmt_256 | StmtNode | load | 0x72a5b0 | 128 |
| expr_257 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x72a5b0 | 129 |
| expr_259 | ExprNode | (unique, 0xc200, 8) (register, 0x4008, 8), (const, 0x538, 8) | — | — |
| stmt_260 | StmtNode | load | 0x72a5b8 | 130 |
| expr_261 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x72a5b8 | 131 |
| expr_263 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x414, 8) | — | — |
| stmt_264 | StmtNode | load | 0x72a5bc | 132 |
| expr_265 | ExprNode | (unique, 0x49f00, 1) (const, 0x1b1, 4), (register, 0x40c0, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x72a5bc | 133 |
| expr_267 | ExprNode | (register, 0x40c0, 8) (register, 0x4000, 8), (const, 0x51, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x72a5c0 | 134 |
| expr_269 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000383, 1), (const, 0x0, 1) | — | — |
| stmt_270 | StmtNode | branch | 0x72a5c0 | 135 |
| expr_271 | ExprNode | None (ram, 0x72a6ec, 1), (unique, 0x30c00, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x72a5c0 | 136 |
| expr_273 | ExprNode | (unique, 0x10000382, 1) (unique, 0x100011a7, 1), (const, 0x2, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x72a5c0 | 137 |
| expr_275 | ExprNode | (unique, 0x10000383, 1) (unique, 0x10000382, 1), (const, 0x1, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x72a5c0 | 138 |
| expr_277 | ExprNode | (unique, 0x100011a7, 1) (unique, 0x49f00, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x72a5c4 | 139 |
| expr_279 | ExprNode | (unique, 0x100003bf, 1) (const, 0x0, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x72a5c8 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xffff... | — | — |
| stmt_282 | StmtNode | assignment | 0x72a5c8 | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_284 | StmtNode | assignment | 0x72a5c8 | 142 |
| expr_285 | ExprNode | (unique, 0x100003b8, 1) (unique, 0x100003bf, 1), (unique, 0x100003b9, 1), (un... | — | — |
| stmt_286 | StmtNode | assignment | 0x72a5c8 | 143 |
| expr_287 | ExprNode | (ram, 0x9862ec, 2) (ram, 0x9862ec, 2), (ram, 0x9862ec, 2), (ram, 0x9862ec, 2)... | — | — |
| stmt_288 | StmtNode | assignment | 0x72a5c8 | 144 |
| expr_289 | ExprNode | (ram, 0x9862ee, 2) (ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9862ee, 2)... | — | — |
| stmt_290 | StmtNode | assignment | 0x72a5c8 | 145 |
| expr_291 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)... | — | — |
| stmt_292 | StmtNode | assignment | 0x72a5c8 | 146 |
| expr_293 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)... | — | — |
| stmt_294 | StmtNode | assignment | 0x72a5cc | 147 |
| expr_295 | ExprNode | (register, 0x4040, 8) (unique, 0x100003b8, 1) | — | — |
| stmt_296 | StmtNode | branch | 0x72a5d0 | 148 |
| expr_297 | ExprNode | None (ram, 0x72a60c, 1) | — | — |
| stmt_298 | StmtNode | load | 0x72a5d4 | 149 |
| expr_299 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000069e, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x72a5d4 | 150 |
| expr_301 | ExprNode | (unique, 0x1000069e, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_302 | StmtNode | load | 0x72a5e4 | 151 |
| expr_303 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x72a5e4 | 152 |
| expr_305 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | — | — |
| stmt_306 | StmtNode | call | 0x72a5e8 | 153 |
| expr_307 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4000, 8), (register... | — | — |
| stmt_308 | StmtNode | assignment | 0x72a5e8 | 154 |
| expr_309 | ExprNode | (ram, 0x9862ec, 2) (ram, 0x9862ec, 2), (const, 0xa1f, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x72a5e8 | 155 |
| expr_311 | ExprNode | (ram, 0x9862ee, 2) (ram, 0x9862ee, 2), (const, 0xa1f, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x72a5e8 | 156 |
| expr_313 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa1f, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x72a5e8 | 157 |
| expr_315 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xa1f, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x72a5ec | 158 |
| expr_317 | ExprNode | (unique, 0x30a00, 4) (register, 0x4000, 4), (const, 0x1, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x72a5ec | 159 |
| expr_319 | ExprNode | (unique, 0x30c00, 1) (unique, 0x30a00, 4), (const, 0x0, 4) | — | — |
| stmt_320 | StmtNode | branch | 0x72a5ec | 160 |
| expr_321 | ExprNode | None (ram, 0x72af84, 1), (unique, 0x30c00, 1) | — | — |
| stmt_322 | StmtNode | load | 0x72a5f0 | 161 |
| expr_323 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000117f, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x72a5f0 | 162 |
| expr_325 | ExprNode | (unique, 0x100006a6, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_326 | StmtNode | assignment | 0x72a5f0 | 163 |
| expr_327 | ExprNode | (unique, 0xc200, 8) (unique, 0x100006a6, 8), (const, 0x8, 8) | — | — |
| stmt_328 | StmtNode | assignment | 0x72a5f0 | 164 |
| expr_329 | ExprNode | (unique, 0x1000117f, 8) (unique, 0xc200, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x72a5f8 | 165 |
| expr_331 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (const, 0xfffeffffffffffff, 8) | — | — |
| stmt_332 | StmtNode | store | 0x72a5fc | 166 |
| expr_333 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10001187, 8), (register, 0x4040, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x72a5fc | 167 |
| expr_335 | ExprNode | (ram, 0x9862ec, 2) (ram, 0x9862ec, 2), (const, 0xa2a, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x72a5fc | 168 |
| expr_337 | ExprNode | (ram, 0x9862ee, 2) (ram, 0x9862ee, 2), (const, 0xa2a, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x72a5fc | 169 |
| expr_339 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xa2a, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x72a5fc | 170 |
| expr_341 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xa2a, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x72a5fc | 171 |
| expr_343 | ExprNode | (unique, 0x100006be, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x72a5fc | 172 |
| expr_345 | ExprNode | (unique, 0xc200, 8) (unique, 0x100006be, 8), (const, 0x8, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x72a5fc | 173 |
| expr_347 | ExprNode | (unique, 0x10001187, 8) (unique, 0xc200, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x72a604 | 174 |
| expr_349 | ExprNode | (register, 0x4040, 8) (const, 0x0, 8) | — | — |
| stmt_350 | StmtNode | load | 0x72a60c | 175 |
| expr_351 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10001260, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x72a60c | 176 |
| expr_353 | ExprNode | (register, 0x4040, 8) (register, 0x4040, 8), (register, 0x4040, 8) | — | — |
| stmt_354 | StmtNode | assignment | 0x72a60c | 177 |
| expr_355 | ExprNode | (stack, 0xffffffffffffff40, 8) (stack, 0xffffffffffffff40, 8), (stack, 0xffff... | — | — |
| stmt_356 | StmtNode | assignment | 0x72a60c | 178 |
| expr_357 | ExprNode | (stack, 0xffffffffffffff48, 4) (stack, 0xffffffffffffff48, 4), (stack, 0xffff... | — | — |
| stmt_358 | StmtNode | assignment | 0x72a60c | 179 |
| expr_359 | ExprNode | (ram, 0x9862ec, 2) (ram, 0x9862ec, 2), (ram, 0x9862ec, 2) | — | — |
| stmt_360 | StmtNode | assignment | 0x72a60c | 180 |
| expr_361 | ExprNode | (ram, 0x9862ee, 2) (ram, 0x9862ee, 2), (ram, 0x9862ee, 2) | — | — |
| stmt_362 | StmtNode | assignment | 0x72a60c | 181 |
| expr_363 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x72a60c | 182 |
| expr_365 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x72a60c | 183 |
| expr_367 | ExprNode | (unique, 0x100006d6, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x72a4fc | (unique, 0x1000048e, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x1000048e, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 1 | 0x72a4fc | (unique, 0x23700, 8) = ptrsub((unique, 0x1000048e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000048e, 8), (const, 0x8, 8) | inferred |
| 2 | 0x72a500 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000116f, 8) | exact |
| 3 | 0x72a500 | (unique, 0x1000116f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000116f, 8) | (unique, 0x23700, 8) | inferred |
| 4 | 0x72a50c | (register, 0x4048, 8) = int_and((register, 0x4048, 8), (const, 0xffffffffffbfffff, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0xffffffffffbfffff, 8) | inferred |
| 5 | 0x72a510 | *((unique, 0x10001177, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10001177, 8), (register, 0x4048, 8) | exact |
| 6 | 0x72a510 | (ram, 0x9862ec, 2) = indirect((ram, 0x9862ec, 2), (const, 0x4e, 4)) | (ram, 0x9862ec, 2) | (ram, 0x9862ec, 2), (const, 0x4e, 4) | inferred |
| 7 | 0x72a510 | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0x4e, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0x4e, 4) | inferred |
| 8 | 0x72a510 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4e, 4) | inferred |
| 9 | 0x72a510 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x4e, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x4e, 4) | inferred |
| 10 | 0x72a510 | (unique, 0x10001177, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001177, 8) | (unique, 0x23700, 8) | inferred |
| 11 | 0x72a514 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 12 | 0x72a514 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 13 | 0x72a518 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 14 | 0x72a518 | (unique, 0x100004ae, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004ae, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x72a518 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004ae, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x100004ae, 8), (const, 0x10, 8) | inferred |
| 16 | 0x72a51c | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 17 | 0x72a51c | if ((unique, 0x31600, 1)) goto (ram, 0x72a5d4, 1) |  | (ram, 0x72a5d4, 1), (unique, 0x31600, 1) | inferred |
| 18 | 0x72a520 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100004c6, 8) | exact |
| 19 | 0x72a520 | (unique, 0x100004c6, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004c6, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 20 | 0x72a524 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 21 | 0x72a524 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 22 | 0x72a528 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 23 | 0x72a528 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x5b, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x5b, 4) | inferred |
| 24 | 0x72a528 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x5b, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x5b, 4) | inferred |
| 25 | 0x72a528 | (ram, 0x9862ec, 2) = indirect((ram, 0x9862ec, 2), (const, 0x5b, 4)) | (ram, 0x9862ec, 2) | (ram, 0x9862ec, 2), (const, 0x5b, 4) | inferred |
| 26 | 0x72a528 | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0x5b, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0x5b, 4) | inferred |
| 27 | 0x72a528 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5b, 4) | inferred |
| 28 | 0x72a528 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x5b, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x5b, 4) | inferred |
| 29 | 0x72a52c | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x2c5, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x2c5, 4) | inferred |
| 30 | 0x72a530 | if ((register, 0x108, 1)) goto (ram, 0x72af84, 1) |  | (ram, 0x72af84, 1), (register, 0x108, 1) | inferred |
| 31 | 0x72a534 | (unique, 0x1000118f, 8) = *((const, 0x1b1, 4)) | (unique, 0x1000118f, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 32 | 0x72a534 | (unique, 0x100004ce, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100004ce, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 33 | 0x72a534 | (unique, 0x100004de, 8) = ptrsub((unique, 0x100004ce, 8), (const, 0x0, 8)) | (unique, 0x100004de, 8) | (unique, 0x100004ce, 8), (const, 0x0, 8) | inferred |
| 34 | 0x72a534 | (unique, 0xc200, 8) = ptrsub((unique, 0x100004de, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (unique, 0x100004de, 8), (const, 0x20, 8) | inferred |
| 35 | 0x72a534 | (register, 0x4000, 8) = cast((unique, 0x1000118f, 8)) | (register, 0x4000, 8) | (unique, 0x1000118f, 8) | inferred |
| 36 | 0x72a53c | (register, 0x4000, 8) = (ram, 0x32fca0, 8)((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fca0, 8), (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 37 | 0x72a53c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x6c, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x6c, 4) | inferred |
| 38 | 0x72a53c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x6c, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x6c, 4) | inferred |
| 39 | 0x72a53c | (ram, 0x9862ec, 2) = indirect((ram, 0x9862ec, 2), (const, 0x6c, 4)) | (ram, 0x9862ec, 2) | (ram, 0x9862ec, 2), (const, 0x6c, 4) | inferred |
| 40 | 0x72a53c | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0x6c, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0x6c, 4) | inferred |
| 41 | 0x72a53c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6c, 4) | inferred |
| 42 | 0x72a53c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x6c, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x6c, 4) | inferred |
| 43 | 0x72a540 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 44 | 0x72a540 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 45 | 0x72a548 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 46 | 0x72a548 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 47 | 0x72a550 | (register, 0x4000, 4) = (ram, 0x327a60, 8)((register, 0x4040, 8)) | (register, 0x4000, 4) | (ram, 0x327a60, 8), (register, 0x4040, 8) | inferred |
| 48 | 0x72a550 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x74, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x74, 4) | inferred |
| 49 | 0x72a550 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x74, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x74, 4) | inferred |
| 50 | 0x72a550 | (ram, 0x9862ec, 2) = indirect((ram, 0x9862ec, 2), (const, 0x74, 4)) | (ram, 0x9862ec, 2) | (ram, 0x9862ec, 2), (const, 0x74, 4) | inferred |
| 51 | 0x72a550 | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0x74, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0x74, 4) | inferred |
| 52 | 0x72a550 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x74, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x74, 4) | inferred |
| 53 | 0x72a550 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x74, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x74, 4) | inferred |
| 54 | 0x72a558 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 55 | 0x72a560 | (ram, 0x72a3a4, 8)((register, 0x4000, 8), (unique, 0x23700, 8)) |  | (ram, 0x72a3a4, 8), (register, 0x4000, 8), (unique, 0x23700, 8) | inferred |
| 56 | 0x72a560 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x7f, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x7f, 4) | inferred |
| 57 | 0x72a560 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x7f, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x7f, 4) | inferred |
| 58 | 0x72a560 | (ram, 0x9862ec, 2) = indirect((ram, 0x9862ec, 2), (const, 0x7f, 4)) | (ram, 0x9862ec, 2) | (ram, 0x9862ec, 2), (const, 0x7f, 4) | inferred |
| 59 | 0x72a560 | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0x7f, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0x7f, 4) | inferred |
| 60 | 0x72a560 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7f, 4) | inferred |
| 61 | 0x72a560 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x7f, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x7f, 4) | inferred |
| 62 | 0x72a564 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 63 | 0x72a564 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 64 | 0x72a568 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 65 | 0x72a568 | (unique, 0x10000516, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000516, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 66 | 0x72a568 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000516, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x10000516, 8), (const, 0x10, 8) | inferred |
| 67 | 0x72a56c | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x72a56c | (unique, 0x1000052e, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x1000052e, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 69 | 0x72a56c | (unique, 0x1000053e, 8) = ptrsub((unique, 0x1000052e, 8), (const, 0x0, 8)) | (unique, 0x1000053e, 8) | (unique, 0x1000052e, 8), (const, 0x0, 8) | inferred |
| 70 | 0x72a56c | (unique, 0x1000054e, 8) = ptrsub((unique, 0x1000053e, 8), (const, 0x0, 8)) | (unique, 0x1000054e, 8) | (unique, 0x1000053e, 8), (const, 0x0, 8) | inferred |
| 71 | 0x72a56c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000054e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000054e, 8), (const, 0x18, 8) | inferred |
| 72 | 0x72a570 | (unique, 0x10000566, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x10000566, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 73 | 0x72a570 | (unique, 0x10000576, 8) = ptrsub((unique, 0x10000566, 8), (const, 0x0, 8)) | (unique, 0x10000576, 8) | (unique, 0x10000566, 8), (const, 0x0, 8) | inferred |
| 74 | 0x72a570 | (unique, 0x10000586, 8) = ptrsub((unique, 0x10000576, 8), (const, 0x0, 8)) | (unique, 0x10000586, 8) | (unique, 0x10000576, 8), (const, 0x0, 8) | inferred |
| 75 | 0x72a570 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000586, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000586, 8), (const, 0x8, 8) | inferred |
| 76 | 0x72a574 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 77 | 0x72a574 | (unique, 0x1000059e, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000059e, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 78 | 0x72a574 | (unique, 0x100005ae, 8) = ptrsub((unique, 0x1000059e, 8), (const, 0x0, 8)) | (unique, 0x100005ae, 8) | (unique, 0x1000059e, 8), (const, 0x0, 8) | inferred |
| 79 | 0x72a574 | (unique, 0x100005be, 8) = ptrsub((unique, 0x100005ae, 8), (const, 0x0, 8)) | (unique, 0x100005be, 8) | (unique, 0x100005ae, 8), (const, 0x0, 8) | inferred |
| 80 | 0x72a574 | (unique, 0xc200, 8) = ptrsub((unique, 0x100005be, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100005be, 8), (const, 0x18, 8) | inferred |
| 81 | 0x72a578 | (unique, 0x100005d6, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100005d6, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 82 | 0x72a578 | (unique, 0x100005e6, 8) = ptrsub((unique, 0x100005d6, 8), (const, 0x0, 8)) | (unique, 0x100005e6, 8) | (unique, 0x100005d6, 8), (const, 0x0, 8) | inferred |
| 83 | 0x72a578 | (unique, 0x100005f6, 8) = ptrsub((unique, 0x100005e6, 8), (const, 0x0, 8)) | (unique, 0x100005f6, 8) | (unique, 0x100005e6, 8), (const, 0x0, 8) | inferred |
| 84 | 0x72a578 | (unique, 0x23700, 8) = ptrsub((unique, 0x100005f6, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x100005f6, 8), (const, 0x8, 8) | inferred |
| 85 | 0x72a57c | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 86 | 0x72a580 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 87 | 0x72a584 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 88 | 0x72a584 | (unique, 0x3b500, 8) = phi((unique, 0x10001123, 8), (unique, 0x1000112b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10001123, 8), (unique, 0x1000112b, 8) | inferred |
| 89 | 0x72a584 | (unique, 0x10001123, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10001123, 8) | (unique, 0x23700, 8) | inferred |
| 90 | 0x72a584 | (unique, 0x1000112b, 8) = copy((unique, 0x10001197, 8)) | (unique, 0x1000112b, 8) | (unique, 0x10001197, 8) | inferred |
| 91 | 0x72a584 | (unique, 0x10001197, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001197, 8) | (unique, 0x23700, 8) | inferred |
| 92 | 0x72a588 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0x10000f80, 8) | exact |
| 93 | 0x72a588 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 94 | 0x72a588 | (unique, 0x10000616, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000616, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 95 | 0x72a588 | (unique, 0x1000061e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000061e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 96 | 0x72a588 | (unique, 0x1000062e, 8) = ptrsub((unique, 0x1000061e, 8), (const, 0x0, 8)) | (unique, 0x1000062e, 8) | (unique, 0x1000061e, 8), (const, 0x0, 8) | inferred |
| 97 | 0x72a588 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000062e, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000062e, 8), (const, 0x4, 8) | inferred |
| 98 | 0x72a588 | (unique, 0x10000f24, 8) = ptrsub((unique, 0x10000616, 8), (const, 0x0, 8)) | (unique, 0x10000f24, 8) | (unique, 0x10000616, 8), (const, 0x0, 8) | inferred |
| 99 | 0x72a588 | (unique, 0x10000f80, 8) = ptrsub((unique, 0x10000f24, 8), (const, 0x0, 8)) | (unique, 0x10000f80, 8) | (unique, 0x10000f24, 8), (const, 0x0, 8) | inferred |
| 100 | 0x72a58c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000646, 8) | exact |
| 101 | 0x72a58c | (unique, 0x10000646, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000646, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 102 | 0x72a590 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 103 | 0x72a594 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 104 | 0x72a598 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 105 | 0x72a598 | (unique, 0x3b500, 8) = phi((unique, 0x10001113, 8), (unique, 0x1000111b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10001113, 8), (unique, 0x1000111b, 8) | inferred |
| 106 | 0x72a598 | (unique, 0x10001113, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10001113, 8) | (unique, 0x23700, 8) | inferred |
| 107 | 0x72a598 | (unique, 0x1000111b, 8) = copy((unique, 0x1000119f, 8)) | (unique, 0x1000111b, 8) | (unique, 0x1000119f, 8) | inferred |
| 108 | 0x72a598 | (unique, 0x1000119f, 8) = cast((unique, 0x23700, 8)) | (unique, 0x1000119f, 8) | (unique, 0x23700, 8) | inferred |
| 109 | 0x72a59c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 110 | 0x72a59c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 111 | 0x72a5a0 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0x10000f88, 8) | exact |
| 112 | 0x72a5a0 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 113 | 0x72a5a0 | (unique, 0x10000656, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000656, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 114 | 0x72a5a0 | (unique, 0x1000065e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000065e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 115 | 0x72a5a0 | (unique, 0x1000066e, 8) = ptrsub((unique, 0x1000065e, 8), (const, 0x0, 8)) | (unique, 0x1000066e, 8) | (unique, 0x1000065e, 8), (const, 0x0, 8) | inferred |
| 116 | 0x72a5a0 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000066e, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000066e, 8), (const, 0x4, 8) | inferred |
| 117 | 0x72a5a0 | (unique, 0x10000f34, 8) = ptrsub((unique, 0x10000656, 8), (const, 0x0, 8)) | (unique, 0x10000f34, 8) | (unique, 0x10000656, 8), (const, 0x0, 8) | inferred |
| 118 | 0x72a5a0 | (unique, 0x10000f88, 8) = ptrsub((unique, 0x10000f34, 8), (const, 0x0, 8)) | (unique, 0x10000f88, 8) | (unique, 0x10000f34, 8), (const, 0x0, 8) | inferred |
| 119 | 0x72a5a4 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 120 | 0x72a5a4 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0xde, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0xde, 4) | inferred |
| 121 | 0x72a5a4 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0xde, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0xde, 4) | inferred |
| 122 | 0x72a5a4 | (ram, 0x9862ec, 2) = indirect((ram, 0x9862ec, 2), (const, 0xde, 4)) | (ram, 0x9862ec, 2) | (ram, 0x9862ec, 2), (const, 0xde, 4) | inferred |
| 123 | 0x72a5a4 | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0xde, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0xde, 4) | inferred |
| 124 | 0x72a5a4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xde, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xde, 4) | inferred |
| 125 | 0x72a5a4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xde, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xde, 4) | inferred |
| 126 | 0x72a5a8 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x38b, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x38b, 4) | inferred |
| 127 | 0x72a5ac | if ((register, 0x108, 1)) goto (ram, 0x72a604, 1) |  | (ram, 0x72a604, 1), (register, 0x108, 1) | inferred |
| 128 | 0x72a5b0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 129 | 0x72a5b0 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 130 | 0x72a5b8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 131 | 0x72a5b8 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x414, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x414, 8) | inferred |
| 132 | 0x72a5bc | (unique, 0x49f00, 1) = *((const, 0x1b1, 4)) | (unique, 0x49f00, 1) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 133 | 0x72a5bc | (register, 0x40c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x51, 8)) | (register, 0x40c0, 8) | (register, 0x4000, 8), (const, 0x51, 8) | inferred |
| 134 | 0x72a5c0 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000383, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000383, 1), (const, 0x0, 1) | inferred |
| 135 | 0x72a5c0 | if ((unique, 0x30c00, 1)) goto (ram, 0x72a6ec, 1) |  | (ram, 0x72a6ec, 1), (unique, 0x30c00, 1) | inferred |
| 136 | 0x72a5c0 | (unique, 0x10000382, 1) = int_right((unique, 0x100011a7, 1), (const, 0x2, 4)) | (unique, 0x10000382, 1) | (unique, 0x100011a7, 1), (const, 0x2, 4) | inferred |
| 137 | 0x72a5c0 | (unique, 0x10000383, 1) = int_and((unique, 0x10000382, 1), (const, 0x1, 1)) | (unique, 0x10000383, 1) | (unique, 0x10000382, 1), (const, 0x1, 1) | inferred |
| 138 | 0x72a5c0 | (unique, 0x100011a7, 1) = cast((unique, 0x49f00, 1)) | (unique, 0x100011a7, 1) | (unique, 0x49f00, 1) | inferred |
| 139 | 0x72a5c4 | (unique, 0x100003bf, 1) = copy((const, 0x0, 1)) | (unique, 0x100003bf, 1) | (const, 0x0, 1) | inferred |
| 140 | 0x72a5c8 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8), (st... | inferred |
| 141 | 0x72a5c8 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4), (st... | inferred |
| 142 | 0x72a5c8 | (unique, 0x100003b8, 1) = phi((unique, 0x100003bf, 1), (unique, 0x100003b9, 1), (unique, 0x100003b9, 1), (unique, 0x100003b9, 1)) | (unique, 0x100003b8, 1) | (unique, 0x100003bf, 1), (unique, 0x100003b9, 1), (unique, 0x100003... | inferred |
| 143 | 0x72a5c8 | (ram, 0x9862ec, 2) = phi((ram, 0x9862ec, 2), (ram, 0x9862ec, 2), (ram, 0x9862ec, 2), (ram, 0x9862ec, 2)) | (ram, 0x9862ec, 2) | (ram, 0x9862ec, 2), (ram, 0x9862ec, 2), (ram, 0x9862ec, 2), (ram, 0... | inferred |
| 144 | 0x72a5c8 | (ram, 0x9862ee, 2) = phi((ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9862ee, 2)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0x9862ee, 2), (ram, 0... | inferred |
| 145 | 0x72a5c8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 146 | 0x72a5c8 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 147 | 0x72a5cc | (register, 0x4040, 8) = int_zext((unique, 0x100003b8, 1)) | (register, 0x4040, 8) | (unique, 0x100003b8, 1) | inferred |
| 148 | 0x72a5d0 | branch((ram, 0x72a60c, 1)) |  | (ram, 0x72a60c, 1) | inferred |
| 149 | 0x72a5d4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000069e, 8) | exact |
| 150 | 0x72a5d4 | (unique, 0x1000069e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000069e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 151 | 0x72a5e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 152 | 0x72a5e4 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x7, 8), (const, 0x8, 8) | inferred |
| 153 | 0x72a5e8 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4000, 8), (register, 0x4008, 8), (const, 0x1, 8), (const, 0x0, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4000, 8), (register, 0x4008, 8)... | inferred |
| 154 | 0x72a5e8 | (ram, 0x9862ec, 2) = indirect((ram, 0x9862ec, 2), (const, 0xa1f, 4)) | (ram, 0x9862ec, 2) | (ram, 0x9862ec, 2), (const, 0xa1f, 4) | inferred |
| 155 | 0x72a5e8 | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0xa1f, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0xa1f, 4) | inferred |
| 156 | 0x72a5e8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa1f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa1f, 4) | inferred |
| 157 | 0x72a5e8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xa1f, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xa1f, 4) | inferred |
| 158 | 0x72a5ec | (unique, 0x30a00, 4) = int_and((register, 0x4000, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 159 | 0x72a5ec | (unique, 0x30c00, 1) = int_notequal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 160 | 0x72a5ec | if ((unique, 0x30c00, 1)) goto (ram, 0x72af84, 1) |  | (ram, 0x72af84, 1), (unique, 0x30c00, 1) | inferred |
| 161 | 0x72a5f0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000117f, 8) | exact |
| 162 | 0x72a5f0 | (unique, 0x100006a6, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100006a6, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 163 | 0x72a5f0 | (unique, 0xc200, 8) = ptrsub((unique, 0x100006a6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100006a6, 8), (const, 0x8, 8) | inferred |
| 164 | 0x72a5f0 | (unique, 0x1000117f, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000117f, 8) | (unique, 0xc200, 8) | inferred |
| 165 | 0x72a5f8 | (register, 0x4040, 8) = int_and((register, 0x4040, 8), (const, 0xfffeffffffffffff, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (const, 0xfffeffffffffffff, 8) | inferred |
| 166 | 0x72a5fc | *((unique, 0x10001187, 8)) = (register, 0x4040, 8) |  | (const, 0x1b1, 4), (unique, 0x10001187, 8), (register, 0x4040, 8) | exact |
| 167 | 0x72a5fc | (ram, 0x9862ec, 2) = indirect((ram, 0x9862ec, 2), (const, 0xa2a, 4)) | (ram, 0x9862ec, 2) | (ram, 0x9862ec, 2), (const, 0xa2a, 4) | inferred |
| 168 | 0x72a5fc | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0xa2a, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0xa2a, 4) | inferred |
| 169 | 0x72a5fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xa2a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xa2a, 4) | inferred |
| 170 | 0x72a5fc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xa2a, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xa2a, 4) | inferred |
| 171 | 0x72a5fc | (unique, 0x100006be, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100006be, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 172 | 0x72a5fc | (unique, 0xc200, 8) = ptrsub((unique, 0x100006be, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100006be, 8), (const, 0x8, 8) | inferred |
| 173 | 0x72a5fc | (unique, 0x10001187, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10001187, 8) | (unique, 0xc200, 8) | inferred |
| 174 | 0x72a604 | (register, 0x4040, 8) = copy((const, 0x0, 8)) | (register, 0x4040, 8) | (const, 0x0, 8) | inferred |
| 175 | 0x72a60c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10001260, 8) | exact |
| 176 | 0x72a60c | (register, 0x4040, 8) = phi((register, 0x4040, 8), (register, 0x4040, 8)) | (register, 0x4040, 8) | (register, 0x4040, 8), (register, 0x4040, 8) | inferred |
| 177 | 0x72a60c | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 178 | 0x72a60c | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 179 | 0x72a60c | (ram, 0x9862ec, 2) = phi((ram, 0x9862ec, 2), (ram, 0x9862ec, 2)) | (ram, 0x9862ec, 2) | (ram, 0x9862ec, 2), (ram, 0x9862ec, 2) | inferred |
| 180 | 0x72a60c | (ram, 0x9862ee, 2) = phi((ram, 0x9862ee, 2), (ram, 0x9862ee, 2)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (ram, 0x9862ee, 2) | inferred |
| 181 | 0x72a60c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 182 | 0x72a60c | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 183 | 0x72a60c | (unique, 0x100006d6, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100006d6, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 184 | 0x72a60c | (register, 0x40c0, 8) = ptrsub((register, 0x4000, 8), (const, 0x51, 8)) | (register, 0x40c0, 8) | (register, 0x4000, 8), (const, 0x51, 8) | inferred |
| 185 | 0x72a60c | (unique, 0xc200, 8) = ptrsub((unique, 0x100006d6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100006d6, 8), (const, 0x8, 8) | inferred |
| 186 | 0x72a60c | (unique, 0x10001260, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10001260, 8) | (unique, 0xc200, 8) | inferred |
| 187 | 0x72a618 | (unique, 0x29400, 8) = int_left((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x29400, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 188 | 0x72a618 | (unique, 0x29800, 8) = int_and((register, 0x4048, 8), (const, 0xfffe000000000000, 8)) | (unique, 0x29800, 8) | (register, 0x4048, 8), (const, 0xfffe000000000000, 8) | inferred |
| 189 | 0x72a618 | (unique, 0x29900, 8) = int_or((unique, 0x10000384, 8), (unique, 0x29400, 8)) | (unique, 0x29900, 8) | (unique, 0x10000384, 8), (unique, 0x29400, 8) | inferred |
| 190 | 0x72a618 | (register, 0x4048, 8) = int_or((unique, 0x29800, 8), (unique, 0x29900, 8)) | (register, 0x4048, 8) | (unique, 0x29800, 8), (unique, 0x29900, 8) | inferred |
| 191 | 0x72a618 | (unique, 0x10000384, 8) = int_and((register, 0x4048, 8), (const, 0xffffffffffff, 8)) | (unique, 0x10000384, 8) | (register, 0x4048, 8), (const, 0xffffffffffff, 8) | inferred |
| 192 | 0x72a61c | *((unique, 0x10001268, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x10001268, 8), (register, 0x4048, 8) | exact |
| 193 | 0x72a61c | (ram, 0x9862ec, 2) = indirect((ram, 0x9862ec, 2), (const, 0x11e, 4)) | (ram, 0x9862ec, 2) | (ram, 0x9862ec, 2), (const, 0x11e, 4) | inferred |
| 194 | 0x72a61c | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0x11e, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0x11e, 4) | inferred |
| 195 | 0x72a61c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x11e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x11e, 4) | inferred |
| 196 | 0x72a61c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x11e, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x11e, 4) | inferred |
| 197 | 0x72a61c | (unique, 0x100006f6, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x100006f6, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 198 | 0x72a61c | (unique, 0xc200, 8) = ptrsub((unique, 0x100006f6, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x100006f6, 8), (const, 0x8, 8) | inferred |
| 199 | 0x72a61c | (unique, 0x10001268, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10001268, 8) | (unique, 0xc200, 8) | inferred |
| 200 | 0x72a620 | (register, 0x4040, 8) = int_zext((ram, 0xcdcae8, 1)) | (register, 0x4040, 8) | (ram, 0xcdcae8, 1) | inferred |
| 201 | 0x72a634 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 202 | 0x72a638 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000f44, 8) | exact |
| 203 | 0x72a638 | (unique, 0x10000466, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000466, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 204 | 0x72a638 | (unique, 0xe300, 8) = ptradd((unique, 0x10000466, 8), (register, 0x4040, 8), (const, 0x1d8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000466, 8), (register, 0x4040, 8), (const, 0x1d8, 8) | inferred |
| 205 | 0x72a638 | (unique, 0x10000f44, 8) = ptrsub((unique, 0xe300, 8), (const, 0x0, 8)) | (unique, 0x10000f44, 8) | (unique, 0xe300, 8), (const, 0x0, 8) | inferred |
| 206 | 0x72a63c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 207 | 0x72a63c | (unique, 0x10000f90, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000f90, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 208 | 0x72a63c | (unique, 0xc200, 8) = ptrsub((unique, 0x10000f90, 8), (const, 0x708, 8)) | (unique, 0xc200, 8) | (unique, 0x10000f90, 8), (const, 0x708, 8) | inferred |
| 209 | 0x72a640 | (unique, 0x31600, 1) = int_equal((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 210 | 0x72a640 | if ((unique, 0x31600, 1)) goto (ram, 0x72a69c, 1) |  | (ram, 0x72a69c, 1), (unique, 0x31600, 1) | inferred |
| 211 | 0x72a644 | (unique, 0x10000fa8, 8) = ptrsub((register, 0x4048, 8), (const, 0x0, 8)) | (unique, 0x10000fa8, 8) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 212 | 0x72a644 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000fa8, 8), (const, 0x584, 8)) | (unique, 0x23700, 8) | (unique, 0x10000fa8, 8), (const, 0x584, 8) | inferred |
| 213 | 0x72a648 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10001270, 8) | exact |
| 214 | 0x72a648 | (unique, 0x10001270, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001270, 8) | (unique, 0x23700, 8) | inferred |
| 215 | 0x72a64c | (unique, 0x30900, 4) = int_right((register, 0x4048, 4), (const, 0x8, 4)) | (unique, 0x30900, 4) | (register, 0x4048, 4), (const, 0x8, 4) | inferred |
| 216 | 0x72a64c | (unique, 0x30a00, 4) = int_and((unique, 0x30900, 4), (const, 0x1, 4)) | (unique, 0x30a00, 4) | (unique, 0x30900, 4), (const, 0x1, 4) | inferred |
| 217 | 0x72a64c | (unique, 0x30c00, 1) = int_equal((unique, 0x30a00, 4), (const, 0x0, 4)) | (unique, 0x30c00, 1) | (unique, 0x30a00, 4), (const, 0x0, 4) | inferred |
| 218 | 0x72a64c | if ((unique, 0x30c00, 1)) goto (ram, 0x72a69c, 1) |  | (ram, 0x72a69c, 1), (unique, 0x30c00, 1) | inferred |
| 219 | 0x72a64c | (register, 0x4048, 4) = subpiece((register, 0x4048, 8), (const, 0x0, 4)) | (register, 0x4048, 4) | (register, 0x4048, 8), (const, 0x0, 4) | inferred |
| 220 | 0x72a650 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10001068, 8) | exact |
| 221 | 0x72a650 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 222 | 0x72a650 | (unique, 0x10000fc0, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000fc0, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 223 | 0x72a650 | (unique, 0x10000fd0, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000fd0, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 224 | 0x72a650 | (unique, 0x10000fd8, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000fd8, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 225 | 0x72a650 | (unique, 0xef00, 8) = ptrsub((unique, 0x10000fc0, 8), (const, 0x68, 8)) | (unique, 0xef00, 8) | (unique, 0x10000fc0, 8), (const, 0x68, 8) | inferred |
| 226 | 0x72a650 | (unique, 0x10000ff0, 8) = ptrsub((unique, 0x10000fd8, 8), (const, 0x68, 8)) | (unique, 0x10000ff0, 8) | (unique, 0x10000fd8, 8), (const, 0x68, 8) | inferred |
| 227 | 0x72a650 | (unique, 0x10001000, 8) = ptrsub((unique, 0x10000ff0, 8), (const, 0x0, 8)) | (unique, 0x10001000, 8) | (unique, 0x10000ff0, 8), (const, 0x0, 8) | inferred |
| 228 | 0x72a650 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10001000, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10001000, 8), (const, 0x4, 8) | inferred |
| 229 | 0x72a650 | (unique, 0x10001068, 8) = ptrsub((unique, 0x10000fd0, 8), (const, 0x0, 8)) | (unique, 0x10001068, 8) | (unique, 0x10000fd0, 8), (const, 0x0, 8) | inferred |
| 230 | 0x72a654 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 231 | 0x72a654 | (unique, 0x10001018, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10001018, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 232 | 0x72a654 | (unique, 0x10001028, 8) = ptrsub((unique, 0x10001018, 8), (const, 0x68, 8)) | (unique, 0x10001028, 8) | (unique, 0x10001018, 8), (const, 0x68, 8) | inferred |
| 233 | 0x72a654 | (unique, 0x10001038, 8) = ptrsub((unique, 0x10001028, 8), (const, 0x0, 8)) | (unique, 0x10001038, 8) | (unique, 0x10001028, 8), (const, 0x0, 8) | inferred |
| 234 | 0x72a654 | (unique, 0xc000, 8) = ptrsub((unique, 0x10001038, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10001038, 8), (const, 0x8, 8) | inferred |
| 235 | 0x72a660 | (register, 0x5020, 4) = float_mult((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 236 | 0x72a664 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 237 | 0x72a664 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 238 | 0x72a668 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x5040, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x5040, 4) | inferred |
| 239 | 0x72a668 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 240 | 0x72a670 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3d23d70b, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x3d23d70b, 4) | inferred |
| 241 | 0x72a670 | if ((unique, 0x2b00, 1)) goto (ram, 0x72a69c, 1) |  | (ram, 0x72a69c, 1), (unique, 0x2b00, 1) | inferred |
| 242 | 0x72a674 | (register, 0x4040, 1) = copy((const, 0x0, 1)) | (register, 0x4040, 1) | (const, 0x0, 1) | inferred |
| 243 | 0x72a678 | (unique, 0x30c00, 1) = int_notequal((unique, 0x10000394, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000394, 1), (const, 0x0, 1) | inferred |
| 244 | 0x72a678 | if ((unique, 0x30c00, 1)) goto (ram, 0x72a6ac, 1) |  | (ram, 0x72a6ac, 1), (unique, 0x30c00, 1) | inferred |
| 245 | 0x72a678 | (unique, 0x10000394, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000394, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 246 | 0x72a67c | (unique, 0x31300, 1) = int_equal((register, 0x4040, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4040, 1), (const, 0x0, 1) | inferred |
| 247 | 0x72a67c | if ((unique, 0x31300, 1)) goto (ram, 0x72a870, 1) |  | (ram, 0x72a870, 1), (unique, 0x31300, 1) | inferred |
| 248 | 0x72a67c | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 249 | 0x72a67c | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 250 | 0x72a67c | (ram, 0x9862ec, 2) = phi((ram, 0x9862ec, 2), (ram, 0x9862ec, 2)) | (ram, 0x9862ec, 2) | (ram, 0x9862ec, 2), (ram, 0x9862ec, 2) | inferred |
| 251 | 0x72a67c | (ram, 0x9862ee, 2) = phi((ram, 0x9862ee, 2), (ram, 0x9862ee, 2)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (ram, 0x9862ee, 2) | inferred |
| 252 | 0x72a67c | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 253 | 0x72a67c | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 254 | 0x72a67c | (register, 0x4040, 1) = phi((register, 0x4040, 1), (unique, 0x24300, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (unique, 0x24300, 1) | inferred |
| 255 | 0x72a688 | (register, 0x4000, 4) = (ram, 0x31e940, 8)((unique, 0x10000426, 8)) | (register, 0x4000, 4) | (ram, 0x31e940, 8), (unique, 0x10000426, 8) | inferred |
| 256 | 0x72a688 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x184, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x184, 4) | inferred |
| 257 | 0x72a688 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x184, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x184, 4) | inferred |
| 258 | 0x72a688 | (ram, 0x9862ec, 2) = indirect((ram, 0x9862ec, 2), (const, 0x184, 4)) | (ram, 0x9862ec, 2) | (ram, 0x9862ec, 2), (const, 0x184, 4) | inferred |
| 259 | 0x72a688 | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0x184, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0x184, 4) | inferred |
| 260 | 0x72a688 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x184, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x184, 4) | inferred |
| 261 | 0x72a688 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x184, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x184, 4) | inferred |
| 262 | 0x72a688 | (unique, 0x10000426, 8) = copy((const, 0x8608c0, 8)) | (unique, 0x10000426, 8) | (const, 0x8608c0, 8) | inferred |
| 263 | 0x72a68c | (ram, 0x319de0, 8)((register, 0x4000, 4)) |  | (ram, 0x319de0, 8), (register, 0x4000, 4) | inferred |
| 264 | 0x72a68c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x186, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x186, 4) | inferred |
| 265 | 0x72a68c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x186, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x186, 4) | inferred |
| 266 | 0x72a68c | (ram, 0x9862ec, 2) = indirect((ram, 0x9862ec, 2), (const, 0x186, 4)) | (ram, 0x9862ec, 2) | (ram, 0x9862ec, 2), (const, 0x186, 4) | inferred |
| 267 | 0x72a68c | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0x186, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0x186, 4) | inferred |
| 268 | 0x72a68c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x186, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x186, 4) | inferred |
| 269 | 0x72a68c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x186, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x186, 4) | inferred |
| 270 | 0x72a690 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 271 | 0x72a694 | (unique, 0x24300, 1) = int_and((unique, 0x4a100, 1), (const, 0xfe, 1)) | (unique, 0x24300, 1) | (unique, 0x4a100, 1), (const, 0xfe, 1) | inferred |
| 272 | 0x72a698 | branch((ram, 0x72a6e4, 1)) |  | (ram, 0x72a6e4, 1) | inferred |
| 273 | 0x72a69c | (register, 0x4000, 1) = (ram, 0x32b590, 8)() | (register, 0x4000, 1) | (ram, 0x32b590, 8) | inferred |
| 274 | 0x72a69c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x767, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x767, 4) | inferred |
| 275 | 0x72a69c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x767, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x767, 4) | inferred |
| 276 | 0x72a69c | (ram, 0x9862ec, 2) = indirect((ram, 0x9862ec, 2), (const, 0x767, 4)) | (ram, 0x9862ec, 2) | (ram, 0x9862ec, 2), (const, 0x767, 4) | inferred |
| 277 | 0x72a69c | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0x767, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0x767, 4) | inferred |
| 278 | 0x72a69c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x767, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x767, 4) | inferred |
| 279 | 0x72a69c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x767, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x767, 4) | inferred |
| 280 | 0x72a6a0 | (unique, 0x56300, 1) = int_negate((register, 0x4000, 1)) | (unique, 0x56300, 1) | (register, 0x4000, 1) | inferred |
| 281 | 0x72a6a4 | (unique, 0x24300, 1) = int_and((unique, 0x56300, 1), (const, 0x1, 1)) | (unique, 0x24300, 1) | (unique, 0x56300, 1), (const, 0x1, 1) | inferred |
| 282 | 0x72a6a8 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000395, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000395, 1), (const, 0x0, 1) | inferred |
| 283 | 0x72a6a8 | if ((unique, 0x30c00, 1)) goto (ram, 0x72a67c, 1) |  | (ram, 0x72a67c, 1), (unique, 0x30c00, 1) | inferred |
| 284 | 0x72a6a8 | (unique, 0x10000395, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000395, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 285 | 0x72a6ac | (unique, 0x31500, 1) = int_notequal((register, 0x4040, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4040, 1), (const, 0x0, 1) | inferred |
| 286 | 0x72a6ac | if ((unique, 0x31500, 1)) goto (ram, 0x72a870, 1) |  | (ram, 0x72a870, 1), (unique, 0x31500, 1) | inferred |
| 287 | 0x72a6ac | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 288 | 0x72a6ac | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 289 | 0x72a6ac | (ram, 0x9862ec, 2) = phi((ram, 0x9862ec, 2), (ram, 0x9862ec, 2)) | (ram, 0x9862ec, 2) | (ram, 0x9862ec, 2), (ram, 0x9862ec, 2) | inferred |
| 290 | 0x72a6ac | (ram, 0x9862ee, 2) = phi((ram, 0x9862ee, 2), (ram, 0x9862ee, 2)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (ram, 0x9862ee, 2) | inferred |
| 291 | 0x72a6ac | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 292 | 0x72a6ac | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 293 | 0x72a6ac | (register, 0x4040, 1) = phi((register, 0x4040, 1), (unique, 0x24300, 1)) | (register, 0x4040, 1) | (register, 0x4040, 1), (unique, 0x24300, 1) | inferred |
| 294 | 0x72a6b8 | (register, 0x4000, 4) = (ram, 0x31e940, 8)((unique, 0x1000042e, 8)) | (register, 0x4000, 4) | (ram, 0x31e940, 8), (unique, 0x1000042e, 8) | inferred |
| 295 | 0x72a6b8 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x738, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x738, 4) | inferred |
| 296 | 0x72a6b8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x738, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x738, 4) | inferred |
| 297 | 0x72a6b8 | (ram, 0x9862ec, 2) = indirect((ram, 0x9862ec, 2), (const, 0x738, 4)) | (ram, 0x9862ec, 2) | (ram, 0x9862ec, 2), (const, 0x738, 4) | inferred |
| 298 | 0x72a6b8 | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0x738, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0x738, 4) | inferred |
| 299 | 0x72a6b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x738, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x738, 4) | inferred |
| 300 | 0x72a6b8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x738, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x738, 4) | inferred |
| 301 | 0x72a6b8 | (unique, 0x1000042e, 8) = copy((const, 0x8608c0, 8)) | (unique, 0x1000042e, 8) | (const, 0x8608c0, 8) | inferred |
| 302 | 0x72a6c4 | (register, 0x4040, 8) = int_sext((register, 0x4000, 4)) | (register, 0x4040, 8) | (register, 0x4000, 4) | inferred |
| 303 | 0x72a6cc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 304 | 0x72a6cc | (unique, 0x10000456, 8) = ptrsub((const, 0x0, 8), (const, 0xca7220, 8)) | (unique, 0x10000456, 8) | (const, 0x0, 8), (const, 0xca7220, 8) | inferred |
| 305 | 0x72a6cc | (unique, 0x10000f06, 8) = ptradd((unique, 0x10000456, 8), (register, 0x4040, 8), (const, 0x20, 8)) | (unique, 0x10000f06, 8) | (unique, 0x10000456, 8), (register, 0x4040, 8), (const, 0x20, 8) | inferred |
| 306 | 0x72a6cc | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000f06, 8), (const, 0x10, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000f06, 8), (const, 0x10, 8) | inferred |
| 307 | 0x72a6d0 | (register, 0x108, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 308 | 0x72a6d4 | if ((register, 0x108, 1)) goto (ram, 0x72a860, 1) |  | (ram, 0x72a860, 1), (register, 0x108, 1) | inferred |
| 309 | 0x72a6d8 | (ram, 0x31cba0, 8)((register, 0x4000, 4)) |  | (ram, 0x31cba0, 8), (register, 0x4000, 4) | inferred |
| 310 | 0x72a6d8 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x755, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x755, 4) | inferred |
| 311 | 0x72a6d8 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x755, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x755, 4) | inferred |
| 312 | 0x72a6d8 | (ram, 0x9862ec, 2) = indirect((ram, 0x9862ec, 2), (const, 0x755, 4)) | (ram, 0x9862ec, 2) | (ram, 0x9862ec, 2), (const, 0x755, 4) | inferred |
| 313 | 0x72a6d8 | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0x755, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0x755, 4) | inferred |
| 314 | 0x72a6d8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x755, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x755, 4) | inferred |
| 315 | 0x72a6d8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x755, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x755, 4) | inferred |
| 316 | 0x72a6dc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40c0, 8) | exact |
| 317 | 0x72a6e0 | (unique, 0x59b00, 1) = int_or((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x59b00, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 318 | 0x72a6e4 | *((register, 0x40c0, 8)) = (register, 0x4040, 1) |  | (const, 0x1b1, 4), (register, 0x40c0, 8), (register, 0x4040, 1) | exact |
| 319 | 0x72a6e4 | (register, 0x4040, 1) = phi((unique, 0x24300, 1), (unique, 0x59b00, 1)) | (register, 0x4040, 1) | (unique, 0x24300, 1), (unique, 0x59b00, 1) | inferred |
| 320 | 0x72a6e4 | (stack, 0xffffffffffffff40, 8) = phi((stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (stack, 0xffffffffffffff40, 8) | inferred |
| 321 | 0x72a6e4 | (stack, 0xffffffffffffff48, 4) = phi((stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (stack, 0xffffffffffffff48, 4) | inferred |
| 322 | 0x72a6e4 | (ram, 0x9862ec, 2) = indirect((ram, 0x9862ec, 2), (const, 0x18f, 4)) | (ram, 0x9862ec, 2) | (ram, 0x9862ec, 2), (const, 0x18f, 4) | inferred |
| 323 | 0x72a6e4 | (ram, 0x9862ec, 2) = phi((ram, 0x9862ec, 2), (ram, 0x9862ec, 2)) | (ram, 0x9862ec, 2) | (ram, 0x9862ec, 2), (ram, 0x9862ec, 2) | inferred |
| 324 | 0x72a6e4 | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0x18f, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0x18f, 4) | inferred |
| 325 | 0x72a6e4 | (ram, 0x9862ee, 2) = phi((ram, 0x9862ee, 2), (ram, 0x9862ee, 2)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (ram, 0x9862ee, 2) | inferred |
| 326 | 0x72a6e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x18f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x18f, 4) | inferred |
| 327 | 0x72a6e4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 328 | 0x72a6e4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x18f, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x18f, 4) | inferred |
| 329 | 0x72a6e4 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 330 | 0x72a6e8 | branch((ram, 0x72a870, 1)) |  | (ram, 0x72a870, 1) | inferred |
| 331 | 0x72a6ec | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 332 | 0x72a6ec | (unique, 0x1000071e, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000071e, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 333 | 0x72a6ec | (unique, 0xc200, 8) = ptrsub((unique, 0x1000071e, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (unique, 0x1000071e, 8), (const, 0x10, 8) | inferred |
| 334 | 0x72a6f0 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100011a8, 8) | exact |
| 335 | 0x72a6f0 | (unique, 0xcb00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xcb00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 336 | 0x72a6f0 | (unique, 0x1000073e, 8) = ptrsub((unique, 0xcb00, 8), (const, 0x0, 8)) | (unique, 0x1000073e, 8) | (unique, 0xcb00, 8), (const, 0x0, 8) | inferred |
| 337 | 0x72a6f0 | (unique, 0x100011a8, 8) = cast((unique, 0x1000073e, 8)) | (unique, 0x100011a8, 8) | (unique, 0x1000073e, 8) | inferred |
| 338 | 0x72a6f4 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 339 | 0x72a6f4 | (unique, 0x10000746, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x10000746, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 340 | 0x72a6f4 | (unique, 0x10000756, 8) = ptrsub((unique, 0x10000746, 8), (const, 0x0, 8)) | (unique, 0x10000756, 8) | (unique, 0x10000746, 8), (const, 0x0, 8) | inferred |
| 341 | 0x72a6f4 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000756, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000756, 8), (const, 0x8, 8) | inferred |
| 342 | 0x72a6fc | *((unique, 0x100011b0, 8)) = (const, 0x40000000, 4) |  | (const, 0x1b1, 4), (unique, 0x100011b0, 8), (const, 0x40000000, 4) | exact |
| 343 | 0x72a6fc | (ram, 0x9862ec, 2) = indirect((ram, 0x9862ec, 2), (const, 0x77a, 4)) | (ram, 0x9862ec, 2) | (ram, 0x9862ec, 2), (const, 0x77a, 4) | inferred |
| 344 | 0x72a6fc | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0x77a, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0x77a, 4) | inferred |
| 345 | 0x72a6fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x77a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x77a, 4) | inferred |
| 346 | 0x72a6fc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x77a, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x77a, 4) | inferred |
| 347 | 0x72a6fc | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 348 | 0x72a6fc | (unique, 0x10000776, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000776, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 349 | 0x72a6fc | (unique, 0x100011b0, 8) = cast((unique, 0x10000776, 8)) | (unique, 0x100011b0, 8) | (unique, 0x10000776, 8) | inferred |
| 350 | 0x72a700 | *((unique, 0xc200, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4048, 8) | exact |
| 351 | 0x72a700 | (ram, 0x9862ec, 2) = indirect((ram, 0x9862ec, 2), (const, 0x77c, 4)) | (ram, 0x9862ec, 2) | (ram, 0x9862ec, 2), (const, 0x77c, 4) | inferred |
| 352 | 0x72a700 | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0x77c, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0x77c, 4) | inferred |
| 353 | 0x72a700 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x77c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x77c, 4) | inferred |
| 354 | 0x72a700 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x77c, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x77c, 4) | inferred |
| 355 | 0x72a700 | (unique, 0x1000077e, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x10, 8)) | (unique, 0x1000077e, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x10, 8) | inferred |
| 356 | 0x72a700 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000077e, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000077e, 8), (const, 0x8, 8) | inferred |
| 357 | 0x72a704 | *((unique, 0x100011b8, 8)) = (unique, 0x48f00, 4) |  | (const, 0x1b1, 4), (unique, 0x100011b8, 8), (unique, 0x48f00, 4) | exact |
| 358 | 0x72a704 | (ram, 0x9862ec, 2) = indirect((ram, 0x9862ec, 2), (const, 0x77e, 4)) | (ram, 0x9862ec, 2) | (ram, 0x9862ec, 2), (const, 0x77e, 4) | inferred |
| 359 | 0x72a704 | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0x77e, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0x77e, 4) | inferred |
| 360 | 0x72a704 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x77e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x77e, 4) | inferred |
| 361 | 0x72a704 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x77e, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x77e, 4) | inferred |
| 362 | 0x72a704 | (unique, 0xc000, 8) = ptradd((register, 0x4040, 8), (const, 0x6, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x6, 8), (const, 0x10, 8) | inferred |
| 363 | 0x72a704 | (unique, 0x10000796, 8) = ptrsub((unique, 0xc000, 8), (const, 0x0, 8)) | (unique, 0x10000796, 8) | (unique, 0xc000, 8), (const, 0x0, 8) | inferred |
| 364 | 0x72a704 | (unique, 0x100011b8, 8) = cast((unique, 0x10000796, 8)) | (unique, 0x100011b8, 8) | (unique, 0x10000796, 8) | inferred |
| 365 | 0x72a708 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 366 | 0x72a708 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 367 | 0x72a70c | (register, 0x5120, 4) = float_sub((register, 0x5120, 4), (register, 0x5140, 4)) | (register, 0x5120, 4) | (register, 0x5120, 4), (register, 0x5140, 4) | inferred |
| 368 | 0x72a710 | (register, 0x5100, 4) = float_sub((register, 0x5100, 4), (register, 0x5160, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5160, 4) | inferred |
| 369 | 0x72a714 | (register, 0x5000, 4) = float_mult((register, 0x5120, 4), (register, 0x5120, 4)) | (register, 0x5000, 4) | (register, 0x5120, 4), (register, 0x5120, 4) | inferred |
| 370 | 0x72a718 | (unique, 0x176400, 4) = float_mult((register, 0x5100, 4), (register, 0x5100, 4)) | (unique, 0x176400, 4) | (register, 0x5100, 4), (register, 0x5100, 4) | inferred |
| 371 | 0x72a718 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 372 | 0x72a720 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 373 | 0x72a728 | (register, 0x5140, 4) = float_add((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x5140, 4) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 374 | 0x72a72c | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x384, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x384, 4) | inferred |
| 375 | 0x72a72c | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x7a6, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x7a6, 4) | inferred |
| 376 | 0x72a72c | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x7a6, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x7a6, 4) | inferred |
| 377 | 0x72a72c | (ram, 0x9862ec, 2) = indirect((ram, 0x9862ec, 2), (const, 0x7a6, 4)) | (ram, 0x9862ec, 2) | (ram, 0x9862ec, 2), (const, 0x7a6, 4) | inferred |
| 378 | 0x72a72c | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0x7a6, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0x7a6, 4) | inferred |
| 379 | 0x72a72c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7a6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7a6, 4) | inferred |
| 380 | 0x72a72c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x7a6, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x7a6, 4) | inferred |
| 381 | 0x72a730 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 382 | 0x72a730 | (unique, 0xc200, 8) = ptrsub((register, 0x4008, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4008, 8), (const, 0x538, 8) | inferred |
| 383 | 0x72a73c | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 384 | 0x72a740 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x38a, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x38a, 4) | inferred |
| 385 | 0x72a740 | (stack, 0xffffffffffffff40, 8) = indirect((stack, 0xffffffffffffff40, 8), (const, 0x7b3, 4)) | (stack, 0xffffffffffffff40, 8) | (stack, 0xffffffffffffff40, 8), (const, 0x7b3, 4) | inferred |
| 386 | 0x72a740 | (stack, 0xffffffffffffff48, 4) = indirect((stack, 0xffffffffffffff48, 4), (const, 0x7b3, 4)) | (stack, 0xffffffffffffff48, 4) | (stack, 0xffffffffffffff48, 4), (const, 0x7b3, 4) | inferred |
| 387 | 0x72a740 | (ram, 0x9862ec, 2) = indirect((ram, 0x9862ec, 2), (const, 0x7b3, 4)) | (ram, 0x9862ec, 2) | (ram, 0x9862ec, 2), (const, 0x7b3, 4) | inferred |
| 388 | 0x72a740 | (ram, 0x9862ee, 2) = indirect((ram, 0x9862ee, 2), (const, 0x7b3, 4)) | (ram, 0x9862ee, 2) | (ram, 0x9862ee, 2), (const, 0x7b3, 4) | inferred |
| 389 | 0x72a740 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7b3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7b3, 4) | inferred |
| 390 | 0x72a740 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x7b3, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x7b3, 4) | inferred |
| 391 | 0x72a744 | (unique, 0x100003be, 1) = copy((const, 0x0, 1)) | (unique, 0x100003be, 1) | (const, 0x0, 1) | inferred |
| 392 | 0x72a748 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 393 | 0x72a748 | if ((unique, 0x31600, 1)) goto (ram, 0x72ae64, 1) |  | (ram, 0x72ae64, 1), (unique, 0x31600, 1) | inferred |
| 394 | 0x72a74c | (unique, 0x31400, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31400, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 395 | 0x72a74c | if ((unique, 0x31400, 1)) goto (ram, 0x72ae64, 1) |  | (ram, 0x72ae64, 1), (unique, 0x31400, 1) | inferred |
| 396 | 0x72a750 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 397 | 0x72a750 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x20, 8) | inferred |
| 398 | 0x72a754 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x10000f4c, 8) | exact |
| 399 | 0x72a754 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 400 | 0x72a754 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 401 | 0x72a754 | (unique, 0x100007ce, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100007ce, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 402 | 0x72a754 | (unique, 0x100007d6, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x100007d6, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 403 | 0x72a754 | (unique, 0x100007e6, 8) = ptrsub((unique, 0x100007d6, 8), (const, 0x0, 8)) | (unique, 0x100007e6, 8) | (unique, 0x100007d6, 8), (const, 0x0, 8) | inferred |
| 404 | 0x72a754 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x100007e6, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x100007e6, 8), (const, 0x4, 8) | inferred |
| 405 | 0x72a754 | (unique, 0x10000f4c, 8) = ptrsub((unique, 0x100007ce, 8), (const, 0x0, 8)) | (unique, 0x10000f4c, 8) | (unique, 0x100007ce, 8), (const, 0x0, 8) | inferred |
| 406 | 0x72a758 | (unique, 0x100003bd, 1) = copy((const, 0x0, 1)) | (unique, 0x100003bd, 1) | (const, 0x0, 1) | inferred |
| 407 | 0x72a75c | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 408 | 0x72a75c | (unique, 0x100007fe, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x100007fe, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 409 | 0x72a75c | (unique, 0x1000080e, 8) = ptrsub((unique, 0x100007fe, 8), (const, 0x0, 8)) | (unique, 0x1000080e, 8) | (unique, 0x100007fe, 8), (const, 0x0, 8) | inferred |
| 410 | 0x72a75c | (unique, 0x1000081e, 8) = ptrsub((unique, 0x1000080e, 8), (const, 0x0, 8)) | (unique, 0x1000081e, 8) | (unique, 0x1000080e, 8), (const, 0x0, 8) | inferred |
| 411 | 0x72a75c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000081e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000081e, 8), (const, 0x18, 8) | inferred |
| 412 | 0x72a760 | (unique, 0x10000836, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000836, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 413 | 0x72a760 | (unique, 0x10000846, 8) = ptrsub((unique, 0x10000836, 8), (const, 0x0, 8)) | (unique, 0x10000846, 8) | (unique, 0x10000836, 8), (const, 0x0, 8) | inferred |
| 414 | 0x72a760 | (unique, 0x10000856, 8) = ptrsub((unique, 0x10000846, 8), (const, 0x0, 8)) | (unique, 0x10000856, 8) | (unique, 0x10000846, 8), (const, 0x0, 8) | inferred |
| 415 | 0x72a760 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000856, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000856, 8), (const, 0x8, 8) | inferred |
| 416 | 0x72a764 | (register, 0x108, 1) = int_notequal((register, 0x4048, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4048, 8), (const, 0x0, 8) | inferred |
| 417 | 0x72a768 | (unique, 0x23700, 8) = ptrsub((register, 0x4048, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4048, 8), (const, 0x30, 8) | inferred |
| 418 | 0x72a76c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 419 | 0x72a76c | (unique, 0x3b500, 8) = phi((unique, 0x10001103, 8), (unique, 0x1000110b, 8)) | (unique, 0x3b500, 8) | (unique, 0x10001103, 8), (unique, 0x1000110b, 8) | inferred |
| 420 | 0x72a76c | (unique, 0x10001103, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10001103, 8) | (unique, 0x23700, 8) | inferred |
| 421 | 0x72a76c | (unique, 0x1000110b, 8) = copy((unique, 0x100011c0, 8)) | (unique, 0x1000110b, 8) | (unique, 0x100011c0, 8) | inferred |
| 422 | 0x72a76c | (unique, 0x100011c0, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100011c0, 8) | (unique, 0x23700, 8) | inferred |
| 423 | 0x72a770 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0x10001050, 8) | exact |
| 424 | 0x72a770 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 425 | 0x72a770 | (unique, 0x10000876, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000876, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 426 | 0x72a770 | (unique, 0x1000087e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000087e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 427 | 0x72a770 | (unique, 0x1000088e, 8) = ptrsub((unique, 0x1000087e, 8), (const, 0x0, 8)) | (unique, 0x1000088e, 8) | (unique, 0x1000087e, 8), (const, 0x0, 8) | inferred |
| 428 | 0x72a770 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x1000088e, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x1000088e, 8), (const, 0x4, 8) | inferred |
| 429 | 0x72a770 | (unique, 0x10000f54, 8) = ptrsub((unique, 0x10000876, 8), (const, 0x0, 8)) | (unique, 0x10000f54, 8) | (unique, 0x10000876, 8), (const, 0x0, 8) | inferred |
| 430 | 0x72a770 | (unique, 0x10001050, 8) = ptrsub((unique, 0x10000f54, 8), (const, 0x0, 8)) | (unique, 0x10001050, 8) | (unique, 0x10000f54, 8), (const, 0x0, 8) | inferred |
| 431 | 0x72a774 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 432 | 0x72a774 | (unique, 0x100008a6, 8) = ptrsub((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x100008a6, 8) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 433 | 0x72a774 | (unique, 0x100008b6, 8) = ptrsub((unique, 0x100008a6, 8), (const, 0x0, 8)) | (unique, 0x100008b6, 8) | (unique, 0x100008a6, 8), (const, 0x0, 8) | inferred |
| 434 | 0x72a774 | (unique, 0x100008c6, 8) = ptrsub((unique, 0x100008b6, 8), (const, 0x0, 8)) | (unique, 0x100008c6, 8) | (unique, 0x100008b6, 8), (const, 0x0, 8) | inferred |
| 435 | 0x72a774 | (unique, 0xc200, 8) = ptrsub((unique, 0x100008c6, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x100008c6, 8), (const, 0x18, 8) | inferred |
| 436 | 0x72a778 | (register, 0x5180, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5180, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 437 | 0x72a77c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 438 | 0x72a77c | (unique, 0x100008de, 8) = ptrsub((register, 0x4000, 8), (const, 0x34, 8)) | (unique, 0x100008de, 8) | (register, 0x4000, 8), (const, 0x34, 8) | inferred |
| 439 | 0x72a77c | (unique, 0x100008ee, 8) = ptrsub((unique, 0x100008de, 8), (const, 0x0, 8)) | (unique, 0x100008ee, 8) | (unique, 0x100008de, 8), (const, 0x0, 8) | inferred |
| 440 | 0x72a77c | (unique, 0xc000, 8) = ptrsub((unique, 0x100008ee, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100008ee, 8), (const, 0x8, 8) | inferred |
| 441 | 0x72a780 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 442 | 0x72a780 | (unique, 0x10000906, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000906, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 443 | 0x72a780 | (unique, 0x10000916, 8) = ptrsub((unique, 0x10000906, 8), (const, 0x0, 8)) | (unique, 0x10000916, 8) | (unique, 0x10000906, 8), (const, 0x0, 8) | inferred |
| 444 | 0x72a780 | (unique, 0xc000, 8) = ptrsub((unique, 0x10000916, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x10000916, 8), (const, 0x8, 8) | inferred |
| 445 | 0x72a784 | (unique, 0x23700, 8) = ptrsub((register, 0x4050, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4050, 8), (const, 0x30, 8) | inferred |
| 446 | 0x72a788 | (register, 0x108, 1) = int_notequal((register, 0x4050, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 447 | 0x72a78c | (register, 0x5160, 4) = float_add((register, 0x5060, 4), (register, 0x5040, 4)) | (register, 0x5160, 4) | (register, 0x5060, 4), (register, 0x5040, 4) | inferred |
| 448 | 0x72a790 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 449 | 0x72a790 | (unique, 0x3b500, 8) = phi((unique, 0x100010f3, 8), (unique, 0x100010fb, 8)) | (unique, 0x3b500, 8) | (unique, 0x100010f3, 8), (unique, 0x100010fb, 8) | inferred |
| 450 | 0x72a790 | (unique, 0x100010f3, 8) = copy((unique, 0x23700, 8)) | (unique, 0x100010f3, 8) | (unique, 0x23700, 8) | inferred |
| 451 | 0x72a790 | (unique, 0x100010fb, 8) = copy((unique, 0x100011c8, 8)) | (unique, 0x100010fb, 8) | (unique, 0x100011c8, 8) | inferred |
| 452 | 0x72a790 | (unique, 0x100011c8, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100011c8, 8) | (unique, 0x23700, 8) | inferred |
| 453 | 0x72a798 | (register, 0x51a0, 4) = float_add((register, 0x5020, 4), (register, 0x5000, 4)) | (register, 0x51a0, 4) | (register, 0x5020, 4), (register, 0x5000, 4) | inferred |
| 454 | 0x72a79c | (unique, 0x1d00, 1) = int_less((register, 0x4000, 4), (const, 0x8, 4)) | (unique, 0x1d00, 1) | (register, 0x4000, 4), (const, 0x8, 4) | inferred |
| 455 | 0x72a79c | if ((unique, 0x1d00, 1)) goto (ram, 0x72ae0c, 1) |  | (ram, 0x72ae0c, 1), (unique, 0x1d00, 1) | inferred |
| 456 | 0x72a7a4 | (unique, 0x4ee00, 4) = int_and((register, 0x4000, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x4000, 4), (const, 0x1f, 4) | inferred |
| 457 | 0x72a7a4 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 458 | 0x72a7a4 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 459 | 0x72a7ac | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0xd0, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0xd0, 4) | inferred |
| 460 | 0x72a7b0 | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 461 | 0x72a7b0 | if ((unique, 0x31500, 1)) goto (ram, 0x72ae0c, 1) |  | (ram, 0x72ae0c, 1), (unique, 0x31500, 1) | inferred |
| 462 | 0x72a7b4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 463 | 0x72a7b4 | (unique, 0x10000936, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x10000936, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 464 | 0x72a7b4 | (unique, 0x10000946, 8) = ptrsub((unique, 0x10000936, 8), (const, 0x0, 8)) | (unique, 0x10000946, 8) | (unique, 0x10000936, 8), (const, 0x0, 8) | inferred |
| 465 | 0x72a7b4 | (unique, 0x10000956, 8) = ptrsub((unique, 0x10000946, 8), (const, 0x0, 8)) | (unique, 0x10000956, 8) | (unique, 0x10000946, 8), (const, 0x0, 8) | inferred |
| 466 | 0x72a7b4 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000956, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000956, 8), (const, 0x18, 8) | inferred |
| 467 | 0x72a7b8 | (register, 0x5080, 4) = *((const, 0x1b1, 4)) | (register, 0x5080, 4) | (const, 0x1b1, 4), (unique, 0x10001058, 8) | exact |
| 468 | 0x72a7b8 | (register, 0x5060, 4) = *((const, 0x1b1, 4)) | (register, 0x5060, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 469 | 0x72a7b8 | (unique, 0x1000096e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000096e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 470 | 0x72a7b8 | (unique, 0x10000976, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x10000976, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 471 | 0x72a7b8 | (unique, 0x10000986, 8) = ptrsub((unique, 0x10000976, 8), (const, 0x0, 8)) | (unique, 0x10000986, 8) | (unique, 0x10000976, 8), (const, 0x0, 8) | inferred |
| 472 | 0x72a7b8 | (unique, 0x1a2300, 8) = ptrsub((unique, 0x10000986, 8), (const, 0x4, 8)) | (unique, 0x1a2300, 8) | (unique, 0x10000986, 8), (const, 0x4, 8) | inferred |
| 473 | 0x72a7b8 | (unique, 0x10000f5c, 8) = ptrsub((unique, 0x1000096e, 8), (const, 0x0, 8)) | (unique, 0x10000f5c, 8) | (unique, 0x1000096e, 8), (const, 0x0, 8) | inferred |
| 474 | 0x72a7b8 | (unique, 0x10001058, 8) = ptrsub((unique, 0x10000f5c, 8), (const, 0x0, 8)) | (unique, 0x10001058, 8) | (unique, 0x10000f5c, 8), (const, 0x0, 8) | inferred |
| 475 | 0x72a7bc | (register, 0x50a0, 4) = *((const, 0x1b1, 4)) | (register, 0x50a0, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 476 | 0x72a7bc | (unique, 0x1000099e, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000099e, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 477 | 0x72a7bc | (unique, 0x100009ae, 8) = ptrsub((unique, 0x1000099e, 8), (const, 0x0, 8)) | (unique, 0x100009ae, 8) | (unique, 0x1000099e, 8), (const, 0x0, 8) | inferred |
| 478 | 0x72a7bc | (unique, 0xc000, 8) = ptrsub((unique, 0x100009ae, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x100009ae, 8), (const, 0x8, 8) | inferred |
| 479 | 0x72a7c0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xef00, 8) | exact |
| 480 | 0x72a7c0 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0x1a2300, 8) | exact |
| 481 | 0x72a7c0 | (unique, 0xef00, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 482 | 0x72a7c0 | (unique, 0x1a2300, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x1a2300, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 483 | 0x72a7c4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 484 | 0x72a7c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 485 | 0x72a7c8 | (register, 0x50c0, 4) = float_mult((register, 0x5160, 4), (register, 0x5020, 4)) | (register, 0x50c0, 4) | (register, 0x5160, 4), (register, 0x5020, 4) | inferred |
| 486 | 0x72a7cc | (register, 0x50e0, 4) = float_mult((register, 0x5060, 4), (register, 0x5020, 4)) | (register, 0x50e0, 4) | (register, 0x5060, 4), (register, 0x5020, 4) | inferred |
| 487 | 0x72a7d0 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5180, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5180, 4) | inferred |
| 488 | 0x72a7d0 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 489 | 0x72a7d4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (register, 0x5080, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (register, 0x5080, 4) | inferred |
| 490 | 0x72a7d4 | (register, 0x50e0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x50e0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 491 | 0x72a7d8 | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x51a0, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x51a0, 4) | inferred |
| 492 | 0x72a7d8 | (register, 0x50c0, 4) = float_add((register, 0x50c0, 4), (unique, 0x176400, 4)) | (register, 0x50c0, 4) | (register, 0x50c0, 4), (unique, 0x176400, 4) | inferred |
| 493 | 0x72a7dc | (unique, 0x176400, 4) = float_mult((register, 0x5040, 4), (register, 0x50a0, 4)) | (unique, 0x176400, 4) | (register, 0x5040, 4), (register, 0x50a0, 4) | inferred |
| 494 | 0x72a7dc | (register, 0x50a0, 4) = float_add((register, 0x50e0, 4), (unique, 0x176400, 4)) | (register, 0x50a0, 4) | (register, 0x50e0, 4), (unique, 0x176400, 4) | inferred |
| 495 | 0x72a7e0 | (register, 0x50a0, 4) = float_sub((register, 0x50a0, 4), (register, 0x50c0, 4)) | (register, 0x50a0, 4) | (register, 0x50a0, 4), (register, 0x50c0, 4) | inferred |
| 496 | 0x72a7e4 | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x50a0, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x50a0, 4) | inferred |
| 497 | 0x72a7e8 | if ((register, 0x100, 1)) goto (ram, 0x72ad90, 1) |  | (ram, 0x72ad90, 1), (register, 0x100, 1) | inferred |
| 498 | 0x72a7ec | (register, 0x50c0, 4) = *((const, 0x1b1, 4)) | (register, 0x50c0, 4) | (const, 0x1b1, 4), (unique, 0x100011d0, 8) | exact |
| 499 | 0x72a7ec | (unique, 0xc000, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -224 | local_e0 | undefined4 | local | 0 | 0 | 0 |
| -216 | local_d8 | undefined4 | local | 0 | 0 | 0 |
| -208 | local_d0 | undefined1 | local | 0 | 0 | 0 |
| -192 | local_c0 | undefined8 | local | 0 | 0 | 0 |
| -184 | local_b8 | undefined4 | local | 0 | 0 | 0 |
| -176 | local_b0 | undefined8 | local | 0 | 0 | 0 |
| -168 | local_a8 | undefined1 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 131 | **Edges:** 216

```mermaid
flowchart TD
    BB0["Block 0\n0x72a4c8\n0x72a51c"]
    BB1["Block 1\n0x72a5d4\n0x72a5ec"]
    BB2["Block 2\n0x72a5f0\n0x72afb8"]
    BB3["Block 3\n0x72a520\n0x72a530"]
    BB4["Block 4\n0x72a534\n0x72a584"]
    BB5["Block 5\n0x72a584\n0x72a584"]
    BB6["Block 6\n0x72a584\n0x72a598"]
    BB7["Block 7\n0x72a598\n0x72a598"]
    BB8["Block 8\n0x72a598\n0x72a5ac"]
    BB9["Block 9\n0x72a604\n0x72a608"]
    BB10["Block 10\n0x72a5b0\n0x72a5c0"]
    BB11["Block 11\n0x72a6ec\n0x72a748"]
    BB12["Block 12\n0x72a74c\n0x72a74c"]
    BB13["Block 13\n0x72a750\n0x72a76c"]
    BB14["Block 14\n0x72a76c\n0x72a76c"]
    BB15["Block 15\n0x72a76c\n0x72a790"]
    BB16["Block 16\n0x72a790\n0x72a790"]
    BB17["Block 17\n0x72a790\n0x72a79c"]
    BB18["Block 18\n0x72a7a0\n0x72a7b0"]
    BB19["Block 19\n0x72a7b4\n0x72a7e8"]
    BB20["Block 20\n0x72a7ec\n0x72a818"]
    BB21["Block 21\n0x72ad58\n0x72ad68"]
    BB22["Block 22\n0x72ad6c\n0x72ad84"]
    BB23["Block 23\n0x72ad84\n0x72ad84"]
    BB24["Block 24\n0x72ad88\n0x72ad8c"]
    BB25["Block 25\n0x72a81c\n0x72a81c"]
    BB26["Block 26\n0x72ad90\n0x72ad94"]
    BB27["Block 27\n0x72a820\n0x72a848"]
    BB28["Block 28\n0x72a84c\n0x72a850"]
    BB29["Block 29\n0x72adf8\n0x72adfc"]
    BB30["Block 30\n0x72a854\n0x72a85c"]
    BB31["Block 31\n0x72ae00\n0x72ae00"]
    BB32["Block 32\n0x72ae04\n0x72ae04"]
    BB33["Block 33\n0x72ae08\n0x72ae08"]
    BB34["Block 34\n0x72ae0c\n0x72ae20"]
    BB35["Block 35\n0x72ae24\n0x72ae2c"]
    BB36["Block 36\n0x72ae30\n0x72ae38"]
    BB37["Block 37\n0x72ae3c\n0x72ae44"]
    BB38["Block 38\n0x72ae48\n0x72ae60"]
    BB39["Block 39\n0x72ae64\n0x72ae70"]
    BB40["Block 40\n0x72ae74\n0x72ae78"]
    BB41["Block 41\n0x72ae7c\n0x72ae98"]
    BB42["Block 42\n0x72ae9c\n0x72afb8"]
    BB43["Block 43\n0x72a5c4\n0x72a5c4"]
    BB44["Block 44\n0x72a5c8\n0x72a5d0"]
    BB45["Block 45\n0x72a60c\n0x72a640"]
    BB46["Block 46\n0x72a644\n0x72a64c"]
    BB47["Block 47\n0x72a650\n0x72a670"]
    BB48["Block 48\n0x72a69c\n0x72a6a8"]
    BB49["Block 49\n0x72a674\n0x72a678"]
    BB50["Block 50\n0x72a6ac\n0x72a6ac"]
    BB51["Block 51\n0x72a6b0\n0x72a6d4"]
    BB52["Block 52\n0x72a860\n0x72a86c"]
    BB53["Block 53\n0x72a6d8\n0x72a6e0"]
    BB54["Block 54\n0x72a67c\n0x72a67c"]
    BB55["Block 55\n0x72a680\n0x72a698"]
    BB56["Block 56\n0x72a6e4\n0x72a6e8"]
    BB57["Block 57\n0x72a870\n0x72a878"]
    BB58["Block 58\n0x72a87c\n0x72a880"]
    BB59["Block 59\n0x72a884\n0x72a890"]
    BB60["Block 60\n0x72a894\n0x72a8c0"]
    BB61["Block 61\n0x72a8c4\n0x72a8cc"]
    BB62["Block 62\n0x72a8d0\n0x72a8d4"]
    BB63["Block 63\n0x72a8d8\n0x72a8dc"]
    BB64["Block 64\n0x72a8fc\n0x72a908"]
    BB65["Block 65\n0x72a8e0\n0x72a8f8"]
    BB66["Block 66\n0x72a90c\n0x72a918"]
    BB67["Block 67\n0x72a91c\n0x72a920"]
    BB68["Block 68\n0x72a924\n0x72a95c"]
    BB69["Block 69\n0x72a960\n0x72a974"]
    BB70["Block 70\n0x72a978\n0x72a978"]
    BB71["Block 71\n0x72a97c\n0x72a984"]
    BB72["Block 72\n0x72a988\n0x72a99c"]
    BB73["Block 73\n0x72a9a0\n0x72a9cc"]
    BB74["Block 74\n0x72a9d0\n0x72aa08"]
    BB75["Block 75\n0x72aa0c\n0x72aa0c"]
    BB76["Block 76\n0x72aa10\n0x72aa10"]
    BB77["Block 77\n0x72aa14\n0x72aa7c"]
    BB78["Block 78\n0x72aa80\n0x72aa84"]
    BB79["Block 79\n0x72aa88\n0x72aa90"]
    BB80["Block 80\n0x72aa94\n0x72aaa0"]
    BB81["Block 81\n0x72ac70\n0x72ac7c"]
    BB82["Block 82\n0x72ac80\n0x72ac90"]
    BB83["Block 83\n0x72ac94\n0x72acc4"]
    BB84["Block 84\n0x72aec8\n0x72aecc"]
    BB85["Block 85\n0x72aed0\n0x72aed8"]
    BB86["Block 86\n0x72aedc\n0x72af3c"]
    BB87["Block 87\n0x72acc8\n0x72ad1c"]
    BB88["Block 88\n0x72ad20\n0x72ad54"]
    BB89["Block 89\n0x72af64\n0x72af68"]
    BB90["Block 90\n0x72af58\n0x72af60"]
    BB91["Block 91\n0x72af40\n0x72af48"]
    BB92["Block 92\n0x72af4c\n0x72af54"]
    BB93["Block 93\n0x72af6c\n0x72af80"]
    BB94["Block 94\n0x72aaa4\n0x72ab04"]
    BB95["Block 95\n0x72ab08\n0x72ab1c"]
    BB96["Block 96\n0x72ab20\n0x72ab30"]
    BB97["Block 97\n0x72ab34\n0x72ab3c"]
    BB98["Block 98\n0x72ab40\n0x72ab44"]
    BB99["Block 99\n0x72ab48\n0x72ab48"]
    BB100["Block 100\n0x72ab4c\n0x72ab58"]
    BB101["Block 101\n0x72ab5c\n0x72ab5c"]
    BB102["Block 102\n0x72ab60\n0x72ab6c"]
    BB103["Block 103\n0x72ab70\n0x72ab74"]
    BB104["Block 104\n0x72ab78\n0x72ab90"]
    BB105["Block 105\n0x72ab94\n0x72aba4"]
    BB106["Block 106\n0x72aba8\n0x72abd4"]
    BB107["Block 107\n0x72ad98\n0x72adbc"]
    BB108["Block 108\n0x72adc0\n0x72add4"]
    BB109["Block 109\n0x72add8\n0x72adf4"]
    BB110["Block 110\n0x72abd8\n0x72abd8"]
    BB111["Block 111\n0x72abdc\n0x72abf0"]
    BB112["Block 112\n0x72abf4\n0x72ac00"]
    BB113["Block 113\n0x72ac04\n0x72ac0c"]
    BB114["Block 114\n0x72ac10\n0x72ac18"]
    BB115["Block 115\n0x72ac1c\n0x72ac28"]
    BB116["Block 116\n0x72ac2c\n0x72ac40"]
    BB117["Block 117\n0x72afbc\n0x72afcc"]
    BB118["Block 118\n0x72afd0\n0x72aff0"]
    BB119["Block 119\n0x72b00c\n0x72b00c"]
    BB120["Block 120\n0x72aff4\n0x72aff4"]
    BB121["Block 121\n0x72ac44\n0x72ac64"]
    BB122["Block 122\n0x72b004\n0x72b008"]
    BB123["Block 123\n0x72b010\n0x72b014"]
    BB124["Block 124\n0x72ac68\n0x72ac6c"]
    BB125["Block 125\n0x72aff8\n0x72b000"]
    BB126["Block 126\n0x72b018\n0x72b024"]
    BB127["Block 127\n0x72b028\n0x72b0b8"]
    BB128["Block 128\n0x72b0bc\n0x72b0c0"]
    BB129["Block 129\n0x72af88\n0x72b0cc"]
    BB130["Block 130\n0x72af84\n0x72afb8"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB130
    BB1 -->|"branch true"| BB2
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB130
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB8
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB10
    BB9 -->|"fallthrough"| BB45
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB43
    BB11 -->|"branch false"| BB39
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB39
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB15
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"branch false"| BB34
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB34
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB20
    BB19 -->|"branch true"| BB26
    BB20 -->|"branch false"| BB25
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB26
    BB22 -->|"branch false"| BB24
    BB22 -->|"branch true"| BB23
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"fallthrough"| BB33
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB34
    BB27 -->|"branch false"| BB32
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB31
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"fallthrough"| BB34
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB38
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB38
    BB36 -->|"branch false"| BB37
    BB36 -->|"branch true"| BB38
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB44
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB44
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB44
    BB41 -->|"branch true"| BB42
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB48
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB48
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB54
    BB48 -->|"branch true"| BB50
    BB49 -->|"branch false"| BB50
    BB49 -->|"branch true"| BB54
    BB50 -->|"branch false"| BB57
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB53
    BB51 -->|"branch true"| BB52
    BB52 -->|"fallthrough"| BB57
    BB53 -->|"fallthrough"| BB56
    BB54 -->|"branch false"| BB57
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"fallthrough"| BB57
    BB57 -->|"branch false"| BB62
    BB57 -->|"branch true"| BB58
    BB58 -->|"branch false"| BB62
    BB58 -->|"branch true"| BB59
    BB59 -->|"branch false"| BB62
    BB59 -->|"branch true"| BB60
    BB60 -->|"branch false"| BB62
    BB60 -->|"branch true"| BB61
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"branch false"| BB71
    BB62 -->|"branch true"| BB63
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB64
    BB64 -->|"fallthrough"| BB66
    BB65 -->|"fallthrough"| BB66
    BB66 -->|"branch false"| BB71
    BB66 -->|"branch true"| BB67
    BB67 -->|"branch false"| BB71
    BB67 -->|"branch true"| BB68
    BB68 -->|"branch false"| BB70
    BB68 -->|"branch true"| BB69
    BB69 -->|"fallthrough"| BB70
    BB70 -->|"fallthrough"| BB71
    BB71 -->|"branch false"| BB72
    BB71 -->|"branch true"| BB130
    BB72 -->|"branch false"| BB78
    BB72 -->|"branch true"| BB73
    BB73 -->|"branch false"| BB78
    BB73 -->|"branch true"| BB74
    BB74 -->|"branch false"| BB76
    BB74 -->|"branch true"| BB75
    BB75 -->|"fallthrough"| BB76
    BB76 -->|"branch false"| BB78
    BB76 -->|"branch true"| BB77
    BB77 -->|"fallthrough"| BB78
    BB78 -->|"branch false"| BB79
    BB78 -->|"branch true"| BB130
    BB79 -->|"branch false"| BB80
    BB79 -->|"branch true"| BB130
    BB80 -->|"branch false"| BB94
    BB80 -->|"branch true"| BB81
    BB81 -->|"branch false"| BB82
    BB81 -->|"branch true"| BB130
    BB82 -->|"branch false"| BB83
    BB82 -->|"branch true"| BB130
    BB83 -->|"branch false"| BB84
    BB83 -->|"branch true"| BB87
    BB84 -->|"branch false"| BB85
    BB84 -->|"branch true"| BB130
    BB85 -->|"branch false"| BB86
    BB85 -->|"branch true"| BB130
    BB86 -->|"switch case"| BB92
    BB86 -->|"switch case"| BB91
    BB86 -->|"switch case"| BB90
    BB86 -->|"switch case"| BB89
    BB86 -->|"switch case"| BB130
    BB87 -->|"branch false"| BB88
    BB87 -->|"branch true"| BB130
    BB88 -->|"switch case"| BB92
    BB88 -->|"switch case"| BB91
    BB88 -->|"switch case"| BB90
    BB88 -->|"switch case"| BB89
    BB88 -->|"switch case"| BB130
    BB89 -->|"fallthrough"| BB93
    BB90 -->|"fallthrough"| BB93
    BB91 -->|"fallthrough"| BB93
    BB92 -->|"fallthrough"| BB93
    BB93 -->|"fallthrough"| BB130
    BB94 -->|"branch false"| BB98
    BB94 -->|"branch true"| BB95
    BB95 -->|"branch false"| BB97
    BB95 -->|"branch true"| BB96
    BB96 -->|"fallthrough"| BB97
    BB97 -->|"fallthrough"| BB98
    BB98 -->|"branch false"| BB105
    BB98 -->|"branch true"| BB99
    BB99 -->|"branch false"| BB101
    BB99 -->|"branch true"| BB100
    BB100 -->|"branch false"| BB101
    BB100 -->|"branch true"| BB103
    BB101 -->|"branch false"| BB105
    BB101 -->|"branch true"| BB102
    BB102 -->|"branch false"| BB105
    BB102 -->|"branch true"| BB103
    BB103 -->|"branch false"| BB105
    BB103 -->|"branch true"| BB104
    BB104 -->|"fallthrough"| BB105
    BB105 -->|"branch false"| BB106
    BB105 -->|"branch true"| BB130
    BB106 -->|"branch false"| BB110
    BB106 -->|"branch true"| BB107
    BB107 -->|"branch false"| BB130
    BB107 -->|"branch true"| BB108
    BB108 -->|"branch false"| BB130
    BB108 -->|"branch true"| BB109
    BB109 -->|"fallthrough"| BB130
    BB110 -->|"branch false"| BB111
    BB110 -->|"branch true"| BB130
    BB111 -->|"branch false"| BB112
    BB111 -->|"branch true"| BB130
    BB112 -->|"branch false"| BB113
    BB112 -->|"branch true"| BB130
    BB113 -->|"branch false"| BB114
    BB113 -->|"branch true"| BB130
    BB114 -->|"branch false"| BB115
    BB114 -->|"branch true"| BB130
    BB115 -->|"branch false"| BB116
    BB115 -->|"branch true"| BB130
    BB116 -->|"branch false"| BB117
    BB116 -->|"branch true"| BB121
    BB117 -->|"branch false"| BB118
    BB117 -->|"branch true"| BB127
    BB118 -->|"branch false"| BB120
    BB118 -->|"branch true"| BB119
    BB119 -->|"fallthrough"| BB123
    BB120 -->|"fallthrough"| BB125
    BB121 -->|"branch false"| BB122
    BB121 -->|"branch true"| BB124
    BB122 -->|"fallthrough"| BB123
    BB123 -->|"fallthrough"| BB126
    BB124 -->|"fallthrough"| BB125
    BB125 -->|"fallthrough"| BB126
    BB126 -->|"fallthrough"| BB127
    BB127 -->|"branch false"| BB129
    BB127 -->|"branch true"| BB128
    BB128 -->|"fallthrough"| BB129
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x72a4c8 | 0x72a51c | 0 | 2 |
| 1 | 0x72a5d4 | 0x72a5ec | 1 | 2 |
| 2 | 0x72a5f0 | 0x72afb8 | 1 | 0 |
| 3 | 0x72a520 | 0x72a530 | 1 | 2 |
| 4 | 0x72a534 | 0x72a584 | 1 | 2 |
| 5 | 0x72a584 | 0x72a584 | 1 | 1 |
| 6 | 0x72a584 | 0x72a598 | 2 | 2 |
| 7 | 0x72a598 | 0x72a598 | 1 | 1 |
| 8 | 0x72a598 | 0x72a5ac | 2 | 2 |
| 9 | 0x72a604 | 0x72a608 | 1 | 1 |
| 10 | 0x72a5b0 | 0x72a5c0 | 1 | 2 |
| 11 | 0x72a6ec | 0x72a748 | 1 | 2 |
| 12 | 0x72a74c | 0x72a74c | 1 | 2 |
| 13 | 0x72a750 | 0x72a76c | 1 | 2 |
| 14 | 0x72a76c | 0x72a76c | 1 | 1 |
| 15 | 0x72a76c | 0x72a790 | 2 | 2 |
| 16 | 0x72a790 | 0x72a790 | 1 | 1 |
| 17 | 0x72a790 | 0x72a79c | 2 | 2 |
| 18 | 0x72a7a0 | 0x72a7b0 | 1 | 2 |
| 19 | 0x72a7b4 | 0x72a7e8 | 1 | 2 |
| 20 | 0x72a7ec | 0x72a818 | 1 | 2 |
| 21 | 0x72ad58 | 0x72ad68 | 1 | 2 |
| 22 | 0x72ad6c | 0x72ad84 | 1 | 2 |
| 23 | 0x72ad84 | 0x72ad84 | 1 | 1 |
| 24 | 0x72ad88 | 0x72ad8c | 2 | 1 |
| 25 | 0x72a81c | 0x72a81c | 1 | 2 |
| 26 | 0x72ad90 | 0x72ad94 | 3 | 1 |
| 27 | 0x72a820 | 0x72a848 | 1 | 2 |
| 28 | 0x72a84c | 0x72a850 | 1 | 2 |
| 29 | 0x72adf8 | 0x72adfc | 1 | 1 |
| 30 | 0x72a854 | 0x72a85c | 1 | 1 |
| 31 | 0x72ae00 | 0x72ae00 | 2 | 1 |
| 32 | 0x72ae04 | 0x72ae04 | 2 | 1 |
| 33 | 0x72ae08 | 0x72ae08 | 2 | 1 |
| 34 | 0x72ae0c | 0x72ae20 | 4 | 2 |
| 35 | 0x72ae24 | 0x72ae2c | 1 | 2 |
| 36 | 0x72ae30 | 0x72ae38 | 1 | 2 |
| 37 | 0x72ae3c | 0x72ae44 | 1 | 2 |
| 38 | 0x72ae48 | 0x72ae60 | 4 | 1 |
| 39 | 0x72ae64 | 0x72ae70 | 4 | 2 |
| 40 | 0x72ae74 | 0x72ae78 | 1 | 2 |
| 41 | 0x72ae7c | 0x72ae98 | 1 | 2 |
| 42 | 0x72ae9c | 0x72afb8 | 1 | 0 |
| 43 | 0x72a5c4 | 0x72a5c4 | 1 | 1 |
| 44 | 0x72a5c8 | 0x72a5d0 | 4 | 1 |
| 45 | 0x72a60c | 0x72a640 | 2 | 2 |
| 46 | 0x72a644 | 0x72a64c | 1 | 2 |
| 47 | 0x72a650 | 0x72a670 | 1 | 2 |
| 48 | 0x72a69c | 0x72a6a8 | 3 | 2 |
| 49 | 0x72a674 | 0x72a678 | 1 | 2 |
| 50 | 0x72a6ac | 0x72a6ac | 2 | 2 |
| 51 | 0x72a6b0 | 0x72a6d4 | 1 | 2 |
| 52 | 0x72a860 | 0x72a86c | 1 | 1 |
| 53 | 0x72a6d8 | 0x72a6e0 | 1 | 1 |
| 54 | 0x72a67c | 0x72a67c | 2 | 2 |
| 55 | 0x72a680 | 0x72a698 | 1 | 1 |
| 56 | 0x72a6e4 | 0x72a6e8 | 2 | 1 |
| 57 | 0x72a870 | 0x72a878 | 4 | 2 |
| 58 | 0x72a87c | 0x72a880 | 1 | 2 |
| 59 | 0x72a884 | 0x72a890 | 1 | 2 |
| 60 | 0x72a894 | 0x72a8c0 | 1 | 2 |
| 61 | 0x72a8c4 | 0x72a8cc | 1 | 1 |
| 62 | 0x72a8d0 | 0x72a8d4 | 5 | 2 |
| 63 | 0x72a8d8 | 0x72a8dc | 1 | 2 |
| 64 | 0x72a8fc | 0x72a908 | 1 | 1 |
| 65 | 0x72a8e0 | 0x72a8f8 | 1 | 1 |
| 66 | 0x72a90c | 0x72a918 | 2 | 2 |
| 67 | 0x72a91c | 0x72a920 | 1 | 2 |
| 68 | 0x72a924 | 0x72a95c | 1 | 2 |
| 69 | 0x72a960 | 0x72a974 | 1 | 1 |
| 70 | 0x72a978 | 0x72a978 | 2 | 1 |
| 71 | 0x72a97c | 0x72a984 | 4 | 2 |
| 72 | 0x72a988 | 0x72a99c | 1 | 2 |
| 73 | 0x72a9a0 | 0x72a9cc | 1 | 2 |
| 74 | 0x72a9d0 | 0x72aa08 | 1 | 2 |
| 75 | 0x72aa0c | 0x72aa0c | 1 | 1 |
| 76 | 0x72aa10 | 0x72aa10 | 2 | 2 |
| 77 | 0x72aa14 | 0x72aa7c | 1 | 1 |
| 78 | 0x72aa80 | 0x72aa84 | 4 | 2 |
| 79 | 0x72aa88 | 0x72aa90 | 1 | 2 |
| 80 | 0x72aa94 | 0x72aaa0 | 1 | 2 |
| 81 | 0x72ac70 | 0x72ac7c | 1 | 2 |
| 82 | 0x72ac80 | 0x72ac90 | 1 | 2 |
| 83 | 0x72ac94 | 0x72acc4 | 1 | 2 |
| 84 | 0x72aec8 | 0x72aecc | 1 | 2 |
| 85 | 0x72aed0 | 0x72aed8 | 1 | 2 |
| 86 | 0x72aedc | 0x72af3c | 1 | 5 |
| 87 | 0x72acc8 | 0x72ad1c | 1 | 2 |
| 88 | 0x72ad20 | 0x72ad54 | 1 | 5 |
| 89 | 0x72af64 | 0x72af68 | 2 | 1 |
| 90 | 0x72af58 | 0x72af60 | 2 | 1 |
| 91 | 0x72af40 | 0x72af48 | 2 | 1 |
| 92 | 0x72af4c | 0x72af54 | 2 | 1 |
| 93 | 0x72af6c | 0x72af80 | 4 | 1 |
| 94 | 0x72aaa4 | 0x72ab04 | 1 | 2 |
| 95 | 0x72ab08 | 0x72ab1c | 1 | 2 |
| 96 | 0x72ab20 | 0x72ab30 | 1 | 1 |
| 97 | 0x72ab34 | 0x72ab3c | 2 | 1 |
| 98 | 0x72ab40 | 0x72ab44 | 2 | 2 |
| 99 | 0x72ab48 | 0x72ab48 | 1 | 2 |
| 100 | 0x72ab4c | 0x72ab58 | 1 | 2 |
| 101 | 0x72ab5c | 0x72ab5c | 2 | 2 |
| 102 | 0x72ab60 | 0x72ab6c | 1 | 2 |
| 103 | 0x72ab70 | 0x72ab74 | 2 | 2 |
| 104 | 0x72ab78 | 0x72ab90 | 1 | 1 |
| 105 | 0x72ab94 | 0x72aba4 | 5 | 2 |
| 106 | 0x72aba8 | 0x72abd4 | 1 | 2 |
| 107 | 0x72ad98 | 0x72adbc | 1 | 2 |
| 108 | 0x72adc0 | 0x72add4 | 1 | 2 |
| 109 | 0x72add8 | 0x72adf4 | 1 | 1 |
| 110 | 0x72abd8 | 0x72abd8 | 1 | 2 |
| 111 | 0x72abdc | 0x72abf0 | 1 | 2 |
| 112 | 0x72abf4 | 0x72ac00 | 1 | 2 |
| 113 | 0x72ac04 | 0x72ac0c | 1 | 2 |
| 114 | 0x72ac10 | 0x72ac18 | 1 | 2 |
| 115 | 0x72ac1c | 0x72ac28 | 1 | 2 |
| 116 | 0x72ac2c | 0x72ac40 | 1 | 2 |
| 117 | 0x72afbc | 0x72afcc | 1 | 2 |
| 118 | 0x72afd0 | 0x72aff0 | 1 | 2 |
| 119 | 0x72b00c | 0x72b00c | 1 | 1 |
| 120 | 0x72aff4 | 0x72aff4 | 1 | 1 |
| 121 | 0x72ac44 | 0x72ac64 | 1 | 2 |
| 122 | 0x72b004 | 0x72b008 | 1 | 1 |
| 123 | 0x72b010 | 0x72b014 | 2 | 1 |
| 124 | 0x72ac68 | 0x72ac6c | 1 | 1 |
| 125 | 0x72aff8 | 0x72b000 | 2 | 1 |
| 126 | 0x72b018 | 0x72b024 | 2 | 1 |
| 127 | 0x72b028 | 0x72b0b8 | 2 | 2 |
| 128 | 0x72b0bc | 0x72b0c0 | 1 | 1 |
| 129 | 0x72af88 | 0x72b0cc | 2 | 0 |
| 130 | 0x72af84 | 0x72afb8 | 23 | 0 |

## Assembly CFG

**Basic Blocks:** 126 | **Edges:** 209

```mermaid
flowchart TD
    BB0["Block 0\n0x72a4c8\n0x72a51f"]
    BB1["Block 1\n0x72a520\n0x72a533"]
    BB2["Block 2\n0x72a534\n0x72a5af"]
    BB3["Block 3\n0x72a5b0\n0x72a5c3"]
    BB4["Block 4\n0x72a5c4\n0x72a5c7"]
    BB5["Block 5\n0x72a5c8\n0x72a5d3"]
    BB6["Block 6\n0x72a5d4\n0x72a5ef"]
    BB7["Block 7\n0x72a5f0\n0x72a603"]
    BB8["Block 8\n0x72a604\n0x72a60b"]
    BB9["Block 9\n0x72a60c\n0x72a643"]
    BB10["Block 10\n0x72a644\n0x72a64f"]
    BB11["Block 11\n0x72a650\n0x72a673"]
    BB12["Block 12\n0x72a674\n0x72a67b"]
    BB13["Block 13\n0x72a67c\n0x72a67f"]
    BB14["Block 14\n0x72a680\n0x72a69b"]
    BB15["Block 15\n0x72a69c\n0x72a6ab"]
    BB16["Block 16\n0x72a6ac\n0x72a6af"]
    BB17["Block 17\n0x72a6b0\n0x72a6d7"]
    BB18["Block 18\n0x72a6d8\n0x72a6e3"]
    BB19["Block 19\n0x72a6e4\n0x72a6eb"]
    BB20["Block 20\n0x72a6ec\n0x72a74b"]
    BB21["Block 21\n0x72a74c\n0x72a74f"]
    BB22["Block 22\n0x72a750\n0x72a79f"]
    BB23["Block 23\n0x72a7a0\n0x72a7b3"]
    BB24["Block 24\n0x72a7b4\n0x72a7eb"]
    BB25["Block 25\n0x72a7ec\n0x72a81b"]
    BB26["Block 26\n0x72a81c\n0x72a81f"]
    BB27["Block 27\n0x72a820\n0x72a84b"]
    BB28["Block 28\n0x72a84c\n0x72a853"]
    BB29["Block 29\n0x72a854\n0x72a85f"]
    BB30["Block 30\n0x72a860\n0x72a86f"]
    BB31["Block 31\n0x72a870\n0x72a87b"]
    BB32["Block 32\n0x72a87c\n0x72a883"]
    BB33["Block 33\n0x72a884\n0x72a893"]
    BB34["Block 34\n0x72a894\n0x72a8c3"]
    BB35["Block 35\n0x72a8c4\n0x72a8cf"]
    BB36["Block 36\n0x72a8d0\n0x72a8d7"]
    BB37["Block 37\n0x72a8d8\n0x72a8df"]
    BB38["Block 38\n0x72a8e0\n0x72a8fb"]
    BB39["Block 39\n0x72a8fc\n0x72a90b"]
    BB40["Block 40\n0x72a90c\n0x72a91b"]
    BB41["Block 41\n0x72a91c\n0x72a923"]
    BB42["Block 42\n0x72a924\n0x72a95f"]
    BB43["Block 43\n0x72a960\n0x72a977"]
    BB44["Block 44\n0x72a978\n0x72a97b"]
    BB45["Block 45\n0x72a97c\n0x72a987"]
    BB46["Block 46\n0x72a988\n0x72a99f"]
    BB47["Block 47\n0x72a9a0\n0x72a9cf"]
    BB48["Block 48\n0x72a9d0\n0x72aa0b"]
    BB49["Block 49\n0x72aa0c\n0x72aa0f"]
    BB50["Block 50\n0x72aa10\n0x72aa13"]
    BB51["Block 51\n0x72aa14\n0x72aa7f"]
    BB52["Block 52\n0x72aa80\n0x72aa87"]
    BB53["Block 53\n0x72aa88\n0x72aa93"]
    BB54["Block 54\n0x72aa94\n0x72aaa3"]
    BB55["Block 55\n0x72aaa4\n0x72ab07"]
    BB56["Block 56\n0x72ab08\n0x72ab1f"]
    BB57["Block 57\n0x72ab20\n0x72ab33"]
    BB58["Block 58\n0x72ab34\n0x72ab3f"]
    BB59["Block 59\n0x72ab40\n0x72ab47"]
    BB60["Block 60\n0x72ab48\n0x72ab4b"]
    BB61["Block 61\n0x72ab4c\n0x72ab5b"]
    BB62["Block 62\n0x72ab5c\n0x72ab5f"]
    BB63["Block 63\n0x72ab60\n0x72ab6f"]
    BB64["Block 64\n0x72ab70\n0x72ab77"]
    BB65["Block 65\n0x72ab78\n0x72ab93"]
    BB66["Block 66\n0x72ab94\n0x72aba7"]
    BB67["Block 67\n0x72aba8\n0x72abd7"]
    BB68["Block 68\n0x72abd8\n0x72abdb"]
    BB69["Block 69\n0x72abdc\n0x72abf3"]
    BB70["Block 70\n0x72abf4\n0x72ac03"]
    BB71["Block 71\n0x72ac04\n0x72ac0f"]
    BB72["Block 72\n0x72ac10\n0x72ac1b"]
    BB73["Block 73\n0x72ac1c\n0x72ac2b"]
    BB74["Block 74\n0x72ac2c\n0x72ac43"]
    BB75["Block 75\n0x72ac44\n0x72ac67"]
    BB76["Block 76\n0x72ac68\n0x72ac6f"]
    BB77["Block 77\n0x72ac70\n0x72ac7f"]
    BB78["Block 78\n0x72ac80\n0x72ac93"]
    BB79["Block 79\n0x72ac94\n0x72acc7"]
    BB80["Block 80\n0x72acc8\n0x72ad1f"]
    BB81["Block 81\n0x72ad20\n0x72ad43"]
    BB82["Block 82\n0x72ad44\n0x72ad53"]
    BB83["Block 83\n0x72ad54\n0x72ad57"]
    BB84["Block 84\n0x72ad58\n0x72ad6b"]
    BB85["Block 85\n0x72ad6c\n0x72ad8f"]
    BB86["Block 86\n0x72ad90\n0x72ad97"]
    BB87["Block 87\n0x72ad98\n0x72adbf"]
    BB88["Block 88\n0x72adc0\n0x72add7"]
    BB89["Block 89\n0x72add8\n0x72adf7"]
    BB90["Block 90\n0x72adf8\n0x72adff"]
    BB91["Block 91\n0x72ae00\n0x72ae03"]
    BB92["Block 92\n0x72ae04\n0x72ae07"]
    BB93["Block 93\n0x72ae08\n0x72ae0b"]
    BB94["Block 94\n0x72ae0c\n0x72ae23"]
    BB95["Block 95\n0x72ae24\n0x72ae2f"]
    BB96["Block 96\n0x72ae30\n0x72ae3b"]
    BB97["Block 97\n0x72ae3c\n0x72ae47"]
    BB98["Block 98\n0x72ae48\n0x72ae63"]
    BB99["Block 99\n0x72ae64\n0x72ae73"]
    BB100["Block 100\n0x72ae74\n0x72ae7b"]
    BB101["Block 101\n0x72ae7c\n0x72ae9b"]
    BB102["Block 102\n0x72ae9c\n0x72aec7"]
    BB103["Block 103\n0x72aec8\n0x72aecf"]
    BB104["Block 104\n0x72aed0\n0x72aedb"]
    BB105["Block 105\n0x72aedc\n0x72af2b"]
    BB106["Block 106\n0x72af2c\n0x72af3b"]
    BB107["Block 107\n0x72af3c\n0x72af3f"]
    BB108["Block 108\n0x72af40\n0x72af4b"]
    BB109["Block 109\n0x72af4c\n0x72af57"]
    BB110["Block 110\n0x72af58\n0x72af63"]
    BB111["Block 111\n0x72af64\n0x72af6b"]
    BB112["Block 112\n0x72af6c\n0x72af83"]
    BB113["Block 113\n0x72af84\n0x72af87"]
    BB114["Block 114\n0x72af88\n0x72afbb"]
    BB115["Block 115\n0x72afbc\n0x72afcf"]
    BB116["Block 116\n0x72afd0\n0x72aff3"]
    BB117["Block 117\n0x72aff4\n0x72aff7"]
    BB118["Block 118\n0x72aff8\n0x72b003"]
    BB119["Block 119\n0x72b004\n0x72b00b"]
    BB120["Block 120\n0x72b00c\n0x72b00f"]
    BB121["Block 121\n0x72b010\n0x72b017"]
    BB122["Block 122\n0x72b018\n0x72b027"]
    BB123["Block 123\n0x72b028\n0x72b0bb"]
    BB124["Block 124\n0x72b0bc\n0x72b0c3"]
    BB125["Block 125\n0x72b0c4\n0x72b0cf"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB113
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB8
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB20
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB9
    BB6 -->|"CONDITIONAL JUMP"| BB113
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB114
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB15
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB15
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB15
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB16
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB31
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB19
    BB15 -->|"CONDITIONAL JUMP"| BB13
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB31
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB30
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"UNCONDITIONAL JUMP"| BB31
    BB20 -->|"CONDITIONAL JUMP"| BB99
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB99
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB94
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB94
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB86
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB84
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB86
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB92
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB90
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"UNCONDITIONAL JUMP"| BB91
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB36
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB36
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB36
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB45
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB40
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB45
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB45
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB113
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB52
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB52
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB50
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB52
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB113
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB113
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB77
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB59
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB58
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"CONDITIONAL JUMP"| BB66
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB62
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB64
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB66
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB66
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"CONDITIONAL JUMP"| BB66
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB113
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB87
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB113
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB113
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"CONDITIONAL JUMP"| BB113
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"CONDITIONAL JUMP"| BB113
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB113
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB113
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB115
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB119
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"UNCONDITIONAL JUMP"| BB118
    BB77 -->|"CONDITIONAL JUMP"| BB113
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB113
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB103
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB113
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"CONDITIONAL JUMP"| BB113
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"COMPUTED JUMP"| BB109
    BB83 -->|"COMPUTED JUMP"| BB108
    BB83 -->|"COMPUTED JUMP"| BB110
    BB83 -->|"COMPUTED JUMP"| BB111
    BB84 -->|"CONDITIONAL JUMP"| BB86
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"UNCONDITIONAL JUMP"| BB93
    BB86 -->|"UNCONDITIONAL JUMP"| BB94
    BB87 -->|"CONDITIONAL JUMP"| BB113
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"CONDITIONAL JUMP"| BB113
    BB88 -->|"FALL THROUGH"| BB89
    BB89 -->|"UNCONDITIONAL JUMP"| BB113
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"FALL THROUGH"| BB94
    BB94 -->|"CONDITIONAL JUMP"| BB98
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"CONDITIONAL JUMP"| BB98
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"CONDITIONAL JUMP"| BB98
    BB96 -->|"FALL THROUGH"| BB97
    BB97 -->|"CONDITIONAL JUMP"| BB99
    BB97 -->|"FALL THROUGH"| BB98
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"CONDITIONAL JUMP"| BB5
    BB99 -->|"FALL THROUGH"| BB100
    BB100 -->|"CONDITIONAL JUMP"| BB5
    BB100 -->|"FALL THROUGH"| BB101
    BB101 -->|"CONDITIONAL JUMP"| BB5
    BB101 -->|"FALL THROUGH"| BB102
    BB102 -->|"UNCONDITIONAL JUMP"| BB114
    BB103 -->|"CONDITIONAL JUMP"| BB113
    BB103 -->|"FALL THROUGH"| BB104
    BB104 -->|"CONDITIONAL JUMP"| BB113
    BB104 -->|"FALL THROUGH"| BB105
    BB105 -->|"CONDITIONAL JUMP"| BB113
    BB105 -->|"FALL THROUGH"| BB106
    BB106 -->|"FALL THROUGH"| BB107
    BB107 -->|"COMPUTED JUMP"| BB109
    BB107 -->|"COMPUTED JUMP"| BB108
    BB107 -->|"COMPUTED JUMP"| BB110
    BB107 -->|"COMPUTED JUMP"| BB111
    BB108 -->|"UNCONDITIONAL JUMP"| BB112
    BB109 -->|"UNCONDITIONAL JUMP"| BB112
    BB110 -->|"UNCONDITIONAL JUMP"| BB112
    BB111 -->|"FALL THROUGH"| BB112
    BB112 -->|"FALL THROUGH"| BB113
    BB113 -->|"FALL THROUGH"| BB114
    BB115 -->|"CONDITIONAL JUMP"| BB123
    BB115 -->|"FALL THROUGH"| BB116
    BB116 -->|"CONDITIONAL JUMP"| BB120
    BB116 -->|"FALL THROUGH"| BB117
    BB117 -->|"FALL THROUGH"| BB118
    BB118 -->|"UNCONDITIONAL JUMP"| BB122
    BB119 -->|"UNCONDITIONAL JUMP"| BB121
    BB120 -->|"FALL THROUGH"| BB121
    BB121 -->|"FALL THROUGH"| BB122
    BB122 -->|"FALL THROUGH"| BB123
    BB123 -->|"CONDITIONAL JUMP"| BB125
    BB123 -->|"FALL THROUGH"| BB124
    BB124 -->|"FALL THROUGH"| BB125
    BB125 -->|"UNCONDITIONAL JUMP"| BB114
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x72a4c8 | 0x72a51f | 22 |
| 1 | 0x72a520 | 0x72a533 | 5 |
| 2 | 0x72a534 | 0x72a5af | 31 |
| 3 | 0x72a5b0 | 0x72a5c3 | 5 |
| 4 | 0x72a5c4 | 0x72a5c7 | 1 |
| 5 | 0x72a5c8 | 0x72a5d3 | 3 |
| 6 | 0x72a5d4 | 0x72a5ef | 7 |
| 7 | 0x72a5f0 | 0x72a603 | 5 |
| 8 | 0x72a604 | 0x72a60b | 2 |
| 9 | 0x72a60c | 0x72a643 | 14 |
| 10 | 0x72a644 | 0x72a64f | 3 |
| 11 | 0x72a650 | 0x72a673 | 9 |
| 12 | 0x72a674 | 0x72a67b | 2 |
| 13 | 0x72a67c | 0x72a67f | 1 |
| 14 | 0x72a680 | 0x72a69b | 7 |
| 15 | 0x72a69c | 0x72a6ab | 4 |
| 16 | 0x72a6ac | 0x72a6af | 1 |
| 17 | 0x72a6b0 | 0x72a6d7 | 10 |
| 18 | 0x72a6d8 | 0x72a6e3 | 3 |
| 19 | 0x72a6e4 | 0x72a6eb | 2 |
| 20 | 0x72a6ec | 0x72a74b | 24 |
| 21 | 0x72a74c | 0x72a74f | 1 |
| 22 | 0x72a750 | 0x72a79f | 20 |
| 23 | 0x72a7a0 | 0x72a7b3 | 5 |
| 24 | 0x72a7b4 | 0x72a7eb | 14 |
| 25 | 0x72a7ec | 0x72a81b | 12 |
| 26 | 0x72a81c | 0x72a81f | 1 |
| 27 | 0x72a820 | 0x72a84b | 11 |
| 28 | 0x72a84c | 0x72a853 | 2 |
| 29 | 0x72a854 | 0x72a85f | 3 |
| 30 | 0x72a860 | 0x72a86f | 4 |
| 31 | 0x72a870 | 0x72a87b | 3 |
| 32 | 0x72a87c | 0x72a883 | 2 |
| 33 | 0x72a884 | 0x72a893 | 4 |
| 34 | 0x72a894 | 0x72a8c3 | 12 |
| 35 | 0x72a8c4 | 0x72a8cf | 3 |
| 36 | 0x72a8d0 | 0x72a8d7 | 2 |
| 37 | 0x72a8d8 | 0x72a8df | 2 |
| 38 | 0x72a8e0 | 0x72a8fb | 7 |
| 39 | 0x72a8fc | 0x72a90b | 4 |
| 40 | 0x72a90c | 0x72a91b | 4 |
| 41 | 0x72a91c | 0x72a923 | 2 |
| 42 | 0x72a924 | 0x72a95f | 15 |
| 43 | 0x72a960 | 0x72a977 | 6 |
| 44 | 0x72a978 | 0x72a97b | 1 |
| 45 | 0x72a97c | 0x72a987 | 3 |
| 46 | 0x72a988 | 0x72a99f | 6 |
| 47 | 0x72a9a0 | 0x72a9cf | 12 |
| 48 | 0x72a9d0 | 0x72aa0b | 15 |
| 49 | 0x72aa0c | 0x72aa0f | 1 |
| 50 | 0x72aa10 | 0x72aa13 | 1 |
| 51 | 0x72aa14 | 0x72aa7f | 27 |
| 52 | 0x72aa80 | 0x72aa87 | 2 |
| 53 | 0x72aa88 | 0x72aa93 | 3 |
| 54 | 0x72aa94 | 0x72aaa3 | 4 |
| 55 | 0x72aaa4 | 0x72ab07 | 25 |
| 56 | 0x72ab08 | 0x72ab1f | 6 |
| 57 | 0x72ab20 | 0x72ab33 | 5 |
| 58 | 0x72ab34 | 0x72ab3f | 3 |
| 59 | 0x72ab40 | 0x72ab47 | 2 |
| 60 | 0x72ab48 | 0x72ab4b | 1 |
| 61 | 0x72ab4c | 0x72ab5b | 4 |
| 62 | 0x72ab5c | 0x72ab5f | 1 |
| 63 | 0x72ab60 | 0x72ab6f | 4 |
| 64 | 0x72ab70 | 0x72ab77 | 2 |
| 65 | 0x72ab78 | 0x72ab93 | 7 |
| 66 | 0x72ab94 | 0x72aba7 | 5 |
| 67 | 0x72aba8 | 0x72abd7 | 12 |
| 68 | 0x72abd8 | 0x72abdb | 1 |
| 69 | 0x72abdc | 0x72abf3 | 6 |
| 70 | 0x72abf4 | 0x72ac03 | 4 |
| 71 | 0x72ac04 | 0x72ac0f | 3 |
| 72 | 0x72ac10 | 0x72ac1b | 3 |
| 73 | 0x72ac1c | 0x72ac2b | 4 |
| 74 | 0x72ac2c | 0x72ac43 | 6 |
| 75 | 0x72ac44 | 0x72ac67 | 9 |
| 76 | 0x72ac68 | 0x72ac6f | 2 |
| 77 | 0x72ac70 | 0x72ac7f | 4 |
| 78 | 0x72ac80 | 0x72ac93 | 5 |
| 79 | 0x72ac94 | 0x72acc7 | 13 |
| 80 | 0x72acc8 | 0x72ad1f | 22 |
| 81 | 0x72ad20 | 0x72ad43 | 9 |
| 82 | 0x72ad44 | 0x72ad53 | 4 |
| 83 | 0x72ad54 | 0x72ad57 | 1 |
| 84 | 0x72ad58 | 0x72ad6b | 5 |
| 85 | 0x72ad6c | 0x72ad8f | 9 |
| 86 | 0x72ad90 | 0x72ad97 | 2 |
| 87 | 0x72ad98 | 0x72adbf | 10 |
| 88 | 0x72adc0 | 0x72add7 | 6 |
| 89 | 0x72add8 | 0x72adf7 | 8 |
| 90 | 0x72adf8 | 0x72adff | 2 |
| 91 | 0x72ae00 | 0x72ae03 | 1 |
| 92 | 0x72ae04 | 0x72ae07 | 1 |
| 93 | 0x72ae08 | 0x72ae0b | 1 |
| 94 | 0x72ae0c | 0x72ae23 | 6 |
| 95 | 0x72ae24 | 0x72ae2f | 3 |
| 96 | 0x72ae30 | 0x72ae3b | 3 |
| 97 | 0x72ae3c | 0x72ae47 | 3 |
| 98 | 0x72ae48 | 0x72ae63 | 7 |
| 99 | 0x72ae64 | 0x72ae73 | 4 |
| 100 | 0x72ae74 | 0x72ae7b | 2 |
| 101 | 0x72ae7c | 0x72ae9b | 8 |
| 102 | 0x72ae9c | 0x72aec7 | 11 |
| 103 | 0x72aec8 | 0x72aecf | 2 |
| 104 | 0x72aed0 | 0x72aedb | 3 |
| 105 | 0x72aedc | 0x72af2b | 20 |
| 106 | 0x72af2c | 0x72af3b | 4 |
| 107 | 0x72af3c | 0x72af3f | 1 |
| 108 | 0x72af40 | 0x72af4b | 3 |
| 109 | 0x72af4c | 0x72af57 | 3 |
| 110 | 0x72af58 | 0x72af63 | 3 |
| 111 | 0x72af64 | 0x72af6b | 2 |
| 112 | 0x72af6c | 0x72af83 | 6 |
| 113 | 0x72af84 | 0x72af87 | 1 |
| 114 | 0x72af88 | 0x72afbb | 13 |
| 115 | 0x72afbc | 0x72afcf | 5 |
| 116 | 0x72afd0 | 0x72aff3 | 9 |
| 117 | 0x72aff4 | 0x72aff7 | 1 |
| 118 | 0x72aff8 | 0x72b003 | 3 |
| 119 | 0x72b004 | 0x72b00b | 2 |
| 120 | 0x72b00c | 0x72b00f | 1 |
| 121 | 0x72b010 | 0x72b017 | 2 |
| 122 | 0x72b018 | 0x72b027 | 4 |
| 123 | 0x72b028 | 0x72b0bb | 37 |
| 124 | 0x72b0bc | 0x72b0c3 | 2 |
| 125 | 0x72b0c4 | 0x72b0cf | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 8 | 9 |
| 8 | 10 |
| 10 | 11 |
| 11 | 12 |
| 12 | 13 |
| 17 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 22 | 24 |
| 20 | 25 |
| 19 | 26 |
| 25 | 27 |
| 27 | 28 |
| 28 | 29 |
| 28 | 30 |
| 28 | 31 |
| 27 | 32 |
| 20 | 33 |
| 17 | 34 |
| 34 | 35 |
| 35 | 36 |
| 36 | 37 |
| 34 | 38 |
| 39 | 40 |
| 40 | 41 |
| 41 | 42 |
| 10 | 43 |
| 45 | 46 |
| 46 | 47 |
| 45 | 48 |
| 47 | 49 |
| 45 | 50 |
| 50 | 51 |
| 51 | 52 |
| 51 | 53 |
| 45 | 54 |
| 54 | 55 |
| 45 | 56 |
| 45 | 57 |
| 57 | 58 |
| 58 | 59 |
| 59 | 60 |
| 60 | 61 |
| 57 | 62 |
| 62 | 63 |
| 63 | 64 |
| 63 | 65 |
| 63 | 66 |
| 66 | 67 |
| 67 | 68 |
| 68 | 69 |
| 68 | 70 |
| 62 | 71 |
| 71 | 72 |
| 72 | 73 |
| 73 | 74 |
| 74 | 75 |
| 74 | 76 |
| 76 | 77 |
| 72 | 78 |
| 78 | 79 |
| 79 | 80 |
| 80 | 81 |
| 81 | 82 |
| 82 | 83 |
| 83 | 84 |
| 84 | 85 |
| 85 | 86 |
| 83 | 87 |
| 87 | 88 |
| 83 | 89 |
| 83 | 90 |
| 83 | 91 |
| 83 | 92 |
| 83 | 93 |
| 80 | 94 |
| 94 | 95 |
| 95 | 96 |
| 95 | 97 |
| 94 | 98 |
| 98 | 99 |
| 99 | 100 |
| 99 | 101 |
| 101 | 102 |
| 99 | 103 |
| 103 | 104 |
| 98 | 105 |
| 105 | 106 |
| 106 | 107 |
| 107 | 108 |
| 108 | 109 |
| 106 | 110 |
| 110 | 111 |
| 111 | 112 |
| 112 | 113 |
| 113 | 114 |
| 114 | 115 |
| 115 | 116 |
| 116 | 117 |
| 117 | 118 |
| 118 | 119 |
| 118 | 120 |
| 116 | 121 |
| 121 | 122 |
| 116 | 123 |
| 121 | 124 |
| 116 | 125 |
| 116 | 126 |
| 116 | 127 |
| 127 | 128 |
| 127 | 129 |

## Switch Analysis

| Kind | Block | Address | Case Count | Case Range | Targets | Evidence |
| --- | --- | --- | --- | --- | --- | --- |
| cfg_multiway | 86 | — | 5 | 0..4 | 92, 91, 90, 89, 130 | out_edges=5 |
| cfg_multiway | 88 | — | 5 | 0..4 | 92, 91, 90, 89, 130 | out_edges=5 |
| indirect_branch | 2 | 0x72ad54 | None | unknown |  | branchind_only |
| indirect_branch | 2 | 0x72af3c | None | unknown |  | branchind_only |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CTaskComplexGangFollower * |
| parameter | pPed | CPed * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| global_write | addr: (unique, 0x10001177, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x32fca0, 8) |
| call_arg | callee: (ram, 0x327a60, 8) |
| call_arg | callee: (ram, 0x72a3a4, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x10001187, 8) |
| global_write | addr: (unique, 0x10001268, 8) |
| call_arg | callee: (ram, 0x31e940, 8) |
| call_arg | callee: (ram, 0x319de0, 8) |
| call_arg | callee: (ram, 0x32b590, 8) |
| call_arg | callee: (ram, 0x31e940, 8) |
| call_arg | callee: (ram, 0x31cba0, 8) |
| global_write | addr: (register, 0x40c0, 8) |
| global_write | addr: (unique, 0x100011b0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0x100011b8, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x331520, 8) |
| call_arg | callee: (ram, 0x322000, 8) |
| call_arg | callee: (ram, 0x3293b0, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| global_write | addr: (register, 0x40c0, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000a66, 8) |
| call_arg | callee: (ram, 0x32fdb0, 8) |
| call_arg | callee: (ram, 0x331570, 8) |
| call_arg | callee: (ram, 0x3263d0, 8) |

## Call Graph

```mermaid
flowchart LR
    ControlSubTask["ControlSubTask"]
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    RpAnimBlendClumpGetAssociation_callee["RpAnimBlendClumpGetAssociation"]
    ControlSubTask -->|"call"| RpAnimBlendClumpGetAssociation_callee
    GetMoveStateFromGoToTask_callee["GetMoveStateFromGoToTask"]
    ControlSubTask -->|"call"| GetMoveStateFromGoToTask_callee
    CalculateOffsetPosition_callee["CalculateOffsetPosition"]
    ControlSubTask -->|"call"| CalculateOffsetPosition_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    GetAnimationBlockIndex_callee["GetAnimationBlockIndex"]
    ControlSubTask -->|"call"| GetAnimationBlockIndex_callee
    RemoveAnimBlockRef_callee["RemoveAnimBlockRef"]
    ControlSubTask -->|"call"| RemoveAnimBlockRef_callee
    IsVeryBusy_callee["IsVeryBusy"]
    ControlSubTask -->|"call"| IsVeryBusy_callee
    GetAnimationBlockIndex_callee["GetAnimationBlockIndex"]
    ControlSubTask -->|"call"| GetAnimationBlockIndex_callee
    AddAnimBlockRef_callee["AddAnimBlockRef"]
    ControlSubTask -->|"call"| AddAnimBlockRef_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    ControlSubTask -->|"call"| FindActiveTaskByType_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    ControlSubTask -->|"call"| FindActiveTaskByType_callee
    SetMoveAnimSpeed_callee["SetMoveAnimSpeed"]
    ControlSubTask -->|"call"| SetMoveAnimSpeed_callee
    RequestModel_callee["RequestModel"]
    ControlSubTask -->|"call"| RequestModel_callee
    CountMembers_callee["CountMembers"]
    ControlSubTask -->|"call"| CountMembers_callee
    rand_callee["rand"]
    ControlSubTask -->|"call"| rand_callee
    CreateFxSystem_callee["CreateFxSystem"]
    ControlSubTask -->|"call"| CreateFxSystem_callee
    AttachToBone_callee["AttachToBone"]
    ControlSubTask -->|"call"| AttachToBone_callee
    PlayAndKill_callee["PlayAndKill"]
    ControlSubTask -->|"call"| PlayAndKill_callee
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
    SetTaskSecondary_callee["SetTaskSecondary"]
    ControlSubTask -->|"call"| SetTaskSecondary_callee
    rand_callee["rand"]
    ControlSubTask -->|"call"| rand_callee
    rand_callee["rand"]
    ControlSubTask -->|"call"| rand_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    ControlSubTask -->|"call"| FindActiveTaskByType_callee
    GetRandomGangAmbientAnim_callee["GetRandomGangAmbientAnim"]
    ControlSubTask -->|"call"| GetRandomGangAmbientAnim_callee
    PlayAnim_callee["PlayAnim"]
    ControlSubTask -->|"call"| PlayAnim_callee
    None_callee[""]
    ControlSubTask --->|"indirect"| None_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CTaskSimpleStandStill_callee["CTaskSimpleStandStill"]
    ControlSubTask -->|"call"| CTaskSimpleStandStill_callee
    operator_new_callee["operator_new"]
    ControlSubTask -->|"call"| operator_new_callee
    CTaskComplexPlayHandSignalAnim_callee["CTaskComplexPlayHandSignalAnim"]
    ControlSubTask -->|"call"| CTaskComplexPlayHandSignalAnim_callee
    SetTaskSecondary_callee["SetTaskSecondary"]
    ControlSubTask -->|"call"| SetTaskSecondary_callee
    rand_callee["rand"]
    ControlSubTask -->|"call"| rand_callee
    Say_callee["Say"]
    ControlSubTask -->|"call"| Say_callee
    rand_callee["rand"]
    ControlSubTask -->|"call"| rand_callee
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
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x72a528` | Yes | No |  |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x72a53c` | No | Yes | RpAnimBlendClumpGetAssociation |
| `GetMoveStateFromGoToTask` | `CPedIntelligence` | `0x327a60` | `0x72a550` | No | Yes | GetMoveStateFromGoToTask |
| `CalculateOffsetPosition` | `CTaskComplexGangFollower` | `0x72a3a4` | `0x72a560` | No | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x72a5a4` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x72a5e8` | Yes | No |  |
| `GetAnimationBlockIndex` | `CAnimManager` | `0x31e940` | `0x72a688` | No | Yes | GetAnimationBlockIndex |
| `RemoveAnimBlockRef` | `CAnimManager` | `0x319de0` | `0x72a68c` | No | Yes | RemoveAnimBlockRef |
| `IsVeryBusy` | `CStreaming` | `0x32b590` | `0x72a69c` | No | Yes | IsVeryBusy |
| `GetAnimationBlockIndex` | `CAnimManager` | `0x31e940` | `0x72a6b8` | No | Yes | GetAnimationBlockIndex |
| `AddAnimBlockRef` | `CAnimManager` | `0x31cba0` | `0x72a6d8` | No | Yes | AddAnimBlockRef |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x72a72c` | No | Yes | FindActiveTaskByType |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x72a740` | No | Yes | FindActiveTaskByType |
| `SetMoveAnimSpeed` | `CPed` | `0x331520` | `0x72a82c` | No | Yes | SetMoveAnimSpeed |
| `RequestModel` | `CStreaming` | `0x322000` | `0x72a86c` | No | Yes | RequestModel |
| `CountMembers` | `CPedGroupMembership` | `0x3293b0` | `0x72a888` | No | Yes | CountMembers |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x72a894` | No | Yes | rand |
| `CreateFxSystem` | `FxManager_c` | `0x32fdb0` | `0x72a954` | No | Yes | CreateFxSystem |
| `AttachToBone` | `FxSystem_c` | `0x331570` | `0x72a96c` | No | Yes | AttachToBone |
| `PlayAndKill` | `FxSystem_c` | `0x3263d0` | `0x72a974` | No | Yes | PlayAndKill |
| `IsVisible` | `CEntity` | `0x32b8c0` | `0x72a980` | No | Yes | IsVisible |
| `IsLooking` | `IKChainManager_c` | `0x31cb40` | `0x72a994` | No | Yes | IsLooking |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x72a9a0` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x72a9d0` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x72a9d8` | No | Yes | rand |
| `GetMember` | `CPedGroupMembership` | `0x328020` | `0x72a9fc` | No | Yes | GetMember |
| `LookAt` | `IKChainManager_c` | `0x31ff90` | `0x72aa7c` | No | Yes | LookAt |
| `GetEntityThatThisPedIsHolding` | `CPed` | `0x323580` | `0x72aa98` | No | Yes | GetEntityThatThisPedIsHolding |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x72aaac` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x72aac0` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x72aad4` | No | Yes | RpAnimBlendClumpGetAssociation |
| `RpAnimBlendClumpGetAssociation` | `—` | `0x32fca0` | `0x72aae8` | No | Yes | RpAnimBlendClumpGetAssociation |
| `IsLooking` | `IKChainManager_c` | `0x31cb40` | `0x72ab14` | No | Yes | IsLooking |
| `AbortLookAt` | `IKChainManager_c` | `0x331160` | `0x72ab30` | No | Yes | AbortLookAt |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x72aba0` | No | Yes | FindActiveTaskByType |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x72aba8` | No | Yes | rand |
| `GetClosestGroupPed` | `CPedGroup` | `0x319ed0` | `0x72abe8` | No | Yes | GetClosestGroupPed |
| `IsPlayer` | `CPed` | `0x328750` | `0x72ac08` | No | Yes | IsPlayer |
| `GetEntityThatThisPedIsHolding` | `CPed` | `0x323580` | `0x72ac14` | No | Yes | GetEntityThatThisPedIsHolding |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x72ac44` | No | Yes | rand |
| `IsPlayingHandSignal` | `CPed` | `0x31d1e0` | `0x72ac74` | No | Yes | IsPlayingHandSignal |
| `GetTaskSecondary` | `CTaskManager` | `0x31d590` | `0x72ac8c` | No | Yes | GetTaskSecondary |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x72ac94` | No | Yes | rand |
| `operator_new` | `CTask` | `0x32c460` | `0x72acd0` | No | Yes | operator_new |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x72acd8` | No | Yes | rand |
| `CTaskSimpleRunAnim` | `CTaskSimpleRunAnim` | `0x32ee80` | `0x72ad00` | No | Yes | CTaskSimpleRunAnim |
| `SetTaskSecondary` | `CTaskManager` | `0x31dab0` | `0x72ad10` | No | Yes | SetTaskSecondary |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x72ad20` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x72ad98` | No | Yes | rand |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x72adcc` | No | Yes | FindActiveTaskByType |
| `GetRandomGangAmbientAnim` | `CTaskComplexGangLeader` | `0x729280` | `0x72ade0` | No | No |  |
| `PlayAnim` | `CTaskSimpleHoldEntity` | `0x32bc80` | `0x72adf0` | No | Yes | PlayAnim |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x72ae94` | Yes | No |  |
| `operator_new` | `CTask` | `0x32c460` | `0x72aea8` | No | Yes | operator_new |
| `CTaskSimpleStandStill` | `CTaskSimpleStandStill` | `0x322130` | `0x72aec0` | No | Yes | CTaskSimpleStandStill |
| `operator_new` | `CTask` | `0x32c460` | `0x72aee4` | No | Yes | operator_new |
| `CTaskComplexPlayHandSignalAnim` | `CTaskComplexPlayHandSignalAnim` | `0x31fce0` | `0x72aef4` | No | Yes | CTaskComplexPlayHandSignalAnim |
| `SetTaskSecondary` | `CTaskManager` | `0x31dab0` | `0x72af04` | No | Yes | SetTaskSecondary |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x72af08` | No | Yes | rand |
| `Say` | `CPed` | `0x325d10` | `0x72af80` | No | Yes | Say |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x72afd0` | No | Yes | rand |
| `Say` | `CPed` | `0x325d10` | `0x72b024` | No | Yes | Say |
| `CEvent` | `CEvent` | `0x32e540` | `0x72b030` | No | Yes | CEvent |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x72b054` | No | Yes | RegisterReference |
| `Add` | `CEventGroup` | `0x3196e0` | `0x72b06c` | No | Yes | Add |
| `operator_new` | `CTask` | `0x32c460` | `0x72b074` | No | Yes | operator_new |
| `CTaskComplex` | `CTaskComplex` | `0x329ba0` | `0x72b07c` | No | Yes | CTaskComplex |
| `RegisterReference` | `CEntity` | `0x325aa0` | `0x72b0ac` | No | Yes | RegisterReference |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x72b0c0` | No | Yes | CleanUpOldReference |
| `~CEvent` | `CEvent` | `0x320800` | `0x72b0c8` | No | Yes | ~CEvent |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8823b0` | — | — | INDIRECTION | No | Yes |
| `0x8f8b60` | — | — | DATA | No | Yes |
| `0x938860` | — | — | DATA | No | Yes |

## Class Context: `CTaskComplexGangFollower`

```mermaid
classDiagram
    class CTaskComplexGangFollower {
        CTaskComplex super_CTaskComplex
        undefined ?
        undefined ?
        undefined ?
        undefined ?
        CTaskComplexGangFollower()
        CalculateOffsetPosition()
        SetFollowLeader()
        CTaskComplexGangFollower()
        virtual ~CTaskComplexGangFollower()
    }
    note "No inheritance relations found"
```

**Vtable:** `0x9387f0`
