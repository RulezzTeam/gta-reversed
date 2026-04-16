# Function: `ComputePedCollisionWithPlayerResponse`

> **Qualified Name:** `CEventHandler::ComputePedCollisionWithPlayerResponse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x552adc` |
| **Signature** | `void ComputePedCollisionWithPlayerResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)` |
| **Return Type** | `void` |
| **Namespace** | `CEventHandler` |
| **Class** | `CEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 505 |
| **Body Range** | `0x552adc` .. `0x5532bf` |

## Function Metadata

**Comment:**

EventHandler.cpp:1988
DWARF DIE: 7e4df2
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ComputePedCollisionWithPlayerResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x552adc
 * Qualified namespace: CEventHandler
 * Class / struct (namespace): CEventHandler
 * Signature: void ComputePedCollisionWithPlayerResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: FindTaskByType @ 0x328e20 | CPedIntelligence
 * CALLEE: FindActiveTaskByType @ 0x31aee0 | CTaskManager
 * CALLEE: Say @ 0x325d10 | CPed
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: LookAt @ 0x31ff90 | IKChainManager_c
 * CALLEE: CountMembers @ 0x3293b0 | CPedGroupMembership
 * CALLEE: GetActiveTask @ 0x32cb00 | CTaskManager
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: CTaskComplexEvasiveStep @ 0x32c690 | CTaskComplexEvasiveStep
 * CALLEE: IsGoToTask @ 0x31ec90 | CTask
 * CALLEE: ComputeRouteRoundEntityBoundingBox @ 0x32cd40 | CPedGeometryAnalyser
 * CALLEE: CTaskComplexFollowPointRoute @ 0x31e7b0 | CTaskComplexFollowPointRoute
 * TYPE: /DWARF/Route.h/CPointRoute
pack()
Structure CPointRoute {
   0   int   4   m_iRouteSize   ""
   4    | /DWARF/Route.h/CPointRoute
pack()
Structure CPointRoute {
   0   int   4   m_iRouteSize   ""
   4   CVector[8]   96   m_routePoints   ""
}
Length: 100 Alignment: 4
 * TYPE: _func_int * * | _func_int
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: CEventHandler * | CEventHandler
 * TYPE: CTaskComplexFollowPointRoute * | CTaskComplexFollowPointRoute
 * TYPE: CPed * | CPed
 * TYPE: CMatrix * | CMatrix
 * TYPE: undefined4 | undefined4
 * TYPE: float | float
 * TYPE: CEvent * | CEvent
 * TYPE: undefined8 | undefined8
 * TYPE: CTask * | CTask
 * TYPE: bool | bool
 * TYPE: ushort | ushort
 * TYPE: eMoveState | eMoveState
 * TYPE: int | int
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: CTaskSimple * | CTaskSimple
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* EventHandler.cpp:1988
   DWARF DIE: 7e4df2
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ComputePedCollisionWithPlayerResponse(CEventHandler * this, CEvent
   * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest) */

void __thiscall
CEventHandler::ComputePedCollisionWithPlayerResponse
          (CEventHandler *this,CEvent *pEvent,CTask *pTaskActive,CTask *pTaskActiveSimplest)

{
  CSimpleTransform *pCVar1;
  _func_int **pp_Var2;
  eMoveState eVar3;
  ushort uVar4;
  bool bVar5;
  bool bVar6;
  uint32 uVar7;
  bool bVar8;
  bool8 bVar9;
  int iVar10;
  CTask *pCVar11;
  CTask *pCVar12;
  CTask *pCVar13;
  CTask *pCVar14;
  CTask *pCVar15;
  CTaskSimple *pCVar16;
  CMatrix *pCVar17;
  CPed *pCVar18;
  _func_int *p_Var19;
  CMatrix *pCVar20;
  CPed *this_00;
  CTaskComplexFollowPointRoute *this_01;
  float fVar21;
  float fVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  float fVar27;
  undefined8 uVar28;
  float fVar29;
  float fVar30;
  undefined8 uVar31;
  float fVar32;
  CPointRoute local_108;
  
                    /* Unresolved local var: CEventPedCollisionWithPlayer * pEventPedCollision@[???]
                       Unresolved local var: CPed * pOtherPed@[???]
                       Unresolved local var: int eOtherPedMoveState@[???]
                       Unresolved local var: int ePedMoveState@[???]
                       Unresolved local var: bool sameGang@[???]
                       Unresolved local var: bool bPedShouldAvoidOtherPed@[???]
                       Unresolved local var: CTaskSimpleGoToPoint * pTaskGoTo@[???]
                       Unresolved local var: CTaskComplexBeInGroup * taskGroup@[???]
                       Unresolved local var: CTask * pPhysicalResponse@[???]
                       Unresolved local var: CVector * vNormal@[???]
                       Unresolved local var: CVector vDiff@[???]
                       Unresolved local var: bool bPedCanSeeOtherPed@[???]
                       Unresolved local var: bool bOtherPedCanSeePed@[???]
                       Unresolved local var: bool bPedIsMissionPed@[???]
                       Unresolved local var: bool bOtherPedIsMissionPed@[???]
                       Unresolved local var: int iPedType@[???]
                       Unresolved local var: int iOtherPedType@[???]
                       Unresolved local var: bool bBudgeOutOfWayOfPlayer@[???]
                       Unresolved local var: CTask * pPersonalityResponse@[???]
                       Unresolved local var: CTaskComplexGangFollower * pTaskGangFollower@[???]
                       Unresolved local var: CTaskComplexAvoidOtherPedWhileWandering *
                       pTaskAvoidPed@[???]
                       Unresolved local var: TTaskComplexSeekEntityBase * pTaskSeekEntity@[???] */
                    /* Begin: inline CPed * GetOtherPed(CEventPedCollisionWithPed * this) */
  this_00 = *(CPed **)&pEvent[1].m_iAccumulatedTime;
  if (this_00 == (CPed *)0x0) {
    return;
  }
  pCVar18 = this->m_pPed;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar17 = (this_00->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  eVar3 = this_00->m_eMoveState;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar20 = (pCVar18->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar1 = &(this_00->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar17 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar17->tx;
  }
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar21 = pCVar17->xy;
  uVar25 = pCVar17->yy;
  uVar26 = pCVar17->zy;
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
  fVar30 = (pCVar1->m_translate).super_RwV3d.x;
  uVar28 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
  pCVar1 = &(pCVar18->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar20 != (CMatrix *)0x0) {
    pCVar1 = (CSimpleTransform *)&pCVar20->tx;
  }
  uVar4 = (ushort)pEvent[3].m_iAccumulatedTime;
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar22 = pCVar20->xy;
  uVar23 = pCVar20->yy;
  uVar24 = pCVar20->zy;
  fVar32 = (pCVar1->m_translate).super_RwV3d.x;
  uVar31 = *(undefined8 *)&(pCVar1->m_translate).super_RwV3d.y;
  pCVar11 = CPedIntelligence::FindTaskByType(pCVar18->m_pPedIntelligence,0x4b7);
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
  pCVar12 = CTaskManager::FindActiveTaskByType
                      (&this->m_pPed->m_pPedIntelligence->m_taskManager,0x395);
  pCVar13 = CPedIntelligence::FindTaskByType(this->m_pPed->m_pPedIntelligence,900);
  pCVar14 = CPedIntelligence::FindTaskByType(this->m_pPed->m_pPedIntelligence,0x38b);
  pCVar15 = CPedIntelligence::FindTaskByType(this->m_pPed->m_pPedIntelligence,0xf3);
  if ((pCVar15 == (CTask *)0x0) || (*(int *)&pCVar15[1].m_pParent != 0)) {
    bVar5 = false;
  }
  else {
                    /* Begin: lexical_block_15
                       Unresolved local var: CPedGroup * pGroup@[???] */
    iVar10 = CPedGroupMembership::CountMembers(&CPedGroups::ms_groups[0].m_membership);
    if (iVar10 < 3) {
      return;
    }
    bVar5 = true;
  }
  fVar27 = (float)uVar28 - (float)uVar31;
  fVar29 = (float)((ulong)uVar28 >> 0x20) - (float)((ulong)uVar31 >> 0x20);
  fVar30 = fVar30 - fVar32;
  fVar21 = fVar27 * (float)uVar25 + fVar21 * fVar30 + fVar29 * (float)uVar26;
  CPed::Say(this->m_pPed,0x1c,0,1.0,'\0','\0','\0');
  bVar6 = bVar5;
  if ((pTaskActive == (CTask *)0x0) ||
     (iVar10 = (*pTaskActive->_vptr_CTask[5])(pTaskActive), iVar10 != 0x391)) {
    fVar30 = fVar27 * (float)uVar23 + fVar22 * fVar30 + fVar29 * (float)uVar24;
    if ((fVar30 < 0.0) || (0.0 < fVar21)) {
      if (0.0 < fVar21) {
        if (fVar30 < 0.0) goto LAB_00552edc;
        goto LAB_00552ccc;
      }
    }
    else {
LAB_00552ccc:
      if ((uVar4 < 8) && ((1 << (ulong)((int)(short)uVar4 & 0x1f) & 0xd0U) != 0)) {
        if (((pCVar11 == (CTask *)0x0) ||
            ((pCVar14 == (CTask *)0x0 ||
             (!(bool)((pCVar12 != (CTask *)0x0 || pCVar13 != (CTask *)0x0) & bVar5))))) ||
           ((eVar3 < 8 && ((1 << (ulong)(eVar3 & 0x1f) & 0xd0U) != 0)))) {
          if ((bool)(pCVar11 != (CTask *)0x0 & bVar5)) {
            if (pTaskActiveSimplest == (CTask *)0x0 ||
                eVar3 != PEDMOVE_SPRINT && (eVar3 | PEDMOVE_TURN_L) != PEDMOVE_RUN)
            goto LAB_00552d58;
LAB_00552fa4:
            bVar9 = CTask::IsGoToTask(pTaskActiveSimplest);
            if (bVar9 != '\0') {
                    /* Begin: lexical_block_18
                       Unresolved local var: CTaskSimpleGoTo * pTaskSimpleGoTo@[???]
                       Unresolved local var: CVector * vTarget@[???]
                       Unresolved local var: CPointRoute pointRoute@[???]
                       Begin: inline void CPointRoute(CPointRoute * this) */
              local_108.m_iRouteSize = 0;
                    /* Begin: inline CVector * GetTarget(CTaskSimpleGoTo * this) */
              CPedGeometryAnalyser::ComputeRouteRoundEntityBoundingBox
                        (this->m_pPed,(CEntity *)this_00,
                         (CVector *)((long)&pTaskActiveSimplest[1]._vptr_CTask + 4),&local_108,0);
              this_01 = CTask::operator_new(0x50);
              CTaskComplexFollowPointRoute::CTaskComplexFollowPointRoute
                        (this_01,4,&local_108,0,0.5,5.0,false,true,true);
              bVar6 = false;
              goto LAB_00553020;
            }
          }
          else if (pTaskActiveSimplest != (CTask *)0x0) goto LAB_00552fa4;
          this_01 = (CTaskComplexFollowPointRoute *)0x0;
        }
        else {
                    /* Begin: lexical_block_19 - Disjoint
                       Unresolved local var: float fDist@[???]
                       Unresolved local var: CVector vOffset@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          pCVar17 = (this->m_pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
          p_Var19 = pCVar11[2]._vptr_CTask[3];
          pCVar1 = &(this->m_pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
          if (pCVar17 != (CMatrix *)0x0) {
            pCVar1 = (CSimpleTransform *)&pCVar17->tx;
          }
          pp_Var2 = pCVar11[2]._vptr_CTask + 1;
          if (p_Var19 != (_func_int *)0x0) {
            pp_Var2 = (_func_int **)(p_Var19 + 0x30);
          }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
          fVar30 = (pCVar1->m_translate).super_RwV3d.x - *(float *)pp_Var2;
          fVar21 = (pCVar1->m_translate).super_RwV3d.y - *(float *)((long)pp_Var2 + 4);
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline float Sqrt(float f) */
          fVar22 = SQRT(fVar21 * fVar21 + fVar30 * fVar30 + 0.0);
          if (pCVar12 == (CTask *)0x0) {
            if (pCVar13 != (CTask *)0x0) {
                    /* Begin: inline void SetTargetRadius(CTaskSimpleGoTo * this, float r) */
              *(float *)&pCVar13[2]._vptr_CTask = fVar22 + 0.1;
            }
          }
          else {
                    /* Begin: inline void SetQuitFlag(CTaskComplexAvoidOtherPedWhileWandering *
                       this) */
            *(byte *)((long)&pCVar12[6].m_pParent + 4) =
                 *(byte *)((long)&pCVar12[6].m_pParent + 4) | 2;
          }
                    /* Begin: inline void
                       SetTargetRadius(CTaskComplexSeekEntity<CEntitySeekPosCalculator> * this,
                       float fTargetRadius) */
          if (*(float *)&pCVar14[2].m_pParent != fVar22 + 0.1) {
            *(float *)&pCVar14[2].m_pParent = fVar22 + 0.1;
            uVar7 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
            *(undefined1 *)&pCVar14[4]._vptr_CTask = 1;
            *(uint32 *)&pCVar14[3].m_pParent = uVar7;
            *(undefined4 *)((long)&pCVar14[3].m_pParent + 4) = 0;
          }
          if (8.0 <= fVar22) {
LAB_00552d58:
            this_01 = (CTaskComplexFollowPointRoute *)0x0;
            bVar6 = true;
          }
          else {
            this_01 = (CTaskComplexFollowPointRoute *)0x0;
                    /* Begin: inline void SetOffset(CTaskComplexGangFollower * this, CVector offset)
                        */
            *(float *)((long)&pCVar11[3]._vptr_CTask + 4) = fVar30;
            *(float *)&pCVar11[3].m_pParent = fVar21;
            *(undefined4 *)((long)&pCVar11[3].m_pParent + 4) = 0;
            bVar6 = true;
          }
        }
LAB_00553020:
        pCVar16 = CTask::operator_new(0x28);
                    /* Begin: inline void CTaskSimpleSay(CTaskSimpleSay * this, int iSayID, int
                       iSayDuration) */
        CTaskSimple::CTaskSimple(pCVar16);
        *(undefined2 *)&pCVar16[2].super_CTask._vptr_CTask = 0;
        (pCVar16->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTask_0092bfc8;
        pCVar16[1].super_CTask._vptr_CTask = (_func_int **)0xffffffff0000001c;
        pCVar16[1].super_CTask.m_pParent = (CTask *)0x0;
        this->m_pTaskSecondarySay = pCVar16;
        IKChainManager_c::LookAt
                  (&g_ikChainMan,"CompPedCollPlayerResp",this->m_pPed,(CEntity *)this_00,2000,5,
                   (RwV3d *)0x0,'\x01',0.25,500,3,'\0');
        goto joined_r0x00553098;
      }
    }
    pCVar16 = CTask::operator_new(0x28);
                    /* Begin: inline void CTaskSimpleSay(CTaskSimpleSay * this, int iSayID, int
                       iSayDuration) */
    CTaskSimple::CTaskSimple(pCVar16);
    *(undefined2 *)&pCVar16[2].super_CTask._vptr_CTask = 0;
    (pCVar16->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTask_0092bfc8;
    pCVar16[1].super_CTask._vptr_CTask = (_func_int **)0xffffffff0000001c;
    pCVar16[1].super_CTask.m_pParent = (CTask *)0x0;
    this->m_pTaskSecondarySay = pCVar16;
    IKChainManager_c::LookAt
              (&g_ikChainMan,"CompPedCollPlayerResp",this->m_pPed,(CEntity *)this_00,2000,5,
               (RwV3d *)0x0,'\x01',0.25,500,3,'\0');
    this_01 = (CTaskComplexFollowPointRoute *)0x0;
    if (bVar5) goto LAB_00552ee4;
  }
  else {
                    /* Begin: lexical_block_16 - Disjoint
                       Unresolved local var: CTaskComplexFollowLeaderInFormation *
                       pTaskFollowLeader@[???] */
    bVar8 = CPed::IsPlayer(this_00);
    if (bVar8) {
LAB_00552c68:
      pCVar16 = CTask::operator_new(0x28);
                    /* Begin: lexical_block_16_0 - Disjoint
                       Unresolved local var: float fRandom@[???]
                       Begin: lexical_block_16_0_0 - Disjoint
                       Unresolved local var: float fRandom2@[???]
                       Begin: inline void CTaskSimpleSay(CTaskSimpleSay * this, int iSayID, int
                       iSayDuration) */
      CTaskSimple::CTaskSimple(pCVar16);
      *(undefined2 *)&pCVar16[2].super_CTask._vptr_CTask = 0;
      pCVar16[1].super_CTask._vptr_CTask = (_func_int **)0xffffffff0000001c;
      pCVar16[1].super_CTask.m_pParent = (CTask *)0x0;
      (pCVar16->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTask_0092bfc8;
      this->m_pTaskSecondarySay = pCVar16;
    }
    else {
                    /* Begin: inline CTask * GetTaskActive(CPedIntelligence * this) */
      pCVar15 = CTaskManager::GetActiveTask(&this_00->m_pPedIntelligence->m_taskManager);
      if (pCVar15 != (CTask *)0x0) {
                    /* Begin: inline CTask * GetTaskActive(CPedIntelligence * this) */
        pCVar15 = CTaskManager::GetActiveTask(&this_00->m_pPedIntelligence->m_taskManager);
        iVar10 = (*pCVar15->_vptr_CTask[5])();
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Begin: inline int32 GetRandomNumber(void) */
        if ((iVar10 == 0x391) && (iVar10 = rand(), (float)iVar10 * 4.656613e-10 + 0.0 < 0.25)) {
                    /* Begin: inline float GetRandomNumberInRange(float min, float max)
                       Begin: inline int32 GetRandomNumber(void) */
          iVar10 = rand();
          fVar30 = (float)iVar10 * 4.656613e-10 + 0.0;
          if (0.33 <= fVar30) {
            if (fVar30 < 0.66) goto LAB_00552c68;
          }
          else {
            IKChainManager_c::LookAt
                      (&g_ikChainMan,"CompPedCollPlayerResp",this->m_pPed,(CEntity *)this_00,2000,5,
                       (RwV3d *)0x0,'\x01',0.25,500,3,'\0');
          }
        }
      }
    }
    if (0.0 < fVar21) {
LAB_00552edc:
      this_01 = (CTaskComplexFollowPointRoute *)0x0;
joined_r0x00553098:
      if (!bVar6) goto LAB_005531a8;
    }
    else {
                    /* Begin: inline CPed * GetLeader(CTaskComplexFollowLeaderInFormation * this) */
      this_01 = (CTaskComplexFollowPointRoute *)0x0;
      if (!bVar5 && this_00 != (CPed *)pTaskActive[2]._vptr_CTask) goto LAB_005531a8;
    }
LAB_00552ee4:
    if ((((pCVar11 != (CTask *)0x0) && (pCVar14 != (CTask *)0x0)) &&
        ((bool)((pCVar12 != (CTask *)0x0 || pCVar13 != (CTask *)0x0) & bVar5))) &&
       ((PEDMOVE_SPRINT < eVar3 || ((1 << (ulong)(eVar3 & 0x1f) & 0xd0U) == 0)))) {
                    /* Begin: lexical_block_22 - Disjoint
                       Unresolved local var: float fDist@[???]
                       Unresolved local var: CVector vOffset@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      pCVar17 = (this->m_pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
      p_Var19 = pCVar11[2]._vptr_CTask[3];
      pCVar1 = &(this->m_pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
      if (pCVar17 != (CMatrix *)0x0) {
        pCVar1 = (CSimpleTransform *)&pCVar17->tx;
      }
      pp_Var2 = pCVar11[2]._vptr_CTask + 1;
      if (p_Var19 != (_func_int *)0x0) {
        pp_Var2 = (_func_int **)(p_Var19 + 0x30);
      }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
      fVar30 = (pCVar1->m_translate).super_RwV3d.x - *(float *)pp_Var2;
      fVar21 = (pCVar1->m_translate).super_RwV3d.y - *(float *)((long)pp_Var2 + 4);
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
      fVar22 = SQRT(fVar21 * fVar21 + fVar30 * fVar30 + 0.0);
      if (pCVar12 == (CTask *)0x0) {
        if (pCVar13 != (CTask *)0x0) {
          *(float *)&pCVar13[2]._vptr_CTask = fVar22 + 0.1;
        }
      }
      else {
                    /* Begin: inline void SetQuitFlag(CTaskComplexAvoidOtherPedWhileWandering *
                       this) */
        *(byte *)((long)&pCVar12[6].m_pParent + 4) = *(byte *)((long)&pCVar12[6].m_pParent + 4) | 2;
      }
                    /* Begin: inline void
                       SetTargetRadius(CTaskComplexSeekEntity<CEntitySeekPosCalculator> * this,
                       float fTargetRadius) */
      if (*(float *)&pCVar14[2].m_pParent != fVar22 + 0.1) {
        *(float *)&pCVar14[2].m_pParent = fVar22 + 0.1;
        uVar7 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
        *(undefined1 *)&pCVar14[4]._vptr_CTask = 1;
        *(uint32 *)&pCVar14[3].m_pParent = uVar7;
        *(undefined4 *)((long)&pCVar14[3].m_pParent + 4) = 0;
      }
      if (fVar22 < 8.0) {
                    /* Begin: inline void SetOffset(CTaskComplexGangFollower * this, CVector offset)
                        */
        *(float *)((long)&pCVar11[3]._vptr_CTask + 4) = fVar30;
        *(float *)&pCVar11[3].m_pParent = fVar21;
        *(undefined4 *)((long)&pCVar11[3].m_pParent + 4) = 0;
      }
      goto LAB_005531a8;
    }
    if (((bool)(pCVar11 != (CTask *)0x0 & bVar5)) &&
       ((PEDMOVE_SPRINT < eVar3 || ((1 << (ulong)(eVar3 & 0x1f) & 0xd0U) == 0)))) goto LAB_005531a8;
  }
                    /* Begin: lexical_block_21
                       Unresolved local var: CVector vMoveDir@[???]
                       Unresolved local var: CVector * vOtherDir@[???]
                       Begin: inline CMatrix * GetMatrix(CPhysical * this) */
  pCVar17 = (this_00->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  local_108.m_routePoints[0].super_RwV3d.x = pCVar17->xy;
  local_108.m_iRouteSize = (int)-pCVar17->yy;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  local_108.m_routePoints[0].super_RwV3d.y = 0.0;
  CVector::Normalise((CVector *)&local_108);
  this_01 = CTask::operator_new(0x30);
  CTaskComplexEvasiveStep::CTaskComplexEvasiveStep
            ((CTaskComplexEvasiveStep *)this_01,(CEntity *)this_00,(CVector *)&local_108);
LAB_005531a8:
  this->m_pTaskEventResponse = (CTask *)this_01;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x552b0c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000bcc, 8)` | Load value from memory address |
| 1 | `0x552b0c` | **PTRADD** | `(unique, 0x1000030b, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x552b0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000030b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x552b0c` | **CAST** | `(unique, 0x10000bcc, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 4 | `0x552b1c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x552b1c` | **CBRANCH** | `` | `(ram, 0x5531ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x552b20` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0x1000031b, 8)` | Load value from memory address |
| 7 | `0x552b20` | **PTRSUB** | `(unique, 0x1000031b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x552b24` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 9 | `0x552b24` | **PTRSUB** | `(unique, 0x10000323, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x552b24` | **PTRSUB** | `(unique, 0x10000333, 8)` | `(unique, 0x10000323, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x552b24` | **PTRSUB** | `(unique, 0x10000343, 8)` | `(unique, 0x10000333, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x552b24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000343, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x552b28` | **PTRSUB** | `(unique, 0x1000035b, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x552b28` | **PTRSUB** | `(unique, 0x1000036b, 8)` | `(unique, 0x1000035b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x552b28` | **PTRSUB** | `(unique, 0x1000037b, 8)` | `(unique, 0x1000036b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 16 | `0x552b28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000037b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x552b2c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 18 | `0x552b2c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x40a0, 8), (const, 0x550, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x552b30` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 20 | `0x552b30` | **PTRSUB** | `(unique, 0x10000815, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x552b30` | **PTRSUB** | `(unique, 0x10000825, 8)` | `(unique, 0x10000815, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x552b30` | **PTRSUB** | `(unique, 0x10000835, 8)` | `(unique, 0x10000825, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x552b30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000835, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x552b34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x552b38` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 26 | `0x552b3c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 27 | `0x552b3c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000bb6, 8), (unique, 0x10000bbe, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x552b3c` | **COPY** | `(unique, 0x10000bb6, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 29 | `0x552b3c` | **COPY** | `(unique, 0x10000bbe, 8)` | `(unique, 0x10000bd4, 8)` | Direct copy/assignment of a value |
| 30 | `0x552b3c` | **CAST** | `(unique, 0x10000bd4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 31 | `0x552b40` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 32 | `0x552b40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x552b44` | **PTRSUB** | `(unique, 0x10000b2a, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x552b44` | **PTRSUB** | `(unique, 0x10000b32, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x552b44` | **LOAD** | `(register, 0x5160, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b2a, 8)` | Load value from memory address |
| 36 | `0x552b44` | **LOAD** | `(register, 0x5164, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b32, 8)` | Load value from memory address |
| 37 | `0x552b48` | **PTRSUB** | `(unique, 0x1000084d, 8)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x552b48` | **PTRSUB** | `(unique, 0x1000085d, 8)` | `(unique, 0x1000084d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x552b48` | **PTRSUB** | `(unique, 0x1000086d, 8)` | `(unique, 0x1000085d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 40 | `0x552b48` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000086d, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x552b4c` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000acf, 8)` | Load value from memory address |
| 42 | `0x552b4c` | **PTRSUB** | `(unique, 0x100003b3, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x552b4c` | **PTRSUB** | `(unique, 0x10000885, 8)` | `(unique, 0x100003b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x552b4c` | **PTRSUB** | `(unique, 0x10000acf, 8)` | `(unique, 0x10000885, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 45 | `0x552b50` | **LOAD** | `(register, 0x5180, 8)` | `(const, 0x1b1, 4), (unique, 0x10000bdc, 8)` | Load value from memory address |
| 46 | `0x552b50` | **PTRSUB** | `(unique, 0x100003bb, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x552b50` | **PTRSUB** | `(unique, 0x100003cb, 8)` | `(unique, 0x100003bb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x552b50` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100003cb, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x552b50` | **CAST** | `(unique, 0x10000bdc, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 50 | `0x552b54` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4060, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 51 | `0x552b58` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 52 | `0x552b5c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 53 | `0x552b5c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000ba6, 8), (unique, 0x10000bae, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x552b5c` | **COPY** | `(unique, 0x10000ba6, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 55 | `0x552b5c` | **COPY** | `(unique, 0x10000bae, 8)` | `(unique, 0x10000be4, 8)` | Direct copy/assignment of a value |
| 56 | `0x552b5c` | **CAST** | `(unique, 0x10000be4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 57 | `0x552b60` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 58 | `0x552b60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4050, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x552b64` | **LOAD** | `(unique, 0x10000b3a, 4)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 60 | `0x552b64` | **PTRADD** | `(unique, 0x100003e3, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 61 | `0x552b64` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x100003e3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 62 | `0x552b64` | **SUBPIECE** | `(unique, 0x4bb00, 2)` | `(unique, 0x10000b3a, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 63 | `0x552b68` | **INT_OR** | `(unique, 0x59b00, 4)` | `(unique, 0x48f00, 4), (const, 0x2, 4)` | Bitwise OR |
| 64 | `0x552b6c` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 65 | `0x552b6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4060, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x552b70` | **PTRSUB** | `(unique, 0x10000b3e, 8)` | `(register, 0x4060, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x552b70` | **PTRSUB** | `(unique, 0x10000b46, 8)` | `(register, 0x4060, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x552b70` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b3e, 8)` | Load value from memory address |
| 69 | `0x552b70` | **LOAD** | `(register, 0x5144, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b46, 8)` | Load value from memory address |
| 70 | `0x552b74` | **LOAD** | `(register, 0x51e0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000aef, 8)` | Load value from memory address |
| 71 | `0x552b74` | **PTRSUB** | `(unique, 0x100008ad, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x552b74` | **PTRSUB** | `(unique, 0x10000ad7, 8)` | `(unique, 0x100008ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 73 | `0x552b74` | **PTRSUB** | `(unique, 0x10000aef, 8)` | `(unique, 0x10000ad7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x552b78` | **LOAD** | `(register, 0x51c0, 8)` | `(const, 0x1b1, 4), (unique, 0x10000bec, 8)` | Load value from memory address |
| 75 | `0x552b78` | **PTRSUB** | `(unique, 0x100008b5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x552b78` | **PTRSUB** | `(unique, 0x100008c5, 8)` | `(unique, 0x100008b5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x552b78` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x100008c5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x552b78` | **CAST** | `(unique, 0x10000bec, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 79 | `0x552b7c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x6, 4)` | Integer inequality comparison (!=) |
| 80 | `0x552b84` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x48f00, 4), (const, 0x7, 4)` | Integer inequality comparison (!=) |
| 81 | `0x552b90` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x4b7, 4)` | Direct function call |
| 82 | `0x552b90` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x552b90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x552b94` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100003fb, 8)` | Load value from memory address |
| 85 | `0x552b94` | **PTRSUB** | `(unique, 0x100003fb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 86 | `0x552ba0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 87 | `0x552ba0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x552ba4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x552ba8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x395, 4)` | Direct function call |
| 90 | `0x552ba8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x552ba8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x552bac` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000403, 8)` | Load value from memory address |
| 93 | `0x552bac` | **PTRSUB** | `(unique, 0x10000403, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 94 | `0x552bb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 95 | `0x552bb4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x552bc0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328e20, 8), (register, 0x4040, 8), (const, 0x384, 4)` | Direct function call |
| 97 | `0x552bc0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x552bc0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x552bc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000040b, 8)` | Load value from memory address |
| 100 | `0x552bc4` | **PTRSUB** | `(unique, 0x1000040b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 101 | `0x552bcc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 102 | `0x552bcc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x552bd8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328e20, 8), (register, 0x4040, 8), (const, 0x38b, 4)` | Direct function call |
| 104 | `0x552bd8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x552bd8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x552bdc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000413, 8)` | Load value from memory address |
| 107 | `0x552bdc` | **PTRSUB** | `(unique, 0x10000413, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 108 | `0x552be8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 109 | `0x552be8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x552bf0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328e20, 8), (register, 0x4040, 8), (const, 0xf3, 4)` | Direct function call |
| 111 | `0x552bf0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x552bf0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x552bf4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 114 | `0x552bf4` | **CBRANCH** | `` | `(ram, 0x552c00, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 115 | `0x552bf8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000bf4, 8)` | Load value from memory address |
| 116 | `0x552bf8` | **PTRADD** | `(unique, 0x1000041b, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 117 | `0x552bf8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000041b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 118 | `0x552bf8` | **CAST** | `(unique, 0x10000bf4, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 119 | `0x552bfc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 120 | `0x552bfc` | **CBRANCH** | `` | `(ram, 0x552df0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 121 | `0x552c04` | **COPY** | `(unique, 0x1000026e, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 122 | `0x552c08` | **FLOAT_SUB** | `(register, 0x5180, 4)` | `(register, 0x5180, 4), (register, 0x51c0, 4)` | Floating-point subtraction |
| 123 | `0x552c08` | **FLOAT_SUB** | `(register, 0x5184, 4)` | `(register, 0x5184, 4), (register, 0x51c4, 4)` | Floating-point subtraction |
| 124 | `0x552c08` | **SUBPIECE** | `(register, 0x5180, 4)` | `(register, 0x5180, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 125 | `0x552c08` | **SUBPIECE** | `(register, 0x5184, 4)` | `(unique, 0x10000b4e, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 126 | `0x552c08` | **SUBPIECE** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 127 | `0x552c08` | **SUBPIECE** | `(register, 0x51c4, 4)` | `(unique, 0x10000b56, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 128 | `0x552c08` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x552c08` | **MULTIEQUAL** | `(unique, 0x10000263, 1)` | `(unique, 0x1000026e, 1), (unique, 0x1000026d, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x552c08` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x552c08` | **INT_RIGHT** | `(unique, 0x10000b4e, 8)` | `(unique, 0x10000bfc, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 132 | `0x552c08` | **INT_RIGHT** | `(unique, 0x10000b56, 8)` | `(unique, 0x10000c04, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 133 | `0x552c08` | **CAST** | `(unique, 0x10000bfc, 8)` | `(register, 0x5180, 8)` | Type cast without changing bit representation |
| 134 | `0x552c08` | **CAST** | `(unique, 0x10000c04, 8)` | `(register, 0x51c0, 8)` | Type cast without changing bit representation |
| 135 | `0x552c0c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000042b, 8)` | Load value from memory address |
| 136 | `0x552c0c` | **PTRSUB** | `(unique, 0x1000042b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 137 | `0x552c10` | **FLOAT_SUB** | `(register, 0x51a0, 4)` | `(register, 0x51a0, 4), (register, 0x51e0, 4)` | Floating-point subtraction |
| 138 | `0x552c14` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (unique, 0x10000c0c, 4)` | Floating-point multiplication |
| 139 | `0x552c14` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5184, 4), (unique, 0x10000c10, 4)` | Floating-point multiplication |
| 140 | `0x552c14` | **CAST** | `(unique, 0x10000c0c, 4)` | `(register, 0x5160, 4)` | Type cast without changing bit representation |
| 141 | `0x552c14` | **CAST** | `(unique, 0x10000c10, 4)` | `(register, 0x5164, 4)` | Type cast without changing bit representation |
| 142 | `0x552c18` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 143 | `0x552c18` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 144 | `0x552c20` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5020, 4), (register, 0x5004, 4)` | Floating-point addition |
| 145 | `0x552c3c` | **CALL** | `` | `(ram, 0x325d10, 8), (register, 0x4000, 8), (const, 0x1c, 2), (const, ...` | Direct function call |
| 146 | `0x552c3c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x552c3c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x552c40` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 149 | `0x552c40` | **CBRANCH** | `` | `(ram, 0x552ca8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 150 | `0x552c40` | **COPY** | `(unique, 0x10000bcb, 1)` | `(unique, 0x10000263, 1)` | Direct copy/assignment of a value |
| 151 | `0x552c44` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000433, 8)` | Load value from memory address |
| 152 | `0x552c44` | **PTRSUB** | `(unique, 0x10000433, 8)` | `(register, 0x4010, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x552c4c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 154 | `0x552c4c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 155 | `0x552c50` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8), (register, 0x4010, 8)` | Indirect (virtual/computed) function call |
| 156 | `0x552c50` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x552c50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x13f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x552c54` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x391, 4)` | Integer inequality comparison (!=) |
| 159 | `0x552c58` | **CBRANCH** | `` | `(ram, 0x552ca8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 160 | `0x552c60` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x40a0, 8)` | Direct function call |
| 161 | `0x552c60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x14e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x552c64` | **CBRANCH** | `` | `(ram, 0x552e20, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 163 | `0x552c68` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x552c6c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 165 | `0x552c6c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x156, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x552c74` | **CALL** | `` | `(ram, 0x32b7f0, 8), (register, 0x4000, 8)` | Direct function call |
| 167 | `0x552c74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x159, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x552c88` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d18, 8), (const, 0x0, 2)` | Store value to memory address |
| 169 | `0x552c88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x552c88` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 171 | `0x552c88` | **PTRSUB** | `(unique, 0x10000443, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 172 | `0x552c88` | **PTRSUB** | `(unique, 0x1000090d, 8)` | `(unique, 0x10000443, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 173 | `0x552c88` | **CAST** | `(unique, 0x10000d18, 8)` | `(unique, 0x1000090d, 8)` | Type cast without changing bit representation |
| 174 | `0x552c90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000915, 8), (const, 0xffffffff0000001...` | Store value to memory address |
| 175 | `0x552c90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 176 | `0x552c90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x552c90` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x552c90` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 179 | `0x552c90` | **PTRSUB** | `(unique, 0x10000453, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 180 | `0x552c90` | **PTRADD** | `(unique, 0x1000045b, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 181 | `0x552c90` | **PTRSUB** | `(unique, 0x10000463, 8)` | `(unique, 0x1000045b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x552c90` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000463, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 183 | `0x552c90` | **PTRSUB** | `(unique, 0x10000915, 8)` | `(unique, 0x10000453, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x552c94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000091d, 8), (unique, 0x10000d20, 8)` | Store value to memory address |
| 185 | `0x552c94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x552c94` | **PTRSUB** | `(unique, 0x100002cb, 8)` | `(const, 0x0, 8), (const, 0x92bfc8, 8)` | Pointer subtraction or struct field offset access |
| 187 | `0x552c94` | **PTRSUB** | `(unique, 0x1000047b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 188 | `0x552c94` | **PTRSUB** | `(unique, 0x1000091d, 8)` | `(unique, 0x1000047b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x552c94` | **CAST** | `(unique, 0x10000d20, 8)` | `(unique, 0x100002cb, 8)` | Type cast without changing bit representation |
| 190 | `0x552c98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 191 | `0x552c98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x175, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x552c98` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 193 | `0x552ca8` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (unique, 0x10000c14, 4)` | Floating-point multiplication |
| 194 | `0x552ca8` | **FLOAT_MULT** | `(register, 0x5004, 4)` | `(register, 0x5184, 4), (unique, 0x10000c18, 4)` | Floating-point multiplication |
| 195 | `0x552ca8` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x552ca8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x552ca8` | **CAST** | `(unique, 0x10000c14, 4)` | `(register, 0x5140, 4)` | Type cast without changing bit representation |
| 198 | `0x552ca8` | **CAST** | `(unique, 0x10000c18, 4)` | `(register, 0x5144, 4)` | Type cast without changing bit representation |
| 199 | `0x552cac` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5120, 4), (register, 0x51a0, 4)` | Floating-point multiplication |
| 200 | `0x552cac` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 201 | `0x552cb4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (register, 0x5004, 4)` | Floating-point addition |
| 202 | `0x552cb8` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 203 | `0x552cc0` | **CBRANCH** | `` | `(ram, 0x552d64, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 204 | `0x552cc8` | **CBRANCH** | `` | `(ram, 0x552d64, 1), (unique, 0x10000258, 1)` | Conditional branch based on boolean condition |
| 205 | `0x552cc8` | **FLOAT_LESS** | `(unique, 0x10000258, 1)` | `(const, 0x0, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 206 | `0x552cd0` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4bb00, 2), (const, 0x8, 2)` | Unsigned integer less-than (<) |
| 207 | `0x552cd0` | **CBRANCH** | `` | `(ram, 0x552d6c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 208 | `0x552cd8` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x40c0, 4), (const, 0x1f, 4)` | Bitwise AND |
| 209 | `0x552cd8` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 210 | `0x552cd8` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 211 | `0x552cd8` | **INT_SEXT** | `(register, 0x40c0, 4)` | `(unique, 0x10000c1c, 2)` | Sign-extend integer to a larger bit-width |
| 212 | `0x552cd8` | **CAST** | `(unique, 0x10000c1c, 2)` | `(unique, 0x4bb00, 2)` | Type cast without changing bit representation |
| 213 | `0x552ce0` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0xd0, 4)` | Bitwise AND |
| 214 | `0x552ce4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 215 | `0x552ce4` | **CBRANCH** | `` | `(ram, 0x552d6c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 216 | `0x552ce8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 217 | `0x552ce8` | **CBRANCH** | `` | `(ram, 0x552d34, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 218 | `0x552cec` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 219 | `0x552cec` | **CBRANCH** | `` | `(ram, 0x552d34, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 220 | `0x552cfc` | **BOOL_OR** | `(register, 0x108, 1)` | `(unique, 0x10000246, 1), (unique, 0x10000247, 1)` | Boolean OR |
| 221 | `0x552cfc` | **INT_NOTEQUAL** | `(unique, 0x10000246, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 222 | `0x552cfc` | **INT_NOTEQUAL** | `(unique, 0x10000247, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 223 | `0x552d04` | **INT_AND** | `(unique, 0x24900, 1)` | `(register, 0x108, 1), (unique, 0x10000263, 1)` | Bitwise AND |
| 224 | `0x552d08` | **BOOL_NEGATE** | `(unique, 0x10000262, 1)` | `(unique, 0x10000c1e, 1)` | Boolean NOT (logical negation) |
| 225 | `0x552d08` | **CAST** | `(unique, 0x10000c1e, 1)` | `(unique, 0x24900, 1)` | Type cast without changing bit representation |
| 226 | `0x552d0c` | **CBRANCH** | `` | `(ram, 0x552d34, 1), (unique, 0x10000262, 1)` | Conditional branch based on boolean condition |
| 227 | `0x552d18` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x48f00, 4), (const, 0x8, 4)` | Unsigned integer less-than (<) |
| 228 | `0x552d18` | **CBRANCH** | `` | `(ram, 0x553108, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 229 | `0x552d24` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 230 | `0x552d24` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 231 | `0x552d24` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 232 | `0x552d2c` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0xd0, 4)` | Bitwise AND |
| 233 | `0x552d30` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 234 | `0x552d30` | **CBRANCH** | `` | `(ram, 0x553108, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 235 | `0x552d34` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 236 | `0x552d3c` | **INT_AND** | `(unique, 0x24900, 1)` | `(register, 0x108, 1), (unique, 0x10000263, 1)` | Bitwise AND |
| 237 | `0x552d44` | **CBRANCH** | `` | `(ram, 0x552fa0, 1), (unique, 0x10000c1f, 1)` | Conditional branch based on boolean condition |
| 238 | `0x552d44` | **CAST** | `(unique, 0x10000c1f, 1)` | `(unique, 0x24900, 1)` | Type cast without changing bit representation |
| 239 | `0x552d48` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 240 | `0x552d54` | **CBRANCH** | `` | `(ram, 0x552fa4, 1), (unique, 0x10000271, 1)` | Conditional branch based on boolean condition |
| 241 | `0x552d54` | **BOOL_OR** | `(unique, 0x10000271, 1)` | `(register, 0x108, 1), (unique, 0x10000273, 1)` | Boolean OR |
| 242 | `0x552d54` | **BOOL_AND** | `(unique, 0x10000273, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean AND |
| 243 | `0x552d58` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 244 | `0x552d58` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x552d5c` | **COPY** | `(unique, 0x10000269, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 246 | `0x552d60` | **BRANCH** | `` | `(ram, 0x553020, 1)` | Unconditional jump to target address |
| 247 | `0x552d60` | **COPY** | `(unique, 0x10000bc6, 1)` | `(unique, 0x10000269, 1)` | Direct copy/assignment of a value |
| 248 | `0x552d68` | **CBRANCH** | `` | `(ram, 0x552e14, 1), (unique, 0x10000259, 1)` | Conditional branch based on boolean condition |
| 249 | `0x552d68` | **FLOAT_LESS** | `(unique, 0x10000259, 1)` | `(const, 0x0, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 250 | `0x552d70` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 251 | `0x552d70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x695, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x552d78` | **CALL** | `` | `(ram, 0x32b7f0, 8), (register, 0x4000, 8)` | Direct function call |
| 253 | `0x552d78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x552d8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cf8, 8), (const, 0x0, 2)` | Store value to memory address |
| 255 | `0x552d8c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6a2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x552d8c` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 257 | `0x552d8c` | **PTRSUB** | `(unique, 0x10000493, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 258 | `0x552d8c` | **PTRSUB** | `(unique, 0x10000925, 8)` | `(unique, 0x10000493, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 259 | `0x552d8c` | **CAST** | `(unique, 0x10000cf8, 8)` | `(unique, 0x10000925, 8)` | Type cast without changing bit representation |
| 260 | `0x552d94` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000092d, 8), (unique, 0x10000d00, 8)` | Store value to memory address |
| 261 | `0x552d94` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x552d94` | **PTRSUB** | `(unique, 0x100002d3, 8)` | `(const, 0x0, 8), (const, 0x92bfc8, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x552d94` | **PTRSUB** | `(unique, 0x1000049b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 264 | `0x552d94` | **PTRSUB** | `(unique, 0x1000092d, 8)` | `(unique, 0x1000049b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 265 | `0x552d94` | **CAST** | `(unique, 0x10000d00, 8)` | `(unique, 0x100002d3, 8)` | Type cast without changing bit representation |
| 266 | `0x552d98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000935, 8), (const, 0xffffffff0000001...` | Store value to memory address |
| 267 | `0x552d98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 268 | `0x552d98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6b0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x552d98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6b2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x552d98` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 271 | `0x552d98` | **PTRSUB** | `(unique, 0x100004ab, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x552d98` | **PTRADD** | `(unique, 0x100004b3, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 273 | `0x552d98` | **PTRSUB** | `(unique, 0x100004bb, 8)` | `(unique, 0x100004b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 274 | `0x552d98` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100004bb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 275 | `0x552d98` | **PTRSUB** | `(unique, 0x10000935, 8)` | `(unique, 0x100004ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x552d9c` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0x100004d3, 8)` | Load value from memory address |
| 277 | `0x552d9c` | **PTRSUB** | `(unique, 0x100004d3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x552da0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 279 | `0x552da0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x552da0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 281 | `0x552de0` | **CALL** | `` | `(ram, 0x31ff90, 8), (unique, 0x100002f3, 8), (unique, 0x100002b3, 8),...` | Direct function call |
| 282 | `0x552de0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6d9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x552de0` | **COPY** | `(unique, 0x100002b3, 8)` | `(const, 0x84571f, 8)` | Direct copy/assignment of a value |
| 284 | `0x552de0` | **PTRSUB** | `(unique, 0x100002f3, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 285 | `0x552de0` | **CAST** | `(unique, 0x10000d08, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 286 | `0x552de4` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 287 | `0x552de8` | **CBRANCH** | `` | `(ram, 0x552ee4, 1), (unique, 0x10000263, 1)` | Conditional branch based on boolean condition |
| 288 | `0x552dfc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3293b0, 8), (unique, 0x100002eb, 8)` | Direct function call |
| 289 | `0x552dfc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x70d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x552dfc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x70d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x552dfc` | **PTRSUB** | `(unique, 0x100002e3, 8)` | `(const, 0x0, 8), (const, 0xd89c20, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x552dfc` | **PTRSUB** | `(unique, 0x100002eb, 8)` | `(unique, 0x100002e3, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 293 | `0x552e04` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4000, 4), (const, 0x3, 4)` | Signed integer less-than (<) |
| 294 | `0x552e04` | **CBRANCH** | `` | `(ram, 0x5531ac, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 295 | `0x552e0c` | **COPY** | `(unique, 0x1000026d, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 296 | `0x552e10` | **BRANCH** | `` | `(ram, 0x552c08, 1)` | Unconditional jump to target address |
| 297 | `0x552e14` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 298 | `0x552e18` | **CBRANCH** | `` | `(ram, 0x552edc, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 299 | `0x552e20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 300 | `0x552e20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x552e24` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 302 | `0x552e28` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32cb00, 8), (unique, 0x23700, 8)` | Direct function call |
| 303 | `0x552e28` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x38d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x552e2c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 305 | `0x552e2c` | **CBRANCH** | `` | `(ram, 0x553188, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 306 | `0x552e30` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 307 | `0x552e30` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x552e34` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x552e38` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32cb00, 8), (unique, 0x23700, 8)` | Direct function call |
| 310 | `0x552e38` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x39a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x552e3c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000050b, 8)` | Load value from memory address |
| 312 | `0x552e3c` | **PTRSUB** | `(unique, 0x1000050b, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 313 | `0x552e40` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 314 | `0x552e40` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 315 | `0x552e44` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 316 | `0x552e44` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x552e48` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x391, 4)` | Integer equality comparison (==) |
| 318 | `0x552e4c` | **CBRANCH** | `` | `(ram, 0x553188, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 319 | `0x552e50` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 320 | `0x552e50` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3af, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x552e5c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 322 | `0x552e68` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 323 | `0x552e68` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 324 | `0x552e6c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3e800000, 4)` | Floating-point less-than |
| 325 | `0x552e70` | **CBRANCH** | `` | `(ram, 0x553188, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 326 | `0x552e74` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 327 | `0x552e74` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x552e80` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 329 | `0x552e84` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 330 | `0x552e84` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 331 | `0x552e88` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3ea8f5c3, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 332 | `0x552e8c` | **CBRANCH** | `` | `(ram, 0x553174, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 333 | `0x552e90` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0x10000513, 8)` | Load value from memory address |
| 334 | `0x552e90` | **PTRSUB** | `(unique, 0x10000513, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 335 | `0x552ed0` | **CALL** | `` | `(ram, 0x31ff90, 8), (unique, 0x100002fb, 8), (unique, 0x100002bb, 8),...` | Direct function call |
| 336 | `0x552ed0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x552ed0` | **COPY** | `(unique, 0x100002bb, 8)` | `(const, 0x84571f, 8)` | Direct copy/assignment of a value |
| 338 | `0x552ed0` | **PTRSUB** | `(unique, 0x100002fb, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 339 | `0x552ed0` | **CAST** | `(unique, 0x10000d10, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 340 | `0x552edc` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 341 | `0x552edc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000b25, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x552ee4` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x10000b17, 8), (register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x552ee4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000b1f, 4), (unique, 0x10000b25, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x552ee8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 345 | `0x552ee8` | **CBRANCH** | `` | `(ram, 0x552f30, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 346 | `0x552eec` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 347 | `0x552eec` | **CBRANCH** | `` | `(ram, 0x552f30, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 348 | `0x552ef8` | **BOOL_OR** | `(register, 0x108, 1)` | `(unique, 0x10000248, 1), (unique, 0x10000249, 1)` | Boolean OR |
| 349 | `0x552ef8` | **INT_NOTEQUAL** | `(unique, 0x10000248, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 350 | `0x552ef8` | **INT_NOTEQUAL** | `(unique, 0x10000249, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 351 | `0x552f00` | **INT_AND** | `(unique, 0x24900, 1)` | `(register, 0x108, 1), (unique, 0x10000263, 1)` | Bitwise AND |
| 352 | `0x552f08` | **CBRANCH** | `` | `(ram, 0x552f30, 1), (unique, 0x10000d30, 1)` | Conditional branch based on boolean condition |
| 353 | `0x552f08` | **CAST** | `(unique, 0x10000d30, 1)` | `(unique, 0x24900, 1)` | Type cast without changing bit representation |
| 354 | `0x552f14` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x7, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 355 | `0x552f14` | **CBRANCH** | `` | `(ram, 0x5530a0, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 356 | `0x552f20` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 357 | `0x552f20` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 358 | `0x552f20` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 359 | `0x552f28` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0xd0, 4)` | Bitwise AND |
| 360 | `0x552f2c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 361 | `0x552f2c` | **CBRANCH** | `` | `(ram, 0x5530a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 362 | `0x552f30` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 363 | `0x552f38` | **INT_AND** | `(unique, 0x24900, 1)` | `(register, 0x108, 1), (unique, 0x10000263, 1)` | Bitwise AND |
| 364 | `0x552f40` | **CBRANCH** | `` | `(ram, 0x552f64, 1), (unique, 0x10000dd9, 1)` | Conditional branch based on boolean condition |
| 365 | `0x552f40` | **CAST** | `(unique, 0x10000dd9, 1)` | `(unique, 0x24900, 1)` | Type cast without changing bit representation |
| 366 | `0x552f4c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x7, 4), (unique, 0x48f00, 4)` | Unsigned integer less-than (<) |
| 367 | `0x552f4c` | **CBRANCH** | `` | `(ram, 0x5531a8, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 368 | `0x552f54` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(unique, 0x48f00, 4), (const, 0x1f, 4)` | Bitwise AND |
| 369 | `0x552f54` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 370 | `0x552f54` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 371 | `0x552f5c` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0xd0, 4)` | Bitwise AND |
| 372 | `0x552f60` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 373 | `0x552f60` | **CBRANCH** | `` | `(ram, 0x5531a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 374 | `0x552f64` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 375 | `0x552f64` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x552f64` | **PTRSUB** | `(unique, 0x1000051b, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 377 | `0x552f64` | **PTRSUB** | `(unique, 0x1000052b, 8)` | `(unique, 0x1000051b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x552f64` | **PTRSUB** | `(unique, 0x1000053b, 8)` | `(unique, 0x1000052b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 379 | `0x552f64` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000053b, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 380 | `0x552f68` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x552f6c` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 382 | `0x552f6c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 383 | `0x552f70` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 384 | `0x552f70` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 385 | `0x552f74` | **FLOAT_NEG** | `(unique, 0x10000dda, 4)` | `(register, 0x5000, 4)` | Floating-point negation (unary minus) |
| 386 | `0x552f74` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x10000dda, 4)` | Type cast without changing bit representation |
| 387 | `0x552f7c` | **COPY** | `(stack, 0xffffffffffffff00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 388 | `0x552f80` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x10000dde, 8)` | Direct function call |
| 389 | `0x552f80` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(register, 0x5000, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x552f80` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(unique, 0x48f00, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x552f80` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x552f80` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x21f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x552f80` | **CAST** | `(unique, 0x10000dde, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 394 | `0x552f88` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 395 | `0x552f88` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x552f88` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x552f88` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x552f88` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x224, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x552f8c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 400 | `0x552f98` | **CALL** | `` | `(ram, 0x32c690, 8), (unique, 0x10000de6, 8), (unique, 0x10000dee, 8),...` | Direct function call |
| 401 | `0x552f98` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x552f98` | **INDIRECT** | `(stack, 0xfffffffffffffefc, 4)` | `(stack, 0xfffffffffffffefc, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x552f98` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x552f98` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x552f98` | **CAST** | `(unique, 0x10000de6, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 406 | `0x552f98` | **CAST** | `(unique, 0x10000dee, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 407 | `0x552f98` | **CAST** | `(unique, 0x10000df6, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 408 | `0x552f9c` | **BRANCH** | `` | `(ram, 0x5531a8, 1)` | Unconditional jump to target address |
| 409 | `0x552fa0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 410 | `0x552fa0` | **CBRANCH** | `` | `(ram, 0x553018, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 411 | `0x552fa8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ec90, 8), (register, 0x4018, 8)` | Direct function call |
| 412 | `0x552fa8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x55c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x552fa8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x55c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x552fb0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 415 | `0x552fb0` | **CBRANCH** | `` | `(ram, 0x553018, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 416 | `0x552fb4` | **COPY** | `(stack, 0xfffffffffffffef8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 417 | `0x552fb8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000573, 8)` | Load value from memory address |
| 418 | `0x552fb8` | **PTRSUB** | `(unique, 0x10000573, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x552fbc` | **PTRADD** | `(unique, 0x1000057b, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 420 | `0x552fbc` | **PTRSUB** | `(unique, 0x10000583, 8)` | `(unique, 0x1000057b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 421 | `0x552fbc` | **INT_ADD** | `(unique, 0x10000c28, 8)` | `(unique, 0x10000c20, 8), (const, 0x4, 8)` | Integer addition |
| 422 | `0x552fbc` | **CAST** | `(unique, 0x10000c20, 8)` | `(unique, 0x10000583, 8)` | Type cast without changing bit representation |
| 423 | `0x552fbc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000c28, 8)` | Type cast without changing bit representation |
| 424 | `0x552fc0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 425 | `0x552fcc` | **CALL** | `` | `(ram, 0x32cd40, 8), (register, 0x4000, 8), (unique, 0x10000c30, 8), (...` | Direct function call |
| 426 | `0x552fcc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x552fcc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x578, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x552fcc` | **CAST** | `(unique, 0x10000c30, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 429 | `0x552fd4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 430 | `0x552fd4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x552fd4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x57b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x552fec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x55300c` | **CALL** | `` | `(ram, 0x31e7b0, 8), (register, 0x4000, 8), (const, 0x4, 4), (unique, ...` | Direct function call |
| 434 | `0x55300c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x55300c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x59e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x553010` | **COPY** | `(unique, 0x10000268, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 437 | `0x553014` | **BRANCH** | `` | `(ram, 0x553020, 1)` | Unconditional jump to target address |
| 438 | `0x553014` | **COPY** | `(unique, 0x10000bc7, 1)` | `(unique, 0x10000268, 1)` | Direct copy/assignment of a value |
| 439 | `0x553018` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 440 | `0x553018` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x553018` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x553020` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(register, 0x40c8, 8), (register, 0x4000, 8), (register, 0x40c8, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x553020` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x553020` | **MULTIEQUAL** | `(unique, 0x10000265, 1)` | `(unique, 0x10000bc6, 1), (unique, 0x10000bc7, 1), (unique, 0x10000bcb...` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x553020` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x553024` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 447 | `0x553024` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x553024` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x50f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x55302c` | **CALL** | `` | `(ram, 0x32b7f0, 8), (register, 0x4000, 8)` | Direct function call |
| 450 | `0x55302c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x55302c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x553040` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ce0, 8), (const, 0x0, 2)` | Store value to memory address |
| 453 | `0x553040` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x51c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x553040` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 455 | `0x553040` | **PTRSUB** | `(unique, 0x100005ab, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 456 | `0x553040` | **PTRSUB** | `(unique, 0x10000945, 8)` | `(unique, 0x100005ab, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 457 | `0x553040` | **CAST** | `(unique, 0x10000ce0, 8)` | `(unique, 0x10000945, 8)` | Type cast without changing bit representation |
| 458 | `0x553048` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000094d, 8), (unique, 0x10000ce8, 8)` | Store value to memory address |
| 459 | `0x553048` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x525, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x553048` | **PTRSUB** | `(unique, 0x100002db, 8)` | `(const, 0x0, 8), (const, 0x92bfc8, 8)` | Pointer subtraction or struct field offset access |
| 461 | `0x553048` | **PTRSUB** | `(unique, 0x100005b3, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 462 | `0x553048` | **PTRSUB** | `(unique, 0x1000094d, 8)` | `(unique, 0x100005b3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 463 | `0x553048` | **CAST** | `(unique, 0x10000ce8, 8)` | `(unique, 0x100002db, 8)` | Type cast without changing bit representation |
| 464 | `0x55304c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000955, 8), (const, 0xffffffff0000001...` | Store value to memory address |
| 465 | `0x55304c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 466 | `0x55304c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x52a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x55304c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x52c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x55304c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 469 | `0x55304c` | **PTRSUB** | `(unique, 0x100005c3, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x55304c` | **PTRADD** | `(unique, 0x100005cb, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 471 | `0x55304c` | **PTRSUB** | `(unique, 0x100005d3, 8)` | `(unique, 0x100005cb, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 472 | `0x55304c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100005d3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x55304c` | **PTRSUB** | `(unique, 0x10000955, 8)` | `(unique, 0x100005c3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 474 | `0x553050` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0x100005eb, 8)` | Load value from memory address |
| 475 | `0x553050` | **PTRSUB** | `(unique, 0x100005eb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 476 | `0x553054` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 477 | `0x553054` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x530, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x553054` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 479 | `0x553094` | **CALL** | `` | `(ram, 0x31ff90, 8), (unique, 0x10000303, 8), (unique, 0x100002c3, 8),...` | Direct function call |
| 480 | `0x553094` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 4)` | `(stack, 0xfffffffffffffef8, 4), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x553094` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x553, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x553094` | **COPY** | `(unique, 0x100002c3, 8)` | `(const, 0x84571f, 8)` | Direct copy/assignment of a value |
| 483 | `0x553094` | **PTRSUB** | `(unique, 0x10000303, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 484 | `0x553094` | **CAST** | `(unique, 0x10000cf0, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 485 | `0x553098` | **CBRANCH** | `` | `(ram, 0x5531a8, 1), (unique, 0x10000b23, 1)` | Conditional branch based on boolean condition |
| 486 | `0x553098` | **BOOL_NEGATE** | `(unique, 0x10000b23, 1)` | `(unique, 0x10000b29, 1)` | Boolean NOT (logical negation) |
| 487 | `0x553098` | **MULTIEQUAL** | `(unique, 0x10000b17, 8)` | `(register, 0x40c8, 8), (register, 0x40c8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 488 | `0x553098` | **MULTIEQUAL** | `(unique, 0x10000b1f, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 489 | `0x553098` | **MULTIEQUAL** | `(unique, 0x10000b29, 1)` | `(unique, 0x10000bc9, 1), (unique, 0x10000bcb, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 490 | `0x553098` | **COPY** | `(unique, 0x10000bc9, 1)` | `(unique, 0x10000265, 1)` | Direct copy/assignment of a value |
| 491 | `0x5530a0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100005fb, 8)` | Load value from memory address |
| 492 | `0x5530a0` | **PTRSUB** | `(unique, 0x100005fb, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 493 | `0x5530a4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000060b, 8)` | Load value from memory address |
| 494 | `0x5530a4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 495 | `0x5530a4` | **PTRSUB** | `(unique, 0x1000060b, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x5530a8` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 497 | `0x5530a8` | **PTRSUB** | `(unique, 0x1000095d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x5530a8` | **PTRSUB** | `(unique, 0x1000096d, 8)` | `(unique, 0x1000095d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 499 | `0x5530a8` | **PTRSUB** | `(unique, 0x1000097d, 8)` | `(unique, 0x1000096d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 500 | `0x5530a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000097d, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 501 | `0x5530ac` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 502 | `0x5530ac` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 503 | `0x5530b0` | **PTRSUB** | `(unique, 0x1000099d, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 504 | `0x5530b0` | **PTRSUB** | `(unique, 0x100009ad, 8)` | `(unique, 0x1000099d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x5530b0` | **PTRSUB** | `(unique, 0x100009bd, 8)` | `(unique, 0x100009ad, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 506 | `0x5530b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100009bd, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x5530b4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 508 | `0x5530b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 509 | `0x5530bc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 510 | `0x5530c0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 511 | `0x5530c0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000b96, 8), (unique, 0x10000b9e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 512 | `0x5530c0` | **COPY** | `(unique, 0x10000b96, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 513 | `0x5530c0` | **COPY** | `(unique, 0x10000b9e, 8)` | `(unique, 0x10000d31, 8)` | Direct copy/assignment of a value |
| 514 | `0x5530c0` | **CAST** | `(unique, 0x10000d31, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 515 | `0x5530c4` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 516 | `0x5530c8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 517 | `0x5530cc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 518 | `0x5530cc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000b86, 8), (unique, 0x10000b8e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x5530cc` | **COPY** | `(unique, 0x10000b86, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 520 | `0x5530cc` | **COPY** | `(unique, 0x10000b8e, 8)` | `(unique, 0x10000d39, 8)` | Direct copy/assignment of a value |
| 521 | `0x5530cc` | **CAST** | `(unique, 0x10000d39, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 522 | `0x5530d0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000af7, 8)` | Load value from memory address |
| 523 | `0x5530d0` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 524 | `0x5530d0` | **PTRSUB** | `(unique, 0x100009e5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 525 | `0x5530d0` | **PTRSUB** | `(unique, 0x100009ed, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 526 | `0x5530d0` | **PTRSUB** | `(unique, 0x100009fd, 8)` | `(unique, 0x100009ed, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 527 | `0x5530d0` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x100009fd, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 528 | `0x5530d0` | **PTRSUB** | `(unique, 0x10000adf, 8)` | `(unique, 0x100009e5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x5530d0` | **PTRSUB** | `(unique, 0x10000af7, 8)` | `(unique, 0x10000adf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 530 | `0x5530d4` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d41, 8)` | Load value from memory address |
| 531 | `0x5530d4` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 532 | `0x5530d4` | **INT_ADD** | `(unique, 0x10000d51, 8)` | `(unique, 0x10000d49, 8), (const, 0x4, 8)` | Integer addition |
| 533 | `0x5530d4` | **CAST** | `(unique, 0x10000d41, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 534 | `0x5530d4` | **CAST** | `(unique, 0x10000d49, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 535 | `0x5530d4` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000d51, 8)` | Type cast without changing bit representation |
| 536 | `0x5530d8` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 537 | `0x5530dc` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 538 | `0x5530e0` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 539 | `0x5530e4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 540 | `0x5530e4` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 541 | `0x5530ec` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point addition |
| 542 | `0x5530f0` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 543 | `0x5530f4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 544 | `0x5530f4` | **CBRANCH** | `` | `(ram, 0x5531dc, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 545 | `0x5530f8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 546 | `0x5530f8` | **PTRADD** | `(unique, 0x10000623, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 547 | `0x5530f8` | **PTRSUB** | `(unique, 0x1000062b, 8)` | `(unique, 0x10000623, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 548 | `0x5530f8` | **INT_ADD** | `(unique, 0x10000d69, 8)` | `(unique, 0x10000d61, 8), (const, 0x4, 8)` | Integer addition |
| 549 | `0x5530f8` | **CAST** | `(unique, 0x10000d61, 8)` | `(unique, 0x1000062b, 8)` | Type cast without changing bit representation |
| 550 | `0x5530f8` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d69, 8)` | Type cast without changing bit representation |
| 551 | `0x5530fc` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Bitwise OR |
| 552 | `0x553100` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 553 | `0x553100` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x30a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x553100` | **PTRADD** | `(unique, 0x1000063b, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 555 | `0x553100` | **PTRSUB** | `(unique, 0x10000643, 8)` | `(unique, 0x1000063b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 556 | `0x553100` | **INT_ADD** | `(unique, 0x10000d79, 8)` | `(unique, 0x10000d71, 8), (const, 0x4, 8)` | Integer addition |
| 557 | `0x553100` | **CAST** | `(unique, 0x10000d71, 8)` | `(unique, 0x10000643, 8)` | Type cast without changing bit representation |
| 558 | `0x553100` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000d79, 8)` | Type cast without changing bit representation |
| 559 | `0x553104` | **BRANCH** | `` | `(ram, 0x5531f4, 1)` | Unconditional jump to target address |
| 560 | `0x553108` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000653, 8)` | Load value from memory address |
| 561 | `0x553108` | **PTRSUB** | `(unique, 0x10000653, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x55310c` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000663, 8)` | Load value from memory address |
| 563 | `0x55310c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 564 | `0x55310c` | **PTRSUB** | `(unique, 0x10000663, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x553110` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 566 | `0x553110` | **PTRSUB** | `(unique, 0x10000a15, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x553110` | **PTRSUB** | `(unique, 0x10000a25, 8)` | `(unique, 0x10000a15, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x553110` | **PTRSUB** | `(unique, 0x10000a35, 8)` | `(unique, 0x10000a25, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x553110` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000a35, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 570 | `0x553114` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 571 | `0x553114` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4048, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 572 | `0x553118` | **PTRSUB** | `(unique, 0x10000a55, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 573 | `0x553118` | **PTRSUB** | `(unique, 0x10000a65, 8)` | `(unique, 0x10000a55, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x553118` | **PTRSUB** | `(unique, 0x10000a75, 8)` | `(unique, 0x10000a65, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x553118` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000a75, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x55311c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4048, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 577 | `0x553120` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 578 | `0x553124` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 579 | `0x553128` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 580 | `0x553128` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000b76, 8), (unique, 0x10000b7e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x553128` | **COPY** | `(unique, 0x10000b76, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 582 | `0x553128` | **COPY** | `(unique, 0x10000b7e, 8)` | `(unique, 0x10000c38, 8)` | Direct copy/assignment of a value |
| 583 | `0x553128` | **CAST** | `(unique, 0x10000c38, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 584 | `0x55312c` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 585 | `0x553130` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 586 | `0x553134` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 587 | `0x553134` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000b66, 8), (unique, 0x10000b6e, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 588 | `0x553134` | **COPY** | `(unique, 0x10000b66, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 589 | `0x553134` | **COPY** | `(unique, 0x10000b6e, 8)` | `(unique, 0x10000c40, 8)` | Direct copy/assignment of a value |
| 590 | `0x553134` | **CAST** | `(unique, 0x10000c40, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 591 | `0x553138` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000aff, 8)` | Load value from memory address |
| 592 | `0x553138` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 593 | `0x553138` | **PTRSUB** | `(unique, 0x10000a9d, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x553138` | **PTRSUB** | `(unique, 0x10000aa5, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x553138` | **PTRSUB** | `(unique, 0x10000ab5, 8)` | `(unique, 0x10000aa5, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 596 | `0x553138` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000ab5, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 597 | `0x553138` | **PTRSUB** | `(unique, 0x10000ae7, 8)` | `(unique, 0x10000a9d, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 598 | `0x553138` | **PTRSUB** | `(unique, 0x10000aff, 8)` | `(unique, 0x10000ae7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x55313c` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c48, 8)` | Load value from memory address |
| 600 | `0x55313c` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 601 | `0x55313c` | **INT_ADD** | `(unique, 0x10000c58, 8)` | `(unique, 0x10000c50, 8), (const, 0x4, 8)` | Integer addition |
| 602 | `0x55313c` | **CAST** | `(unique, 0x10000c48, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 603 | `0x55313c` | **CAST** | `(unique, 0x10000c50, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 604 | `0x55313c` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000c58, 8)` | Type cast without changing bit representation |
| 605 | `0x553144` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 606 | `0x553148` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 607 | `0x55314c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 608 | `0x553150` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 609 | `0x553150` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 610 | `0x553158` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point addition |
| 611 | `0x55315c` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 612 | `0x553160` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 613 | `0x553160` | **CBRANCH** | `` | `(ram, 0x553248, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 614 | `0x553164` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 615 | `0x553164` | **PTRADD** | `(unique, 0x1000067b, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 616 | `0x553164` | **PTRSUB** | `(unique, 0x10000683, 8)` | `(unique, 0x1000067b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 617 | `0x553164` | **INT_ADD** | `(unique, 0x10000c70, 8)` | `(unique, 0x10000c68, 8), (const, 0x4, 8)` | Integer addition |
| 618 | `0x553164` | **CAST** | `(unique, 0x10000c68, 8)` | `(unique, 0x10000683, 8)` | Type cast without changing bit representation |
| 619 | `0x553164` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c70, 8)` | Type cast without changing bit representation |
| 620 | `0x553168` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Bitwise OR |
| 621 | `0x55316c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 622 | `0x55316c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x62a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x55316c` | **PTRADD** | `(unique, 0x10000693, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 624 | `0x55316c` | **PTRSUB** | `(unique, 0x1000069b, 8)` | `(unique, 0x10000693, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x55316c` | **INT_ADD** | `(unique, 0x10000c80, 8)` | `(unique, 0x10000c78, 8), (const, 0x4, 8)` | Integer addition |
| 626 | `0x55316c` | **CAST** | `(unique, 0x10000c78, 8)` | `(unique, 0x1000069b, 8)` | Type cast without changing bit representation |
| 627 | `0x55316c` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c80, 8)` | Type cast without changing bit representation |
| 628 | `0x553170` | **BRANCH** | `` | `(ram, 0x553264, 1)` | Unconditional jump to target address |
| 629 | `0x553180` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f28f5c3, 4)` | Floating-point less-than |
| 630 | `0x553184` | **CBRANCH** | `` | `(ram, 0x552c68, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 631 | `0x55318c` | **CBRANCH** | `` | `(ram, 0x552edc, 1), (unique, 0x10000b24, 1)` | Conditional branch based on boolean condition |
| 632 | `0x55318c` | **FLOAT_LESS** | `(unique, 0x10000b24, 1)` | `(const, 0x0, 4), (register, 0x5100, 4)` | Floating-point less-than |
| 633 | `0x55318c` | **MULTIEQUAL** | `(unique, 0x10000b25, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 634 | `0x553190` | **LOAD** | `(unique, 0x10000d28, 8)` | `(const, 0x1b1, 4), (unique, 0x100006b3, 8)` | Load value from memory address |
| 635 | `0x553190` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4010, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 636 | `0x553190` | **PTRSUB** | `(unique, 0x100006b3, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 637 | `0x553190` | **CAST** | `(register, 0x4040, 8)` | `(unique, 0x10000d28, 8)` | Type cast without changing bit representation |
| 638 | `0x553194` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 639 | `0x553198` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 8), (register, 0x4040, 8)` | Integer inequality comparison (!=) |
| 640 | `0x5531a4` | **CBRANCH** | `` | `(ram, 0x552ee4, 1), (unique, 0x10000299, 1)` | Conditional branch based on boolean condition |
| 641 | `0x5531a4` | **BOOL_AND** | `(unique, 0x10000299, 1)` | `(unique, 0x1000029a, 1), (register, 0x108, 1)` | Boolean AND |
| 642 | `0x5531a4` | **BOOL_NEGATE** | `(unique, 0x1000029a, 1)` | `(unique, 0x10000263, 1)` | Boolean NOT (logical negation) |
| 643 | `0x5531a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10000dfe, 8)` | Store value to memory address |
| 644 | `0x5531a8` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x10000b17, 8), (register, 0x40c8, 8), (register, 0x40c8, 8)...` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x5531a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x232, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x5531a8` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000b1f, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 647 | `0x5531a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 648 | `0x5531a8` | **CAST** | `(unique, 0x10000dfe, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 649 | `0x5531ac` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 650 | `0x5531d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 651 | `0x5531d8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 652 | `0x5531d8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 653 | `0x5531d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 654 | `0x5531d8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 655 | `0x5531d8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 656 | `0x5531e0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 657 | `0x5531e0` | **CBRANCH** | `` | `(ram, 0x5531f4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 658 | `0x5531ec` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (const, 0x3dcccccd, 4)` | Floating-point addition |
| 659 | `0x5531f0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d59, 8), (register, 0x5060, 4)` | Store value to memory address |
| 660 | `0x5531f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x36e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x5531f0` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 662 | `0x5531f0` | **PTRSUB** | `(unique, 0x100006cb, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 663 | `0x5531f0` | **CAST** | `(unique, 0x10000d59, 8)` | `(unique, 0x100006cb, 8)` | Type cast without changing bit representation |
| 664 | `0x5531f4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 665 | `0x5531fc` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d81, 8)` | Load value from memory address |
| 666 | `0x5531fc` | **PTRADD** | `(unique, 0x100006d3, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 667 | `0x5531fc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006d3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 668 | `0x5531fc` | **CAST** | `(unique, 0x10000d81, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 669 | `0x553200` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (const, 0x3dcccccd, 4)` | Floating-point addition |
| 670 | `0x553204` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point inequality comparison |
| 671 | `0x553208` | **CBRANCH** | `` | `(ram, 0x553228, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 672 | `0x55320c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d89, 8), (register, 0x5060, 4)` | Store value to memory address |
| 673 | `0x55320c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x32c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x55320c` | **PTRADD** | `(unique, 0x100006e3, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 675 | `0x55320c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100006e3, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 676 | `0x55320c` | **COPY** | `(unique, 0x10000b5e, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 677 | `0x55320c` | **CAST** | `(unique, 0x10000d89, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 678 | `0x553220` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d91, 8), (const, 0x1, 1)` | Store value to memory address |
| 679 | `0x553220` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x336, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x553220` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 681 | `0x553220` | **PTRSUB** | `(unique, 0x100006fb, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 682 | `0x553220` | **CAST** | `(unique, 0x10000d91, 8)` | `(unique, 0x100006fb, 8)` | Type cast without changing bit representation |
| 683 | `0x553224` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d99, 8), (unique, 0x10000b5e, 4)` | Store value to memory address |
| 684 | `0x553224` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 685 | `0x553224` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x33b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x553224` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x553224` | **PTRADD** | `(unique, 0x10000703, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 688 | `0x553224` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000703, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 689 | `0x553224` | **PTRADD** | `(unique, 0x10000713, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 690 | `0x553224` | **PTRSUB** | `(unique, 0x1000071b, 8)` | `(unique, 0x10000713, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 691 | `0x553224` | **INT_ADD** | `(unique, 0x10000da9, 8)` | `(unique, 0x10000da1, 8), (const, 0x4, 8)` | Integer addition |
| 692 | `0x553224` | **CAST** | `(unique, 0x10000d99, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 693 | `0x553224` | **CAST** | `(unique, 0x10000da1, 8)` | `(unique, 0x1000071b, 8)` | Type cast without changing bit representation |
| 694 | `0x553224` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x10000da9, 8)` | Type cast without changing bit representation |
| 695 | `0x553228` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 696 | `0x553234` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0x41000000, 4)` | Floating-point less-than |
| 697 | `0x553238` | **CBRANCH** | `` | `(ram, 0x5531a8, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 698 | `0x55323c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 699 | `0x55323c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000dc1, 8), (register, 0x5000, 4)` | Store value to memory address |
| 700 | `0x55323c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x356, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x55323c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x358, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x55323c` | **PTRADD** | `(unique, 0x1000072b, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 703 | `0x55323c` | **PTRSUB** | `(unique, 0x10000733, 8)` | `(unique, 0x1000072b, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 704 | `0x55323c` | **INT_ADD** | `(unique, 0x10000db9, 8)` | `(unique, 0x10000db1, 8), (const, 0x4, 8)` | Integer addition |
| 705 | `0x55323c` | **PTRADD** | `(unique, 0x10000743, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 706 | `0x55323c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000743, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 707 | `0x55323c` | **CAST** | `(unique, 0x10000db1, 8)` | `(unique, 0x10000733, 8)` | Type cast without changing bit representation |
| 708 | `0x55323c` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000db9, 8)` | Type cast without changing bit representation |
| 709 | `0x55323c` | **CAST** | `(unique, 0x10000dc1, 8)` | `(unique, 0x282500, 8)` | Type cast without changing bit representation |
| 710 | `0x553240` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 711 | `0x553240` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x35b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x553240` | **PTRADD** | `(unique, 0x10000753, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 713 | `0x553240` | **PTRSUB** | `(unique, 0x1000075b, 8)` | `(unique, 0x10000753, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 714 | `0x553240` | **INT_ADD** | `(unique, 0x10000dd1, 8)` | `(unique, 0x10000dc9, 8), (const, 0x4, 8)` | Integer addition |
| 715 | `0x553240` | **CAST** | `(unique, 0x10000dc9, 8)` | `(unique, 0x1000075b, 8)` | Type cast without changing bit representation |
| 716 | `0x553240` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000dd1, 8)` | Type cast without changing bit representation |
| 717 | `0x553244` | **BRANCH** | `` | `(ram, 0x5531a8, 1)` | Unconditional jump to target address |
| 718 | `0x55324c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 719 | `0x55324c` | **CBRANCH** | `` | `(ram, 0x553264, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 720 | `0x55325c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (const, 0x3dcccccd, 4)` | Floating-point addition |
| 721 | `0x553260` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c60, 8), (register, 0x5060, 4)` | Store value to memory address |
| 722 | `0x553260` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x692, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x553260` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 724 | `0x553260` | **PTRSUB** | `(unique, 0x10000773, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 725 | `0x553260` | **CAST** | `(unique, 0x10000c60, 8)` | `(unique, 0x10000773, 8)` | Type cast without changing bit representation |
| 726 | `0x553264` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 727 | `0x55326c` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10000c88, 8)` | Load value from memory address |
| 728 | `0x55326c` | **PTRADD** | `(unique, 0x1000077b, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 729 | `0x55326c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000077b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 730 | `0x55326c` | **CAST** | `(unique, 0x10000c88, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 731 | `0x553270` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (const, 0x3dcccccd, 4)` | Floating-point addition |
| 732 | `0x553274` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point inequality comparison |
| 733 | `0x553278` | **CBRANCH** | `` | `(ram, 0x553298, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 734 | `0x55327c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c90, 8), (register, 0x5060, 4)` | Store value to memory address |
| 735 | `0x55327c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x64c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x55327c` | **PTRADD** | `(unique, 0x1000078b, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 737 | `0x55327c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x1000078b, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 738 | `0x55327c` | **COPY** | `(unique, 0x10000b62, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 739 | `0x55327c` | **CAST** | `(unique, 0x10000c90, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 740 | `0x553290` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c98, 8), (const, 0x1, 1)` | Store value to memory address |
| 741 | `0x553290` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x656, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x553290` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 743 | `0x553290` | **PTRSUB** | `(unique, 0x100007a3, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 744 | `0x553290` | **CAST** | `(unique, 0x10000c98, 8)` | `(unique, 0x100007a3, 8)` | Type cast without changing bit representation |
| 745 | `0x553294` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000ca0, 8), (unique, 0x10000b62, 4)` | Store value to memory address |
| 746 | `0x553294` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 747 | `0x553294` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x65b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x553294` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x65d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x553294` | **PTRADD** | `(unique, 0x100007ab, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 750 | `0x553294` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x100007ab, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 751 | `0x553294` | **PTRADD** | `(unique, 0x100007bb, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 752 | `0x553294` | **PTRSUB** | `(unique, 0x100007c3, 8)` | `(unique, 0x100007bb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 753 | `0x553294` | **INT_ADD** | `(unique, 0x10000cb0, 8)` | `(unique, 0x10000ca8, 8), (const, 0x4, 8)` | Integer addition |
| 754 | `0x553294` | **CAST** | `(unique, 0x10000ca0, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 755 | `0x553294` | **CAST** | `(unique, 0x10000ca8, 8)` | `(unique, 0x100007c3, 8)` | Type cast without changing bit representation |
| 756 | `0x553294` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x10000cb0, 8)` | Type cast without changing bit representation |
| 757 | `0x553298` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 758 | `0x5532a4` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x41000000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 759 | `0x5532a8` | **CBRANCH** | `` | `(ram, 0x552d58, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 760 | `0x5532ac` | **COPY** | `(register, 0x40c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 761 | `0x5532b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 762 | `0x5532b0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000cc8, 8), (register, 0x5000, 4)` | Store value to memory address |
| 763 | `0x5532b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x677, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x5532b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x679, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x5532b0` | **PTRADD** | `(unique, 0x100007d3, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 766 | `0x5532b0` | **PTRSUB** | `(unique, 0x100007db, 8)` | `(unique, 0x100007d3, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 767 | `0x5532b0` | **INT_ADD** | `(unique, 0x10000cc0, 8)` | `(unique, 0x10000cb8, 8), (const, 0x4, 8)` | Integer addition |
| 768 | `0x5532b0` | **PTRADD** | `(unique, 0x100007eb, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 769 | `0x5532b0` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x100007eb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 770 | `0x5532b0` | **CAST** | `(unique, 0x10000cb8, 8)` | `(unique, 0x100007db, 8)` | Type cast without changing bit representation |
| 771 | `0x5532b0` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x10000cc0, 8)` | Type cast without changing bit representation |
| 772 | `0x5532b0` | **CAST** | `(unique, 0x10000cc8, 8)` | `(unique, 0x282500, 8)` | Type cast without changing bit representation |
| 773 | `0x5532b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 774 | `0x5532b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x67c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x5532b4` | **PTRADD** | `(unique, 0x100007fb, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 776 | `0x5532b4` | **PTRSUB** | `(unique, 0x10000803, 8)` | `(unique, 0x100007fb, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 777 | `0x5532b4` | **INT_ADD** | `(unique, 0x10000cd8, 8)` | `(unique, 0x10000cd0, 8), (const, 0x4, 8)` | Integer addition |
| 778 | `0x5532b4` | **CAST** | `(unique, 0x10000cd0, 8)` | `(unique, 0x10000803, 8)` | Type cast without changing bit representation |
| 779 | `0x5532b4` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x10000cd8, 8)` | Type cast without changing bit representation |
| 780 | `0x5532b8` | **COPY** | `(unique, 0x10000267, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 781 | `0x5532bc` | **BRANCH** | `` | `(ram, 0x553020, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_OR | Bitwise OR |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| FLOAT_SUB | Floating-point subtraction |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| CALLIND | Indirect (virtual/computed) function call |
| STORE | Store value to memory address |
| FLOAT_LESS | Floating-point less-than |
| INT_LESS | Unsigned integer less-than (<) |
| INT_AND | Bitwise AND |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BOOL_OR | Boolean OR |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| BOOL_AND | Boolean AND |
| BRANCH | Unconditional jump to target address |
| INT_SLESS | Signed integer less-than (<) |
| INT2FLOAT | P-code operation |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_NEG | Floating-point negation (unary minus) |
| INT_ADD | Integer addition |
| FLOAT_SQRT | Floating-point square root |
| RETURN | Return from current function |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| local_108 | (unique, 0x48f00, 4) | ? | — | 526 | 6623 | 6097 |
| local_108 | (stack, 0xfffffffffffffefc, 4) | ? | — | 6623 | 6624 | 1 |
| local_108 | (stack, 0xfffffffffffffefc, 4) | ? | — | 6624 | 6625 | 1 |
| local_108 | (stack, 0xfffffffffffffefc, 4) | ? | — | 6625 | 6625 | 0 |
| pp_Var2 | (unique, 0x3b500, 8) | ? | — | 2334 | 8045 | 5711 |
| pp_Var2 | (unique, 0x3b500, 8) | ? | — | 2338 | 8077 | 5739 |
| pp_Var2 | (unique, 0x10000b66, 8) | ? | — | 2334 | 8006 | 5672 |
| pp_Var2 | (unique, 0x10000b6e, 8) | ? | — | 2334 | 8007 | 5673 |
| pp_Var2 | (unique, 0x10000b86, 8) | ? | — | 2338 | 8010 | 5672 |
| pp_Var2 | (unique, 0x10000b8e, 8) | ? | — | 2338 | 8011 | 5673 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 2345 | 7726 | 5381 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 2344 | 7887 | 5543 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 2337 | 7949 | 5612 |
| pCVar1 | (unique, 0x3b500, 8) | ? | — | 2341 | 7926 | 5585 |
| pCVar1 | (unique, 0x10000b76, 8) | ? | — | 2337 | 8008 | 5671 |
| pCVar1 | (unique, 0x10000b7e, 8) | ? | — | 2337 | 8009 | 5672 |
| pCVar1 | (unique, 0x10000b96, 8) | ? | — | 2341 | 8012 | 5671 |
| pCVar1 | (unique, 0x10000b9e, 8) | ? | — | 2341 | 8013 | 5672 |
| pCVar1 | (unique, 0x10000ba6, 8) | ? | — | 2344 | 8014 | 5670 |
| pCVar1 | (unique, 0x10000bae, 8) | ? | — | 2344 | 8015 | 5671 |
| pCVar1 | (unique, 0x10000bb6, 8) | ? | — | 2345 | 8016 | 5671 |
| pCVar1 | (unique, 0x10000bbe, 8) | ? | — | 2345 | 8017 | 5672 |
| this | (register, 0x4000, 8) | ? | — | 7706 | 7822 | 116 |
| this_01 | (unique, 0x10000b17, 8) | ? | — | 3721 | 7985 | 4264 |
| this_01 | (register, 0x4000, 8) | ? | — | 548 | 8098 | 7550 |
| this_01 | (register, 0x4000, 8) | ? | — | 1403 | 3720 | 2317 |
| this_01 | (register, 0x40c8, 8) | ? | — | 3721 | 8101 | 4380 |
| this_01 | (register, 0x40c8, 8) | ? | — | 3721 | 3722 | 1 |
| this_01 | (register, 0x40c8, 8) | ? | — | 881 | 3722 | 2841 |
| this_01 | (register, 0x40c8, 8) | ? | — | 1754 | 3722 | 1968 |
| this_01 | (register, 0x40c8, 8) | ? | — | 3720 | 7985 | 4265 |
| this_01 | (register, 0x40c8, 8) | ? | — | 1290 | 3720 | 2430 |
| this_01 | (register, 0x40c8, 8) | ? | — | 1442 | 3720 | 2278 |
| this_01 | (register, 0x40c8, 8) | ? | — | 1653 | 3720 | 2067 |
| this_01 | (register, 0x40c8, 8) | ? | — | 391 | 7985 | 7594 |
| this_00 | (register, 0x40a0, 8) | ? | — | 61 | 8099 | 8038 |
| pCVar20 | (register, 0x4060, 8) | ? | — | 82 | 7998 | 7916 |
| p_Var19 | (register, 0x4058, 8) | ? | — | 1453 | 1501 | 48 |
| p_Var19 | (register, 0x4058, 8) | ? | — | 655 | 703 | 48 |
| uVar24 | (register, 0x5144, 4) | ? | — | 8001 | 8035 | 34 |
| uVar23 | (register, 0x5140, 4) | ? | — | 8000 | 8034 | 34 |
| fVar22 | (register, 0x5040, 4) | ? | — | 1564 | 6260 | 4696 |
| fVar22 | (register, 0x5040, 4) | ? | — | 764 | 6248 | 5484 |
| fVar22 | (register, 0x5120, 4) | ? | — | 162 | 1112 | 950 |
| fVar21 | (register, 0x5000, 4) | ? | — | 1541 | 1657 | 116 |
| fVar21 | (register, 0x5000, 4) | ? | — | 741 | 856 | 115 |
| fVar21 | (register, 0x5100, 4) | ? | — | 105 | 280 | 175 |
| fVar21 | (register, 0x5100, 4) | ? | — | 287 | 6301 | 6014 |
| pEvent | (register, 0x4008, 8) | ? | — | 7704 | 7731 | 27 |
| uVar28 | (register, 0x5180, 8) | ? | — | 129 | 8030 | 7901 |
| fVar27 | (register, 0x5180, 4) | ? | — | 263 | 1107 | 844 |
| pTaskActiveSimplest | (register, 0x4018, 8) | ? | — | 1276 | 7782 | 6506 |
| uVar26 | (register, 0x5164, 4) | ? | — | 7995 | 8033 | 38 |
| pTaskActive | (register, 0x4010, 8) | ? | — | 310 | 7820 | 7510 |
| uVar25 | (register, 0x5160, 4) | ? | — | 7994 | 8032 | 38 |
| fVar32 | (register, 0x51e0, 4) | ? | — | 173 | 270 | 97 |
| uVar31 | (register, 0x51c0, 8) | ? | — | 179 | 8031 | 7852 |
| fVar30 | (register, 0x5000, 4) | ? | — | 1119 | 6113 | 4994 |
| fVar30 | (register, 0x5000, 4) | ? | — | 998 | 6226 | 5228 |
| fVar30 | (register, 0x5020, 4) | ? | — | 1536 | 1655 | 119 |
| fVar30 | (register, 0x5020, 4) | ? | — | 736 | 854 | 118 |
| fVar30 | (register, 0x51a0, 4) | ? | — | 270 | 1112 | 842 |
| fVar30 | (register, 0x51a0, 4) | ? | — | 123 | 270 | 147 |
| fVar29 | (register, 0x5184, 4) | ? | — | 264 | 1108 | 844 |
| bVar6 | (unique, 0x10000265, 1) | ? | — | 7534 | 8021 | 487 |
| bVar6 | (unique, 0x10000267, 1) | ? | — | 7534 | 7536 | 2 |
| bVar6 | (unique, 0x10000b29, 1) | ? | — | 7983 | 7990 | 7 |
| bVar6 | (unique, 0x10000bc6, 1) | ? | — | 7534 | 8018 | 484 |
| bVar6 | (unique, 0x10000bc7, 1) | ? | — | 7534 | 8019 | 485 |
| bVar6 | (unique, 0x10000bc9, 1) | ? | — | 7990 | 8021 | 31 |
| bVar6 | (unique, 0x10000bcb, 1) | ? | — | 7534 | 8023 | 489 |
| bVar5 | (unique, 0x10000263, 1) | ? | — | 1759 | 8023 | 6264 |
| bVar5 | (unique, 0x1000026d, 1) | ? | — | 7529 | 7545 | 16 |
| bVar5 | (unique, 0x1000026e, 1) | ? | — | 7529 | 7546 | 17 |
| uVar4 | (unique, 0x4bb00, 2) | ? | — | 1169 | 8036 | 6867 |
| eVar3 | (unique, 0x48f00, 4) | ? | — | 79 | 1236 | 1157 |
| iVar10 | (register, 0x4000, 4) | ? | — | 1805 | 1816 | 11 |
| iVar10 | (register, 0x4000, 4) | ? | — | 319 | 325 | 6 |
| iVar10 | (register, 0x4000, 4) | ? | — | 929 | 935 | 6 |
| iVar10 | (register, 0x4000, 4) | ? | — | 943 | 951 | 8 |
| iVar10 | (register, 0x4000, 4) | ? | — | 984 | 992 | 8 |
| bVar9 | (register, 0x4000, 1) | ? | — | 1372 | 1375 | 3 |
| bVar8 | (register, 0x4000, 1) | ? | — | 334 | 339 | 5 |
| uVar7 | (unique, 0x10000b5e, 4) | ? | — | 827 | 8004 | 7177 |
| uVar7 | (unique, 0x10000b62, 4) | ? | — | 1627 | 8005 | 6378 |
| pCVar14 | (register, 0x4000, 8) | ? | — | 242 | 7854 | 7612 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 232 | 7844 | 7612 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 222 | 7817 | 7595 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 207 | 7862 | 7655 |
| pCVar18 | (register, 0x4050, 8) | ? | — | 68 | 7883 | 7815 |
| pCVar17 | (register, 0x4040, 8) | ? | — | 70 | 7992 | 7922 |
| pCVar17 | (register, 0x4040, 8) | ? | — | 511 | 7779 | 7268 |
| pCVar17 | (register, 0x4050, 8) | ? | — | 1451 | 7947 | 6496 |
| pCVar17 | (register, 0x4050, 8) | ? | — | 653 | 7924 | 7271 |
| pCVar16 | (register, 0x4000, 8) | ? | — | 1295 | 7792 | 6497 |
| pCVar16 | (register, 0x4000, 8) | ? | — | 1685 | 7757 | 6072 |
| pCVar16 | (register, 0x4000, 8) | ? | — | 342 | 7750 | 7408 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 251 | 7738 | 7487 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 909 | 910 | 1 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 922 | 7768 | 6846 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventHandler * | 1 |
| pEvent | CEvent * | 1 |
| pTaskActiveSimplest | CTask * | 1 |
| pTaskActive | CTask * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| pp_Var2 | (unique, 0x3b500, 8) | 0x553134 | CAST@0x55313c, CAST@0x55313c |
| pp_Var2 | (unique, 0x3b500, 8) | 0x5530cc | CAST@0x5530d4, CAST@0x5530d4 |
| pCVar1 | (unique, 0x3b500, 8) | 0x552b3c | PTRSUB@0x552b4c, PTRSUB@0x552b50 |
| pCVar1 | (unique, 0x3b500, 8) | 0x552b5c | PTRSUB@0x552b74, PTRSUB@0x552b78 |
| pCVar1 | (unique, 0x3b500, 8) | 0x553128 | PTRSUB@0x553138, PTRSUB@0x553138 |
| pCVar1 | (unique, 0x3b500, 8) | 0x5530c0 | PTRSUB@0x5530d0, PTRSUB@0x5530d0 |
| this_01 | (unique, 0x10000b17, 8) | 0x553098 | MULTIEQUAL@0x552ee4, MULTIEQUAL@0x5531a8 |
| this_01 | (register, 0x40c8, 8) | 0x5531a8 | CAST@0x5531a8 |
| this_01 | (register, 0x40c8, 8) | 0x552ee4 | MULTIEQUAL@0x5531a8, MULTIEQUAL@0x5531a8, MULTIEQUAL@0x5531a8, MULTIEQUAL@0x5531a8 |
| this_01 | (register, 0x40c8, 8) | 0x553020 | MULTIEQUAL@0x553098 |
| bVar6 | (unique, 0x10000265, 1) | 0x553020 | COPY@0x553098 |
| bVar6 | (unique, 0x10000b29, 1) | 0x553098 | BOOL_NEGATE@0x553098 |
| bVar5 | (unique, 0x10000263, 1) | 0x552c08 | COPY@0x552c40, INT_AND@0x552d04, INT_AND@0x552d3c, CBRANCH@0x552de8, BOOL_NEGATE@0x5531... |

### SSA Def-Use Graph

Nodes: 100 | Edges: 344

## Decompiler AST

Nodes: 1645 | Edges: 1644

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x552adc | — |
| block_1 | BlockNode | B1 | 0x5531ac | — |
| block_2 | BlockNode | B2 | 0x552b20 | — |
| block_3 | BlockNode | B3 | 0x552b3c | — |
| block_4 | BlockNode | B4 | 0x552b3c | — |
| block_5 | BlockNode | B5 | 0x552b5c | — |
| block_6 | BlockNode | B6 | 0x552b5c | — |
| block_7 | BlockNode | B7 | 0x552bf8 | — |
| block_8 | BlockNode | B8 | 0x552c00 | — |
| block_9 | BlockNode | B9 | 0x552df0 | — |
| block_10 | BlockNode | B10 | 0x5531ac | — |
| block_11 | BlockNode | B11 | 0x552e08 | — |
| block_12 | BlockNode | B12 | 0x552c08 | — |
| block_13 | BlockNode | B13 | 0x552c44 | — |
| block_14 | BlockNode | B14 | 0x552ca8 | — |
| block_15 | BlockNode | B15 | 0x552cc4 | — |
| block_16 | BlockNode | B16 | 0x552d64 | — |
| block_17 | BlockNode | B17 | 0x552e14 | — |
| block_18 | BlockNode | B18 | 0x552ccc | — |
| block_19 | BlockNode | B19 | 0x552cd4 | — |
| block_20 | BlockNode | B20 | 0x552ce8 | — |
| block_21 | BlockNode | B21 | 0x552cec | — |
| block_22 | BlockNode | B22 | 0x552cf0 | — |
| block_23 | BlockNode | B23 | 0x552d10 | — |
| block_24 | BlockNode | B24 | 0x552d1c | — |
| block_25 | BlockNode | B25 | 0x552d34 | — |
| block_26 | BlockNode | B26 | 0x552fa0 | — |
| block_27 | BlockNode | B27 | 0x552d48 | — |
| block_28 | BlockNode | B28 | 0x552fa4 | — |
| block_29 | BlockNode | B29 | 0x552fb4 | — |
| block_30 | BlockNode | B30 | 0x553018 | — |
| block_31 | BlockNode | B31 | 0x553108 | — |
| block_32 | BlockNode | B32 | 0x553128 | — |
| block_33 | BlockNode | B33 | 0x553128 | — |
| block_34 | BlockNode | B34 | 0x553134 | — |
| block_35 | BlockNode | B35 | 0x553134 | — |
| block_36 | BlockNode | B36 | 0x553248 | — |
| block_37 | BlockNode | B37 | 0x553250 | — |
| block_38 | BlockNode | B38 | 0x553164 | — |
| block_39 | BlockNode | B39 | 0x553264 | — |
| block_40 | BlockNode | B40 | 0x55327c | — |
| block_41 | BlockNode | B41 | 0x553298 | — |
| block_42 | BlockNode | B42 | 0x552d58 | — |
| block_43 | BlockNode | B43 | 0x5532ac | — |
| block_44 | BlockNode | B44 | 0x553020 | — |
| block_45 | BlockNode | B45 | 0x552d6c | — |
| block_46 | BlockNode | B46 | 0x552c5c | — |
| block_47 | BlockNode | B47 | 0x552e20 | — |
| block_48 | BlockNode | B48 | 0x552e30 | — |
| block_49 | BlockNode | B49 | 0x552e50 | — |
| block_50 | BlockNode | B50 | 0x552e74 | — |
| block_51 | BlockNode | B51 | 0x553174 | — |
| block_52 | BlockNode | B52 | 0x552e90 | — |
| block_53 | BlockNode | B53 | 0x552c68 | — |
| block_54 | BlockNode | B54 | 0x55318c | — |
| block_55 | BlockNode | B55 | 0x552edc | — |
| block_56 | BlockNode | B56 | 0x553098 | — |
| block_57 | BlockNode | B57 | 0x553190 | — |
| block_58 | BlockNode | B58 | 0x552ee4 | — |
| block_59 | BlockNode | B59 | 0x552eec | — |
| block_60 | BlockNode | B60 | 0x552ef0 | — |
| block_61 | BlockNode | B61 | 0x552f0c | — |
| block_62 | BlockNode | B62 | 0x552f18 | — |
| block_63 | BlockNode | B63 | 0x5530a0 | — |
| block_64 | BlockNode | B64 | 0x5530c0 | — |
| block_65 | BlockNode | B65 | 0x5530c0 | — |
| block_66 | BlockNode | B66 | 0x5530cc | — |
| block_67 | BlockNode | B67 | 0x5530cc | — |
| block_68 | BlockNode | B68 | 0x5531dc | — |
| block_69 | BlockNode | B69 | 0x5531e4 | — |
| block_70 | BlockNode | B70 | 0x5530f8 | — |
| block_71 | BlockNode | B71 | 0x5531f4 | — |
| block_72 | BlockNode | B72 | 0x55320c | — |
| block_73 | BlockNode | B73 | 0x553228 | — |
| block_74 | BlockNode | B74 | 0x55323c | — |
| block_75 | BlockNode | B75 | 0x552f30 | — |
| block_76 | BlockNode | B76 | 0x552f44 | — |
| block_77 | BlockNode | B77 | 0x552f50 | — |
| block_78 | BlockNode | B78 | 0x552f64 | — |
| block_79 | BlockNode | B79 | 0x5531a8 | — |
| stmt_0 | StmtNode | load | 0x552b0c | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x10000bcc, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x552b0c | 1 |
| expr_3 | ExprNode | (unique, 0x1000030b, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x552b0c | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000030b, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x552b0c | 3 |
| expr_7 | ExprNode | (unique, 0x10000bcc, 8) (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x552b1c | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x552b1c | 5 |
| expr_11 | ExprNode | None (ram, 0x5531ac, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x552b20 | 6 |
| expr_13 | ExprNode | (register, 0x4050, 8) (const, 0x1b1, 4), (unique, 0x1000031b, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x552b20 | 7 |
| expr_15 | ExprNode | (unique, 0x1000031b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_16 | StmtNode | load | 0x552b24 | 8 |
| expr_17 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x552b24 | 9 |
| expr_19 | ExprNode | (unique, 0x10000323, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x552b24 | 10 |
| expr_21 | ExprNode | (unique, 0x10000333, 8) (unique, 0x10000323, 8), (const, 0x0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x552b24 | 11 |
| expr_23 | ExprNode | (unique, 0x10000343, 8) (unique, 0x10000333, 8), (const, 0x0, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x552b24 | 12 |
| expr_25 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000343, 8), (const, 0x18, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x552b28 | 13 |
| expr_27 | ExprNode | (unique, 0x1000035b, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x552b28 | 14 |
| expr_29 | ExprNode | (unique, 0x1000036b, 8) (unique, 0x1000035b, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x552b28 | 15 |
| expr_31 | ExprNode | (unique, 0x1000037b, 8) (unique, 0x1000036b, 8), (const, 0x0, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x552b28 | 16 |
| expr_33 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000037b, 8), (const, 0x8, 8) | — | — |
| stmt_34 | StmtNode | load | 0x552b2c | 17 |
| expr_35 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x552b2c | 18 |
| expr_37 | ExprNode | (unique, 0xc000, 8) (register, 0x40a0, 8), (const, 0x550, 8) | — | — |
| stmt_38 | StmtNode | load | 0x552b30 | 19 |
| expr_39 | ExprNode | (register, 0x4060, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x552b30 | 20 |
| expr_41 | ExprNode | (unique, 0x10000815, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x552b30 | 21 |
| expr_43 | ExprNode | (unique, 0x10000825, 8) (unique, 0x10000815, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x552b30 | 22 |
| expr_45 | ExprNode | (unique, 0x10000835, 8) (unique, 0x10000825, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x552b30 | 23 |
| expr_47 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000835, 8), (const, 0x18, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x552b34 | 24 |
| expr_49 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x552b38 | 25 |
| expr_51 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | branch | 0x552b3c | 26 |
| expr_53 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_54 | StmtNode | assignment | 0x552b3c | 27 |
| expr_55 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000bb6, 8), (unique, 0x10000bbe, 8) | — | — |
| stmt_56 | StmtNode | assignment | 0x552b3c | 28 |
| expr_57 | ExprNode | (unique, 0x10000bb6, 8) (unique, 0x23700, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x552b3c | 29 |
| expr_59 | ExprNode | (unique, 0x10000bbe, 8) (unique, 0x10000bd4, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x552b3c | 30 |
| expr_61 | ExprNode | (unique, 0x10000bd4, 8) (unique, 0x23700, 8) | — | — |
| stmt_62 | StmtNode | load | 0x552b40 | 31 |
| expr_63 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x552b40 | 32 |
| expr_65 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x552b44 | 33 |
| expr_67 | ExprNode | (unique, 0x10000b2a, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x552b44 | 34 |
| expr_69 | ExprNode | (unique, 0x10000b32, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_70 | StmtNode | load | 0x552b44 | 35 |
| expr_71 | ExprNode | (register, 0x5160, 4) (const, 0x1b1, 4), (unique, 0x10000b2a, 8) | — | — |
| stmt_72 | StmtNode | load | 0x552b44 | 36 |
| expr_73 | ExprNode | (register, 0x5164, 4) (const, 0x1b1, 4), (unique, 0x10000b32, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x552b48 | 37 |
| expr_75 | ExprNode | (unique, 0x1000084d, 8) (register, 0x4050, 8), (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x552b48 | 38 |
| expr_77 | ExprNode | (unique, 0x1000085d, 8) (unique, 0x1000084d, 8), (const, 0x0, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x552b48 | 39 |
| expr_79 | ExprNode | (unique, 0x1000086d, 8) (unique, 0x1000085d, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x552b48 | 40 |
| expr_81 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000086d, 8), (const, 0x8, 8) | — | — |
| stmt_82 | StmtNode | load | 0x552b4c | 41 |
| expr_83 | ExprNode | (register, 0x51a0, 4) (const, 0x1b1, 4), (unique, 0x10000acf, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x552b4c | 42 |
| expr_85 | ExprNode | (unique, 0x100003b3, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x552b4c | 43 |
| expr_87 | ExprNode | (unique, 0x10000885, 8) (unique, 0x100003b3, 8), (const, 0x0, 8) | — | — |
| stmt_88 | StmtNode | assignment | 0x552b4c | 44 |
| expr_89 | ExprNode | (unique, 0x10000acf, 8) (unique, 0x10000885, 8), (const, 0x0, 8) | — | — |
| stmt_90 | StmtNode | load | 0x552b50 | 45 |
| expr_91 | ExprNode | (register, 0x5180, 8) (const, 0x1b1, 4), (unique, 0x10000bdc, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x552b50 | 46 |
| expr_93 | ExprNode | (unique, 0x100003bb, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x552b50 | 47 |
| expr_95 | ExprNode | (unique, 0x100003cb, 8) (unique, 0x100003bb, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x552b50 | 48 |
| expr_97 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100003cb, 8), (const, 0x4, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x552b50 | 49 |
| expr_99 | ExprNode | (unique, 0x10000bdc, 8) (unique, 0xcb00, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x552b54 | 50 |
| expr_101 | ExprNode | (unique, 0x23700, 8) (register, 0x4060, 8), (const, 0x30, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x552b58 | 51 |
| expr_103 | ExprNode | (register, 0x108, 1) (register, 0x4060, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | branch | 0x552b5c | 52 |
| expr_105 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_106 | StmtNode | assignment | 0x552b5c | 53 |
| expr_107 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10000ba6, 8), (unique, 0x10000bae, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x552b5c | 54 |
| expr_109 | ExprNode | (unique, 0x10000ba6, 8) (unique, 0x23700, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x552b5c | 55 |
| expr_111 | ExprNode | (unique, 0x10000bae, 8) (unique, 0x10000be4, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x552b5c | 56 |
| expr_113 | ExprNode | (unique, 0x10000be4, 8) (unique, 0x23700, 8) | — | — |
| stmt_114 | StmtNode | load | 0x552b60 | 57 |
| expr_115 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x552b60 | 58 |
| expr_117 | ExprNode | (unique, 0xc200, 8) (register, 0x4050, 8), (const, 0x538, 8) | — | — |
| stmt_118 | StmtNode | load | 0x552b64 | 59 |
| expr_119 | ExprNode | (unique, 0x10000b3a, 4) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x552b64 | 60 |
| expr_121 | ExprNode | (unique, 0x100003e3, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x552b64 | 61 |
| expr_123 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100003e3, 8), (const, 0x8, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x552b64 | 62 |
| expr_125 | ExprNode | (unique, 0x4bb00, 2) (unique, 0x10000b3a, 4), (const, 0x0, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x552b68 | 63 |
| expr_127 | ExprNode | (unique, 0x59b00, 4) (unique, 0x48f00, 4), (const, 0x2, 4) | — | — |
| stmt_128 | StmtNode | load | 0x552b6c | 64 |
| expr_129 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x552b6c | 65 |
| expr_131 | ExprNode | (unique, 0xc000, 8) (register, 0x4060, 8), (const, 0x10, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x552b70 | 66 |
| expr_133 | ExprNode | (unique, 0x10000b3e, 8) (register, 0x4060, 8), (const, 0x14, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x552b70 | 67 |
| expr_135 | ExprNode | (unique, 0x10000b46, 8) (register, 0x4060, 8), (const, 0x18, 8) | — | — |
| stmt_136 | StmtNode | load | 0x552b70 | 68 |
| expr_137 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0x10000b3e, 8) | — | — |
| stmt_138 | StmtNode | load | 0x552b70 | 69 |
| expr_139 | ExprNode | (register, 0x5144, 4) (const, 0x1b1, 4), (unique, 0x10000b46, 8) | — | — |
| stmt_140 | StmtNode | load | 0x552b74 | 70 |
| expr_141 | ExprNode | (register, 0x51e0, 4) (const, 0x1b1, 4), (unique, 0x10000aef, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x552b74 | 71 |
| expr_143 | ExprNode | (unique, 0x100008ad, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x552b74 | 72 |
| expr_145 | ExprNode | (unique, 0x10000ad7, 8) (unique, 0x100008ad, 8), (const, 0x0, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x552b74 | 73 |
| expr_147 | ExprNode | (unique, 0x10000aef, 8) (unique, 0x10000ad7, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | load | 0x552b78 | 74 |
| expr_149 | ExprNode | (register, 0x51c0, 8) (const, 0x1b1, 4), (unique, 0x10000bec, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x552b78 | 75 |
| expr_151 | ExprNode | (unique, 0x100008b5, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x552b78 | 76 |
| expr_153 | ExprNode | (unique, 0x100008c5, 8) (unique, 0x100008b5, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x552b78 | 77 |
| expr_155 | ExprNode | (unique, 0xcb00, 8) (unique, 0x100008c5, 8), (const, 0x4, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x552b78 | 78 |
| expr_157 | ExprNode | (unique, 0x10000bec, 8) (unique, 0xcb00, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x552b7c | 79 |
| expr_159 | ExprNode | (register, 0x108, 1) (unique, 0x59b00, 4), (const, 0x6, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x552b84 | 80 |
| expr_161 | ExprNode | (register, 0x108, 1) (unique, 0x48f00, 4), (const, 0x7, 4) | — | — |
| stmt_162 | StmtNode | call | 0x552b90 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 8) (ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x4b... | — | — |
| stmt_164 | StmtNode | assignment | 0x552b90 | 82 |
| expr_165 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0xcf, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x552b90 | 83 |
| expr_167 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xcf, 4) | — | — |
| stmt_168 | StmtNode | load | 0x552b94 | 84 |
| expr_169 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x100003fb, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x552b94 | 85 |
| expr_171 | ExprNode | (unique, 0x100003fb, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_172 | StmtNode | load | 0x552ba0 | 86 |
| expr_173 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x552ba0 | 87 |
| expr_175 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x552ba4 | 88 |
| expr_177 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_178 | StmtNode | call | 0x552ba8 | 89 |
| expr_179 | ExprNode | (register, 0x4000, 8) (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x395... | — | — |
| stmt_180 | StmtNode | assignment | 0x552ba8 | 90 |
| expr_181 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0xde, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x552ba8 | 91 |
| expr_183 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xde, 4) | — | — |
| stmt_184 | StmtNode | load | 0x552bac | 92 |
| expr_185 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000403, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x552bac | 93 |
| expr_187 | ExprNode | (unique, 0x10000403, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_188 | StmtNode | load | 0x552bb4 | 94 |
| expr_189 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x552bb4 | 95 |
| expr_191 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_192 | StmtNode | call | 0x552bc0 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 8) (ram, 0x328e20, 8), (register, 0x4040, 8), (const, 0x38... | — | — |
| stmt_194 | StmtNode | assignment | 0x552bc0 | 97 |
| expr_195 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0xe8, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x552bc0 | 98 |
| expr_197 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xe8, 4) | — | — |
| stmt_198 | StmtNode | load | 0x552bc4 | 99 |
| expr_199 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000040b, 8) | — | — |
| stmt_200 | StmtNode | assignment | 0x552bc4 | 100 |
| expr_201 | ExprNode | (unique, 0x1000040b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | load | 0x552bcc | 101 |
| expr_203 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x552bcc | 102 |
| expr_205 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_206 | StmtNode | call | 0x552bd8 | 103 |
| expr_207 | ExprNode | (register, 0x4000, 8) (ram, 0x328e20, 8), (register, 0x4040, 8), (const, 0x38... | — | — |
| stmt_208 | StmtNode | assignment | 0x552bd8 | 104 |
| expr_209 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0xf2, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x552bd8 | 105 |
| expr_211 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xf2, 4) | — | — |
| stmt_212 | StmtNode | load | 0x552bdc | 106 |
| expr_213 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000413, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x552bdc | 107 |
| expr_215 | ExprNode | (unique, 0x10000413, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_216 | StmtNode | load | 0x552be8 | 108 |
| expr_217 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x552be8 | 109 |
| expr_219 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x538, 8) | — | — |
| stmt_220 | StmtNode | call | 0x552bf0 | 110 |
| expr_221 | ExprNode | (register, 0x4000, 8) (ram, 0x328e20, 8), (register, 0x4040, 8), (const, 0xf3... | — | — |
| stmt_222 | StmtNode | assignment | 0x552bf0 | 111 |
| expr_223 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0xfb, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x552bf0 | 112 |
| expr_225 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xfb, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x552bf4 | 113 |
| expr_227 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_228 | StmtNode | branch | 0x552bf4 | 114 |
| expr_229 | ExprNode | None (ram, 0x552c00, 1), (unique, 0x31600, 1) | — | — |
| stmt_230 | StmtNode | load | 0x552bf8 | 115 |
| expr_231 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0x10000bf4, 8) | — | — |
| stmt_232 | StmtNode | assignment | 0x552bf8 | 116 |
| expr_233 | ExprNode | (unique, 0x1000041b, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x552bf8 | 117 |
| expr_235 | ExprNode | (unique, 0xc000, 8) (unique, 0x1000041b, 8), (const, 0x8, 8) | — | — |
| stmt_236 | StmtNode | assignment | 0x552bf8 | 118 |
| expr_237 | ExprNode | (unique, 0x10000bf4, 8) (unique, 0xc000, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x552bfc | 119 |
| expr_239 | ExprNode | (unique, 0x31500, 1) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_240 | StmtNode | branch | 0x552bfc | 120 |
| expr_241 | ExprNode | None (ram, 0x552df0, 1), (unique, 0x31500, 1) | — | — |
| stmt_242 | StmtNode | assignment | 0x552c04 | 121 |
| expr_243 | ExprNode | (unique, 0x1000026e, 1) (const, 0x0, 1) | — | — |
| stmt_244 | StmtNode | assignment | 0x552c08 | 122 |
| expr_245 | ExprNode | (register, 0x5180, 4) (register, 0x5180, 4), (register, 0x51c0, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x552c08 | 123 |
| expr_247 | ExprNode | (register, 0x5184, 4) (register, 0x5184, 4), (register, 0x51c4, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x552c08 | 124 |
| expr_249 | ExprNode | (register, 0x5180, 4) (register, 0x5180, 8), (const, 0x0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x552c08 | 125 |
| expr_251 | ExprNode | (register, 0x5184, 4) (unique, 0x10000b4e, 8), (const, 0x0, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x552c08 | 126 |
| expr_253 | ExprNode | (register, 0x51c0, 4) (register, 0x51c0, 8), (const, 0x0, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x552c08 | 127 |
| expr_255 | ExprNode | (register, 0x51c4, 4) (unique, 0x10000b56, 8), (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x552c08 | 128 |
| expr_257 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (stack, 0xffff... | — | — |
| stmt_258 | StmtNode | assignment | 0x552c08 | 129 |
| expr_259 | ExprNode | (unique, 0x10000263, 1) (unique, 0x1000026e, 1), (unique, 0x1000026d, 1) | — | — |
| stmt_260 | StmtNode | assignment | 0x552c08 | 130 |
| expr_261 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x552c08 | 131 |
| expr_263 | ExprNode | (unique, 0x10000b4e, 8) (unique, 0x10000bfc, 8), (const, 0x20, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x552c08 | 132 |
| expr_265 | ExprNode | (unique, 0x10000b56, 8) (unique, 0x10000c04, 8), (const, 0x20, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x552c08 | 133 |
| expr_267 | ExprNode | (unique, 0x10000bfc, 8) (register, 0x5180, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x552c08 | 134 |
| expr_269 | ExprNode | (unique, 0x10000c04, 8) (register, 0x51c0, 8) | — | — |
| stmt_270 | StmtNode | load | 0x552c0c | 135 |
| expr_271 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000042b, 8) | — | — |
| stmt_272 | StmtNode | assignment | 0x552c0c | 136 |
| expr_273 | ExprNode | (unique, 0x1000042b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x552c10 | 137 |
| expr_275 | ExprNode | (register, 0x51a0, 4) (register, 0x51a0, 4), (register, 0x51e0, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x552c14 | 138 |
| expr_277 | ExprNode | (register, 0x5000, 4) (register, 0x5180, 4), (unique, 0x10000c0c, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x552c14 | 139 |
| expr_279 | ExprNode | (register, 0x5004, 4) (register, 0x5184, 4), (unique, 0x10000c10, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x552c14 | 140 |
| expr_281 | ExprNode | (unique, 0x10000c0c, 4) (register, 0x5160, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x552c14 | 141 |
| expr_283 | ExprNode | (unique, 0x10000c10, 4) (register, 0x5164, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x552c18 | 142 |
| expr_285 | ExprNode | (unique, 0x176400, 4) (register, 0x5100, 4), (register, 0x51a0, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x552c18 | 143 |
| expr_287 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x552c20 | 144 |
| expr_289 | ExprNode | (register, 0x5100, 4) (register, 0x5020, 4), (register, 0x5004, 4) | — | — |
| stmt_290 | StmtNode | call | 0x552c3c | 145 |
| expr_291 | ExprNode | None (ram, 0x325d10, 8), (register, 0x4000, 8), (const, 0x1c, 2), (const, 0x0... | — | — |
| stmt_292 | StmtNode | assignment | 0x552c3c | 146 |
| expr_293 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x135, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x552c3c | 147 |
| expr_295 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x135, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x552c40 | 148 |
| expr_297 | ExprNode | (unique, 0x31600, 1) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | branch | 0x552c40 | 149 |
| expr_299 | ExprNode | None (ram, 0x552ca8, 1), (unique, 0x31600, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x552c40 | 150 |
| expr_301 | ExprNode | (unique, 0x10000bcb, 1) (unique, 0x10000263, 1) | — | — |
| stmt_302 | StmtNode | load | 0x552c44 | 151 |
| expr_303 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000433, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x552c44 | 152 |
| expr_305 | ExprNode | (unique, 0x10000433, 8) (register, 0x4010, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | load | 0x552c4c | 153 |
| expr_307 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x552c4c | 154 |
| expr_309 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | — | — |
| stmt_310 | StmtNode | call | 0x552c50 | 155 |
| expr_311 | ExprNode | (register, 0x4000, 4) (register, 0x4040, 8), (register, 0x4010, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x552c50 | 156 |
| expr_313 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (const, 0x13f, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x552c50 | 157 |
| expr_315 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x13f, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x552c54 | 158 |
| expr_317 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0x391, 4) | — | — |
| stmt_318 | StmtNode | branch | 0x552c58 | 159 |
| expr_319 | ExprNode | None (ram, 0x552ca8, 1), (register, 0x108, 1) | — | — |
| stmt_320 | StmtNode | call | 0x552c60 | 160 |
| expr_321 | ExprNode | (register, 0x4000, 1) (ram, 0x328750, 8), (register, 0x40a0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x552c60 | 161 |
| expr_323 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x14e, 4) | — | — |
| stmt_324 | StmtNode | branch | 0x552c64 | 162 |
| expr_325 | ExprNode | None (ram, 0x552e20, 1), (register, 0x4000, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x552c68 | 163 |
| expr_327 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_328 | StmtNode | call | 0x552c6c | 164 |
| expr_329 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x28, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x552c6c | 165 |
| expr_331 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x156, 4) | — | — |
| stmt_332 | StmtNode | call | 0x552c74 | 166 |
| expr_333 | ExprNode | None (ram, 0x32b7f0, 8), (register, 0x4000, 8) | — | — |
| stmt_334 | StmtNode | assignment | 0x552c74 | 167 |
| expr_335 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x159, 4) | — | — |
| stmt_336 | StmtNode | store | 0x552c88 | 168 |
| expr_337 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000d18, 8), (const, 0x0, 2) | — | — |
| stmt_338 | StmtNode | assignment | 0x552c88 | 169 |
| expr_339 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x163, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x552c88 | 170 |
| expr_341 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | — | — |
| stmt_342 | StmtNode | assignment | 0x552c88 | 171 |
| expr_343 | ExprNode | (unique, 0x10000443, 8) (unique, 0xbe00, 8), (const, 0x0, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x552c88 | 172 |
| expr_345 | ExprNode | (unique, 0x1000090d, 8) (unique, 0x10000443, 8), (const, 0x0, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x552c88 | 173 |
| expr_347 | ExprNode | (unique, 0x10000d18, 8) (unique, 0x1000090d, 8) | — | — |
| stmt_348 | StmtNode | store | 0x552c90 | 174 |
| expr_349 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000915, 8), (const, 0xffffffff0000001c, 8) | — | — |
| stmt_350 | StmtNode | store | 0x552c90 | 175 |
| expr_351 | ExprNode | None (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x552c90 | 176 |
| expr_353 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x16f, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x552c90 | 177 |
| expr_355 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x171, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x552c90 | 178 |
| expr_357 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x552c90 | 179 |
| expr_359 | ExprNode | (unique, 0x10000453, 8) (unique, 0xef00, 8), (const, 0x0, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x552c90 | 180 |
| expr_361 | ExprNode | (unique, 0x1000045b, 8) (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x552c90 | 181 |
| expr_363 | ExprNode | (unique, 0x10000463, 8) (unique, 0x1000045b, 8), (const, 0x0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x552c90 | 182 |
| expr_365 | ExprNode | (unique, 0x74100, 8) (unique, 0x10000463, 8), (const, 0x8, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x552c90 | 183 |
| expr_367 | ExprNode | (unique, 0x10000915, 8) (unique, 0x10000453, 8), (const, 0x0, 8) | — | — |
| stmt_368 | StmtNode | store | 0x552c94 | 184 |
| expr_369 | ExprNode | None (const, 0x1b1, 4), (unique, 0x1000091d, 8), (unique, 0x10000d20, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x552c94 | 185 |
| expr_371 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x173, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x552c94 | 186 |
| expr_373 | ExprNode | (unique, 0x100002cb, 8) (const, 0x0, 8), (const, 0x92bfc8, 8) | — | — |
| stmt_374 | StmtNode | assignment | 0x552c94 | 187 |
| expr_375 | ExprNode | (unique, 0x1000047b, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x552c94 | 188 |
| expr_377 | ExprNode | (unique, 0x1000091d, 8) (unique, 0x1000047b, 8), (const, 0x0, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x552c94 | 189 |
| expr_379 | ExprNode | (unique, 0x10000d20, 8) (unique, 0x100002cb, 8) | — | — |
| stmt_380 | StmtNode | store | 0x552c98 | 190 |
| expr_381 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x552c98 | 191 |
| expr_383 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x175, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x552c98 | 192 |
| expr_385 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x50, 8) | — | — |
| stmt_386 | StmtNode | assignment | 0x552ca8 | 193 |
| expr_387 | ExprNode | (register, 0x5000, 4) (register, 0x5180, 4), (unique, 0x10000c14, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x552ca8 | 194 |
| expr_389 | ExprNode | (register, 0x5004, 4) (register, 0x5184, 4), (unique, 0x10000c18, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x552ca8 | 195 |
| expr_391 | ExprNode | (stack, 0xfffffffffffffef8, 4) (stack, 0xfffffffffffffef8, 4), (stack, 0xffff... | — | — |
| stmt_392 | StmtNode | assignment | 0x552ca8 | 196 |
| expr_393 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x552ca8 | 197 |
| expr_395 | ExprNode | (unique, 0x10000c14, 4) (register, 0x5140, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x552ca8 | 198 |
| expr_397 | ExprNode | (unique, 0x10000c18, 4) (register, 0x5144, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x552cac | 199 |
| expr_399 | ExprNode | (unique, 0x176400, 4) (register, 0x5120, 4), (register, 0x51a0, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x552cac | 200 |
| expr_401 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x552cb4 | 201 |
| expr_403 | ExprNode | (register, 0x5000, 4) (register, 0x5020, 4), (register, 0x5004, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x552cb8 | 202 |
| expr_405 | ExprNode | (register, 0x100, 1) (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_406 | StmtNode | branch | 0x552cc0 | 203 |
| expr_407 | ExprNode | None (ram, 0x552d64, 1), (register, 0x100, 1) | — | — |
| stmt_408 | StmtNode | branch | 0x552cc8 | 204 |
| expr_409 | ExprNode | None (ram, 0x552d64, 1), (unique, 0x10000258, 1) | — | — |
| stmt_410 | StmtNode | assignment | 0x552cc8 | 205 |
| expr_411 | ExprNode | (unique, 0x10000258, 1) (const, 0x0, 4), (register, 0x5100, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x552cd0 | 206 |
| expr_413 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4bb00, 2), (const, 0x8, 2) | — | — |
| stmt_414 | StmtNode | branch | 0x552cd0 | 207 |
| expr_415 | ExprNode | None (ram, 0x552d6c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_416 | StmtNode | assignment | 0x552cd8 | 208 |
| expr_417 | ExprNode | (unique, 0x4ee00, 4) (register, 0x40c0, 4), (const, 0x1f, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x552cd8 | 209 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x552b0c | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x10000bcc, 8) | exact |
| 1 | 0x552b0c | (unique, 0x1000030b, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000030b, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 2 | 0x552b0c | (unique, 0xc200, 8) = ptrsub((unique, 0x1000030b, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000030b, 8), (const, 0x8, 8) | inferred |
| 3 | 0x552b0c | (unique, 0x10000bcc, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000bcc, 8) | (unique, 0xc200, 8) | inferred |
| 4 | 0x552b1c | (unique, 0x31600, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 5 | 0x552b1c | if ((unique, 0x31600, 1)) goto (ram, 0x5531ac, 1) |  | (ram, 0x5531ac, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x552b20 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0x1000031b, 8) | exact |
| 7 | 0x552b20 | (unique, 0x1000031b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000031b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 8 | 0x552b24 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 9 | 0x552b24 | (unique, 0x10000323, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000323, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 10 | 0x552b24 | (unique, 0x10000333, 8) = ptrsub((unique, 0x10000323, 8), (const, 0x0, 8)) | (unique, 0x10000333, 8) | (unique, 0x10000323, 8), (const, 0x0, 8) | inferred |
| 11 | 0x552b24 | (unique, 0x10000343, 8) = ptrsub((unique, 0x10000333, 8), (const, 0x0, 8)) | (unique, 0x10000343, 8) | (unique, 0x10000333, 8), (const, 0x0, 8) | inferred |
| 12 | 0x552b24 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000343, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000343, 8), (const, 0x18, 8) | inferred |
| 13 | 0x552b28 | (unique, 0x1000035b, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000035b, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 14 | 0x552b28 | (unique, 0x1000036b, 8) = ptrsub((unique, 0x1000035b, 8), (const, 0x0, 8)) | (unique, 0x1000036b, 8) | (unique, 0x1000035b, 8), (const, 0x0, 8) | inferred |
| 15 | 0x552b28 | (unique, 0x1000037b, 8) = ptrsub((unique, 0x1000036b, 8), (const, 0x0, 8)) | (unique, 0x1000037b, 8) | (unique, 0x1000036b, 8), (const, 0x0, 8) | inferred |
| 16 | 0x552b28 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000037b, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000037b, 8), (const, 0x8, 8) | inferred |
| 17 | 0x552b2c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 18 | 0x552b2c | (unique, 0xc000, 8) = ptrsub((register, 0x40a0, 8), (const, 0x550, 8)) | (unique, 0xc000, 8) | (register, 0x40a0, 8), (const, 0x550, 8) | inferred |
| 19 | 0x552b30 | (register, 0x4060, 8) = *((const, 0x1b1, 4)) | (register, 0x4060, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 20 | 0x552b30 | (unique, 0x10000815, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x10000815, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 21 | 0x552b30 | (unique, 0x10000825, 8) = ptrsub((unique, 0x10000815, 8), (const, 0x0, 8)) | (unique, 0x10000825, 8) | (unique, 0x10000815, 8), (const, 0x0, 8) | inferred |
| 22 | 0x552b30 | (unique, 0x10000835, 8) = ptrsub((unique, 0x10000825, 8), (const, 0x0, 8)) | (unique, 0x10000835, 8) | (unique, 0x10000825, 8), (const, 0x0, 8) | inferred |
| 23 | 0x552b30 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000835, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000835, 8), (const, 0x18, 8) | inferred |
| 24 | 0x552b34 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 25 | 0x552b38 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 26 | 0x552b3c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 27 | 0x552b3c | (unique, 0x3b500, 8) = phi((unique, 0x10000bb6, 8), (unique, 0x10000bbe, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000bb6, 8), (unique, 0x10000bbe, 8) | inferred |
| 28 | 0x552b3c | (unique, 0x10000bb6, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000bb6, 8) | (unique, 0x23700, 8) | inferred |
| 29 | 0x552b3c | (unique, 0x10000bbe, 8) = copy((unique, 0x10000bd4, 8)) | (unique, 0x10000bbe, 8) | (unique, 0x10000bd4, 8) | inferred |
| 30 | 0x552b3c | (unique, 0x10000bd4, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000bd4, 8) | (unique, 0x23700, 8) | inferred |
| 31 | 0x552b40 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 32 | 0x552b40 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 33 | 0x552b44 | (unique, 0x10000b2a, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x10000b2a, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 34 | 0x552b44 | (unique, 0x10000b32, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x10000b32, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 35 | 0x552b44 | (register, 0x5160, 4) = *((const, 0x1b1, 4)) | (register, 0x5160, 4) | (const, 0x1b1, 4), (unique, 0x10000b2a, 8) | exact |
| 36 | 0x552b44 | (register, 0x5164, 4) = *((const, 0x1b1, 4)) | (register, 0x5164, 4) | (const, 0x1b1, 4), (unique, 0x10000b32, 8) | exact |
| 37 | 0x552b48 | (unique, 0x1000084d, 8) = ptrsub((register, 0x4050, 8), (const, 0x0, 8)) | (unique, 0x1000084d, 8) | (register, 0x4050, 8), (const, 0x0, 8) | inferred |
| 38 | 0x552b48 | (unique, 0x1000085d, 8) = ptrsub((unique, 0x1000084d, 8), (const, 0x0, 8)) | (unique, 0x1000085d, 8) | (unique, 0x1000084d, 8), (const, 0x0, 8) | inferred |
| 39 | 0x552b48 | (unique, 0x1000086d, 8) = ptrsub((unique, 0x1000085d, 8), (const, 0x0, 8)) | (unique, 0x1000086d, 8) | (unique, 0x1000085d, 8), (const, 0x0, 8) | inferred |
| 40 | 0x552b48 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000086d, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000086d, 8), (const, 0x8, 8) | inferred |
| 41 | 0x552b4c | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (unique, 0x10000acf, 8) | exact |
| 42 | 0x552b4c | (unique, 0x100003b3, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003b3, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 43 | 0x552b4c | (unique, 0x10000885, 8) = ptrsub((unique, 0x100003b3, 8), (const, 0x0, 8)) | (unique, 0x10000885, 8) | (unique, 0x100003b3, 8), (const, 0x0, 8) | inferred |
| 44 | 0x552b4c | (unique, 0x10000acf, 8) = ptrsub((unique, 0x10000885, 8), (const, 0x0, 8)) | (unique, 0x10000acf, 8) | (unique, 0x10000885, 8), (const, 0x0, 8) | inferred |
| 45 | 0x552b50 | (register, 0x5180, 8) = *((const, 0x1b1, 4)) | (register, 0x5180, 8) | (const, 0x1b1, 4), (unique, 0x10000bdc, 8) | exact |
| 46 | 0x552b50 | (unique, 0x100003bb, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100003bb, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 47 | 0x552b50 | (unique, 0x100003cb, 8) = ptrsub((unique, 0x100003bb, 8), (const, 0x0, 8)) | (unique, 0x100003cb, 8) | (unique, 0x100003bb, 8), (const, 0x0, 8) | inferred |
| 48 | 0x552b50 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100003cb, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100003cb, 8), (const, 0x4, 8) | inferred |
| 49 | 0x552b50 | (unique, 0x10000bdc, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000bdc, 8) | (unique, 0xcb00, 8) | inferred |
| 50 | 0x552b54 | (unique, 0x23700, 8) = ptrsub((register, 0x4060, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4060, 8), (const, 0x30, 8) | inferred |
| 51 | 0x552b58 | (register, 0x108, 1) = int_notequal((register, 0x4060, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4060, 8), (const, 0x0, 8) | inferred |
| 52 | 0x552b5c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 53 | 0x552b5c | (unique, 0x3b500, 8) = phi((unique, 0x10000ba6, 8), (unique, 0x10000bae, 8)) | (unique, 0x3b500, 8) | (unique, 0x10000ba6, 8), (unique, 0x10000bae, 8) | inferred |
| 54 | 0x552b5c | (unique, 0x10000ba6, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000ba6, 8) | (unique, 0x23700, 8) | inferred |
| 55 | 0x552b5c | (unique, 0x10000bae, 8) = copy((unique, 0x10000be4, 8)) | (unique, 0x10000bae, 8) | (unique, 0x10000be4, 8) | inferred |
| 56 | 0x552b5c | (unique, 0x10000be4, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000be4, 8) | (unique, 0x23700, 8) | inferred |
| 57 | 0x552b60 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 58 | 0x552b60 | (unique, 0xc200, 8) = ptrsub((register, 0x4050, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4050, 8), (const, 0x538, 8) | inferred |
| 59 | 0x552b64 | (unique, 0x10000b3a, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000b3a, 4) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 60 | 0x552b64 | (unique, 0x100003e3, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100003e3, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 61 | 0x552b64 | (unique, 0xbe00, 8) = ptrsub((unique, 0x100003e3, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x100003e3, 8), (const, 0x8, 8) | inferred |
| 62 | 0x552b64 | (unique, 0x4bb00, 2) = subpiece((unique, 0x10000b3a, 4), (const, 0x0, 4)) | (unique, 0x4bb00, 2) | (unique, 0x10000b3a, 4), (const, 0x0, 4) | inferred |
| 63 | 0x552b68 | (unique, 0x59b00, 4) = int_or((unique, 0x48f00, 4), (const, 0x2, 4)) | (unique, 0x59b00, 4) | (unique, 0x48f00, 4), (const, 0x2, 4) | inferred |
| 64 | 0x552b6c | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 65 | 0x552b6c | (unique, 0xc000, 8) = ptrsub((register, 0x4060, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4060, 8), (const, 0x10, 8) | inferred |
| 66 | 0x552b70 | (unique, 0x10000b3e, 8) = ptrsub((register, 0x4060, 8), (const, 0x14, 8)) | (unique, 0x10000b3e, 8) | (register, 0x4060, 8), (const, 0x14, 8) | inferred |
| 67 | 0x552b70 | (unique, 0x10000b46, 8) = ptrsub((register, 0x4060, 8), (const, 0x18, 8)) | (unique, 0x10000b46, 8) | (register, 0x4060, 8), (const, 0x18, 8) | inferred |
| 68 | 0x552b70 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0x10000b3e, 8) | exact |
| 69 | 0x552b70 | (register, 0x5144, 4) = *((const, 0x1b1, 4)) | (register, 0x5144, 4) | (const, 0x1b1, 4), (unique, 0x10000b46, 8) | exact |
| 70 | 0x552b74 | (register, 0x51e0, 4) = *((const, 0x1b1, 4)) | (register, 0x51e0, 4) | (const, 0x1b1, 4), (unique, 0x10000aef, 8) | exact |
| 71 | 0x552b74 | (unique, 0x100008ad, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100008ad, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 72 | 0x552b74 | (unique, 0x10000ad7, 8) = ptrsub((unique, 0x100008ad, 8), (const, 0x0, 8)) | (unique, 0x10000ad7, 8) | (unique, 0x100008ad, 8), (const, 0x0, 8) | inferred |
| 73 | 0x552b74 | (unique, 0x10000aef, 8) = ptrsub((unique, 0x10000ad7, 8), (const, 0x0, 8)) | (unique, 0x10000aef, 8) | (unique, 0x10000ad7, 8), (const, 0x0, 8) | inferred |
| 74 | 0x552b78 | (register, 0x51c0, 8) = *((const, 0x1b1, 4)) | (register, 0x51c0, 8) | (const, 0x1b1, 4), (unique, 0x10000bec, 8) | exact |
| 75 | 0x552b78 | (unique, 0x100008b5, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100008b5, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 76 | 0x552b78 | (unique, 0x100008c5, 8) = ptrsub((unique, 0x100008b5, 8), (const, 0x0, 8)) | (unique, 0x100008c5, 8) | (unique, 0x100008b5, 8), (const, 0x0, 8) | inferred |
| 77 | 0x552b78 | (unique, 0xcb00, 8) = ptrsub((unique, 0x100008c5, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x100008c5, 8), (const, 0x4, 8) | inferred |
| 78 | 0x552b78 | (unique, 0x10000bec, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000bec, 8) | (unique, 0xcb00, 8) | inferred |
| 79 | 0x552b7c | (register, 0x108, 1) = int_notequal((unique, 0x59b00, 4), (const, 0x6, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x6, 4) | inferred |
| 80 | 0x552b84 | (register, 0x108, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x7, 4)) | (register, 0x108, 1) | (unique, 0x48f00, 4), (const, 0x7, 4) | inferred |
| 81 | 0x552b90 | (register, 0x4000, 8) = (ram, 0x328e20, 8)((register, 0x4000, 8), (const, 0x4b7, 4)) | (register, 0x4000, 8) | (ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x4b7, 4) | inferred |
| 82 | 0x552b90 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0xcf, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0xcf, 4) | inferred |
| 83 | 0x552b90 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xcf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xcf, 4) | inferred |
| 84 | 0x552b94 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100003fb, 8) | exact |
| 85 | 0x552b94 | (unique, 0x100003fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100003fb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 86 | 0x552ba0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 87 | 0x552ba0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 88 | 0x552ba4 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 89 | 0x552ba8 | (register, 0x4000, 8) = (ram, 0x31aee0, 8)((unique, 0x23700, 8), (const, 0x395, 4)) | (register, 0x4000, 8) | (ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x395, 4) | inferred |
| 90 | 0x552ba8 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0xde, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0xde, 4) | inferred |
| 91 | 0x552ba8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xde, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xde, 4) | inferred |
| 92 | 0x552bac | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000403, 8) | exact |
| 93 | 0x552bac | (unique, 0x10000403, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000403, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 94 | 0x552bb4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 95 | 0x552bb4 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 96 | 0x552bc0 | (register, 0x4000, 8) = (ram, 0x328e20, 8)((register, 0x4040, 8), (const, 0x384, 4)) | (register, 0x4000, 8) | (ram, 0x328e20, 8), (register, 0x4040, 8), (const, 0x384, 4) | inferred |
| 97 | 0x552bc0 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0xe8, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0xe8, 4) | inferred |
| 98 | 0x552bc0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe8, 4) | inferred |
| 99 | 0x552bc4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000040b, 8) | exact |
| 100 | 0x552bc4 | (unique, 0x1000040b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000040b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 101 | 0x552bcc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 102 | 0x552bcc | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 103 | 0x552bd8 | (register, 0x4000, 8) = (ram, 0x328e20, 8)((register, 0x4040, 8), (const, 0x38b, 4)) | (register, 0x4000, 8) | (ram, 0x328e20, 8), (register, 0x4040, 8), (const, 0x38b, 4) | inferred |
| 104 | 0x552bd8 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0xf2, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0xf2, 4) | inferred |
| 105 | 0x552bd8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf2, 4) | inferred |
| 106 | 0x552bdc | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000413, 8) | exact |
| 107 | 0x552bdc | (unique, 0x10000413, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000413, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 108 | 0x552be8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 109 | 0x552be8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x538, 8) | inferred |
| 110 | 0x552bf0 | (register, 0x4000, 8) = (ram, 0x328e20, 8)((register, 0x4040, 8), (const, 0xf3, 4)) | (register, 0x4000, 8) | (ram, 0x328e20, 8), (register, 0x4040, 8), (const, 0xf3, 4) | inferred |
| 111 | 0x552bf0 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0xfb, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0xfb, 4) | inferred |
| 112 | 0x552bf0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xfb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xfb, 4) | inferred |
| 113 | 0x552bf4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 114 | 0x552bf4 | if ((unique, 0x31600, 1)) goto (ram, 0x552c00, 1) |  | (ram, 0x552c00, 1), (unique, 0x31600, 1) | inferred |
| 115 | 0x552bf8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0x10000bf4, 8) | exact |
| 116 | 0x552bf8 | (unique, 0x1000041b, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000041b, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 117 | 0x552bf8 | (unique, 0xc000, 8) = ptrsub((unique, 0x1000041b, 8), (const, 0x8, 8)) | (unique, 0xc000, 8) | (unique, 0x1000041b, 8), (const, 0x8, 8) | inferred |
| 118 | 0x552bf8 | (unique, 0x10000bf4, 8) = cast((unique, 0xc000, 8)) | (unique, 0x10000bf4, 8) | (unique, 0xc000, 8) | inferred |
| 119 | 0x552bfc | (unique, 0x31500, 1) = int_notequal((unique, 0x48f00, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 120 | 0x552bfc | if ((unique, 0x31500, 1)) goto (ram, 0x552df0, 1) |  | (ram, 0x552df0, 1), (unique, 0x31500, 1) | inferred |
| 121 | 0x552c04 | (unique, 0x1000026e, 1) = copy((const, 0x0, 1)) | (unique, 0x1000026e, 1) | (const, 0x0, 1) | inferred |
| 122 | 0x552c08 | (register, 0x5180, 4) = float_sub((register, 0x5180, 4), (register, 0x51c0, 4)) | (register, 0x5180, 4) | (register, 0x5180, 4), (register, 0x51c0, 4) | inferred |
| 123 | 0x552c08 | (register, 0x5184, 4) = float_sub((register, 0x5184, 4), (register, 0x51c4, 4)) | (register, 0x5184, 4) | (register, 0x5184, 4), (register, 0x51c4, 4) | inferred |
| 124 | 0x552c08 | (register, 0x5180, 4) = subpiece((register, 0x5180, 8), (const, 0x0, 4)) | (register, 0x5180, 4) | (register, 0x5180, 8), (const, 0x0, 4) | inferred |
| 125 | 0x552c08 | (register, 0x5184, 4) = subpiece((unique, 0x10000b4e, 8), (const, 0x0, 4)) | (register, 0x5184, 4) | (unique, 0x10000b4e, 8), (const, 0x0, 4) | inferred |
| 126 | 0x552c08 | (register, 0x51c0, 4) = subpiece((register, 0x51c0, 8), (const, 0x0, 4)) | (register, 0x51c0, 4) | (register, 0x51c0, 8), (const, 0x0, 4) | inferred |
| 127 | 0x552c08 | (register, 0x51c4, 4) = subpiece((unique, 0x10000b56, 8), (const, 0x0, 4)) | (register, 0x51c4, 4) | (unique, 0x10000b56, 8), (const, 0x0, 4) | inferred |
| 128 | 0x552c08 | (stack, 0xfffffffffffffef8, 4) = phi((stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4) | inferred |
| 129 | 0x552c08 | (unique, 0x10000263, 1) = phi((unique, 0x1000026e, 1), (unique, 0x1000026d, 1)) | (unique, 0x10000263, 1) | (unique, 0x1000026e, 1), (unique, 0x1000026d, 1) | inferred |
| 130 | 0x552c08 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 131 | 0x552c08 | (unique, 0x10000b4e, 8) = int_right((unique, 0x10000bfc, 8), (const, 0x20, 4)) | (unique, 0x10000b4e, 8) | (unique, 0x10000bfc, 8), (const, 0x20, 4) | inferred |
| 132 | 0x552c08 | (unique, 0x10000b56, 8) = int_right((unique, 0x10000c04, 8), (const, 0x20, 4)) | (unique, 0x10000b56, 8) | (unique, 0x10000c04, 8), (const, 0x20, 4) | inferred |
| 133 | 0x552c08 | (unique, 0x10000bfc, 8) = cast((register, 0x5180, 8)) | (unique, 0x10000bfc, 8) | (register, 0x5180, 8) | inferred |
| 134 | 0x552c08 | (unique, 0x10000c04, 8) = cast((register, 0x51c0, 8)) | (unique, 0x10000c04, 8) | (register, 0x51c0, 8) | inferred |
| 135 | 0x552c0c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000042b, 8) | exact |
| 136 | 0x552c0c | (unique, 0x1000042b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000042b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 137 | 0x552c10 | (register, 0x51a0, 4) = float_sub((register, 0x51a0, 4), (register, 0x51e0, 4)) | (register, 0x51a0, 4) | (register, 0x51a0, 4), (register, 0x51e0, 4) | inferred |
| 138 | 0x552c14 | (register, 0x5000, 4) = float_mult((register, 0x5180, 4), (unique, 0x10000c0c, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4), (unique, 0x10000c0c, 4) | inferred |
| 139 | 0x552c14 | (register, 0x5004, 4) = float_mult((register, 0x5184, 4), (unique, 0x10000c10, 4)) | (register, 0x5004, 4) | (register, 0x5184, 4), (unique, 0x10000c10, 4) | inferred |
| 140 | 0x552c14 | (unique, 0x10000c0c, 4) = cast((register, 0x5160, 4)) | (unique, 0x10000c0c, 4) | (register, 0x5160, 4) | inferred |
| 141 | 0x552c14 | (unique, 0x10000c10, 4) = cast((register, 0x5164, 4)) | (unique, 0x10000c10, 4) | (register, 0x5164, 4) | inferred |
| 142 | 0x552c18 | (unique, 0x176400, 4) = float_mult((register, 0x5100, 4), (register, 0x51a0, 4)) | (unique, 0x176400, 4) | (register, 0x5100, 4), (register, 0x51a0, 4) | inferred |
| 143 | 0x552c18 | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 144 | 0x552c20 | (register, 0x5100, 4) = float_add((register, 0x5020, 4), (register, 0x5004, 4)) | (register, 0x5100, 4) | (register, 0x5020, 4), (register, 0x5004, 4) | inferred |
| 145 | 0x552c3c | (ram, 0x325d10, 8)((register, 0x4000, 8), (const, 0x1c, 2), (const, 0x0, 4), (const, 0x3f800000, 4), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x325d10, 8), (register, 0x4000, 8), (const, 0x1c, 2), (const... | inferred |
| 146 | 0x552c3c | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x135, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x135, 4) | inferred |
| 147 | 0x552c3c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x135, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x135, 4) | inferred |
| 148 | 0x552c40 | (unique, 0x31600, 1) = int_equal((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 149 | 0x552c40 | if ((unique, 0x31600, 1)) goto (ram, 0x552ca8, 1) |  | (ram, 0x552ca8, 1), (unique, 0x31600, 1) | inferred |
| 150 | 0x552c40 | (unique, 0x10000bcb, 1) = copy((unique, 0x10000263, 1)) | (unique, 0x10000bcb, 1) | (unique, 0x10000263, 1) | inferred |
| 151 | 0x552c44 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000433, 8) | exact |
| 152 | 0x552c44 | (unique, 0x10000433, 8) = ptrsub((register, 0x4010, 8), (const, 0x0, 8)) | (unique, 0x10000433, 8) | (register, 0x4010, 8), (const, 0x0, 8) | inferred |
| 153 | 0x552c4c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 154 | 0x552c4c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 155 | 0x552c50 | (register, 0x4000, 4) = (register, 0x4040, 8)((register, 0x4010, 8)) | (register, 0x4000, 4) | (register, 0x4040, 8), (register, 0x4010, 8) | inferred |
| 156 | 0x552c50 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x13f, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x13f, 4) | inferred |
| 157 | 0x552c50 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x13f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x13f, 4) | inferred |
| 158 | 0x552c54 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x391, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x391, 4) | inferred |
| 159 | 0x552c58 | if ((register, 0x108, 1)) goto (ram, 0x552ca8, 1) |  | (ram, 0x552ca8, 1), (register, 0x108, 1) | inferred |
| 160 | 0x552c60 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x40a0, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x40a0, 8) | inferred |
| 161 | 0x552c60 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x14e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x14e, 4) | inferred |
| 162 | 0x552c64 | if ((register, 0x4000, 1)) goto (ram, 0x552e20, 1) |  | (ram, 0x552e20, 1), (register, 0x4000, 1) | inferred |
| 163 | 0x552c68 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 164 | 0x552c6c | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 165 | 0x552c6c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x156, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x156, 4) | inferred |
| 166 | 0x552c74 | (ram, 0x32b7f0, 8)((register, 0x4000, 8)) |  | (ram, 0x32b7f0, 8), (register, 0x4000, 8) | inferred |
| 167 | 0x552c74 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x159, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x159, 4) | inferred |
| 168 | 0x552c88 | *((unique, 0x10000d18, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000d18, 8), (const, 0x0, 2) | exact |
| 169 | 0x552c88 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x163, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x163, 4) | inferred |
| 170 | 0x552c88 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 171 | 0x552c88 | (unique, 0x10000443, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000443, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 172 | 0x552c88 | (unique, 0x1000090d, 8) = ptrsub((unique, 0x10000443, 8), (const, 0x0, 8)) | (unique, 0x1000090d, 8) | (unique, 0x10000443, 8), (const, 0x0, 8) | inferred |
| 173 | 0x552c88 | (unique, 0x10000d18, 8) = cast((unique, 0x1000090d, 8)) | (unique, 0x10000d18, 8) | (unique, 0x1000090d, 8) | inferred |
| 174 | 0x552c90 | *((unique, 0x10000915, 8)) = (const, 0xffffffff0000001c, 8) |  | (const, 0x1b1, 4), (unique, 0x10000915, 8), (const, 0xffffffff00000... | exact |
| 175 | 0x552c90 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 176 | 0x552c90 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x16f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x16f, 4) | inferred |
| 177 | 0x552c90 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x171, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x171, 4) | inferred |
| 178 | 0x552c90 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 179 | 0x552c90 | (unique, 0x10000453, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x10000453, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 180 | 0x552c90 | (unique, 0x1000045b, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000045b, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 181 | 0x552c90 | (unique, 0x10000463, 8) = ptrsub((unique, 0x1000045b, 8), (const, 0x0, 8)) | (unique, 0x10000463, 8) | (unique, 0x1000045b, 8), (const, 0x0, 8) | inferred |
| 182 | 0x552c90 | (unique, 0x74100, 8) = ptrsub((unique, 0x10000463, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x10000463, 8), (const, 0x8, 8) | inferred |
| 183 | 0x552c90 | (unique, 0x10000915, 8) = ptrsub((unique, 0x10000453, 8), (const, 0x0, 8)) | (unique, 0x10000915, 8) | (unique, 0x10000453, 8), (const, 0x0, 8) | inferred |
| 184 | 0x552c94 | *((unique, 0x1000091d, 8)) = (unique, 0x10000d20, 8) |  | (const, 0x1b1, 4), (unique, 0x1000091d, 8), (unique, 0x10000d20, 8) | exact |
| 185 | 0x552c94 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x173, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x173, 4) | inferred |
| 186 | 0x552c94 | (unique, 0x100002cb, 8) = ptrsub((const, 0x0, 8), (const, 0x92bfc8, 8)) | (unique, 0x100002cb, 8) | (const, 0x0, 8), (const, 0x92bfc8, 8) | inferred |
| 187 | 0x552c94 | (unique, 0x1000047b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000047b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 188 | 0x552c94 | (unique, 0x1000091d, 8) = ptrsub((unique, 0x1000047b, 8), (const, 0x0, 8)) | (unique, 0x1000091d, 8) | (unique, 0x1000047b, 8), (const, 0x0, 8) | inferred |
| 189 | 0x552c94 | (unique, 0x10000d20, 8) = cast((unique, 0x100002cb, 8)) | (unique, 0x10000d20, 8) | (unique, 0x100002cb, 8) | inferred |
| 190 | 0x552c98 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 191 | 0x552c98 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x175, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x175, 4) | inferred |
| 192 | 0x552c98 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 193 | 0x552ca8 | (register, 0x5000, 4) = float_mult((register, 0x5180, 4), (unique, 0x10000c14, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4), (unique, 0x10000c14, 4) | inferred |
| 194 | 0x552ca8 | (register, 0x5004, 4) = float_mult((register, 0x5184, 4), (unique, 0x10000c18, 4)) | (register, 0x5004, 4) | (register, 0x5184, 4), (unique, 0x10000c18, 4) | inferred |
| 195 | 0x552ca8 | (stack, 0xfffffffffffffef8, 4) = phi((stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4) | inferred |
| 196 | 0x552ca8 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 197 | 0x552ca8 | (unique, 0x10000c14, 4) = cast((register, 0x5140, 4)) | (unique, 0x10000c14, 4) | (register, 0x5140, 4) | inferred |
| 198 | 0x552ca8 | (unique, 0x10000c18, 4) = cast((register, 0x5144, 4)) | (unique, 0x10000c18, 4) | (register, 0x5144, 4) | inferred |
| 199 | 0x552cac | (unique, 0x176400, 4) = float_mult((register, 0x5120, 4), (register, 0x51a0, 4)) | (unique, 0x176400, 4) | (register, 0x5120, 4), (register, 0x51a0, 4) | inferred |
| 200 | 0x552cac | (register, 0x5020, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 201 | 0x552cb4 | (register, 0x5000, 4) = float_add((register, 0x5020, 4), (register, 0x5004, 4)) | (register, 0x5000, 4) | (register, 0x5020, 4), (register, 0x5004, 4) | inferred |
| 202 | 0x552cb8 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 203 | 0x552cc0 | if ((register, 0x100, 1)) goto (ram, 0x552d64, 1) |  | (ram, 0x552d64, 1), (register, 0x100, 1) | inferred |
| 204 | 0x552cc8 | if ((unique, 0x10000258, 1)) goto (ram, 0x552d64, 1) |  | (ram, 0x552d64, 1), (unique, 0x10000258, 1) | inferred |
| 205 | 0x552cc8 | (unique, 0x10000258, 1) = float_less((const, 0x0, 4), (register, 0x5100, 4)) | (unique, 0x10000258, 1) | (const, 0x0, 4), (register, 0x5100, 4) | inferred |
| 206 | 0x552cd0 | (unique, 0x1d00, 1) = int_less((unique, 0x4bb00, 2), (const, 0x8, 2)) | (unique, 0x1d00, 1) | (unique, 0x4bb00, 2), (const, 0x8, 2) | inferred |
| 207 | 0x552cd0 | if ((unique, 0x1d00, 1)) goto (ram, 0x552d6c, 1) |  | (ram, 0x552d6c, 1), (unique, 0x1d00, 1) | inferred |
| 208 | 0x552cd8 | (unique, 0x4ee00, 4) = int_and((register, 0x40c0, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x40c0, 4), (const, 0x1f, 4) | inferred |
| 209 | 0x552cd8 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 210 | 0x552cd8 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 211 | 0x552cd8 | (register, 0x40c0, 4) = int_sext((unique, 0x10000c1c, 2)) | (register, 0x40c0, 4) | (unique, 0x10000c1c, 2) | inferred |
| 212 | 0x552cd8 | (unique, 0x10000c1c, 2) = cast((unique, 0x4bb00, 2)) | (unique, 0x10000c1c, 2) | (unique, 0x4bb00, 2) | inferred |
| 213 | 0x552ce0 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0xd0, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0xd0, 4) | inferred |
| 214 | 0x552ce4 | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 215 | 0x552ce4 | if ((unique, 0x31500, 1)) goto (ram, 0x552d6c, 1) |  | (ram, 0x552d6c, 1), (unique, 0x31500, 1) | inferred |
| 216 | 0x552ce8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 217 | 0x552ce8 | if ((unique, 0x31600, 1)) goto (ram, 0x552d34, 1) |  | (ram, 0x552d34, 1), (unique, 0x31600, 1) | inferred |
| 218 | 0x552cec | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 219 | 0x552cec | if ((unique, 0x31600, 1)) goto (ram, 0x552d34, 1) |  | (ram, 0x552d34, 1), (unique, 0x31600, 1) | inferred |
| 220 | 0x552cfc | (register, 0x108, 1) = bool_or((unique, 0x10000246, 1), (unique, 0x10000247, 1)) | (register, 0x108, 1) | (unique, 0x10000246, 1), (unique, 0x10000247, 1) | inferred |
| 221 | 0x552cfc | (unique, 0x10000246, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000246, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 222 | 0x552cfc | (unique, 0x10000247, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000247, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 223 | 0x552d04 | (unique, 0x24900, 1) = int_and((register, 0x108, 1), (unique, 0x10000263, 1)) | (unique, 0x24900, 1) | (register, 0x108, 1), (unique, 0x10000263, 1) | inferred |
| 224 | 0x552d08 | (unique, 0x10000262, 1) = bool_negate((unique, 0x10000c1e, 1)) | (unique, 0x10000262, 1) | (unique, 0x10000c1e, 1) | inferred |
| 225 | 0x552d08 | (unique, 0x10000c1e, 1) = cast((unique, 0x24900, 1)) | (unique, 0x10000c1e, 1) | (unique, 0x24900, 1) | inferred |
| 226 | 0x552d0c | if ((unique, 0x10000262, 1)) goto (ram, 0x552d34, 1) |  | (ram, 0x552d34, 1), (unique, 0x10000262, 1) | inferred |
| 227 | 0x552d18 | (unique, 0x1d00, 1) = int_less((unique, 0x48f00, 4), (const, 0x8, 4)) | (unique, 0x1d00, 1) | (unique, 0x48f00, 4), (const, 0x8, 4) | inferred |
| 228 | 0x552d18 | if ((unique, 0x1d00, 1)) goto (ram, 0x553108, 1) |  | (ram, 0x553108, 1), (unique, 0x1d00, 1) | inferred |
| 229 | 0x552d24 | (unique, 0x4ee00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x48f00, 4), (const, 0x1f, 4) | inferred |
| 230 | 0x552d24 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 231 | 0x552d24 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 232 | 0x552d2c | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0xd0, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0xd0, 4) | inferred |
| 233 | 0x552d30 | (unique, 0x31500, 1) = int_notequal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 234 | 0x552d30 | if ((unique, 0x31500, 1)) goto (ram, 0x553108, 1) |  | (ram, 0x553108, 1), (unique, 0x31500, 1) | inferred |
| 235 | 0x552d34 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 236 | 0x552d3c | (unique, 0x24900, 1) = int_and((register, 0x108, 1), (unique, 0x10000263, 1)) | (unique, 0x24900, 1) | (register, 0x108, 1), (unique, 0x10000263, 1) | inferred |
| 237 | 0x552d44 | if ((unique, 0x10000c1f, 1)) goto (ram, 0x552fa0, 1) |  | (ram, 0x552fa0, 1), (unique, 0x10000c1f, 1) | inferred |
| 238 | 0x552d44 | (unique, 0x10000c1f, 1) = cast((unique, 0x24900, 1)) | (unique, 0x10000c1f, 1) | (unique, 0x24900, 1) | inferred |
| 239 | 0x552d48 | (register, 0x108, 1) = int_equal((register, 0x4018, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 240 | 0x552d54 | if ((unique, 0x10000271, 1)) goto (ram, 0x552fa4, 1) |  | (ram, 0x552fa4, 1), (unique, 0x10000271, 1) | inferred |
| 241 | 0x552d54 | (unique, 0x10000271, 1) = bool_or((register, 0x108, 1), (unique, 0x10000273, 1)) | (unique, 0x10000271, 1) | (register, 0x108, 1), (unique, 0x10000273, 1) | inferred |
| 242 | 0x552d54 | (unique, 0x10000273, 1) = bool_and((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x10000273, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 243 | 0x552d58 | (register, 0x40c8, 8) = copy((const, 0x0, 8)) | (register, 0x40c8, 8) | (const, 0x0, 8) | inferred |
| 244 | 0x552d58 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 245 | 0x552d5c | (unique, 0x10000269, 1) = copy((const, 0x1, 1)) | (unique, 0x10000269, 1) | (const, 0x1, 1) | inferred |
| 246 | 0x552d60 | branch((ram, 0x553020, 1)) |  | (ram, 0x553020, 1) | inferred |
| 247 | 0x552d60 | (unique, 0x10000bc6, 1) = copy((unique, 0x10000269, 1)) | (unique, 0x10000bc6, 1) | (unique, 0x10000269, 1) | inferred |
| 248 | 0x552d68 | if ((unique, 0x10000259, 1)) goto (ram, 0x552e14, 1) |  | (ram, 0x552e14, 1), (unique, 0x10000259, 1) | inferred |
| 249 | 0x552d68 | (unique, 0x10000259, 1) = float_less((const, 0x0, 4), (register, 0x5100, 4)) | (unique, 0x10000259, 1) | (const, 0x0, 4), (register, 0x5100, 4) | inferred |
| 250 | 0x552d70 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 251 | 0x552d70 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x695, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x695, 4) | inferred |
| 252 | 0x552d78 | (ram, 0x32b7f0, 8)((register, 0x4000, 8)) |  | (ram, 0x32b7f0, 8), (register, 0x4000, 8) | inferred |
| 253 | 0x552d78 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x698, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x698, 4) | inferred |
| 254 | 0x552d8c | *((unique, 0x10000cf8, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000cf8, 8), (const, 0x0, 2) | exact |
| 255 | 0x552d8c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6a2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6a2, 4) | inferred |
| 256 | 0x552d8c | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 257 | 0x552d8c | (unique, 0x10000493, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000493, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 258 | 0x552d8c | (unique, 0x10000925, 8) = ptrsub((unique, 0x10000493, 8), (const, 0x0, 8)) | (unique, 0x10000925, 8) | (unique, 0x10000493, 8), (const, 0x0, 8) | inferred |
| 259 | 0x552d8c | (unique, 0x10000cf8, 8) = cast((unique, 0x10000925, 8)) | (unique, 0x10000cf8, 8) | (unique, 0x10000925, 8) | inferred |
| 260 | 0x552d94 | *((unique, 0x1000092d, 8)) = (unique, 0x10000d00, 8) |  | (const, 0x1b1, 4), (unique, 0x1000092d, 8), (unique, 0x10000d00, 8) | exact |
| 261 | 0x552d94 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6ab, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6ab, 4) | inferred |
| 262 | 0x552d94 | (unique, 0x100002d3, 8) = ptrsub((const, 0x0, 8), (const, 0x92bfc8, 8)) | (unique, 0x100002d3, 8) | (const, 0x0, 8), (const, 0x92bfc8, 8) | inferred |
| 263 | 0x552d94 | (unique, 0x1000049b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000049b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 264 | 0x552d94 | (unique, 0x1000092d, 8) = ptrsub((unique, 0x1000049b, 8), (const, 0x0, 8)) | (unique, 0x1000092d, 8) | (unique, 0x1000049b, 8), (const, 0x0, 8) | inferred |
| 265 | 0x552d94 | (unique, 0x10000d00, 8) = cast((unique, 0x100002d3, 8)) | (unique, 0x10000d00, 8) | (unique, 0x100002d3, 8) | inferred |
| 266 | 0x552d98 | *((unique, 0x10000935, 8)) = (const, 0xffffffff0000001c, 8) |  | (const, 0x1b1, 4), (unique, 0x10000935, 8), (const, 0xffffffff00000... | exact |
| 267 | 0x552d98 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 268 | 0x552d98 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6b0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6b0, 4) | inferred |
| 269 | 0x552d98 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6b2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6b2, 4) | inferred |
| 270 | 0x552d98 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 271 | 0x552d98 | (unique, 0x100004ab, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100004ab, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 272 | 0x552d98 | (unique, 0x100004b3, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100004b3, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 273 | 0x552d98 | (unique, 0x100004bb, 8) = ptrsub((unique, 0x100004b3, 8), (const, 0x0, 8)) | (unique, 0x100004bb, 8) | (unique, 0x100004b3, 8), (const, 0x0, 8) | inferred |
| 274 | 0x552d98 | (unique, 0x74100, 8) = ptrsub((unique, 0x100004bb, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x100004bb, 8), (const, 0x8, 8) | inferred |
| 275 | 0x552d98 | (unique, 0x10000935, 8) = ptrsub((unique, 0x100004ab, 8), (const, 0x0, 8)) | (unique, 0x10000935, 8) | (unique, 0x100004ab, 8), (const, 0x0, 8) | inferred |
| 276 | 0x552d9c | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0x100004d3, 8) | exact |
| 277 | 0x552d9c | (unique, 0x100004d3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100004d3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 278 | 0x552da0 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 279 | 0x552da0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6b6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6b6, 4) | inferred |
| 280 | 0x552da0 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 281 | 0x552de0 | (ram, 0x31ff90, 8)((unique, 0x100002f3, 8), (unique, 0x100002b3, 8), (register, 0x4010, 8), (unique, 0x10000d08, 8), (const, 0x7d0, 4), (const, 0x5, 4), (const, 0x0, 8), (const, 0x1, 1), (const, 0x3e800000, 4), (const, 0x1f4, 4), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x31ff90, 8), (unique, 0x100002f3, 8), (unique, 0x100002b3, 8... | inferred |
| 282 | 0x552de0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6d9, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6d9, 4) | inferred |
| 283 | 0x552de0 | (unique, 0x100002b3, 8) = copy((const, 0x84571f, 8)) | (unique, 0x100002b3, 8) | (const, 0x84571f, 8) | inferred |
| 284 | 0x552de0 | (unique, 0x100002f3, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x100002f3, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 285 | 0x552de0 | (unique, 0x10000d08, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000d08, 8) | (register, 0x40a0, 8) | inferred |
| 286 | 0x552de4 | (register, 0x40c8, 8) = copy((const, 0x0, 8)) | (register, 0x40c8, 8) | (const, 0x0, 8) | inferred |
| 287 | 0x552de8 | if ((unique, 0x10000263, 1)) goto (ram, 0x552ee4, 1) |  | (ram, 0x552ee4, 1), (unique, 0x10000263, 1) | inferred |
| 288 | 0x552dfc | (register, 0x4000, 4) = (ram, 0x3293b0, 8)((unique, 0x100002eb, 8)) | (register, 0x4000, 4) | (ram, 0x3293b0, 8), (unique, 0x100002eb, 8) | inferred |
| 289 | 0x552dfc | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x70d, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x70d, 4) | inferred |
| 290 | 0x552dfc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x70d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x70d, 4) | inferred |
| 291 | 0x552dfc | (unique, 0x100002e3, 8) = ptrsub((const, 0x0, 8), (const, 0xd89c20, 8)) | (unique, 0x100002e3, 8) | (const, 0x0, 8), (const, 0xd89c20, 8) | inferred |
| 292 | 0x552dfc | (unique, 0x100002eb, 8) = ptrsub((unique, 0x100002e3, 8), (const, 0x10, 8)) | (unique, 0x100002eb, 8) | (unique, 0x100002e3, 8), (const, 0x10, 8) | inferred |
| 293 | 0x552e04 | (unique, 0x2400, 1) = int_sless((register, 0x4000, 4), (const, 0x3, 4)) | (unique, 0x2400, 1) | (register, 0x4000, 4), (const, 0x3, 4) | inferred |
| 294 | 0x552e04 | if ((unique, 0x2400, 1)) goto (ram, 0x5531ac, 1) |  | (ram, 0x5531ac, 1), (unique, 0x2400, 1) | inferred |
| 295 | 0x552e0c | (unique, 0x1000026d, 1) = copy((const, 0x1, 1)) | (unique, 0x1000026d, 1) | (const, 0x1, 1) | inferred |
| 296 | 0x552e10 | branch((ram, 0x552c08, 1)) |  | (ram, 0x552c08, 1) | inferred |
| 297 | 0x552e14 | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 298 | 0x552e18 | if ((register, 0x100, 1)) goto (ram, 0x552edc, 1) |  | (ram, 0x552edc, 1), (register, 0x100, 1) | inferred |
| 299 | 0x552e20 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 300 | 0x552e20 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x538, 8) | inferred |
| 301 | 0x552e24 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 302 | 0x552e28 | (register, 0x4000, 8) = (ram, 0x32cb00, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32cb00, 8), (unique, 0x23700, 8) | inferred |
| 303 | 0x552e28 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x38d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x38d, 4) | inferred |
| 304 | 0x552e2c | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 305 | 0x552e2c | if ((unique, 0x31600, 1)) goto (ram, 0x553188, 1) |  | (ram, 0x553188, 1), (unique, 0x31600, 1) | inferred |
| 306 | 0x552e30 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 307 | 0x552e30 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x538, 8) | inferred |
| 308 | 0x552e34 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 309 | 0x552e38 | (register, 0x4000, 8) = (ram, 0x32cb00, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x32cb00, 8), (unique, 0x23700, 8) | inferred |
| 310 | 0x552e38 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x39a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x39a, 4) | inferred |
| 311 | 0x552e3c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000050b, 8) | exact |
| 312 | 0x552e3c | (unique, 0x1000050b, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000050b, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 313 | 0x552e40 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 314 | 0x552e40 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8) | inferred |
| 315 | 0x552e44 | (register, 0x4000, 4) = (register, 0x4040, 8)() | (register, 0x4000, 4) | (register, 0x4040, 8) | inferred |
| 316 | 0x552e44 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3a1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3a1, 4) | inferred |
| 317 | 0x552e48 | (register, 0x108, 1) = int_equal((register, 0x4000, 4), (const, 0x391, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x391, 4) | inferred |
| 318 | 0x552e4c | if ((register, 0x108, 1)) goto (ram, 0x553188, 1) |  | (ram, 0x553188, 1), (register, 0x108, 1) | inferred |
| 319 | 0x552e50 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 320 | 0x552e50 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3af, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3af, 4) | inferred |
| 321 | 0x552e5c | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 322 | 0x552e68 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 323 | 0x552e68 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 324 | 0x552e6c | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3e800000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3e800000, 4) | inferred |
| 325 | 0x552e70 | if ((register, 0x100, 1)) goto (ram, 0x553188, 1) |  | (ram, 0x553188, 1), (register, 0x100, 1) | inferred |
| 326 | 0x552e74 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 327 | 0x552e74 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3d8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3d8, 4) | inferred |
| 328 | 0x552e80 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 329 | 0x552e84 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 330 | 0x552e84 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 331 | 0x552e88 | (register, 0x100, 1) = float_lessequal((const, 0x3ea8f5c3, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3ea8f5c3, 4), (register, 0x5000, 4) | inferred |
| 332 | 0x552e8c | if ((register, 0x100, 1)) goto (ram, 0x553174, 1) |  | (ram, 0x553174, 1), (register, 0x100, 1) | inferred |
| 333 | 0x552e90 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0x10000513, 8) | exact |
| 334 | 0x552e90 | (unique, 0x10000513, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000513, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 335 | 0x552ed0 | (ram, 0x31ff90, 8)((unique, 0x100002fb, 8), (unique, 0x100002bb, 8), (register, 0x4010, 8), (unique, 0x10000d10, 8), (const, 0x7d0, 4), (const, 0x5, 4), (const, 0x0, 8), (const, 0x1, 1), (const, 0x3e800000, 4), (const, 0x1f4, 4), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x31ff90, 8), (unique, 0x100002fb, 8), (unique, 0x100002bb, 8... | inferred |
| 336 | 0x552ed0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x419, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x419, 4) | inferred |
| 337 | 0x552ed0 | (unique, 0x100002bb, 8) = copy((const, 0x84571f, 8)) | (unique, 0x100002bb, 8) | (const, 0x84571f, 8) | inferred |
| 338 | 0x552ed0 | (unique, 0x100002fb, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x100002fb, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 339 | 0x552ed0 | (unique, 0x10000d10, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000d10, 8) | (register, 0x40a0, 8) | inferred |
| 340 | 0x552edc | (register, 0x40c8, 8) = copy((const, 0x0, 8)) | (register, 0x40c8, 8) | (const, 0x0, 8) | inferred |
| 341 | 0x552edc | (ram, 0xcdc558, 4) = phi((unique, 0x10000b25, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (unique, 0x10000b25, 4), (ram, 0xcdc558, 4) | inferred |
| 342 | 0x552ee4 | (register, 0x40c8, 8) = phi((unique, 0x10000b17, 8), (register, 0x40c8, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (unique, 0x10000b17, 8), (register, 0x40c8, 8), (register, 0x40c8, 8) | inferred |
| 343 | 0x552ee4 | (ram, 0xcdc558, 4) = phi((unique, 0x10000b1f, 4), (unique, 0x10000b25, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (unique, 0x10000b1f, 4), (unique, 0x10000b25, 4), (ram, 0xcdc558, 4) | inferred |
| 344 | 0x552ee8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 345 | 0x552ee8 | if ((unique, 0x31600, 1)) goto (ram, 0x552f30, 1) |  | (ram, 0x552f30, 1), (unique, 0x31600, 1) | inferred |
| 346 | 0x552eec | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 347 | 0x552eec | if ((unique, 0x31600, 1)) goto (ram, 0x552f30, 1) |  | (ram, 0x552f30, 1), (unique, 0x31600, 1) | inferred |
| 348 | 0x552ef8 | (register, 0x108, 1) = bool_or((unique, 0x10000248, 1), (unique, 0x10000249, 1)) | (register, 0x108, 1) | (unique, 0x10000248, 1), (unique, 0x10000249, 1) | inferred |
| 349 | 0x552ef8 | (unique, 0x10000248, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000248, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 350 | 0x552ef8 | (unique, 0x10000249, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000249, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 351 | 0x552f00 | (unique, 0x24900, 1) = int_and((register, 0x108, 1), (unique, 0x10000263, 1)) | (unique, 0x24900, 1) | (register, 0x108, 1), (unique, 0x10000263, 1) | inferred |
| 352 | 0x552f08 | if ((unique, 0x10000d30, 1)) goto (ram, 0x552f30, 1) |  | (ram, 0x552f30, 1), (unique, 0x10000d30, 1) | inferred |
| 353 | 0x552f08 | (unique, 0x10000d30, 1) = cast((unique, 0x24900, 1)) | (unique, 0x10000d30, 1) | (unique, 0x24900, 1) | inferred |
| 354 | 0x552f14 | (unique, 0x1d00, 1) = int_less((const, 0x7, 4), (unique, 0x48f00, 4)) | (unique, 0x1d00, 1) | (const, 0x7, 4), (unique, 0x48f00, 4) | inferred |
| 355 | 0x552f14 | if ((unique, 0x1d00, 1)) goto (ram, 0x5530a0, 1) |  | (ram, 0x5530a0, 1), (unique, 0x1d00, 1) | inferred |
| 356 | 0x552f20 | (unique, 0x4ee00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x48f00, 4), (const, 0x1f, 4) | inferred |
| 357 | 0x552f20 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 358 | 0x552f20 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 359 | 0x552f28 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0xd0, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0xd0, 4) | inferred |
| 360 | 0x552f2c | (unique, 0x31500, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 361 | 0x552f2c | if ((unique, 0x31500, 1)) goto (ram, 0x5530a0, 1) |  | (ram, 0x5530a0, 1), (unique, 0x31500, 1) | inferred |
| 362 | 0x552f30 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 363 | 0x552f38 | (unique, 0x24900, 1) = int_and((register, 0x108, 1), (unique, 0x10000263, 1)) | (unique, 0x24900, 1) | (register, 0x108, 1), (unique, 0x10000263, 1) | inferred |
| 364 | 0x552f40 | if ((unique, 0x10000dd9, 1)) goto (ram, 0x552f64, 1) |  | (ram, 0x552f64, 1), (unique, 0x10000dd9, 1) | inferred |
| 365 | 0x552f40 | (unique, 0x10000dd9, 1) = cast((unique, 0x24900, 1)) | (unique, 0x10000dd9, 1) | (unique, 0x24900, 1) | inferred |
| 366 | 0x552f4c | (unique, 0x1d00, 1) = int_less((const, 0x7, 4), (unique, 0x48f00, 4)) | (unique, 0x1d00, 1) | (const, 0x7, 4), (unique, 0x48f00, 4) | inferred |
| 367 | 0x552f4c | if ((unique, 0x1d00, 1)) goto (ram, 0x5531a8, 1) |  | (ram, 0x5531a8, 1), (unique, 0x1d00, 1) | inferred |
| 368 | 0x552f54 | (unique, 0x4ee00, 4) = int_and((unique, 0x48f00, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (unique, 0x48f00, 4), (const, 0x1f, 4) | inferred |
| 369 | 0x552f54 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 370 | 0x552f54 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 371 | 0x552f5c | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0xd0, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0xd0, 4) | inferred |
| 372 | 0x552f60 | (unique, 0x31500, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 373 | 0x552f60 | if ((unique, 0x31500, 1)) goto (ram, 0x5531a8, 1) |  | (ram, 0x5531a8, 1), (unique, 0x31500, 1) | inferred |
| 374 | 0x552f64 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 375 | 0x552f64 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 376 | 0x552f64 | (unique, 0x1000051b, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x1000051b, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 377 | 0x552f64 | (unique, 0x1000052b, 8) = ptrsub((unique, 0x1000051b, 8), (const, 0x0, 8)) | (unique, 0x1000052b, 8) | (unique, 0x1000051b, 8), (const, 0x0, 8) | inferred |
| 378 | 0x552f64 | (unique, 0x1000053b, 8) = ptrsub((unique, 0x1000052b, 8), (const, 0x0, 8)) | (unique, 0x1000053b, 8) | (unique, 0x1000052b, 8), (const, 0x0, 8) | inferred |
| 379 | 0x552f64 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000053b, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x1000053b, 8), (const, 0x18, 8) | inferred |
| 380 | 0x552f68 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | inferred |
| 381 | 0x552f6c | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 382 | 0x552f6c | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 383 | 0x552f70 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 384 | 0x552f70 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 385 | 0x552f74 | (unique, 0x10000dda, 4) = float_neg((register, 0x5000, 4)) | (unique, 0x10000dda, 4) | (register, 0x5000, 4) | inferred |
| 386 | 0x552f74 | (register, 0x5000, 4) = cast((unique, 0x10000dda, 4)) | (register, 0x5000, 4) | (unique, 0x10000dda, 4) | inferred |
| 387 | 0x552f7c | (stack, 0xffffffffffffff00, 4) = copy((const, 0x0, 4)) | (stack, 0xffffffffffffff00, 4) | (const, 0x0, 4) | inferred |
| 388 | 0x552f80 | (ram, 0x32b8a0, 8)((unique, 0x10000dde, 8)) |  | (ram, 0x32b8a0, 8), (unique, 0x10000dde, 8) | inferred |
| 389 | 0x552f80 | (stack, 0xfffffffffffffef8, 4) = indirect((register, 0x5000, 4), (const, 0x21f, 4)) | (stack, 0xfffffffffffffef8, 4) | (register, 0x5000, 4), (const, 0x21f, 4) | inferred |
| 390 | 0x552f80 | (stack, 0xfffffffffffffefc, 4) = indirect((unique, 0x48f00, 4), (const, 0x21f, 4)) | (stack, 0xfffffffffffffefc, 4) | (unique, 0x48f00, 4), (const, 0x21f, 4) | inferred |
| 391 | 0x552f80 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x21f, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x21f, 4) | inferred |
| 392 | 0x552f80 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x21f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x21f, 4) | inferred |
| 393 | 0x552f80 | (unique, 0x10000dde, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000dde, 8) | (unique, 0x23700, 8) | inferred |
| 394 | 0x552f88 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x30, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x30, 8) | inferred |
| 395 | 0x552f88 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x224, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x224, 4) | inferred |
| 396 | 0x552f88 | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x224, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x224, 4) | inferred |
| 397 | 0x552f88 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x224, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x224, 4) | inferred |
| 398 | 0x552f88 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x224, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x224, 4) | inferred |
| 399 | 0x552f8c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | inferred |
| 400 | 0x552f98 | (ram, 0x32c690, 8)((unique, 0x10000de6, 8), (unique, 0x10000dee, 8), (unique, 0x10000df6, 8)) |  | (ram, 0x32c690, 8), (unique, 0x10000de6, 8), (unique, 0x10000dee, 8... | inferred |
| 401 | 0x552f98 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x22f, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x22f, 4) | inferred |
| 402 | 0x552f98 | (stack, 0xfffffffffffffefc, 4) = indirect((stack, 0xfffffffffffffefc, 4), (const, 0x22f, 4)) | (stack, 0xfffffffffffffefc, 4) | (stack, 0xfffffffffffffefc, 4), (const, 0x22f, 4) | inferred |
| 403 | 0x552f98 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x22f, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x22f, 4) | inferred |
| 404 | 0x552f98 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x22f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x22f, 4) | inferred |
| 405 | 0x552f98 | (unique, 0x10000de6, 8) = cast((register, 0x4000, 8)) | (unique, 0x10000de6, 8) | (register, 0x4000, 8) | inferred |
| 406 | 0x552f98 | (unique, 0x10000dee, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000dee, 8) | (register, 0x40a0, 8) | inferred |
| 407 | 0x552f98 | (unique, 0x10000df6, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000df6, 8) | (unique, 0x23700, 8) | inferred |
| 408 | 0x552f9c | branch((ram, 0x5531a8, 1)) |  | (ram, 0x5531a8, 1) | inferred |
| 409 | 0x552fa0 | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 410 | 0x552fa0 | if ((unique, 0x31600, 1)) goto (ram, 0x553018, 1) |  | (ram, 0x553018, 1), (unique, 0x31600, 1) | inferred |
| 411 | 0x552fa8 | (register, 0x4000, 1) = (ram, 0x31ec90, 8)((register, 0x4018, 8)) | (register, 0x4000, 1) | (ram, 0x31ec90, 8), (register, 0x4018, 8) | inferred |
| 412 | 0x552fa8 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x55c, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x55c, 4) | inferred |
| 413 | 0x552fa8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x55c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x55c, 4) | inferred |
| 414 | 0x552fb0 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 415 | 0x552fb0 | if ((unique, 0x31500, 1)) goto (ram, 0x553018, 1) |  | (ram, 0x553018, 1), (unique, 0x31500, 1) | inferred |
| 416 | 0x552fb4 | (stack, 0xfffffffffffffef8, 4) = copy((const, 0x0, 4)) | (stack, 0xfffffffffffffef8, 4) | (const, 0x0, 4) | inferred |
| 417 | 0x552fb8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000573, 8) | exact |
| 418 | 0x552fb8 | (unique, 0x10000573, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000573, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 419 | 0x552fbc | (unique, 0x1000057b, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000057b, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 420 | 0x552fbc | (unique, 0x10000583, 8) = ptrsub((unique, 0x1000057b, 8), (const, 0x0, 8)) | (unique, 0x10000583, 8) | (unique, 0x1000057b, 8), (const, 0x0, 8) | inferred |
| 421 | 0x552fbc | (unique, 0x10000c28, 8) = (unique, 0x10000c20, 8) + (const, 0x4, 8) | (unique, 0x10000c28, 8) | (unique, 0x10000c20, 8), (const, 0x4, 8) | exact |
| 422 | 0x552fbc | (unique, 0x10000c20, 8) = cast((unique, 0x10000583, 8)) | (unique, 0x10000c20, 8) | (unique, 0x10000583, 8) | inferred |
| 423 | 0x552fbc | (unique, 0x23700, 8) = cast((unique, 0x10000c28, 8)) | (unique, 0x23700, 8) | (unique, 0x10000c28, 8) | inferred |
| 424 | 0x552fc0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | inferred |
| 425 | 0x552fcc | (ram, 0x32cd40, 8)((register, 0x4000, 8), (unique, 0x10000c30, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 4)) |  | (ram, 0x32cd40, 8), (register, 0x4000, 8), (unique, 0x10000c30, 8),... | inferred |
| 426 | 0x552fcc | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x578, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x578, 4) | inferred |
| 427 | 0x552fcc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x578, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x578, 4) | inferred |
| 428 | 0x552fcc | (unique, 0x10000c30, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000c30, 8) | (register, 0x40a0, 8) | inferred |
| 429 | 0x552fd4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 430 | 0x552fd4 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x57b, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x57b, 4) | inferred |
| 431 | 0x552fd4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x57b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x57b, 4) | inferred |
| 432 | 0x552fec | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | inferred |
| 433 | 0x55300c | (ram, 0x31e7b0, 8)((register, 0x4000, 8), (const, 0x4, 4), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x3f000000, 4), (const, 0x40a00000, 4), (const, 0x0, 1), (const, 0x1, 1), (const, 0x1, 1)) |  | (ram, 0x31e7b0, 8), (register, 0x4000, 8), (const, 0x4, 4), (unique... | inferred |
| 434 | 0x55300c | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x59e, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x59e, 4) | inferred |
| 435 | 0x55300c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x59e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x59e, 4) | inferred |
| 436 | 0x553010 | (unique, 0x10000268, 1) = copy((const, 0x0, 1)) | (unique, 0x10000268, 1) | (const, 0x0, 1) | inferred |
| 437 | 0x553014 | branch((ram, 0x553020, 1)) |  | (ram, 0x553020, 1) | inferred |
| 438 | 0x553014 | (unique, 0x10000bc7, 1) = copy((unique, 0x10000268, 1)) | (unique, 0x10000bc7, 1) | (unique, 0x10000268, 1) | inferred |
| 439 | 0x553018 | (register, 0x40c8, 8) = copy((const, 0x0, 8)) | (register, 0x40c8, 8) | (const, 0x0, 8) | inferred |
| 440 | 0x553018 | (stack, 0xfffffffffffffef8, 4) = phi((stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4) | inferred |
| 441 | 0x553018 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 442 | 0x553020 | (register, 0x40c8, 8) = phi((register, 0x40c8, 8), (register, 0x4000, 8), (register, 0x40c8, 8), (register, 0x40c8, 8)) | (register, 0x40c8, 8) | (register, 0x40c8, 8), (register, 0x4000, 8), (register, 0x40c8, 8)... | inferred |
| 443 | 0x553020 | (stack, 0xfffffffffffffef8, 4) = phi((stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (stack, 0xfffffffffffffef8, 4), (st... | inferred |
| 444 | 0x553020 | (unique, 0x10000265, 1) = phi((unique, 0x10000bc6, 1), (unique, 0x10000bc7, 1), (unique, 0x10000bcb, 1), (unique, 0x10000267, 1)) | (unique, 0x10000265, 1) | (unique, 0x10000bc6, 1), (unique, 0x10000bc7, 1), (unique, 0x10000b... | inferred |
| 445 | 0x553020 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 446 | 0x553024 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 447 | 0x553024 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x50f, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x50f, 4) | inferred |
| 448 | 0x553024 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x50f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x50f, 4) | inferred |
| 449 | 0x55302c | (ram, 0x32b7f0, 8)((register, 0x4000, 8)) |  | (ram, 0x32b7f0, 8), (register, 0x4000, 8) | inferred |
| 450 | 0x55302c | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x512, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x512, 4) | inferred |
| 451 | 0x55302c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x512, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x512, 4) | inferred |
| 452 | 0x553040 | *((unique, 0x10000ce0, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10000ce0, 8), (const, 0x0, 2) | exact |
| 453 | 0x553040 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x51c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x51c, 4) | inferred |
| 454 | 0x553040 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 455 | 0x553040 | (unique, 0x100005ab, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100005ab, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 456 | 0x553040 | (unique, 0x10000945, 8) = ptrsub((unique, 0x100005ab, 8), (const, 0x0, 8)) | (unique, 0x10000945, 8) | (unique, 0x100005ab, 8), (const, 0x0, 8) | inferred |
| 457 | 0x553040 | (unique, 0x10000ce0, 8) = cast((unique, 0x10000945, 8)) | (unique, 0x10000ce0, 8) | (unique, 0x10000945, 8) | inferred |
| 458 | 0x553048 | *((unique, 0x1000094d, 8)) = (unique, 0x10000ce8, 8) |  | (const, 0x1b1, 4), (unique, 0x1000094d, 8), (unique, 0x10000ce8, 8) | exact |
| 459 | 0x553048 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x525, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x525, 4) | inferred |
| 460 | 0x553048 | (unique, 0x100002db, 8) = ptrsub((const, 0x0, 8), (const, 0x92bfc8, 8)) | (unique, 0x100002db, 8) | (const, 0x0, 8), (const, 0x92bfc8, 8) | inferred |
| 461 | 0x553048 | (unique, 0x100005b3, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005b3, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 462 | 0x553048 | (unique, 0x1000094d, 8) = ptrsub((unique, 0x100005b3, 8), (const, 0x0, 8)) | (unique, 0x1000094d, 8) | (unique, 0x100005b3, 8), (const, 0x0, 8) | inferred |
| 463 | 0x553048 | (unique, 0x10000ce8, 8) = cast((unique, 0x100002db, 8)) | (unique, 0x10000ce8, 8) | (unique, 0x100002db, 8) | inferred |
| 464 | 0x55304c | *((unique, 0x10000955, 8)) = (const, 0xffffffff0000001c, 8) |  | (const, 0x1b1, 4), (unique, 0x10000955, 8), (const, 0xffffffff00000... | exact |
| 465 | 0x55304c | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 466 | 0x55304c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x52a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x52a, 4) | inferred |
| 467 | 0x55304c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x52c, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x52c, 4) | inferred |
| 468 | 0x55304c | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 469 | 0x55304c | (unique, 0x100005c3, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x100005c3, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 470 | 0x55304c | (unique, 0x100005cb, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100005cb, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 471 | 0x55304c | (unique, 0x100005d3, 8) = ptrsub((unique, 0x100005cb, 8), (const, 0x0, 8)) | (unique, 0x100005d3, 8) | (unique, 0x100005cb, 8), (const, 0x0, 8) | inferred |
| 472 | 0x55304c | (unique, 0x74100, 8) = ptrsub((unique, 0x100005d3, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x100005d3, 8), (const, 0x8, 8) | inferred |
| 473 | 0x55304c | (unique, 0x10000955, 8) = ptrsub((unique, 0x100005c3, 8), (const, 0x0, 8)) | (unique, 0x10000955, 8) | (unique, 0x100005c3, 8), (const, 0x0, 8) | inferred |
| 474 | 0x553050 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0x100005eb, 8) | exact |
| 475 | 0x553050 | (unique, 0x100005eb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005eb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 476 | 0x553054 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 477 | 0x553054 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x530, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x530, 4) | inferred |
| 478 | 0x553054 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 479 | 0x553094 | (ram, 0x31ff90, 8)((unique, 0x10000303, 8), (unique, 0x100002c3, 8), (register, 0x4010, 8), (unique, 0x10000cf0, 8), (const, 0x7d0, 4), (const, 0x5, 4), (const, 0x0, 8), (const, 0x1, 1), (const, 0x3e800000, 4), (const, 0x1f4, 4), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x31ff90, 8), (unique, 0x10000303, 8), (unique, 0x100002c3, 8... | inferred |
| 480 | 0x553094 | (stack, 0xfffffffffffffef8, 4) = indirect((stack, 0xfffffffffffffef8, 4), (const, 0x553, 4)) | (stack, 0xfffffffffffffef8, 4) | (stack, 0xfffffffffffffef8, 4), (const, 0x553, 4) | inferred |
| 481 | 0x553094 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x553, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x553, 4) | inferred |
| 482 | 0x553094 | (unique, 0x100002c3, 8) = copy((const, 0x84571f, 8)) | (unique, 0x100002c3, 8) | (const, 0x84571f, 8) | inferred |
| 483 | 0x553094 | (unique, 0x10000303, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x10000303, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 484 | 0x553094 | (unique, 0x10000cf0, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10000cf0, 8) | (register, 0x40a0, 8) | inferred |
| 485 | 0x553098 | if ((unique, 0x10000b23, 1)) goto (ram, 0x5531a8, 1) |  | (ram, 0x5531a8, 1), (unique, 0x10000b23, 1) | inferred |
| 486 | 0x553098 | (unique, 0x10000b23, 1) = bool_negate((unique, 0x10000b29, 1)) | (unique, 0x10000b23, 1) | (unique, 0x10000b29, 1) | inferred |
| 487 | 0x553098 | (unique, 0x10000b17, 8) = phi((register, 0x40c8, 8), (register, 0x40c8, 8)) | (unique, 0x10000b17, 8) | (register, 0x40c8, 8), (register, 0x40c8, 8) | inferred |
| 488 | 0x553098 | (unique, 0x10000b1f, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (unique, 0x10000b1f, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 489 | 0x553098 | (unique, 0x10000b29, 1) = phi((unique, 0x10000bc9, 1), (unique, 0x10000bcb, 1)) | (unique, 0x10000b29, 1) | (unique, 0x10000bc9, 1), (unique, 0x10000bcb, 1) | inferred |
| 490 | 0x553098 | (unique, 0x10000bc9, 1) = copy((unique, 0x10000265, 1)) | (unique, 0x10000bc9, 1) | (unique, 0x10000265, 1) | inferred |
| 491 | 0x5530a0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100005fb, 8) | exact |
| 492 | 0x5530a0 | (unique, 0x100005fb, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100005fb, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 493 | 0x5530a4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x1000060b, 8) | exact |
| 494 | 0x5530a4 | (unique, 0xc200, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 495 | 0x5530a4 | (unique, 0x1000060b, 8) = ptrsub((unique, 0xc200, 8), (const, 0x0, 8)) | (unique, 0x1000060b, 8) | (unique, 0xc200, 8), (const, 0x0, 8) | inferred |
| 496 | 0x5530a8 | (register, 0x4050, 8) = *((const, 0x1b1, 4)) | (register, 0x4050, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 497 | 0x5530a8 | (unique, 0x1000095d, 8) = ptrsub((register, 0x4040, 8), (const, 0x0, 8)) | (unique, 0x1000095d, 8) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 498 | 0x5530a8 | (unique, 0x1000096d, 8) = ptrsub((unique, 0x1000095d, 8), (const, 0x0, 8)) | (unique, 0x1000096d, 8) | (unique, 0x1000095d, 8), (const, 0x0, 8) | inferred |
| 499 | 0x5530a8 | (unique, 0x1000097d, 8) = ptrsub((unique, 0x1000096d, 8), (const, 0x0, 8)) | (unique, 0x1000097d, 8) | (unique, 0x1000096d, 8), (const, 0x0, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -320 | local_140 | undefined4 | local | 0 | 0 | 0 |
| -312 | local_138 | undefined4 | local | 0 | 0 | 0 |
| -304 | local_130 | undefined1 | local | 0 | 0 | 0 |
| -288 | local_120 | undefined8 | local | 0 | 0 | 0 |
| -276 | local_114 | undefined4 | local | 0 | 0 | 0 |
| -272 | local_110 | undefined8 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined4 | local | 0 | 0 | 0 |
| -260 | local_104 | undefined4 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 80 | **Edges:** 130

```mermaid
flowchart TD
    BB0["Block 0\n0x552adc\n0x552b1c"]
    BB1["Block 1\n0x5531ac\n0x5531d8"]
    BB2["Block 2\n0x552b20\n0x552b3c"]
    BB3["Block 3\n0x552b3c\n0x552b3c"]
    BB4["Block 4\n0x552b3c\n0x552b5c"]
    BB5["Block 5\n0x552b5c\n0x552b5c"]
    BB6["Block 6\n0x552b5c\n0x552bf4"]
    BB7["Block 7\n0x552bf8\n0x552bfc"]
    BB8["Block 8\n0x552c00\n0x552c04"]
    BB9["Block 9\n0x552df0\n0x552e04"]
    BB10["Block 10\n0x5531ac\n0x5531d8"]
    BB11["Block 11\n0x552e08\n0x552e10"]
    BB12["Block 12\n0x552c08\n0x552c40"]
    BB13["Block 13\n0x552c44\n0x552c58"]
    BB14["Block 14\n0x552ca8\n0x552cc0"]
    BB15["Block 15\n0x552cc4\n0x552cc8"]
    BB16["Block 16\n0x552d64\n0x552d68"]
    BB17["Block 17\n0x552e14\n0x552e18"]
    BB18["Block 18\n0x552ccc\n0x552cd0"]
    BB19["Block 19\n0x552cd4\n0x552ce4"]
    BB20["Block 20\n0x552ce8\n0x552ce8"]
    BB21["Block 21\n0x552cec\n0x552cec"]
    BB22["Block 22\n0x552cf0\n0x552d0c"]
    BB23["Block 23\n0x552d10\n0x552d18"]
    BB24["Block 24\n0x552d1c\n0x552d30"]
    BB25["Block 25\n0x552d34\n0x552d44"]
    BB26["Block 26\n0x552fa0\n0x552fa0"]
    BB27["Block 27\n0x552d48\n0x552d54"]
    BB28["Block 28\n0x552fa4\n0x552fb0"]
    BB29["Block 29\n0x552fb4\n0x553014"]
    BB30["Block 30\n0x553018\n0x55301c"]
    BB31["Block 31\n0x553108\n0x553128"]
    BB32["Block 32\n0x553128\n0x553128"]
    BB33["Block 33\n0x553128\n0x553134"]
    BB34["Block 34\n0x553134\n0x553134"]
    BB35["Block 35\n0x553134\n0x553160"]
    BB36["Block 36\n0x553248\n0x55324c"]
    BB37["Block 37\n0x553250\n0x553260"]
    BB38["Block 38\n0x553164\n0x553170"]
    BB39["Block 39\n0x553264\n0x553278"]
    BB40["Block 40\n0x55327c\n0x553294"]
    BB41["Block 41\n0x553298\n0x5532a8"]
    BB42["Block 42\n0x552d58\n0x552d60"]
    BB43["Block 43\n0x5532ac\n0x5532bc"]
    BB44["Block 44\n0x553020\n0x553098"]
    BB45["Block 45\n0x552d6c\n0x552de8"]
    BB46["Block 46\n0x552c5c\n0x552c64"]
    BB47["Block 47\n0x552e20\n0x552e2c"]
    BB48["Block 48\n0x552e30\n0x552e4c"]
    BB49["Block 49\n0x552e50\n0x552e70"]
    BB50["Block 50\n0x552e74\n0x552e8c"]
    BB51["Block 51\n0x553174\n0x553184"]
    BB52["Block 52\n0x552e90\n0x552ed4"]
    BB53["Block 53\n0x552c68\n0x552ca0"]
    BB54["Block 54\n0x55318c\n0x55318c"]
    BB55["Block 55\n0x552edc\n0x552ee0"]
    BB56["Block 56\n0x553098\n0x553098"]
    BB57["Block 57\n0x553190\n0x5531a4"]
    BB58["Block 58\n0x552ee4\n0x552ee8"]
    BB59["Block 59\n0x552eec\n0x552eec"]
    BB60["Block 60\n0x552ef0\n0x552f08"]
    BB61["Block 61\n0x552f0c\n0x552f14"]
    BB62["Block 62\n0x552f18\n0x552f2c"]
    BB63["Block 63\n0x5530a0\n0x5530c0"]
    BB64["Block 64\n0x5530c0\n0x5530c0"]
    BB65["Block 65\n0x5530c0\n0x5530cc"]
    BB66["Block 66\n0x5530cc\n0x5530cc"]
    BB67["Block 67\n0x5530cc\n0x5530f4"]
    BB68["Block 68\n0x5531dc\n0x5531e0"]
    BB69["Block 69\n0x5531e4\n0x5531f0"]
    BB70["Block 70\n0x5530f8\n0x553104"]
    BB71["Block 71\n0x5531f4\n0x553208"]
    BB72["Block 72\n0x55320c\n0x553224"]
    BB73["Block 73\n0x553228\n0x553238"]
    BB74["Block 74\n0x55323c\n0x553244"]
    BB75["Block 75\n0x552f30\n0x552f40"]
    BB76["Block 76\n0x552f44\n0x552f4c"]
    BB77["Block 77\n0x552f50\n0x552f60"]
    BB78["Block 78\n0x552f64\n0x552f9c"]
    BB79["Block 79\n0x5531a8\n0x5531d8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB10
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB8
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB12
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB13
    BB12 -->|"branch true"| BB14
    BB13 -->|"branch false"| BB46
    BB13 -->|"branch true"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB16
    BB15 -->|"branch false"| BB18
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB45
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB18
    BB17 -->|"branch true"| BB55
    BB18 -->|"branch false"| BB45
    BB18 -->|"branch true"| BB19
    BB19 -->|"branch false"| BB45
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB21
    BB20 -->|"branch true"| BB25
    BB21 -->|"branch false"| BB22
    BB21 -->|"branch true"| BB25
    BB22 -->|"branch false"| BB23
    BB22 -->|"branch true"| BB25
    BB23 -->|"branch false"| BB31
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB31
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB26
    BB25 -->|"branch true"| BB27
    BB26 -->|"branch false"| BB30
    BB26 -->|"branch true"| BB28
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB42
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB44
    BB30 -->|"fallthrough"| BB44
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB33
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB35
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB38
    BB35 -->|"branch true"| BB36
    BB36 -->|"branch false"| BB39
    BB36 -->|"branch true"| BB37
    BB37 -->|"fallthrough"| BB39
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB42
    BB42 -->|"fallthrough"| BB44
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"fallthrough"| BB56
    BB45 -->|"branch false"| BB78
    BB45 -->|"branch true"| BB58
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB53
    BB47 -->|"branch false"| BB54
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB54
    BB48 -->|"branch true"| BB49
    BB49 -->|"branch false"| BB54
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"branch false"| BB54
    BB51 -->|"branch true"| BB53
    BB52 -->|"fallthrough"| BB54
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB57
    BB54 -->|"branch true"| BB55
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB58
    BB56 -->|"branch true"| BB79
    BB57 -->|"branch false"| BB58
    BB57 -->|"branch true"| BB79
    BB58 -->|"branch false"| BB75
    BB58 -->|"branch true"| BB59
    BB59 -->|"branch false"| BB75
    BB59 -->|"branch true"| BB60
    BB60 -->|"branch false"| BB75
    BB60 -->|"branch true"| BB61
    BB61 -->|"branch false"| BB62
    BB61 -->|"branch true"| BB63
    BB62 -->|"branch false"| BB75
    BB62 -->|"branch true"| BB63
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB65
    BB64 -->|"fallthrough"| BB65
    BB65 -->|"branch false"| BB67
    BB65 -->|"branch true"| BB67
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"branch false"| BB70
    BB67 -->|"branch true"| BB68
    BB68 -->|"branch false"| BB71
    BB68 -->|"branch true"| BB69
    BB69 -->|"fallthrough"| BB71
    BB70 -->|"fallthrough"| BB71
    BB71 -->|"branch false"| BB73
    BB71 -->|"branch true"| BB72
    BB72 -->|"fallthrough"| BB73
    BB73 -->|"branch false"| BB79
    BB73 -->|"branch true"| BB74
    BB74 -->|"fallthrough"| BB79
    BB75 -->|"branch false"| BB78
    BB75 -->|"branch true"| BB76
    BB76 -->|"branch false"| BB77
    BB76 -->|"branch true"| BB79
    BB77 -->|"branch false"| BB78
    BB77 -->|"branch true"| BB79
    BB78 -->|"fallthrough"| BB79
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x552adc | 0x552b1c | 0 | 2 |
| 1 | 0x5531ac | 0x5531d8 | 1 | 0 |
| 2 | 0x552b20 | 0x552b3c | 1 | 2 |
| 3 | 0x552b3c | 0x552b3c | 1 | 1 |
| 4 | 0x552b3c | 0x552b5c | 2 | 2 |
| 5 | 0x552b5c | 0x552b5c | 1 | 1 |
| 6 | 0x552b5c | 0x552bf4 | 2 | 2 |
| 7 | 0x552bf8 | 0x552bfc | 1 | 2 |
| 8 | 0x552c00 | 0x552c04 | 2 | 1 |
| 9 | 0x552df0 | 0x552e04 | 1 | 2 |
| 10 | 0x5531ac | 0x5531d8 | 1 | 0 |
| 11 | 0x552e08 | 0x552e10 | 1 | 1 |
| 12 | 0x552c08 | 0x552c40 | 2 | 2 |
| 13 | 0x552c44 | 0x552c58 | 1 | 2 |
| 14 | 0x552ca8 | 0x552cc0 | 2 | 2 |
| 15 | 0x552cc4 | 0x552cc8 | 1 | 2 |
| 16 | 0x552d64 | 0x552d68 | 2 | 2 |
| 17 | 0x552e14 | 0x552e18 | 1 | 2 |
| 18 | 0x552ccc | 0x552cd0 | 2 | 2 |
| 19 | 0x552cd4 | 0x552ce4 | 1 | 2 |
| 20 | 0x552ce8 | 0x552ce8 | 1 | 2 |
| 21 | 0x552cec | 0x552cec | 1 | 2 |
| 22 | 0x552cf0 | 0x552d0c | 1 | 2 |
| 23 | 0x552d10 | 0x552d18 | 1 | 2 |
| 24 | 0x552d1c | 0x552d30 | 1 | 2 |
| 25 | 0x552d34 | 0x552d44 | 4 | 2 |
| 26 | 0x552fa0 | 0x552fa0 | 1 | 2 |
| 27 | 0x552d48 | 0x552d54 | 1 | 2 |
| 28 | 0x552fa4 | 0x552fb0 | 2 | 2 |
| 29 | 0x552fb4 | 0x553014 | 1 | 1 |
| 30 | 0x553018 | 0x55301c | 2 | 1 |
| 31 | 0x553108 | 0x553128 | 2 | 2 |
| 32 | 0x553128 | 0x553128 | 1 | 1 |
| 33 | 0x553128 | 0x553134 | 2 | 2 |
| 34 | 0x553134 | 0x553134 | 1 | 1 |
| 35 | 0x553134 | 0x553160 | 2 | 2 |
| 36 | 0x553248 | 0x55324c | 1 | 2 |
| 37 | 0x553250 | 0x553260 | 1 | 1 |
| 38 | 0x553164 | 0x553170 | 1 | 1 |
| 39 | 0x553264 | 0x553278 | 3 | 2 |
| 40 | 0x55327c | 0x553294 | 1 | 1 |
| 41 | 0x553298 | 0x5532a8 | 2 | 2 |
| 42 | 0x552d58 | 0x552d60 | 2 | 1 |
| 43 | 0x5532ac | 0x5532bc | 1 | 1 |
| 44 | 0x553020 | 0x553098 | 4 | 1 |
| 45 | 0x552d6c | 0x552de8 | 3 | 2 |
| 46 | 0x552c5c | 0x552c64 | 1 | 2 |
| 47 | 0x552e20 | 0x552e2c | 1 | 2 |
| 48 | 0x552e30 | 0x552e4c | 1 | 2 |
| 49 | 0x552e50 | 0x552e70 | 1 | 2 |
| 50 | 0x552e74 | 0x552e8c | 1 | 2 |
| 51 | 0x553174 | 0x553184 | 1 | 2 |
| 52 | 0x552e90 | 0x552ed4 | 1 | 1 |
| 53 | 0x552c68 | 0x552ca0 | 2 | 1 |
| 54 | 0x55318c | 0x55318c | 6 | 2 |
| 55 | 0x552edc | 0x552ee0 | 2 | 1 |
| 56 | 0x553098 | 0x553098 | 2 | 2 |
| 57 | 0x553190 | 0x5531a4 | 1 | 2 |
| 58 | 0x552ee4 | 0x552ee8 | 3 | 2 |
| 59 | 0x552eec | 0x552eec | 1 | 2 |
| 60 | 0x552ef0 | 0x552f08 | 1 | 2 |
| 61 | 0x552f0c | 0x552f14 | 1 | 2 |
| 62 | 0x552f18 | 0x552f2c | 1 | 2 |
| 63 | 0x5530a0 | 0x5530c0 | 2 | 2 |
| 64 | 0x5530c0 | 0x5530c0 | 1 | 1 |
| 65 | 0x5530c0 | 0x5530cc | 2 | 2 |
| 66 | 0x5530cc | 0x5530cc | 1 | 1 |
| 67 | 0x5530cc | 0x5530f4 | 2 | 2 |
| 68 | 0x5531dc | 0x5531e0 | 1 | 2 |
| 69 | 0x5531e4 | 0x5531f0 | 1 | 1 |
| 70 | 0x5530f8 | 0x553104 | 1 | 1 |
| 71 | 0x5531f4 | 0x553208 | 3 | 2 |
| 72 | 0x55320c | 0x553224 | 1 | 1 |
| 73 | 0x553228 | 0x553238 | 2 | 2 |
| 74 | 0x55323c | 0x553244 | 1 | 1 |
| 75 | 0x552f30 | 0x552f40 | 4 | 2 |
| 76 | 0x552f44 | 0x552f4c | 1 | 2 |
| 77 | 0x552f50 | 0x552f60 | 1 | 2 |
| 78 | 0x552f64 | 0x552f9c | 3 | 1 |
| 79 | 0x5531a8 | 0x5531d8 | 7 | 0 |

## Assembly CFG

**Basic Blocks:** 70 | **Edges:** 119

```mermaid
flowchart TD
    BB0["Block 0\n0x552adc\n0x552b1f"]
    BB1["Block 1\n0x552b20\n0x552bf7"]
    BB2["Block 2\n0x552bf8\n0x552bff"]
    BB3["Block 3\n0x552c00\n0x552c07"]
    BB4["Block 4\n0x552c08\n0x552c43"]
    BB5["Block 5\n0x552c44\n0x552c5b"]
    BB6["Block 6\n0x552c5c\n0x552c67"]
    BB7["Block 7\n0x552c68\n0x552ca3"]
    BB8["Block 8\n0x552ca4\n0x552ca7"]
    BB9["Block 9\n0x552ca8\n0x552cc3"]
    BB10["Block 10\n0x552cc4\n0x552ccb"]
    BB11["Block 11\n0x552ccc\n0x552cd3"]
    BB12["Block 12\n0x552cd4\n0x552ce7"]
    BB13["Block 13\n0x552ce8\n0x552ceb"]
    BB14["Block 14\n0x552cec\n0x552cef"]
    BB15["Block 15\n0x552cf0\n0x552d0f"]
    BB16["Block 16\n0x552d10\n0x552d1b"]
    BB17["Block 17\n0x552d1c\n0x552d33"]
    BB18["Block 18\n0x552d34\n0x552d47"]
    BB19["Block 19\n0x552d48\n0x552d57"]
    BB20["Block 20\n0x552d58\n0x552d63"]
    BB21["Block 21\n0x552d64\n0x552d6b"]
    BB22["Block 22\n0x552d6c\n0x552deb"]
    BB23["Block 23\n0x552dec\n0x552def"]
    BB24["Block 24\n0x552df0\n0x552e07"]
    BB25["Block 25\n0x552e08\n0x552e13"]
    BB26["Block 26\n0x552e14\n0x552e1b"]
    BB27["Block 27\n0x552e1c\n0x552e1f"]
    BB28["Block 28\n0x552e20\n0x552e2f"]
    BB29["Block 29\n0x552e30\n0x552e4f"]
    BB30["Block 30\n0x552e50\n0x552e73"]
    BB31["Block 31\n0x552e74\n0x552e8f"]
    BB32["Block 32\n0x552e90\n0x552edb"]
    BB33["Block 33\n0x552edc\n0x552ee3"]
    BB34["Block 34\n0x552ee4\n0x552eeb"]
    BB35["Block 35\n0x552eec\n0x552eef"]
    BB36["Block 36\n0x552ef0\n0x552f0b"]
    BB37["Block 37\n0x552f0c\n0x552f17"]
    BB38["Block 38\n0x552f18\n0x552f2f"]
    BB39["Block 39\n0x552f30\n0x552f43"]
    BB40["Block 40\n0x552f44\n0x552f4f"]
    BB41["Block 41\n0x552f50\n0x552f63"]
    BB42["Block 42\n0x552f64\n0x552f9f"]
    BB43["Block 43\n0x552fa0\n0x552fa3"]
    BB44["Block 44\n0x552fa4\n0x552fb3"]
    BB45["Block 45\n0x552fb4\n0x553017"]
    BB46["Block 46\n0x553018\n0x55301f"]
    BB47["Block 47\n0x553020\n0x55309b"]
    BB48["Block 48\n0x55309c\n0x55309f"]
    BB49["Block 49\n0x5530a0\n0x5530f7"]
    BB50["Block 50\n0x5530f8\n0x553107"]
    BB51["Block 51\n0x553108\n0x553163"]
    BB52["Block 52\n0x553164\n0x553173"]
    BB53["Block 53\n0x553174\n0x553187"]
    BB54["Block 54\n0x553188\n0x55318f"]
    BB55["Block 55\n0x553190\n0x5531a7"]
    BB56["Block 56\n0x5531a8\n0x5531ab"]
    BB57["Block 57\n0x5531ac\n0x5531db"]
    BB58["Block 58\n0x5531dc\n0x5531e3"]
    BB59["Block 59\n0x5531e4\n0x5531f3"]
    BB60["Block 60\n0x5531f4\n0x55320b"]
    BB61["Block 61\n0x55320c\n0x553227"]
    BB62["Block 62\n0x553228\n0x55323b"]
    BB63["Block 63\n0x55323c\n0x553247"]
    BB64["Block 64\n0x553248\n0x55324f"]
    BB65["Block 65\n0x553250\n0x553263"]
    BB66["Block 66\n0x553264\n0x55327b"]
    BB67["Block 67\n0x55327c\n0x553297"]
    BB68["Block 68\n0x553298\n0x5532ab"]
    BB69["Block 69\n0x5532ac\n0x5532bf"]
    BB0 -->|"CONDITIONAL JUMP"| BB57
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB24
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB28
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB55
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB33
    BB9 -->|"CONDITIONAL JUMP"| BB21
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB21
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB22
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB22
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB18
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB18
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB51
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB51
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB43
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB44
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"UNCONDITIONAL JUMP"| BB47
    BB21 -->|"CONDITIONAL JUMP"| BB26
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB34
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB42
    BB24 -->|"CONDITIONAL JUMP"| BB57
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB4
    BB26 -->|"CONDITIONAL JUMP"| BB33
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB11
    BB28 -->|"CONDITIONAL JUMP"| BB54
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB54
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB54
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"CONDITIONAL JUMP"| BB53
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB55
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB56
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB39
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB39
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB39
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB49
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB49
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB42
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB56
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB56
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"UNCONDITIONAL JUMP"| BB56
    BB43 -->|"CONDITIONAL JUMP"| BB46
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB46
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"UNCONDITIONAL JUMP"| BB47
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"CONDITIONAL JUMP"| BB56
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"UNCONDITIONAL JUMP"| BB34
    BB49 -->|"CONDITIONAL JUMP"| BB58
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"UNCONDITIONAL JUMP"| BB60
    BB51 -->|"CONDITIONAL JUMP"| BB64
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"UNCONDITIONAL JUMP"| BB66
    BB53 -->|"CONDITIONAL JUMP"| BB7
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB33
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB34
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"FALL THROUGH"| BB57
    BB58 -->|"CONDITIONAL JUMP"| BB60
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB62
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB56
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"UNCONDITIONAL JUMP"| BB56
    BB64 -->|"CONDITIONAL JUMP"| BB66
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB68
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB20
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"UNCONDITIONAL JUMP"| BB47
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x552adc | 0x552b1f | 17 |
| 1 | 0x552b20 | 0x552bf7 | 54 |
| 2 | 0x552bf8 | 0x552bff | 2 |
| 3 | 0x552c00 | 0x552c07 | 2 |
| 4 | 0x552c08 | 0x552c43 | 15 |
| 5 | 0x552c44 | 0x552c5b | 6 |
| 6 | 0x552c5c | 0x552c67 | 3 |
| 7 | 0x552c68 | 0x552ca3 | 15 |
| 8 | 0x552ca4 | 0x552ca7 | 1 |
| 9 | 0x552ca8 | 0x552cc3 | 7 |
| 10 | 0x552cc4 | 0x552ccb | 2 |
| 11 | 0x552ccc | 0x552cd3 | 2 |
| 12 | 0x552cd4 | 0x552ce7 | 5 |
| 13 | 0x552ce8 | 0x552ceb | 1 |
| 14 | 0x552cec | 0x552cef | 1 |
| 15 | 0x552cf0 | 0x552d0f | 8 |
| 16 | 0x552d10 | 0x552d1b | 3 |
| 17 | 0x552d1c | 0x552d33 | 6 |
| 18 | 0x552d34 | 0x552d47 | 5 |
| 19 | 0x552d48 | 0x552d57 | 4 |
| 20 | 0x552d58 | 0x552d63 | 3 |
| 21 | 0x552d64 | 0x552d6b | 2 |
| 22 | 0x552d6c | 0x552deb | 32 |
| 23 | 0x552dec | 0x552def | 1 |
| 24 | 0x552df0 | 0x552e07 | 6 |
| 25 | 0x552e08 | 0x552e13 | 3 |
| 26 | 0x552e14 | 0x552e1b | 2 |
| 27 | 0x552e1c | 0x552e1f | 1 |
| 28 | 0x552e20 | 0x552e2f | 4 |
| 29 | 0x552e30 | 0x552e4f | 8 |
| 30 | 0x552e50 | 0x552e73 | 9 |
| 31 | 0x552e74 | 0x552e8f | 7 |
| 32 | 0x552e90 | 0x552edb | 19 |
| 33 | 0x552edc | 0x552ee3 | 2 |
| 34 | 0x552ee4 | 0x552eeb | 2 |
| 35 | 0x552eec | 0x552eef | 1 |
| 36 | 0x552ef0 | 0x552f0b | 7 |
| 37 | 0x552f0c | 0x552f17 | 3 |
| 38 | 0x552f18 | 0x552f2f | 6 |
| 39 | 0x552f30 | 0x552f43 | 5 |
| 40 | 0x552f44 | 0x552f4f | 3 |
| 41 | 0x552f50 | 0x552f63 | 5 |
| 42 | 0x552f64 | 0x552f9f | 15 |
| 43 | 0x552fa0 | 0x552fa3 | 1 |
| 44 | 0x552fa4 | 0x552fb3 | 4 |
| 45 | 0x552fb4 | 0x553017 | 25 |
| 46 | 0x553018 | 0x55301f | 2 |
| 47 | 0x553020 | 0x55309b | 31 |
| 48 | 0x55309c | 0x55309f | 1 |
| 49 | 0x5530a0 | 0x5530f7 | 22 |
| 50 | 0x5530f8 | 0x553107 | 4 |
| 51 | 0x553108 | 0x553163 | 23 |
| 52 | 0x553164 | 0x553173 | 4 |
| 53 | 0x553174 | 0x553187 | 5 |
| 54 | 0x553188 | 0x55318f | 2 |
| 55 | 0x553190 | 0x5531a7 | 6 |
| 56 | 0x5531a8 | 0x5531ab | 1 |
| 57 | 0x5531ac | 0x5531db | 12 |
| 58 | 0x5531dc | 0x5531e3 | 2 |
| 59 | 0x5531e4 | 0x5531f3 | 4 |
| 60 | 0x5531f4 | 0x55320b | 6 |
| 61 | 0x55320c | 0x553227 | 7 |
| 62 | 0x553228 | 0x55323b | 5 |
| 63 | 0x55323c | 0x553247 | 3 |
| 64 | 0x553248 | 0x55324f | 2 |
| 65 | 0x553250 | 0x553263 | 5 |
| 66 | 0x553264 | 0x55327b | 6 |
| 67 | 0x55327c | 0x553297 | 7 |
| 68 | 0x553298 | 0x5532ab | 5 |
| 69 | 0x5532ac | 0x5532bf | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 6 | 7 |
| 6 | 8 |
| 7 | 9 |
| 9 | 11 |
| 6 | 12 |
| 12 | 13 |
| 12 | 14 |
| 14 | 15 |
| 14 | 16 |
| 16 | 17 |
| 14 | 18 |
| 18 | 19 |
| 19 | 20 |
| 20 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 20 | 25 |
| 25 | 26 |
| 25 | 27 |
| 25 | 28 |
| 28 | 29 |
| 25 | 30 |
| 23 | 31 |
| 35 | 36 |
| 36 | 37 |
| 35 | 38 |
| 35 | 39 |
| 39 | 40 |
| 39 | 41 |
| 41 | 43 |
| 14 | 45 |
| 13 | 46 |
| 46 | 47 |
| 47 | 48 |
| 48 | 49 |
| 49 | 50 |
| 50 | 51 |
| 50 | 52 |
| 46 | 53 |
| 46 | 54 |
| 12 | 55 |
| 54 | 57 |
| 58 | 59 |
| 59 | 60 |
| 60 | 61 |
| 61 | 62 |
| 61 | 63 |
| 67 | 68 |
| 68 | 69 |
| 67 | 70 |
| 67 | 71 |
| 71 | 72 |
| 71 | 73 |
| 73 | 74 |
| 58 | 75 |
| 75 | 76 |
| 76 | 77 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CEventHandler * |
| parameter | pEvent | CEvent * |
| parameter | pTaskActiveSimplest | CTask * |
| parameter | pTaskActive | CTask * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x328e20, 8) |
| call_arg | callee: (ram, 0x31aee0, 8) |
| call_arg | callee: (ram, 0x328e20, 8) |
| call_arg | callee: (ram, 0x328e20, 8) |
| call_arg | callee: (ram, 0x328e20, 8) |
| call_arg | callee: (ram, 0x325d10, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000d18, 8) |
| global_write | addr: (unique, 0x10000915, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x1000091d, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x10000cf8, 8) |
| global_write | addr: (unique, 0x1000092d, 8) |
| global_write | addr: (unique, 0x10000935, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31ff90, 8) |
| call_arg | callee: (ram, 0x3293b0, 8) |
| call_arg | callee: (ram, 0x32cb00, 8) |
| call_arg | callee: (ram, 0x32cb00, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x329460, 8) |
| call_arg | callee: (ram, 0x31ff90, 8) |

## Call Graph

```mermaid
flowchart LR
    ComputePedCollisionWithPlayerResponse["ComputePedCollisionWithPlayerResponse"]
    ComputeEventResponseTask_caller["ComputeEventResponseTask"]
    ComputeEventResponseTask_caller --> ComputePedCollisionWithPlayerResponse
    FindTaskByType_callee["FindTaskByType"]
    ComputePedCollisionWithPlayerResponse -->|"call"| FindTaskByType_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    ComputePedCollisionWithPlayerResponse -->|"call"| FindActiveTaskByType_callee
    FindTaskByType_callee["FindTaskByType"]
    ComputePedCollisionWithPlayerResponse -->|"call"| FindTaskByType_callee
    FindTaskByType_callee["FindTaskByType"]
    ComputePedCollisionWithPlayerResponse -->|"call"| FindTaskByType_callee
    FindTaskByType_callee["FindTaskByType"]
    ComputePedCollisionWithPlayerResponse -->|"call"| FindTaskByType_callee
    Say_callee["Say"]
    ComputePedCollisionWithPlayerResponse -->|"call"| Say_callee
    None_callee[""]
    ComputePedCollisionWithPlayerResponse --->|"indirect"| None_callee
    IsPlayer_callee["IsPlayer"]
    ComputePedCollisionWithPlayerResponse -->|"call"| IsPlayer_callee
    operator_new_callee["operator_new"]
    ComputePedCollisionWithPlayerResponse -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    ComputePedCollisionWithPlayerResponse -->|"call"| CTaskSimple_callee
    operator_new_callee["operator_new"]
    ComputePedCollisionWithPlayerResponse -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    ComputePedCollisionWithPlayerResponse -->|"call"| CTaskSimple_callee
    LookAt_callee["LookAt"]
    ComputePedCollisionWithPlayerResponse -->|"call"| LookAt_callee
    CountMembers_callee["CountMembers"]
    ComputePedCollisionWithPlayerResponse -->|"call"| CountMembers_callee
    GetActiveTask_callee["GetActiveTask"]
    ComputePedCollisionWithPlayerResponse -->|"call"| GetActiveTask_callee
    GetActiveTask_callee["GetActiveTask"]
    ComputePedCollisionWithPlayerResponse -->|"call"| GetActiveTask_callee
    None_callee[""]
    ComputePedCollisionWithPlayerResponse --->|"indirect"| None_callee
    rand_callee["rand"]
    ComputePedCollisionWithPlayerResponse -->|"call"| rand_callee
    rand_callee["rand"]
    ComputePedCollisionWithPlayerResponse -->|"call"| rand_callee
    LookAt_callee["LookAt"]
    ComputePedCollisionWithPlayerResponse -->|"call"| LookAt_callee
    Normalise_callee["Normalise"]
    ComputePedCollisionWithPlayerResponse -->|"call"| Normalise_callee
    operator_new_callee["operator_new"]
    ComputePedCollisionWithPlayerResponse -->|"call"| operator_new_callee
    CTaskComplexEvasiveStep_callee["CTaskComplexEvasiveStep"]
    ComputePedCollisionWithPlayerResponse -->|"call"| CTaskComplexEvasiveStep_callee
    IsGoToTask_callee["IsGoToTask"]
    ComputePedCollisionWithPlayerResponse -->|"call"| IsGoToTask_callee
    ComputeRouteRoundEntityBoundingBox_callee["ComputeRouteRoundEntityBoundingBox"]
    ComputePedCollisionWithPlayerResponse -->|"call"| ComputeRouteRoundEntityBoundingBox_callee
    operator_new_callee["operator_new"]
    ComputePedCollisionWithPlayerResponse -->|"call"| operator_new_callee
    CTaskComplexFollowPointRoute_callee["CTaskComplexFollowPointRoute"]
    ComputePedCollisionWithPlayerResponse -->|"call"| CTaskComplexFollowPointRoute_callee
    operator_new_callee["operator_new"]
    ComputePedCollisionWithPlayerResponse -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    ComputePedCollisionWithPlayerResponse -->|"call"| CTaskSimple_callee
    LookAt_callee["LookAt"]
    ComputePedCollisionWithPlayerResponse -->|"call"| LookAt_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeEventResponseTask` | `CEventHandler` | `0x550bf4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `FindTaskByType` | `CPedIntelligence` | `0x328e20` | `0x552b90` | No | Yes | FindTaskByType |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x552ba8` | No | Yes | FindActiveTaskByType |
| `FindTaskByType` | `CPedIntelligence` | `0x328e20` | `0x552bc0` | No | Yes | FindTaskByType |
| `FindTaskByType` | `CPedIntelligence` | `0x328e20` | `0x552bd8` | No | Yes | FindTaskByType |
| `FindTaskByType` | `CPedIntelligence` | `0x328e20` | `0x552bf0` | No | Yes | FindTaskByType |
| `Say` | `CPed` | `0x325d10` | `0x552c3c` | No | Yes | Say |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x552c50` | Yes | No |  |
| `IsPlayer` | `CPed` | `0x328750` | `0x552c60` | No | Yes | IsPlayer |
| `operator_new` | `CTask` | `0x32c460` | `0x552c6c` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x552c74` | No | Yes | CTaskSimple |
| `operator_new` | `CTask` | `0x32c460` | `0x552d70` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x552d78` | No | Yes | CTaskSimple |
| `LookAt` | `IKChainManager_c` | `0x31ff90` | `0x552de0` | No | Yes | LookAt |
| `CountMembers` | `CPedGroupMembership` | `0x3293b0` | `0x552dfc` | No | Yes | CountMembers |
| `GetActiveTask` | `CTaskManager` | `0x32cb00` | `0x552e28` | No | Yes | GetActiveTask |
| `GetActiveTask` | `CTaskManager` | `0x32cb00` | `0x552e38` | No | Yes | GetActiveTask |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x552e44` | Yes | No |  |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x552e50` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x552e74` | No | Yes | rand |
| `LookAt` | `IKChainManager_c` | `0x31ff90` | `0x552ed0` | No | Yes | LookAt |
| `Normalise` | `CVector` | `0x32b8a0` | `0x552f80` | No | Yes | Normalise |
| `operator_new` | `CTask` | `0x32c460` | `0x552f88` | No | Yes | operator_new |
| `CTaskComplexEvasiveStep` | `CTaskComplexEvasiveStep` | `0x32c690` | `0x552f98` | No | Yes | CTaskComplexEvasiveStep |
| `IsGoToTask` | `CTask` | `0x31ec90` | `0x552fa8` | No | Yes | IsGoToTask |
| `ComputeRouteRoundEntityBoundingBox` | `CPedGeometryAnalyser` | `0x32cd40` | `0x552fcc` | No | Yes | ComputeRouteRoundEntityBoundingBox |
| `operator_new` | `CTask` | `0x32c460` | `0x552fd4` | No | Yes | operator_new |
| `CTaskComplexFollowPointRoute` | `CTaskComplexFollowPointRoute` | `0x31e7b0` | `0x55300c` | No | Yes | CTaskComplexFollowPointRoute |
| `operator_new` | `CTask` | `0x32c460` | `0x553024` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x55302c` | No | Yes | CTaskSimple |
| `LookAt` | `IKChainManager_c` | `0x31ff90` | `0x553094` | No | Yes | LookAt |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8751a8` | — | — | INDIRECTION | No | Yes |
| `0x8c2520` | — | — | DATA | No | Yes |
| `0x550e10` | CEventHandler::ComputeEventResponseTask | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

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

