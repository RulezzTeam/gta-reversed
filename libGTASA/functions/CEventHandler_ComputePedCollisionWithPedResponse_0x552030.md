# Function: `ComputePedCollisionWithPedResponse`

> **Qualified Name:** `CEventHandler::ComputePedCollisionWithPedResponse`

| Property | Value |
| -------- | ----- |
| **Address** | `0x552030` |
| **Signature** | `void ComputePedCollisionWithPedResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)` |
| **Return Type** | `void` |
| **Namespace** | `CEventHandler` |
| **Class** | `CEventHandler` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 683 |
| **Body Range** | `0x552030` .. `0x552adb` |

## Function Metadata

**Comment:**

EventHandler.cpp:1580
DWARF DIE: 7e42fe
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void ComputePedCollisionWithPedResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x552030
 * Qualified namespace: CEventHandler
 * Class / struct (namespace): CEventHandler
 * Signature: void ComputePedCollisionWithPedResponse(CEventHandler * this, CEvent * pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetSimplestActiveTask @ 0x31ac20 | CTaskManager
 * CALLEE: GetPedsGroup @ 0x31a3b0 | CPedGroups
 * CALLEE: GetLeader @ 0x31a9c0 | CPedGroupMembership
 * CALLEE: IsGoToTask @ 0x31ec90 | CTask
 * CALLEE: ComputeRouteRoundEntityBoundingBox @ 0x32cd40 | CPedGeometryAnalyser
 * CALLEE: operator_new @ 0x32c460 | CTask
 * CALLEE: CTaskComplexFollowPointRoute @ 0x31e7b0 | CTaskComplexFollowPointRoute
 * CALLEE: IsPlayer @ 0x328750 | CPed
 * CALLEE: CTaskSimple @ 0x32b7f0 | CTaskSimple
 * CALLEE: GetMoveStateFromGoToTask @ 0x327a60 | CPedIntelligence
 * CALLEE: LookAt @ 0x31ff90 | IKChainManager_c
 * CALLEE: ComputeEntityHitSide @ 0x328d60 | CPedGeometryAnalyser
 * CALLEE: CTaskComplexHitResponse @ 0x331a20 | CTaskComplexHitResponse
 * CALLEE: rand @ 0x329460 | <EXTERNAL>
 * CALLEE: FindTaskByType @ 0x328e20 | CPedIntelligence
 * CALLEE: FindActiveTaskByType @ 0x31aee0 | CTaskManager
 * CALLEE: Normalise @ 0x32b8a0 | CVector
 * CALLEE: CTaskComplexEvasiveStep @ 0x32c690 | CTaskComplexEvasiveStep
 * CALLEE: CTaskComplexFallAndGetUp @ 0x32d630 | CTaskComplexFallAndGetUp
 * TYPE: CPedIntelligence * | CPedIntelligence
 * TYPE: _func_int * * | _func_int
 * TYPE: CMatrix * | CMatrix
 * TYPE: undefined4 | undefined4
 * TYPE: CTaskComplexFollowPointRoute * | CTaskComplexFollowPointRoute
 * TYPE: CTask * | CTask
 * TYPE: CEventHandler * | CEventHandler
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: CPed * | CPed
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
 * TYPE: undefined8 | undefined8
 * TYPE: CEvent * | CEvent
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: undefined1 * | undefined1
 * TYPE: bool | bool
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: ushort | ushort
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: CTaskSimple * | CTaskSimple
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: int | int
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* EventHandler.cpp:1580
   DWARF DIE: 7e42fe
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void ComputePedCollisionWithPedResponse(CEventHandler * this, CEvent *
   pEvent, CTask * pTaskActive, CTask * pTaskActiveSimplest) */

void __thiscall
CEventHandler::ComputePedCollisionWithPedResponse
          (CEventHandler *this,CEvent *pEvent,CTask *pTaskActive,CTask *pTaskActiveSimplest)

{
  undefined1 *puVar1;
  CSimpleTransform *pCVar2;
  _func_int **pp_Var3;
  uint32 uVar4;
  uint8 uVar5;
  ushort uVar6;
  ushort uVar7;
  uint32 uVar8;
  bool8 bVar9;
  bool bVar10;
  bool bVar11;
  int iVar12;
  CPed *pCVar13;
  CPedGroup *pCVar14;
  CPedGroup *pCVar15;
  CPed *pCVar16;
  CTaskSimple *pCVar17;
  CTask *pCVar18;
  CTask *pCVar19;
  CTask *pCVar20;
  CTask *pCVar21;
  CTaskComplexFollowPointRoute *this_00;
  undefined4 uVar22;
  CMatrix *pCVar23;
  _func_int **pp_Var24;
  undefined4 uVar26;
  CPedIntelligence *pCVar25;
  CMatrix *pCVar27;
  CPed *ped;
  uint uVar28;
  uint uVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  undefined4 uVar33;
  undefined4 uVar34;
  float fVar35;
  undefined8 uVar36;
  float fVar37;
  undefined4 uVar38;
  undefined4 uVar39;
  undefined8 uVar40;
  float fVar41;
  CPointRoute local_108;
  
                    /* Unresolved local var: CPed * pOtherPed@[???]
                       Unresolved local var: CEventPedCollisionWithPed * pEventPedCollision@[???]
                       Unresolved local var: int ePedMoveState@[???]
                       Unresolved local var: int eOtherPedMoveState@[???]
                       Unresolved local var: CPedGroup * pPedGroup@[???]
                       Unresolved local var: CTask * pPhysicalResponse@[???]
                       Unresolved local var: CTask * pOtherPedTaskActiveSimplest@[???]
                       Unresolved local var: CVector * vNormal@[???]
                       Unresolved local var: CVector vDiff@[???]
                       Unresolved local var: bool bPedCanSeeOtherPed@[???]
                       Unresolved local var: bool bOtherPedCanSeePed@[???]
                       Unresolved local var: bool bPedIsMissionPed@[???]
                       Unresolved local var: bool bOtherPedIsMissionPed@[???]
                       Unresolved local var: int iPedType@[???]
                       Unresolved local var: int iOtherPedType@[???] */
                    /* Begin: inline CPed * GetOtherPed(CEventPedCollisionWithPed * this) */
  ped = *(CPed **)&pEvent[1].m_iAccumulatedTime;
  if (ped == (CPed *)0x0) {
    return;
  }
                    /* Begin: inline CTask * GetTaskActiveSimplest(CPedIntelligence * this) */
  CTaskManager::GetSimplestActiveTask(&ped->m_pPedIntelligence->m_taskManager);
  pCVar13 = this->m_pPed;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar23 = (ped->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  uVar6 = (ushort)pEvent[3].m_iAccumulatedTime;
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar27 = (pCVar13->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  pCVar2 = &(ped->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar23 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar23->tx;
  }
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar32 = pCVar23->xy;
  uVar33 = pCVar23->yy;
  uVar34 = pCVar23->zy;
                    /* Begin: inline void FromSubtract(CVector * this, CVector * a, CVector * b) */
  fVar37 = (pCVar2->m_translate).super_RwV3d.x;
  uVar36 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
  pCVar2 = &(pCVar13->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar27 != (CMatrix *)0x0) {
    pCVar2 = (CSimpleTransform *)&pCVar27->tx;
  }
                    /* Begin: inline float DotProduct(CVector * v1, CVector * v2) */
  fVar35 = pCVar27->xy;
  uVar38 = pCVar27->yy;
  uVar39 = pCVar27->zy;
  fVar41 = (pCVar2->m_translate).super_RwV3d.x;
  uVar40 = *(undefined8 *)&(pCVar2->m_translate).super_RwV3d.y;
  uVar7 = *(ushort *)((long)&pEvent[3].m_iAccumulatedTime + 2);
  pCVar14 = CPedGroups::GetPedsGroup(pCVar13);
  uVar28 = (uint)(short)uVar6;
  if (pCVar14 == (CPedGroup *)0x0) {
    fVar30 = (float)uVar36 - (float)uVar40;
    fVar31 = (float)((ulong)uVar36 >> 0x20) - (float)((ulong)uVar40 >> 0x20);
    fVar37 = fVar37 - fVar41;
    fVar35 = fVar30 * (float)uVar38 + fVar35 * fVar37 + fVar31 * (float)uVar39;
    if ((uVar6 == 4) && (uVar7 < 2)) {
      if (fVar35 < 0.0) {
        IKChainManager_c::LookAt
                  (&g_ikChainMan,"CompPedCollPedResp",this->m_pPed,(CEntity *)ped,2000,5,
                   (RwV3d *)0x0,'\x01',0.25,500,3,'\0');
        pCVar17 = CTask::operator_new(0x28);
                    /* Begin: inline void CTaskSimpleSay(CTaskSimpleSay * this, int iSayID, int
                       iSayDuration) */
        CTaskSimple::CTaskSimple(pCVar17);
        this_00 = (CTaskComplexFollowPointRoute *)0x0;
      }
      else {
        this_00 = (CTaskComplexFollowPointRoute *)0x0;
        if (pTaskActiveSimplest != (CTask *)0x0) {
          bVar9 = CTask::IsGoToTask(pTaskActiveSimplest);
          if (bVar9 == '\0') {
            this_00 = (CTaskComplexFollowPointRoute *)0x0;
          }
          else {
                    /* Begin: lexical_block_11
                       Unresolved local var: CTaskSimpleGoTo * pTaskSimpleGoTo@[???]
                       Unresolved local var: CVector * vTarget@[???]
                       Unresolved local var: CPointRoute pointRoute@[???] */
            local_108._0_8_ = local_108._0_8_ & 0xffffffff00000000;
            CPedGeometryAnalyser::ComputeRouteRoundEntityBoundingBox
                      (this->m_pPed,(CEntity *)ped,
                       (CVector *)((long)&pTaskActiveSimplest[1]._vptr_CTask + 4),&local_108,0);
            this_00 = CTask::operator_new(0x50);
            CTaskComplexFollowPointRoute::CTaskComplexFollowPointRoute
                      (this_00,4,&local_108,0,0.5,5.0,false,true,true);
          }
        }
LAB_005527f0:
        pCVar17 = CTask::operator_new(0x28);
                    /* Begin: inline void CTaskSimpleSay(CTaskSimpleSay * this, int iSayID, int
                       iSayDuration) */
        CTaskSimple::CTaskSimple(pCVar17);
      }
      *(undefined2 *)&pCVar17[2].super_CTask._vptr_CTask = 0;
      pCVar17[1].super_CTask._vptr_CTask = (_func_int **)0xffffffff0000001c;
      pCVar17[1].super_CTask.m_pParent = (CTask *)0x0;
      (pCVar17->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTask_0092bfc8;
      this->m_pTaskSecondarySay = pCVar17;
      this->m_pTaskEventResponse = (CTask *)this_00;
      goto joined_r0x00552488;
    }
    fVar37 = fVar30 * (float)uVar33 + fVar32 * fVar37 + fVar31 * (float)uVar34;
    if ((uVar6 == 4) && (uVar7 == 4)) {
      if (0.0 <= fVar35) {
        bVar9 = CTask::IsGoToTask(pTaskActiveSimplest);
        if (bVar9 == '\0') {
          this_00 = (CTaskComplexFollowPointRoute *)0x0;
        }
        else {
                    /* Begin: lexical_block_14
                       Unresolved local var: CTaskSimpleGoTo * pTaskSimpleGoTo@[???]
                       Unresolved local var: CVector * vTarget@[???]
                       Unresolved local var: CPointRoute pointRoute@[???] */
          local_108._0_8_ = local_108._0_8_ & 0xffffffff00000000;
          CPedGeometryAnalyser::ComputeRouteRoundEntityBoundingBox
                    (this->m_pPed,(CEntity *)ped,
                     (CVector *)((long)&pTaskActiveSimplest[1]._vptr_CTask + 4),&local_108,0);
          this_00 = CTask::operator_new(0x50);
          CTaskComplexFollowPointRoute::CTaskComplexFollowPointRoute
                    (this_00,4,&local_108,0,0.5,5.0,false,true,true);
        }
        IKChainManager_c::LookAt
                  (&g_ikChainMan,"CompPedCollPedResp",this->m_pPed,(CEntity *)ped,2000,5,
                   (RwV3d *)0x0,'\x01',0.25,500,3,'\0');
        goto LAB_005527f0;
      }
      if (fVar37 <= 0.0) {
        IKChainManager_c::LookAt
                  (&g_ikChainMan,"CompPedCollPedResp",this->m_pPed,(CEntity *)ped,2000,5,
                   (RwV3d *)0x0,'\x01',0.25,500,3,'\0');
        goto LAB_00552210;
      }
      goto LAB_005529ac;
    }
    uVar29 = (uint)(short)uVar7;
    if (((uVar28 | 1) != 7) || ((uVar29 | 1) != 7)) {
      if ((1 < uVar6) ||
         (((7 < uVar29 || ((1 << (ulong)(uVar29 & 0x1f) & 0xd0U) == 0)) || (0.0 < fVar37)))) {
        if ((((1 < uVar7) || (7 < uVar28)) || ((1 << (ulong)(uVar28 & 0x1f) & 0xd0U) == 0)) ||
           (0.0 < fVar37)) goto LAB_005529ac;
        pCVar17 = CTask::operator_new(0x28);
                    /* Begin: inline void CTaskSimpleSay(CTaskSimpleSay * this, int iSayID, int
                       iSayDuration) */
        CTaskSimple::CTaskSimple(pCVar17);
        *(undefined2 *)&pCVar17[2].super_CTask._vptr_CTask = 0;
        (pCVar17->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTask_0092bfc8;
        pCVar17[1].super_CTask._vptr_CTask = (_func_int **)0xffffffff0000001c;
        pCVar17[1].super_CTask.m_pParent = (CTask *)0x0;
        this->m_pTaskSecondarySay = pCVar17;
        IKChainManager_c::LookAt
                  (&g_ikChainMan,"CompPedCollPedResp",this->m_pPed,(CEntity *)ped,2000,5,
                   (RwV3d *)0x0,'\x01',0.25,500,3,'\0');
        uVar29 = uVar28;
      }
      else {
                    /* Begin: lexical_block_17
                       Unresolved local var: bool bFall@[???] */
        if ((uVar29 | 1) == 7) {
          pCVar13 = this->m_pPed;
          fVar37 = pCVar13->m_pPedStats->m_fDefendMult;
          if ((1.5 < fVar37) &&
             ((fVar32 = ped->m_pPedStats->m_fDefendMult, fVar32 <= 1.5 || (fVar32 < fVar37))))
          goto LAB_00552aac;
        }
        pCVar17 = CTask::operator_new(0x28);
                    /* Begin: inline void CTaskSimpleSay(CTaskSimpleSay * this, int iSayID, int
                       iSayDuration) */
        CTaskSimple::CTaskSimple(pCVar17);
        *(undefined2 *)&pCVar17[2].super_CTask._vptr_CTask = 0;
        (pCVar17->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTask_0092bfc8;
        pCVar17[1].super_CTask._vptr_CTask = (_func_int **)0xffffffff0000001c;
        pCVar17[1].super_CTask.m_pParent = (CTask *)0x0;
        this->m_pTaskSecondarySay = pCVar17;
        IKChainManager_c::LookAt
                  (&g_ikChainMan,"CompPedCollPedResp",this->m_pPed,(CEntity *)ped,2000,5,
                   (RwV3d *)0x0,'\x01',0.25,500,3,'\0');
      }
      if (uVar29 != 4) {
LAB_00552460:
        iVar12 = CPedGeometryAnalyser::ComputeEntityHitSide(ped,(CEntity *)this->m_pPed);
        this_00 = CTask::operator_new(0x20);
        CTaskComplexHitResponse::CTaskComplexHitResponse((CTaskComplexHitResponse *)this_00,iVar12);
        this->m_pTaskEventResponse = (CTask *)this_00;
        goto joined_r0x00552488;
      }
      goto LAB_005529ac;
    }
    if ((fVar35 < 0.0) || (0.0 < fVar37)) {
      if ((0.0 <= fVar35) || (fVar37 <= 0.0)) {
        pCVar17 = CTask::operator_new(0x28);
                    /* Begin: inline void CTaskSimpleSay(CTaskSimpleSay * this, int iSayID, int
                       iSayDuration) */
        CTaskSimple::CTaskSimple(pCVar17);
        *(undefined2 *)&pCVar17[2].super_CTask._vptr_CTask = 0;
        (pCVar17->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTask_0092bfc8;
        pCVar17[1].super_CTask._vptr_CTask = (_func_int **)0xffffffff0000001c;
        pCVar17[1].super_CTask.m_pParent = (CTask *)0x0;
        this->m_pTaskSecondarySay = pCVar17;
        IKChainManager_c::LookAt
                  (&g_ikChainMan,"CompPedCollPedResp",this->m_pPed,(CEntity *)ped,2000,5,
                   (RwV3d *)0x0,'\x01',0.25,500,3,'\0');
        this->m_pTaskEventResponse = (CTask *)0x0;
        return;
      }
      goto LAB_005529ac;
    }
                    /* Begin: lexical_block_15
                       Unresolved local var: bool bFall@[???] */
    pCVar13 = this->m_pPed;
    fVar37 = pCVar13->m_pPedStats->m_fDefendMult;
    if ((fVar37 <= 1.5) ||
       ((fVar32 = ped->m_pPedStats->m_fDefendMult, 1.5 < fVar32 && (fVar37 <= fVar32)))) {
                    /* Begin: lexical_block_15_0
                       Unresolved local var: int iPedHitSide@[???] */
      pCVar17 = CTask::operator_new(0x28);
                    /* Begin: inline void CTaskSimpleSay(CTaskSimpleSay * this, int iSayID, int
                       iSayDuration) */
      CTaskSimple::CTaskSimple(pCVar17);
      *(undefined2 *)&pCVar17[2].super_CTask._vptr_CTask = 0;
      (pCVar17->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTask_0092bfc8;
      pCVar17[1].super_CTask._vptr_CTask = (_func_int **)0xffffffff0000001c;
      pCVar17[1].super_CTask.m_pParent = (CTask *)0x0;
      this->m_pTaskSecondarySay = pCVar17;
      IKChainManager_c::LookAt
                (&g_ikChainMan,"CompPedCollPedResp",this->m_pPed,(CEntity *)ped,2000,5,(RwV3d *)0x0,
                 '\x01',0.25,500,3,'\0');
      goto LAB_00552460;
    }
LAB_00552aac:
    iVar12 = CPedGeometryAnalyser::ComputeEntityHitSide(ped,(CEntity *)pCVar13);
    this_00 = CTask::operator_new(0x28);
    CTaskComplexFallAndGetUp::CTaskComplexFallAndGetUp((CTaskComplexFallAndGetUp *)this_00,iVar12,0)
    ;
    this->m_pTaskEventResponse = (CTask *)this_00;
joined_r0x00552488:
                    /* Begin: inline void IncrementAngerAtPlayer(CPedIntelligence * this, int
                       iAnger)
                       Begin: inline void IncrementAnger(CMentalState * this, int iAnger)
                       Begin: inline bool IsOutOfTime(CTaskTimer * this) */
    if (((this_00 != (CTaskComplexFollowPointRoute *)0x0) &&
        (bVar11 = CPed::IsPlayer(ped), uVar8 = CTimer::m_snTimeInMilliseconds, bVar11)) &&
       (pCVar25 = this->m_pPed->m_pPedIntelligence,
       (pCVar25->m_mentalState).m_angerTimer.m_bIsActive != '\0')) {
      if ((pCVar25->m_mentalState).m_angerTimer.m_bIsStopped == '\0') {
        uVar4 = (pCVar25->m_mentalState).m_angerTimer.m_iStartTime;
      }
      else {
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
        (pCVar25->m_mentalState).m_angerTimer.m_bIsStopped = '\0';
        (pCVar25->m_mentalState).m_angerTimer.m_iStartTime = uVar8;
        uVar4 = uVar8;
      }
      if ((pCVar25->m_mentalState).m_angerTimer.m_iDuration + uVar4 <= uVar8) {
        uVar5 = (pCVar25->m_mentalState).m_iAngerAtPlayer;
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
        (pCVar25->m_mentalState).m_angerTimer.m_iStartTime = uVar8;
        (pCVar25->m_mentalState).m_angerTimer.m_iDuration = 3000;
        (pCVar25->m_mentalState).m_angerTimer.m_bIsActive = '\x01';
        (pCVar25->m_mentalState).m_iAngerAtPlayer = uVar5 + '\x01';
      }
    }
  }
  else {
                    /* Begin: lexical_block_10 - Disjoint
                       Unresolved local var: CPed * pPedGroupLeader@[???]
                       Unresolved local var: CPedGroup * pOtherPedGroup@[???]
                       Unresolved local var: bool sameGang@[???]
                       Unresolved local var: CPed * pOtherPedGroupLeader@[???] */
    pCVar13 = CPedGroupMembership::GetLeader(&pCVar14->m_membership);
    pCVar15 = CPedGroups::GetPedsGroup(ped);
    if (pCVar15 == (CPedGroup *)0x0) {
      pCVar16 = (CPed *)0x0;
      if (pCVar14 == (CPedGroup *)0x0) goto LAB_005521cc;
LAB_00552110:
      bVar11 = false;
    }
    else {
      pCVar16 = CPedGroupMembership::GetLeader(&pCVar15->m_membership);
      if (pCVar14 != pCVar15) goto LAB_00552110;
LAB_005521cc:
      if (ped == pCVar13) {
        puVar1 = &(ped->m_nPedFlags).field_0x8;
        *(ulong *)puVar1 = *(ulong *)puVar1 | 0x80000000;
      }
      if (this->m_pPed == pCVar13) {
        puVar1 = &(pCVar13->m_nPedFlags).field_0x8;
        *(ulong *)puVar1 = *(ulong *)puVar1 | 0x80000000;
      }
      bVar11 = true;
    }
    bVar10 = CPed::IsPlayer(ped);
    if (bVar10) {
LAB_00552210:
      pCVar17 = CTask::operator_new(0x28);
                    /* Begin: inline void CTaskSimpleSay(CTaskSimpleSay * this, int iSayID, int
                       iSayDuration) */
      CTaskSimple::CTaskSimple(pCVar17);
      *(undefined2 *)&pCVar17[2].super_CTask._vptr_CTask = 0;
      pCVar17[1].super_CTask._vptr_CTask = (_func_int **)0xffffffff0000001c;
      pCVar17[1].super_CTask.m_pParent = (CTask *)0x0;
      (pCVar17->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTask_0092bfc8;
      this->m_pTaskSecondarySay = pCVar17;
      this->m_pTaskEventResponse = (CTask *)0x0;
      return;
    }
    if (pCVar15 == (CPedGroup *)0x0) {
      if (uVar28 == 1 || uVar7 == 1) {
LAB_005529b4:
                    /* Begin: lexical_block_10_3_2_7
                       Unresolved local var: CVector vecMove@[???]
                       Begin: inline CMatrix * GetMatrix(CPhysical * this) */
        pCVar23 = (this->m_pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        uVar22 = pCVar23->xy;
        uVar26 = pCVar23->yy;
        local_108.m_routePoints[0].super_RwV3d.y = 0.0;
        local_108.m_routePoints[0].super_RwV3d.x = -(float)uVar26;
        local_108.m_iRouteSize = uVar22;
        CVector::Normalise((CVector *)&local_108);
        this_00 = CTask::operator_new(0x30);
        CTaskComplexEvasiveStep::CTaskComplexEvasiveStep
                  ((CTaskComplexEvasiveStep *)this_00,(CEntity *)ped,(CVector *)&local_108);
        this->m_pTaskEventResponse = (CTask *)this_00;
        goto joined_r0x00552488;
      }
    }
    else if (uVar28 == 1 || uVar7 == 1) {
                    /* Begin: lexical_block_10_3 - Disjoint
                       Unresolved local var: bool8 doResponse@[???] */
      if (bVar11) {
        if ((ped != pCVar16) &&
           ((pCVar13 == (CPed *)0x0 ||
            (iVar12 = CPedIntelligence::GetMoveStateFromGoToTask(pCVar13->m_pPedIntelligence),
            iVar12 != 1)))) goto LAB_005529ac;
      }
      else {
                    /* Begin: lexical_block_10_3_1 - Disjoint
                       Unresolved local var: float fRandom@[???]
                       Begin: inline float GetRandomNumberInRange(float min, float max)
                       Begin: inline int32 GetRandomNumber(void) */
        iVar12 = rand();
        if ((float)iVar12 * 4.656613e-10 + 0.0 < 0.25) {
                    /* Begin: lexical_block_10_3_1_1 - Disjoint
                       Unresolved local var: float fRandom2@[???]
                       Begin: inline float GetRandomNumberInRange(float min, float max)
                       Begin: inline int32 GetRandomNumber(void) */
          iVar12 = rand();
          fVar37 = (float)iVar12 * 4.656613e-10 + 0.0;
          if (0.33 <= fVar37) {
            if (fVar37 < 0.66) {
              pCVar17 = CTask::operator_new(0x28);
                    /* Begin: inline void CTaskSimpleSay(CTaskSimpleSay * this, int iSayID, int
                       iSayDuration) */
              CTaskSimple::CTaskSimple(pCVar17);
              *(undefined2 *)&pCVar17[2].super_CTask._vptr_CTask = 0;
              pCVar17[1].super_CTask._vptr_CTask = (_func_int **)0xffffffff0000001c;
              pCVar17[1].super_CTask.m_pParent = (CTask *)0x0;
              (pCVar17->super_CTask)._vptr_CTask = (_func_int **)&PTR__CTask_0092bfc8;
              this->m_pTaskSecondarySay = pCVar17;
            }
          }
          else {
            IKChainManager_c::LookAt
                      (&g_ikChainMan,"CompPedCollPedResp",this->m_pPed,(CEntity *)ped,2000,5,
                       (RwV3d *)0x0,'\x01',0.25,500,3,'\0');
          }
        }
      }
                    /* Begin: lexical_block_10_3_2 - Disjoint
                       Unresolved local var: CTaskSimpleGoToPoint * pTaskGoTo@[???]
                       Unresolved local var: CTaskComplexGangFollower * pTaskGangFollower@[???]
                       Unresolved local var: CTaskComplexAvoidOtherPedWhileWandering *
                       pTaskAvoidPed@[???]
                       Unresolved local var: TTaskComplexSeekEntityBase * pTaskSeekEntity@[???] */
      pCVar18 = CPedIntelligence::FindTaskByType(this->m_pPed->m_pPedIntelligence,0x4b7);
                    /* Begin: inline CTask * FindTaskActiveByType(CPedIntelligence * this, int
                       iType) */
      pCVar19 = CTaskManager::FindActiveTaskByType
                          (&this->m_pPed->m_pPedIntelligence->m_taskManager,0x395);
      pCVar20 = CPedIntelligence::FindTaskByType(this->m_pPed->m_pPedIntelligence,900);
      pCVar21 = CPedIntelligence::FindTaskByType(this->m_pPed->m_pPedIntelligence,0x38b);
      if (!(bool)(bVar11 & pCVar18 != (CTask *)0x0)) goto LAB_005529b4;
                    /* Begin: inline CPed * GetLeader(CTaskComplexGangFollower * this) */
      if (((pCVar21 != (CTask *)0x0) &&
          (pp_Var24 = pCVar18[2]._vptr_CTask, pp_Var24 != (_func_int **)0x0)) &&
         (pCVar19 != (CTask *)0x0 || pCVar20 != (CTask *)0x0)) {
                    /* Begin: lexical_block_10_3_2_6
                       Unresolved local var: float fDist@[???]
                       Unresolved local var: CVector vOffset@[???] */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
        pCVar23 = (this->m_pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
        pCVar2 = &(this->m_pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
        if (pCVar23 != (CMatrix *)0x0) {
          pCVar2 = (CSimpleTransform *)&pCVar23->tx;
        }
        pp_Var3 = pp_Var24 + 1;
        if (pp_Var24[3] != (_func_int *)0x0) {
          pp_Var3 = (_func_int **)(pp_Var24[3] + 0x30);
        }
                    /* Begin: inline CVector operator-(CVector * v1, CVector * v2) */
        fVar32 = (pCVar2->m_translate).super_RwV3d.x - *(float *)pp_Var3;
        fVar37 = (pCVar2->m_translate).super_RwV3d.y - *(float *)((long)pp_Var3 + 4);
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
        fVar35 = SQRT(fVar37 * fVar37 + fVar32 * fVar32 + 0.0);
        if (pCVar19 != (CTask *)0x0) {
                    /* Begin: inline void SetQuitFlag(CTaskComplexAvoidOtherPedWhileWandering *
                       this) */
          *(byte *)((long)&pCVar19[6].m_pParent + 4) =
               *(byte *)((long)&pCVar19[6].m_pParent + 4) | 2;
        }
        fVar41 = fVar35 + 0.1;
        if (pCVar20 != (CTask *)0x0) {
          *(float *)&pCVar20[2]._vptr_CTask = fVar41;
        }
                    /* Begin: inline void
                       SetTargetRadius(CTaskComplexSeekEntity<CEntitySeekPosCalculator> * this,
                       float fTargetRadius) */
        if (*(float *)&pCVar21[2].m_pParent != fVar41) {
          *(float *)&pCVar21[2].m_pParent = fVar41;
          uVar8 = CTimer::m_snTimeInMilliseconds;
                    /* Begin: inline uint32 GetTimeInMilliseconds(void) */
                    /* Begin: inline void Set(CTaskTimer * this, int iStartTime, int iDuration) */
          *(undefined1 *)&pCVar21[4]._vptr_CTask = 1;
          *(uint32 *)&pCVar21[3].m_pParent = uVar8;
          *(undefined4 *)((long)&pCVar21[3].m_pParent + 4) = 0;
        }
        if (fVar35 < 8.0) {
                    /* Begin: inline void SetOffset(CTaskComplexGangFollower * this, CVector offset)
                        */
          *(float *)((long)&pCVar18[3]._vptr_CTask + 4) = fVar32;
          *(float *)&pCVar18[3].m_pParent = fVar37;
          *(undefined4 *)((long)&pCVar18[3].m_pParent + 4) = 0;
        }
      }
    }
LAB_005529ac:
    this->m_pTaskEventResponse = (CTask *)0x0;
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x552064` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000107f, 8)` | Load value from memory address |
| 1 | `0x552064` | **PTRADD** | `(unique, 0x1000050c, 8)` | `(register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 2 | `0x552064` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000050c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x552064` | **CAST** | `(unique, 0x1000107f, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 4 | `0x552070` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 5 | `0x552070` | **CBRANCH** | `` | `(ram, 0x552a7c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 6 | `0x552074` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 7 | `0x552074` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x552078` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x55207c` | **CALL** | `` | `(ram, 0x31ac20, 8), (unique, 0x23700, 8)` | Direct function call |
| 10 | `0x55207c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x55207c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x55207c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x49, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x552080` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000052c, 8)` | Load value from memory address |
| 14 | `0x552080` | **PTRSUB** | `(unique, 0x1000052c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x552084` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 16 | `0x552084` | **PTRSUB** | `(unique, 0x10000534, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x552084` | **PTRSUB** | `(unique, 0x10000af2, 8)` | `(unique, 0x10000534, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x552084` | **PTRSUB** | `(unique, 0x10000dfe, 8)` | `(unique, 0x10000af2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 19 | `0x552084` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000dfe, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x552088` | **PTRSUB** | `(unique, 0x10000544, 8)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x552088` | **PTRSUB** | `(unique, 0x10000b02, 8)` | `(unique, 0x10000544, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x552088` | **PTRSUB** | `(unique, 0x10000e0e, 8)` | `(unique, 0x10000b02, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x552088` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000e0e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 24 | `0x55208c` | **LOAD** | `(unique, 0x10000feb, 4)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 25 | `0x55208c` | **PTRADD** | `(unique, 0x10000554, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 26 | `0x55208c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x10000554, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x55208c` | **SUBPIECE** | `(unique, 0x4bb00, 2)` | `(unique, 0x10000feb, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 28 | `0x552090` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 29 | `0x552090` | **PTRSUB** | `(unique, 0x10000564, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x552090` | **PTRSUB** | `(unique, 0x10000b12, 8)` | `(unique, 0x10000564, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 31 | `0x552090` | **PTRSUB** | `(unique, 0x10000e1e, 8)` | `(unique, 0x10000b12, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x552090` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000e1e, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x552094` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x552098` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 35 | `0x55209c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 36 | `0x55209c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001067, 8), (unique, 0x1000106f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 37 | `0x55209c` | **COPY** | `(unique, 0x10001067, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 38 | `0x55209c` | **COPY** | `(unique, 0x1000106f, 8)` | `(unique, 0x10001087, 8)` | Direct copy/assignment of a value |
| 39 | `0x55209c` | **CAST** | `(unique, 0x10001087, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 40 | `0x5520a0` | **LOAD** | `(register, 0x5100, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 41 | `0x5520a0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x5520a4` | **PTRSUB** | `(unique, 0x10000fef, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x5520a4` | **PTRSUB** | `(unique, 0x10000ff7, 8)` | `(register, 0x4040, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 44 | `0x5520a4` | **LOAD** | `(register, 0x5120, 4)` | `(const, 0x1b1, 4), (unique, 0x10000fef, 8)` | Load value from memory address |
| 45 | `0x5520a4` | **LOAD** | `(register, 0x5124, 4)` | `(const, 0x1b1, 4), (unique, 0x10000ff7, 8)` | Load value from memory address |
| 46 | `0x5520a8` | **PTRSUB** | `(unique, 0x1000058c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5520a8` | **PTRSUB** | `(unique, 0x10000b22, 8)` | `(unique, 0x1000058c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 48 | `0x5520a8` | **PTRSUB** | `(unique, 0x10000e2e, 8)` | `(unique, 0x10000b22, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 49 | `0x5520a8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000e2e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x5520ac` | **LOAD** | `(register, 0x5180, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e3e, 8)` | Load value from memory address |
| 51 | `0x5520ac` | **PTRSUB** | `(unique, 0x1000059c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 52 | `0x5520ac` | **PTRSUB** | `(unique, 0x10000b32, 8)` | `(unique, 0x1000059c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x5520ac` | **PTRSUB** | `(unique, 0x10000e3e, 8)` | `(unique, 0x10000b32, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x5520b0` | **LOAD** | `(register, 0x5160, 8)` | `(const, 0x1b1, 4), (unique, 0x1000108f, 8)` | Load value from memory address |
| 55 | `0x5520b0` | **PTRSUB** | `(unique, 0x100005a4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 56 | `0x5520b0` | **PTRSUB** | `(unique, 0x10000b3a, 8)` | `(unique, 0x100005a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5520b0` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000b3a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x5520b0` | **CAST** | `(unique, 0x1000108f, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 59 | `0x5520b4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x5520b8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 61 | `0x5520bc` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 62 | `0x5520bc` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001057, 8), (unique, 0x1000105f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x5520bc` | **COPY** | `(unique, 0x10001057, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 64 | `0x5520bc` | **COPY** | `(unique, 0x1000105f, 8)` | `(unique, 0x10001097, 8)` | Direct copy/assignment of a value |
| 65 | `0x5520bc` | **CAST** | `(unique, 0x10001097, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 66 | `0x5520c0` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 67 | `0x5520c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4058, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x5520c4` | **PTRSUB** | `(unique, 0x10000fff, 8)` | `(register, 0x4058, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x5520c4` | **PTRSUB** | `(unique, 0x10001007, 8)` | `(register, 0x4058, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 70 | `0x5520c4` | **LOAD** | `(register, 0x51a0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000fff, 8)` | Load value from memory address |
| 71 | `0x5520c4` | **LOAD** | `(register, 0x51a4, 4)` | `(const, 0x1b1, 4), (unique, 0x10001007, 8)` | Load value from memory address |
| 72 | `0x5520c8` | **LOAD** | `(register, 0x51e0, 4)` | `(const, 0x1b1, 4), (unique, 0x10000e4e, 8)` | Load value from memory address |
| 73 | `0x5520c8` | **PTRSUB** | `(unique, 0x100005cc, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x5520c8` | **PTRSUB** | `(unique, 0x10000b4a, 8)` | `(unique, 0x100005cc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x5520c8` | **PTRSUB** | `(unique, 0x10000e4e, 8)` | `(unique, 0x10000b4a, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x5520cc` | **LOAD** | `(register, 0x51c0, 8)` | `(const, 0x1b1, 4), (unique, 0x1000109f, 8)` | Load value from memory address |
| 77 | `0x5520cc` | **PTRSUB** | `(unique, 0x100005d4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x5520cc` | **PTRSUB** | `(unique, 0x10000b52, 8)` | `(unique, 0x100005d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x5520cc` | **PTRSUB** | `(unique, 0xcb00, 8)` | `(unique, 0x10000b52, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x5520cc` | **CAST** | `(unique, 0x1000109f, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 81 | `0x5520d0` | **LOAD** | `(unique, 0x4bb00, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 82 | `0x5520d0` | **PTRADD** | `(unique, 0x100005e4, 8)` | `(register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 83 | `0x5520d0` | **PTRSUB** | `(unique, 0x100005ec, 8)` | `(unique, 0x100005e4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x5520d0` | **INT_ADD** | `(unique, 0x100010af, 8)` | `(unique, 0x100010a7, 8), (const, 0x2, 8)` | Integer addition |
| 85 | `0x5520d0` | **CAST** | `(unique, 0x100010a7, 8)` | `(unique, 0x100005ec, 8)` | Type cast without changing bit representation |
| 86 | `0x5520d0` | **CAST** | `(unique, 0xbe00, 8)` | `(unique, 0x100010af, 8)` | Type cast without changing bit representation |
| 87 | `0x5520d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a3b0, 8), (register, 0x4000, 8)` | Direct function call |
| 88 | `0x5520d4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x5520d4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x5520d4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x5520dc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 92 | `0x5520dc` | **CBRANCH** | `` | `(ram, 0x552118, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 93 | `0x5520dc` | **INT_SEXT** | `(register, 0x40c8, 4)` | `(unique, 0x100010b7, 2)` | Sign-extend integer to a larger bit-width |
| 94 | `0x5520dc` | **CAST** | `(unique, 0x100010b7, 2)` | `(unique, 0x4bb00, 2)` | Type cast without changing bit representation |
| 95 | `0x5520e0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x5520e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a9c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 97 | `0x5520e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x5520f0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a3b0, 8), (register, 0x40a0, 8)` | Direct function call |
| 99 | `0x5520f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x5520f8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 101 | `0x5520f8` | **CBRANCH** | `` | `(ram, 0x5521c0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 102 | `0x5520fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 103 | `0x552100` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a9c0, 8), (unique, 0x23700, 8)` | Direct function call |
| 104 | `0x552100` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x552108` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 106 | `0x55210c` | **CBRANCH** | `` | `(ram, 0x5521cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 107 | `0x552110` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x4000, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x552110` | **COPY** | `(unique, 0x100003e8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 109 | `0x552110` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x552114` | **BRANCH** | `` | `(ram, 0x552204, 1)` | Unconditional jump to target address |
| 111 | `0x552118` | **FLOAT_SUB** | `(register, 0x5040, 4)` | `(register, 0x5160, 4), (register, 0x51c0, 4)` | Floating-point subtraction |
| 112 | `0x552118` | **FLOAT_SUB** | `(register, 0x5044, 4)` | `(register, 0x5164, 4), (register, 0x51c4, 4)` | Floating-point subtraction |
| 113 | `0x552118` | **SUBPIECE** | `(register, 0x5160, 4)` | `(register, 0x5160, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 114 | `0x552118` | **SUBPIECE** | `(register, 0x5164, 4)` | `(unique, 0x1000100f, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 115 | `0x552118` | **SUBPIECE** | `(register, 0x51c0, 4)` | `(register, 0x51c0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 116 | `0x552118` | **SUBPIECE** | `(register, 0x51c4, 4)` | `(unique, 0x10001017, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 117 | `0x552118` | **INT_RIGHT** | `(unique, 0x1000100f, 8)` | `(unique, 0x100010b9, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 118 | `0x552118` | **INT_RIGHT** | `(unique, 0x10001017, 8)` | `(unique, 0x100010c1, 8), (const, 0x20, 4)` | Unsigned (logical) right bit shift |
| 119 | `0x552118` | **CAST** | `(unique, 0x100010b9, 8)` | `(register, 0x5160, 8)` | Type cast without changing bit representation |
| 120 | `0x552118` | **CAST** | `(unique, 0x100010c1, 8)` | `(register, 0x51c0, 8)` | Type cast without changing bit representation |
| 121 | `0x55211c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5180, 4), (register, 0x51e0, 4)` | Floating-point subtraction |
| 122 | `0x552120` | **FLOAT_MULT** | `(register, 0x5020, 4)` | `(register, 0x5040, 4), (unique, 0x100010c9, 4)` | Floating-point multiplication |
| 123 | `0x552120` | **FLOAT_MULT** | `(register, 0x5024, 4)` | `(register, 0x5044, 4), (unique, 0x100010cd, 4)` | Floating-point multiplication |
| 124 | `0x552120` | **CAST** | `(unique, 0x100010c9, 4)` | `(register, 0x51a0, 4)` | Type cast without changing bit representation |
| 125 | `0x552120` | **CAST** | `(unique, 0x100010cd, 4)` | `(register, 0x51a4, 4)` | Type cast without changing bit representation |
| 126 | `0x552124` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 127 | `0x552124` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5020, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 128 | `0x55212c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x4, 2)` | Integer equality comparison (==) |
| 129 | `0x552130` | **FLOAT_ADD** | `(register, 0x5020, 4)` | `(register, 0x5060, 4), (register, 0x5024, 4)` | Floating-point addition |
| 130 | `0x552134` | **CBRANCH** | `` | `(ram, 0x55228c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 131 | `0x552140` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x4bb00, 2), (const, 0x2, 2)` | Unsigned integer less-than (<) |
| 132 | `0x552140` | **CBRANCH** | `` | `(ram, 0x55228c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 133 | `0x552144` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than |
| 134 | `0x552148` | **CBRANCH** | `` | `(ram, 0x55232c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 135 | `0x55214c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4018, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 136 | `0x55214c` | **CBRANCH** | `` | `(ram, 0x5527f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 137 | `0x55214c` | **COPY** | `(unique, 0x1000044c, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 138 | `0x552154` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ec90, 8), (register, 0x4018, 8)` | Direct function call |
| 139 | `0x552154` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x552154` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x552154` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x481, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x55215c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 143 | `0x55215c` | **CBRANCH** | `` | `(ram, 0x5527a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 144 | `0x552160` | **INT_AND** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0xffffffff00000000, 8)` | Bitwise AND |
| 145 | `0x552164` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000060c, 8)` | Load value from memory address |
| 146 | `0x552164` | **PTRSUB** | `(unique, 0x1000060c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 147 | `0x552168` | **PTRADD** | `(unique, 0x10000614, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 148 | `0x552168` | **PTRSUB** | `(unique, 0x1000061c, 8)` | `(unique, 0x10000614, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 149 | `0x552168` | **INT_ADD** | `(unique, 0x100010e1, 8)` | `(unique, 0x100010d9, 8), (const, 0x4, 8)` | Integer addition |
| 150 | `0x552168` | **CAST** | `(unique, 0x100010d9, 8)` | `(unique, 0x1000061c, 8)` | Type cast without changing bit representation |
| 151 | `0x552168` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x100010e1, 8)` | Type cast without changing bit representation |
| 152 | `0x55216c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 153 | `0x552178` | **CALL** | `` | `(ram, 0x32cd40, 8), (register, 0x4000, 8), (unique, 0x100010e9, 8), (...` | Direct function call |
| 154 | `0x552178` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x552178` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x552178` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x49d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x552178` | **CAST** | `(unique, 0x100010e9, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 158 | `0x552180` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 159 | `0x552180` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x552180` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x552180` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x552198` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 163 | `0x5521b8` | **CALL** | `` | `(ram, 0x31e7b0, 8), (register, 0x4000, 8), (const, 0x4, 4), (unique, ...` | Direct function call |
| 164 | `0x5521b8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x5521b8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x5521b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x5521bc` | **BRANCH** | `` | `(ram, 0x5527f0, 1)` | Unconditional jump to target address |
| 168 | `0x5521c0` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 169 | `0x5521c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 170 | `0x5521c8` | **CBRANCH** | `` | `(ram, 0x552110, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 171 | `0x5521cc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 172 | `0x5521cc` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x4000, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 173 | `0x5521cc` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 174 | `0x5521d0` | **CBRANCH** | `` | `(ram, 0x5521e4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 175 | `0x5521d4` | **PTRSUB** | `(unique, 0x1000063c, 8)` | `(register, 0x40a0, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x5521d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x1000063c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 177 | `0x5521d8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100011cb, 8)` | Load value from memory address |
| 178 | `0x5521d8` | **CAST** | `(unique, 0x100011cb, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 179 | `0x5521dc` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x80000000, 8)` | Bitwise OR |
| 180 | `0x5521e0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100011d3, 8), (register, 0x4048, 8)` | Store value to memory address |
| 181 | `0x5521e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x411, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x5521e0` | **CAST** | `(unique, 0x100011d3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 183 | `0x5521e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000064c, 8)` | Load value from memory address |
| 184 | `0x5521e4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x5521e4` | **PTRSUB** | `(unique, 0x1000064c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 186 | `0x5521e8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (register, 0x4000, 8)` | Integer equality comparison (==) |
| 187 | `0x5521ec` | **CBRANCH** | `` | `(ram, 0x552200, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 188 | `0x5521f0` | **PTRSUB** | `(unique, 0x10000654, 8)` | `(register, 0x4000, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 189 | `0x5521f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000654, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 190 | `0x5521f4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x100011db, 8)` | Load value from memory address |
| 191 | `0x5521f4` | **CAST** | `(unique, 0x100011db, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 192 | `0x5521f8` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x80000000, 8)` | Bitwise OR |
| 193 | `0x5521fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100011e3, 8), (register, 0x4048, 8)` | Store value to memory address |
| 194 | `0x5521fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x42a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x5521fc` | **CAST** | `(unique, 0x100011e3, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 196 | `0x552200` | **COPY** | `(unique, 0x100003e7, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 197 | `0x552200` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x552204` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (register, 0x40b8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x552204` | **MULTIEQUAL** | `(unique, 0x100003e4, 1)` | `(unique, 0x100003e8, 1), (unique, 0x100003e7, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x552204` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x552208` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x40a0, 8)` | Direct function call |
| 202 | `0x552208` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xe8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x55220c` | **CBRANCH** | `` | `(ram, 0x55224c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 204 | `0x552210` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x552214` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 206 | `0x552214` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x55221c` | **CALL** | `` | `(ram, 0x32b7f0, 8), (register, 0x4000, 8)` | Direct function call |
| 208 | `0x55221c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x552230` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100011eb, 8), (const, 0x0, 2)` | Store value to memory address |
| 210 | `0x552230` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0xfd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x552230` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 212 | `0x552230` | **PTRSUB** | `(unique, 0x1000066c, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 213 | `0x552230` | **PTRSUB** | `(unique, 0x10000b72, 8)` | `(unique, 0x1000066c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 214 | `0x552230` | **CAST** | `(unique, 0x100011eb, 8)` | `(unique, 0x10000b72, 8)` | Type cast without changing bit representation |
| 215 | `0x552238` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b7a, 8), (const, 0xffffffff0000001...` | Store value to memory address |
| 216 | `0x552238` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 217 | `0x552238` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x552238` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x552238` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 220 | `0x552238` | **PTRSUB** | `(unique, 0x1000067c, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x552238` | **PTRADD** | `(unique, 0x10000684, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 222 | `0x552238` | **PTRSUB** | `(unique, 0x1000068c, 8)` | `(unique, 0x10000684, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 223 | `0x552238` | **PTRSUB** | `(unique, 0x10000b7a, 8)` | `(unique, 0x1000067c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x552238` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x1000068c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 225 | `0x55223c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000b8a, 8), (unique, 0x100011f3, 8)` | Store value to memory address |
| 226 | `0x55223c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x55223c` | **PTRSUB** | `(unique, 0x10000494, 8)` | `(const, 0x0, 8), (const, 0x92bfc8, 8)` | Pointer subtraction or struct field offset access |
| 228 | `0x55223c` | **PTRSUB** | `(unique, 0x1000069c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 229 | `0x55223c` | **PTRSUB** | `(unique, 0x10000b8a, 8)` | `(unique, 0x1000069c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 230 | `0x55223c` | **CAST** | `(unique, 0x100011f3, 8)` | `(unique, 0x10000494, 8)` | Type cast without changing bit representation |
| 231 | `0x552240` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 232 | `0x552240` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x552240` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x552244` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 235 | `0x552244` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x552244` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 237 | `0x55224c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 238 | `0x552254` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x1, 2)` | Integer equality comparison (==) |
| 239 | `0x552260` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 240 | `0x552260` | **CBRANCH** | `` | `(ram, 0x552324, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 241 | `0x552264` | **CBRANCH** | `` | `(ram, 0x5529ac, 1), (unique, 0x100003e1, 1)` | Conditional branch based on boolean condition |
| 242 | `0x552264` | **BOOL_OR** | `(unique, 0x100003e1, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 243 | `0x552268` | **CBRANCH** | `` | `(ram, 0x552490, 1), (unique, 0x100003e4, 1)` | Conditional branch based on boolean condition |
| 244 | `0x55226c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 8), (register, 0x40b8, 8)` | Integer inequality comparison (!=) |
| 245 | `0x552270` | **CBRANCH** | `` | `(ram, 0x552874, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 246 | `0x552274` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 247 | `0x552274` | **CBRANCH** | `` | `(ram, 0x5529ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 248 | `0x552278` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 249 | `0x552278` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 250 | `0x55227c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x327a60, 8), (register, 0x4000, 8)` | Direct function call |
| 251 | `0x55227c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x195, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x552280` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 253 | `0x552284` | **CBRANCH** | `` | `(ram, 0x552874, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 254 | `0x55228c` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x100010f1, 4)` | Floating-point multiplication |
| 255 | `0x55228c` | **FLOAT_MULT** | `(register, 0x5044, 4)` | `(register, 0x5044, 4), (unique, 0x100010f5, 4)` | Floating-point multiplication |
| 256 | `0x55228c` | **CAST** | `(unique, 0x100010f1, 4)` | `(register, 0x5120, 4)` | Type cast without changing bit representation |
| 257 | `0x55228c` | **CAST** | `(unique, 0x100010f5, 4)` | `(register, 0x5124, 4)` | Type cast without changing bit representation |
| 258 | `0x552290` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 259 | `0x552290` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 260 | `0x552298` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x4, 2)` | Integer equality comparison (==) |
| 261 | `0x55229c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5044, 4)` | Floating-point addition |
| 262 | `0x5522a0` | **CBRANCH** | `` | `(ram, 0x552388, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 263 | `0x5522a4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4bb00, 2), (const, 0x4, 2)` | Integer equality comparison (==) |
| 264 | `0x5522a8` | **CBRANCH** | `` | `(ram, 0x552388, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 265 | `0x5522ac` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 266 | `0x5522b0` | **CBRANCH** | `` | `(ram, 0x552518, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 267 | `0x5522b8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31ec90, 8), (register, 0x4018, 8)` | Direct function call |
| 268 | `0x5522b8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x5522b8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x5522b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x555, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x5522c0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 272 | `0x5522c0` | **CBRANCH** | `` | `(ram, 0x5527a8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 273 | `0x5522c4` | **INT_AND** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0xffffffff00000000, 8)` | Bitwise AND |
| 274 | `0x5522c8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100006bc, 8)` | Load value from memory address |
| 275 | `0x5522c8` | **PTRSUB** | `(unique, 0x100006bc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 276 | `0x5522cc` | **PTRADD** | `(unique, 0x100006c4, 8)` | `(register, 0x4018, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 277 | `0x5522cc` | **PTRSUB** | `(unique, 0x100006cc, 8)` | `(unique, 0x100006c4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 278 | `0x5522cc` | **INT_ADD** | `(unique, 0x10001101, 8)` | `(unique, 0x100010f9, 8), (const, 0x4, 8)` | Integer addition |
| 279 | `0x5522cc` | **CAST** | `(unique, 0x100010f9, 8)` | `(unique, 0x100006cc, 8)` | Type cast without changing bit representation |
| 280 | `0x5522cc` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10001101, 8)` | Type cast without changing bit representation |
| 281 | `0x5522d0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 282 | `0x5522dc` | **CALL** | `` | `(ram, 0x32cd40, 8), (register, 0x4000, 8), (unique, 0x10001109, 8), (...` | Direct function call |
| 283 | `0x5522dc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x5522dc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x5522dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x571, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x5522dc` | **CAST** | `(unique, 0x10001109, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 287 | `0x5522e4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x50, 8)` | Direct function call |
| 288 | `0x5522e4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x5522e4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x5522e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x574, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x5522fc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 292 | `0x55231c` | **CALL** | `` | `(ram, 0x31e7b0, 8), (register, 0x4000, 8), (const, 0x4, 4), (unique, ...` | Direct function call |
| 293 | `0x55231c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x55231c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x55231c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x597, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x552320` | **BRANCH** | `` | `(ram, 0x5527ac, 1)` | Unconditional jump to target address |
| 297 | `0x552324` | **CBRANCH** | `` | `(ram, 0x5529ac, 1), (unique, 0x100003fd, 1)` | Conditional branch based on boolean condition |
| 298 | `0x552324` | **BOOL_OR** | `(unique, 0x100003fd, 1)` | `(register, 0x108, 1), (register, 0x108, 1)` | Boolean OR |
| 299 | `0x55232c` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0x100006ec, 8)` | Load value from memory address |
| 300 | `0x55232c` | **PTRSUB** | `(unique, 0x100006ec, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 301 | `0x55236c` | **CALL** | `` | `(ram, 0x31ff90, 8), (unique, 0x100004cc, 8), (unique, 0x10000454, 8),...` | Direct function call |
| 302 | `0x55236c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x55236c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x55236c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x512, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x55236c` | **COPY** | `(unique, 0x10000454, 8)` | `(const, 0x84570c, 8)` | Direct copy/assignment of a value |
| 306 | `0x55236c` | **PTRSUB** | `(unique, 0x100004cc, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x55236c` | **CAST** | `(unique, 0x100010d1, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 308 | `0x552374` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 309 | `0x552374` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x552374` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x552374` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x55237c` | **CALL** | `` | `(ram, 0x32b7f0, 8), (register, 0x4000, 8)` | Direct function call |
| 313 | `0x55237c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x55237c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x55237c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x518, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x552380` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 317 | `0x552384` | **BRANCH** | `` | `(ram, 0x552800, 1)` | Unconditional jump to target address |
| 318 | `0x552388` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x40c8, 4), (const, 0x1, 4)` | Bitwise OR |
| 319 | `0x55238c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x7, 4)` | Integer inequality comparison (!=) |
| 320 | `0x552390` | **INT_OR** | `(unique, 0x59b00, 4)` | `(register, 0x40d0, 4), (const, 0x1, 4)` | Bitwise OR |
| 321 | `0x552390` | **INT_SEXT** | `(register, 0x40d0, 4)` | `(unique, 0x10001139, 2)` | Sign-extend integer to a larger bit-width |
| 322 | `0x552390` | **CAST** | `(unique, 0x10001139, 2)` | `(unique, 0x4bb00, 2)` | Type cast without changing bit representation |
| 323 | `0x552394` | **CBRANCH** | `` | `(ram, 0x552568, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 324 | `0x552398` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x7, 4)` | Integer inequality comparison (!=) |
| 325 | `0x55239c` | **CBRANCH** | `` | `(ram, 0x552568, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 326 | `0x5523a0` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5020, 4), (const, 0x0, 4)` | Floating-point less-than |
| 327 | `0x5523a4` | **CBRANCH** | `` | `(ram, 0x552710, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 328 | `0x5523ac` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 329 | `0x5523ac` | **CBRANCH** | `` | `(ram, 0x552710, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 330 | `0x5523b0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x100006f4, 8)` | Load value from memory address |
| 331 | `0x5523b0` | **PTRSUB** | `(unique, 0x100006f4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 332 | `0x5523b8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000704, 8)` | Load value from memory address |
| 333 | `0x5523b8` | **PTRSUB** | `(unique, 0x10000704, 8)` | `(register, 0x4008, 8), (const, 0x728, 8)` | Pointer subtraction or struct field offset access |
| 334 | `0x5523c0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 335 | `0x5523c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 336 | `0x5523cc` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x3fc00000, 4)` | Floating-point less-than-or-equal |
| 337 | `0x5523cc` | **CBRANCH** | `` | `(ram, 0x5523e8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 338 | `0x5523d0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 339 | `0x5523d0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x728, 8)` | Pointer subtraction or struct field offset access |
| 340 | `0x5523d4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 341 | `0x5523d4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 342 | `0x5523dc` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3fc00000, 4), (register, 0x5040, 4)` | Floating-point less-than |
| 343 | `0x5523dc` | **CBRANCH** | `` | `(ram, 0x552aac, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 344 | `0x5523e4` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (register, 0x5040, 4)` | Floating-point less-than-or-equal |
| 345 | `0x5523e4` | **CBRANCH** | `` | `(ram, 0x552aac, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 346 | `0x5523ec` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 347 | `0x5523ec` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x67d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x5523ec` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x5523ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x67d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x5523f4` | **CALL** | `` | `(ram, 0x32b7f0, 8), (register, 0x4000, 8)` | Direct function call |
| 351 | `0x5523f4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x5523f4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x5523f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x680, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x552408` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001183, 8), (const, 0x0, 2)` | Store value to memory address |
| 355 | `0x552408` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x68a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x552408` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 357 | `0x552408` | **PTRSUB** | `(unique, 0x10000734, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 358 | `0x552408` | **PTRSUB** | `(unique, 0x10000ba2, 8)` | `(unique, 0x10000734, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 359 | `0x552408` | **CAST** | `(unique, 0x10001183, 8)` | `(unique, 0x10000ba2, 8)` | Type cast without changing bit representation |
| 360 | `0x552410` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000baa, 8), (unique, 0x1000118b, 8)` | Store value to memory address |
| 361 | `0x552410` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x693, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x552410` | **PTRSUB** | `(unique, 0x1000049c, 8)` | `(const, 0x0, 8), (const, 0x92bfc8, 8)` | Pointer subtraction or struct field offset access |
| 363 | `0x552410` | **PTRSUB** | `(unique, 0x1000073c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 364 | `0x552410` | **PTRSUB** | `(unique, 0x10000baa, 8)` | `(unique, 0x1000073c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 365 | `0x552410` | **CAST** | `(unique, 0x1000118b, 8)` | `(unique, 0x1000049c, 8)` | Type cast without changing bit representation |
| 366 | `0x552414` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bb2, 8), (const, 0xffffffff0000001...` | Store value to memory address |
| 367 | `0x552414` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 368 | `0x552414` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x698, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x552414` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x69a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x552414` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 371 | `0x552414` | **PTRSUB** | `(unique, 0x1000074c, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 372 | `0x552414` | **PTRADD** | `(unique, 0x10000754, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 373 | `0x552414` | **PTRSUB** | `(unique, 0x1000075c, 8)` | `(unique, 0x10000754, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 374 | `0x552414` | **PTRSUB** | `(unique, 0x10000bb2, 8)` | `(unique, 0x1000074c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 375 | `0x552414` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x1000075c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 376 | `0x552418` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0x1000076c, 8)` | Load value from memory address |
| 377 | `0x552418` | **PTRSUB** | `(unique, 0x1000076c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 378 | `0x55241c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 379 | `0x55241c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x69e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x55241c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x55245c` | **CALL** | `` | `(ram, 0x31ff90, 8), (unique, 0x100004d4, 8), (unique, 0x1000045c, 8),...` | Direct function call |
| 382 | `0x55245c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x55245c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x55245c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x55245c` | **COPY** | `(unique, 0x1000045c, 8)` | `(const, 0x84570c, 8)` | Direct copy/assignment of a value |
| 386 | `0x55245c` | **PTRSUB** | `(unique, 0x100004d4, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 387 | `0x55245c` | **CAST** | `(unique, 0x10001193, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 388 | `0x552460` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000077c, 8)` | Load value from memory address |
| 389 | `0x552460` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (unique, 0x10000f1f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 390 | `0x552460` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (unique, 0x10000f27, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 391 | `0x552460` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (unique, 0x10000f2b, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 392 | `0x552460` | **PTRSUB** | `(unique, 0x1000077c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 393 | `0x552468` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328d60, 8), (register, 0x40a0, 8), (unique, 0x1000119b, 8)` | Direct function call |
| 394 | `0x552468` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x6c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x552468` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x6c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x552468` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x552468` | **CAST** | `(unique, 0x1000119b, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 398 | `0x552474` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x20, 8)` | Direct function call |
| 399 | `0x552474` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x6ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x552474` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x6ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x552474` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x552480` | **CALL** | `` | `(ram, 0x331a20, 8), (unique, 0x100011a3, 8), (register, 0x4000, 4)` | Direct function call |
| 403 | `0x552480` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x552480` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x552480` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x552480` | **CAST** | `(unique, 0x100011a3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 407 | `0x552484` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100011ab, 8)` | Store value to memory address |
| 408 | `0x552484` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6d0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x552484` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 410 | `0x552484` | **CAST** | `(unique, 0x100011ab, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 411 | `0x552488` | **INT_NOTEQUAL** | `(unique, 0x10000dd2, 1)` | `(unique, 0x10000dee, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 412 | `0x552488` | **CBRANCH** | `` | `(ram, 0x5529fc, 1), (unique, 0x10000dd2, 1)` | Conditional branch based on boolean condition |
| 413 | `0x552488` | **MULTIEQUAL** | `(unique, 0x10000dd3, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x552488` | **MULTIEQUAL** | `(unique, 0x10000ddb, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x552488` | **MULTIEQUAL** | `(unique, 0x10000ddf, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x552488` | **MULTIEQUAL** | `(unique, 0x10000dee, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x552490` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 418 | `0x552490` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x355, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x55249c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 420 | `0x5524a8` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 421 | `0x5524a8` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 422 | `0x5524ac` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3e800000, 4)` | Floating-point less-than |
| 423 | `0x5524b0` | **CBRANCH** | `` | `(ram, 0x552874, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 424 | `0x5524b4` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x329460, 8)` | Direct function call |
| 425 | `0x5524b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x37e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x5524c0` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(register, 0x4000, 4)` | P-code operation |
| 427 | `0x5524c4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x30000000, 4)` | Floating-point multiplication |
| 428 | `0x5524c4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0x0, 4)` | Floating-point addition |
| 429 | `0x5524c8` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x3ea8f5c3, 4), (register, 0x5000, 4)` | Floating-point less-than-or-equal |
| 430 | `0x5524cc` | **CBRANCH** | `` | `(ram, 0x552830, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 431 | `0x5524d0` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0x1000078c, 8)` | Load value from memory address |
| 432 | `0x5524d0` | **PTRSUB** | `(unique, 0x1000078c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 433 | `0x552510` | **CALL** | `` | `(ram, 0x31ff90, 8), (unique, 0x100004dc, 8), (unique, 0x10000464, 8),...` | Direct function call |
| 434 | `0x552510` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3bf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x552510` | **COPY** | `(unique, 0x10000464, 8)` | `(const, 0x84570c, 8)` | Direct copy/assignment of a value |
| 436 | `0x552510` | **PTRSUB** | `(unique, 0x100004dc, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 437 | `0x552510` | **CAST** | `(unique, 0x1000120b, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 438 | `0x552514` | **BRANCH** | `` | `(ram, 0x552874, 1)` | Unconditional jump to target address |
| 439 | `0x55251c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 440 | `0x55251c` | **CBRANCH** | `` | `(ram, 0x5529ac, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 441 | `0x552520` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0x10000794, 8)` | Load value from memory address |
| 442 | `0x552520` | **PTRSUB** | `(unique, 0x10000794, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 443 | `0x552560` | **CALL** | `` | `(ram, 0x31ff90, 8), (unique, 0x100004e4, 8), (unique, 0x1000046c, 8),...` | Direct function call |
| 444 | `0x552560` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x552560` | **COPY** | `(unique, 0x1000046c, 8)` | `(const, 0x84570c, 8)` | Direct copy/assignment of a value |
| 446 | `0x552560` | **PTRSUB** | `(unique, 0x100004e4, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 447 | `0x552560` | **CAST** | `(unique, 0x10001131, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 448 | `0x552564` | **BRANCH** | `` | `(ram, 0x552210, 1)` | Unconditional jump to target address |
| 449 | `0x552570` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x1, 2), (unique, 0x4bb00, 2)` | Unsigned integer less-than (<) |
| 450 | `0x552570` | **CBRANCH** | `` | `(ram, 0x55265c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 451 | `0x552578` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x7, 4), (register, 0x40d0, 4)` | Unsigned integer less-than (<) |
| 452 | `0x552578` | **CBRANCH** | `` | `(ram, 0x55265c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 453 | `0x552580` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x40d0, 4), (const, 0x1f, 4)` | Bitwise AND |
| 454 | `0x552580` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 455 | `0x552580` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 456 | `0x552588` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0xd0, 4)` | Bitwise AND |
| 457 | `0x55258c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 458 | `0x55258c` | **CBRANCH** | `` | `(ram, 0x55265c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 459 | `0x552594` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 460 | `0x552594` | **CBRANCH** | `` | `(ram, 0x55265c, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 461 | `0x552598` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x59b00, 4), (const, 0x7, 4)` | Integer equality comparison (==) |
| 462 | `0x55259c` | **CBRANCH** | `` | `(ram, 0x5525d8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 463 | `0x5525a0` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (unique, 0x1000079c, 8)` | Load value from memory address |
| 464 | `0x5525a0` | **PTRSUB** | `(unique, 0x1000079c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x5525a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x100007ac, 8)` | Load value from memory address |
| 466 | `0x5525a8` | **PTRSUB** | `(unique, 0x100007ac, 8)` | `(register, 0x4008, 8), (const, 0x728, 8)` | Pointer subtraction or struct field offset access |
| 467 | `0x5525b0` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 468 | `0x5525b0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 469 | `0x5525bc` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x3fc00000, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 470 | `0x5525bc` | **CBRANCH** | `` | `(ram, 0x5525d8, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 471 | `0x5525c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 472 | `0x5525c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x40a0, 8), (const, 0x728, 8)` | Pointer subtraction or struct field offset access |
| 473 | `0x5525c4` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 474 | `0x5525c4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4040, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 475 | `0x5525cc` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5040, 4), (const, 0x3fc00000, 4)` | Floating-point less-than-or-equal |
| 476 | `0x5525cc` | **CBRANCH** | `` | `(ram, 0x552aac, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 477 | `0x5525d4` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(register, 0x5040, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 478 | `0x5525d4` | **CBRANCH** | `` | `(ram, 0x552aac, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 479 | `0x5525dc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 480 | `0x5525dc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x5525dc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x5525dc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7df, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x5525e4` | **CALL** | `` | `(ram, 0x32b7f0, 8), (register, 0x4000, 8)` | Direct function call |
| 484 | `0x5525e4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x5525e4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x5525e4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x5525f8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001153, 8), (const, 0x0, 2)` | Store value to memory address |
| 488 | `0x5525f8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x5525f8` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 490 | `0x5525f8` | **PTRSUB** | `(unique, 0x100007dc, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 491 | `0x5525f8` | **PTRSUB** | `(unique, 0x10000bd2, 8)` | `(unique, 0x100007dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x5525f8` | **CAST** | `(unique, 0x10001153, 8)` | `(unique, 0x10000bd2, 8)` | Type cast without changing bit representation |
| 493 | `0x552600` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bda, 8), (unique, 0x1000115b, 8)` | Store value to memory address |
| 494 | `0x552600` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x552600` | **PTRSUB** | `(unique, 0x100004a4, 8)` | `(const, 0x0, 8), (const, 0x92bfc8, 8)` | Pointer subtraction or struct field offset access |
| 496 | `0x552600` | **PTRSUB** | `(unique, 0x100007e4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 497 | `0x552600` | **PTRSUB** | `(unique, 0x10000bda, 8)` | `(unique, 0x100007e4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 498 | `0x552600` | **CAST** | `(unique, 0x1000115b, 8)` | `(unique, 0x100004a4, 8)` | Type cast without changing bit representation |
| 499 | `0x552604` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000be2, 8), (const, 0xffffffff0000001...` | Store value to memory address |
| 500 | `0x552604` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 501 | `0x552604` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x552604` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x7fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x552604` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 504 | `0x552604` | **PTRSUB** | `(unique, 0x100007f4, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 505 | `0x552604` | **PTRADD** | `(unique, 0x100007fc, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 506 | `0x552604` | **PTRSUB** | `(unique, 0x10000804, 8)` | `(unique, 0x100007fc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 507 | `0x552604` | **PTRSUB** | `(unique, 0x10000be2, 8)` | `(unique, 0x100007f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 508 | `0x552604` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000804, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 509 | `0x552608` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0x10000814, 8)` | Load value from memory address |
| 510 | `0x552608` | **PTRSUB** | `(unique, 0x10000814, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x55260c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 512 | `0x55260c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x800, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x55260c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 514 | `0x55264c` | **CALL** | `` | `(ram, 0x31ff90, 8), (unique, 0x100004ec, 8), (unique, 0x10000474, 8),...` | Direct function call |
| 515 | `0x55264c` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x823, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x55264c` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x55264c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x823, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x55264c` | **COPY** | `(unique, 0x10000474, 8)` | `(const, 0x84570c, 8)` | Direct copy/assignment of a value |
| 519 | `0x55264c` | **PTRSUB** | `(unique, 0x100004ec, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 520 | `0x55264c` | **CAST** | `(unique, 0x10001163, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 521 | `0x552664` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x1, 2), (unique, 0x4bb00, 2)` | Unsigned integer less-than (<) |
| 522 | `0x552664` | **CBRANCH** | `` | `(ram, 0x5529ac, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 523 | `0x55266c` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(const, 0x7, 4), (register, 0x40c8, 4)` | Unsigned integer less-than (<) |
| 524 | `0x55266c` | **CBRANCH** | `` | `(ram, 0x5529ac, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 525 | `0x552674` | **INT_AND** | `(unique, 0x4ee00, 4)` | `(register, 0x40c8, 4), (const, 0x1f, 4)` | Bitwise AND |
| 526 | `0x552674` | **INT_ZEXT** | `(unique, 0x4f000, 8)` | `(unique, 0x4ee00, 4)` | Zero-extend integer to a larger bit-width |
| 527 | `0x552674` | **INT_LEFT** | `(unique, 0x4f200, 4)` | `(const, 0x1, 4), (unique, 0x4f000, 8)` | Left bit shift |
| 528 | `0x55267c` | **INT_AND** | `(unique, 0x24900, 4)` | `(unique, 0x4f200, 4), (const, 0xd0, 4)` | Bitwise AND |
| 529 | `0x552680` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x24900, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 530 | `0x552680` | **CBRANCH** | `` | `(ram, 0x5529ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 531 | `0x552688` | **FLOAT_LESS** | `(unique, 0x2800, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 532 | `0x552688` | **CBRANCH** | `` | `(ram, 0x5529ac, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 533 | `0x552690` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 534 | `0x552690` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x552690` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x552690` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x86a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x552698` | **CALL** | `` | `(ram, 0x32b7f0, 8), (register, 0x4000, 8)` | Direct function call |
| 538 | `0x552698` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x86d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x552698` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x86d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x552698` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x86d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x5526ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000113b, 8), (const, 0x0, 2)` | Store value to memory address |
| 542 | `0x5526ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x877, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x5526ac` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 544 | `0x5526ac` | **PTRSUB** | `(unique, 0x1000082c, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 545 | `0x5526ac` | **PTRSUB** | `(unique, 0x10000bf2, 8)` | `(unique, 0x1000082c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 546 | `0x5526ac` | **CAST** | `(unique, 0x1000113b, 8)` | `(unique, 0x10000bf2, 8)` | Type cast without changing bit representation |
| 547 | `0x5526b4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000bfa, 8), (unique, 0x10001143, 8)` | Store value to memory address |
| 548 | `0x5526b4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x880, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x5526b4` | **PTRSUB** | `(unique, 0x100004ac, 8)` | `(const, 0x0, 8), (const, 0x92bfc8, 8)` | Pointer subtraction or struct field offset access |
| 550 | `0x5526b4` | **PTRSUB** | `(unique, 0x10000834, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 551 | `0x5526b4` | **PTRSUB** | `(unique, 0x10000bfa, 8)` | `(unique, 0x10000834, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 552 | `0x5526b4` | **CAST** | `(unique, 0x10001143, 8)` | `(unique, 0x100004ac, 8)` | Type cast without changing bit representation |
| 553 | `0x5526b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c02, 8), (const, 0xffffffff0000001...` | Store value to memory address |
| 554 | `0x5526b8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 555 | `0x5526b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x885, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x5526b8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x887, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x5526b8` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 558 | `0x5526b8` | **PTRSUB** | `(unique, 0x10000844, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x5526b8` | **PTRADD** | `(unique, 0x1000084c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 560 | `0x5526b8` | **PTRSUB** | `(unique, 0x10000854, 8)` | `(unique, 0x1000084c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x5526b8` | **PTRSUB** | `(unique, 0x10000c02, 8)` | `(unique, 0x10000844, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 562 | `0x5526b8` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x10000854, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 563 | `0x5526bc` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0x10000864, 8)` | Load value from memory address |
| 564 | `0x5526bc` | **PTRSUB** | `(unique, 0x10000864, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 565 | `0x5526c0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 566 | `0x5526c0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x88b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x5526c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x552700` | **CALL** | `` | `(ram, 0x31ff90, 8), (unique, 0x100004f4, 8), (unique, 0x1000047c, 8),...` | Direct function call |
| 569 | `0x552700` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x552700` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x552700` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x8ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x552700` | **COPY** | `(unique, 0x1000047c, 8)` | `(const, 0x84570c, 8)` | Direct copy/assignment of a value |
| 573 | `0x552700` | **PTRSUB** | `(unique, 0x100004f4, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x552700` | **CAST** | `(unique, 0x1000114b, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 575 | `0x552704` | **INT_NOTEQUAL** | `(unique, 0x10000f1e, 1)` | `(unique, 0x10000f32, 4), (const, 0x4, 4)` | Integer inequality comparison (!=) |
| 576 | `0x552708` | **CBRANCH** | `` | `(ram, 0x552460, 1), (unique, 0x10000f1e, 1)` | Conditional branch based on boolean condition |
| 577 | `0x552708` | **MULTIEQUAL** | `(unique, 0x10000f1f, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 578 | `0x552708` | **MULTIEQUAL** | `(unique, 0x10000f27, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 579 | `0x552708` | **MULTIEQUAL** | `(unique, 0x10000f2b, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 580 | `0x552708` | **MULTIEQUAL** | `(unique, 0x10000f32, 4)` | `(unique, 0x1000107b, 4), (register, 0x40d0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 581 | `0x552708` | **COPY** | `(unique, 0x1000107b, 4)` | `(register, 0x40c8, 4)` | Direct copy/assignment of a value |
| 582 | `0x552710` | **FLOAT_LESSEQUAL** | `(register, 0x100, 1)` | `(const, 0x0, 4), (register, 0x5020, 4)` | Floating-point less-than-or-equal |
| 583 | `0x552714` | **CBRANCH** | `` | `(ram, 0x552720, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 584 | `0x55271c` | **FLOAT_LESSEQUAL** | `(unique, 0x2800, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than-or-equal |
| 585 | `0x55271c` | **CBRANCH** | `` | `(ram, 0x5529ac, 1), (unique, 0x2800, 1)` | Conditional branch based on boolean condition |
| 586 | `0x552724` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 587 | `0x552724` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x708, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x55272c` | **CALL** | `` | `(ram, 0x32b7f0, 8), (register, 0x4000, 8)` | Direct function call |
| 589 | `0x55272c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x70b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x552740` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x1000116b, 8), (const, 0x0, 2)` | Store value to memory address |
| 591 | `0x552740` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x715, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x552740` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 593 | `0x552740` | **PTRSUB** | `(unique, 0x1000087c, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 594 | `0x552740` | **PTRSUB** | `(unique, 0x10000c12, 8)` | `(unique, 0x1000087c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x552740` | **CAST** | `(unique, 0x1000116b, 8)` | `(unique, 0x10000c12, 8)` | Type cast without changing bit representation |
| 596 | `0x552748` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c1a, 8), (unique, 0x10001173, 8)` | Store value to memory address |
| 597 | `0x552748` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x71e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x552748` | **PTRSUB** | `(unique, 0x100004b4, 8)` | `(const, 0x0, 8), (const, 0x92bfc8, 8)` | Pointer subtraction or struct field offset access |
| 599 | `0x552748` | **PTRSUB** | `(unique, 0x10000884, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 600 | `0x552748` | **PTRSUB** | `(unique, 0x10000c1a, 8)` | `(unique, 0x10000884, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 601 | `0x552748` | **CAST** | `(unique, 0x10001173, 8)` | `(unique, 0x100004b4, 8)` | Type cast without changing bit representation |
| 602 | `0x55274c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c22, 8), (const, 0xffffffff0000001...` | Store value to memory address |
| 603 | `0x55274c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 604 | `0x55274c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x723, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x55274c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x725, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x55274c` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 607 | `0x55274c` | **PTRSUB** | `(unique, 0x10000894, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x55274c` | **PTRADD** | `(unique, 0x1000089c, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 609 | `0x55274c` | **PTRSUB** | `(unique, 0x100008a4, 8)` | `(unique, 0x1000089c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 610 | `0x55274c` | **PTRSUB** | `(unique, 0x10000c22, 8)` | `(unique, 0x10000894, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 611 | `0x55274c` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100008a4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 612 | `0x552750` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0x100008b4, 8)` | Load value from memory address |
| 613 | `0x552750` | **PTRSUB** | `(unique, 0x100008b4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 614 | `0x552754` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 615 | `0x552754` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x729, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x552754` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 617 | `0x552794` | **CALL** | `` | `(ram, 0x31ff90, 8), (unique, 0x100004fc, 8), (unique, 0x10000484, 8),...` | Direct function call |
| 618 | `0x552794` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x74c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x552794` | **COPY** | `(unique, 0x10000484, 8)` | `(const, 0x84570c, 8)` | Direct copy/assignment of a value |
| 620 | `0x552794` | **PTRSUB** | `(unique, 0x100004fc, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 621 | `0x552794` | **CAST** | `(unique, 0x1000117b, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 622 | `0x552798` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 623 | `0x552798` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x74f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x552798` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 625 | `0x5527a0` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 626 | `0x5527a4` | **BRANCH** | `` | `(ram, 0x5527f0, 1)` | Unconditional jump to target address |
| 627 | `0x5527a8` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 628 | `0x5527ac` | **LOAD** | `(register, 0x4010, 8)` | `(const, 0x1b1, 4), (unique, 0x100008cc, 8)` | Load value from memory address |
| 629 | `0x5527ac` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x4000, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x5527ac` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 631 | `0x5527ac` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 632 | `0x5527ac` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 633 | `0x5527ac` | **PTRSUB** | `(unique, 0x100008cc, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 634 | `0x5527ec` | **CALL** | `` | `(ram, 0x31ff90, 8), (unique, 0x10000504, 8), (unique, 0x1000048c, 8),...` | Direct function call |
| 635 | `0x5527ec` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x5527ec` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x5527ec` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x5bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x5527ec` | **COPY** | `(unique, 0x1000048c, 8)` | `(const, 0x84570c, 8)` | Direct copy/assignment of a value |
| 639 | `0x5527ec` | **PTRSUB** | `(unique, 0x10000504, 8)` | `(const, 0x0, 8), (const, 0xd98340, 8)` | Pointer subtraction or struct field offset access |
| 640 | `0x5527ec` | **CAST** | `(unique, 0x10001111, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 641 | `0x5527f0` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(unique, 0x1000044c, 8), (register, 0x4000, 8), (register, 0x40a8, 8)...` | SSA phi-node: merge values from multiple control-flow paths |
| 642 | `0x5527f0` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 643 | `0x5527f0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 644 | `0x5527f0` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 645 | `0x5527f4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 646 | `0x5527f4` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x5527f4` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x5527f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x5527fc` | **CALL** | `` | `(ram, 0x32b7f0, 8), (register, 0x4000, 8)` | Direct function call |
| 650 | `0x5527fc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x5527fc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x5527fc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x552800` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (register, 0x40a8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 654 | `0x552800` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 655 | `0x552800` | **MULTIEQUAL** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 656 | `0x552800` | **MULTIEQUAL** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 657 | `0x552800` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 658 | `0x552810` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001119, 8), (const, 0x0, 2)` | Store value to memory address |
| 659 | `0x552810` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x552810` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x40b0, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 661 | `0x552810` | **PTRSUB** | `(unique, 0x100008dc, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 662 | `0x552810` | **PTRSUB** | `(unique, 0x10000c32, 8)` | `(unique, 0x100008dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 663 | `0x552810` | **CAST** | `(unique, 0x10001119, 8)` | `(unique, 0x10000c32, 8)` | Type cast without changing bit representation |
| 664 | `0x552818` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c3a, 8), (const, 0xffffffff0000001...` | Store value to memory address |
| 665 | `0x552818` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 666 | `0x552818` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x552818` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x552818` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 669 | `0x552818` | **PTRSUB** | `(unique, 0x100008ec, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 670 | `0x552818` | **PTRADD** | `(unique, 0x100008f4, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 671 | `0x552818` | **PTRSUB** | `(unique, 0x100008fc, 8)` | `(unique, 0x100008f4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 672 | `0x552818` | **PTRSUB** | `(unique, 0x10000c3a, 8)` | `(unique, 0x100008ec, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 673 | `0x552818` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x100008fc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 674 | `0x55281c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c4a, 8), (unique, 0x10001121, 8)` | Store value to memory address |
| 675 | `0x55281c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x55281c` | **PTRSUB** | `(unique, 0x100004bc, 8)` | `(const, 0x0, 8), (const, 0x92bfc8, 8)` | Pointer subtraction or struct field offset access |
| 677 | `0x55281c` | **PTRSUB** | `(unique, 0x1000090c, 8)` | `(register, 0x40b0, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 678 | `0x55281c` | **PTRSUB** | `(unique, 0x10000c4a, 8)` | `(unique, 0x1000090c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 679 | `0x55281c` | **CAST** | `(unique, 0x10001121, 8)` | `(unique, 0x100004bc, 8)` | Type cast without changing bit representation |
| 680 | `0x552820` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x40b0, 8)` | Store value to memory address |
| 681 | `0x552820` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x552820` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 683 | `0x552824` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10001129, 8)` | Store value to memory address |
| 684 | `0x552824` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x4e8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x552824` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 686 | `0x552824` | **CAST** | `(unique, 0x10001129, 8)` | `(register, 0x40a8, 8)` | Type cast without changing bit representation |
| 687 | `0x552838` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x3f28f5c3, 4)` | Floating-point less-than |
| 688 | `0x55283c` | **CBRANCH** | `` | `(ram, 0x552874, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 689 | `0x552844` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 690 | `0x552844` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x55284c` | **CALL** | `` | `(ram, 0x32b7f0, 8), (register, 0x4000, 8)` | Direct function call |
| 692 | `0x55284c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3db, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x552860` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100011fb, 8), (const, 0x0, 2)` | Store value to memory address |
| 694 | `0x552860` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3e5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x552860` | **PTRADD** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 696 | `0x552860` | **PTRSUB** | `(unique, 0x1000092c, 8)` | `(unique, 0xbe00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 697 | `0x552860` | **PTRSUB** | `(unique, 0x10000c52, 8)` | `(unique, 0x1000092c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 698 | `0x552860` | **CAST** | `(unique, 0x100011fb, 8)` | `(unique, 0x10000c52, 8)` | Type cast without changing bit representation |
| 699 | `0x552868` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c5a, 8), (const, 0xffffffff0000001...` | Store value to memory address |
| 700 | `0x552868` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8)` | Store value to memory address |
| 701 | `0x552868` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3f1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x552868` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x552868` | **PTRADD** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 704 | `0x552868` | **PTRSUB** | `(unique, 0x1000093c, 8)` | `(unique, 0xef00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 705 | `0x552868` | **PTRADD** | `(unique, 0x10000944, 8)` | `(register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 706 | `0x552868` | **PTRSUB** | `(unique, 0x1000094c, 8)` | `(unique, 0x10000944, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 707 | `0x552868` | **PTRSUB** | `(unique, 0x10000c5a, 8)` | `(unique, 0x1000093c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 708 | `0x552868` | **PTRSUB** | `(unique, 0x74100, 8)` | `(unique, 0x1000094c, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 709 | `0x55286c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c6a, 8), (unique, 0x10001203, 8)` | Store value to memory address |
| 710 | `0x55286c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x55286c` | **PTRSUB** | `(unique, 0x100004c4, 8)` | `(const, 0x0, 8), (const, 0x92bfc8, 8)` | Pointer subtraction or struct field offset access |
| 712 | `0x55286c` | **PTRSUB** | `(unique, 0x1000095c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 713 | `0x55286c` | **PTRSUB** | `(unique, 0x10000c6a, 8)` | `(unique, 0x1000095c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 714 | `0x55286c` | **CAST** | `(unique, 0x10001203, 8)` | `(unique, 0x100004c4, 8)` | Type cast without changing bit representation |
| 715 | `0x552870` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8)` | Store value to memory address |
| 716 | `0x552870` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x3f7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x552870` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x50, 8)` | Pointer subtraction or struct field offset access |
| 718 | `0x552874` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000096c, 8)` | Load value from memory address |
| 719 | `0x552874` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 720 | `0x552874` | **PTRSUB** | `(unique, 0x1000096c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 721 | `0x55287c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 722 | `0x55287c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 723 | `0x552880` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328e20, 8), (register, 0x4000, 8), (const, 0x4b7, 4)` | Direct function call |
| 724 | `0x552880` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1ac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x552884` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000974, 8)` | Load value from memory address |
| 726 | `0x552884` | **PTRSUB** | `(unique, 0x10000974, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 727 | `0x552890` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 728 | `0x552890` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 729 | `0x552894` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 730 | `0x552898` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31aee0, 8), (unique, 0x23700, 8), (const, 0x395, 4)` | Direct function call |
| 731 | `0x552898` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x55289c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000097c, 8)` | Load value from memory address |
| 733 | `0x55289c` | **PTRSUB** | `(unique, 0x1000097c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 734 | `0x5528a8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 735 | `0x5528a8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 736 | `0x5528b0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328e20, 8), (register, 0x4040, 8), (const, 0x384, 4)` | Direct function call |
| 737 | `0x5528b0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x5528b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000984, 8)` | Load value from memory address |
| 739 | `0x5528b4` | **PTRSUB** | `(unique, 0x10000984, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 740 | `0x5528c0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 741 | `0x5528c0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 742 | `0x5528c8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x328e20, 8), (register, 0x4040, 8), (const, 0x38b, 4)` | Direct function call |
| 743 | `0x5528c8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x5528cc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 745 | `0x5528d4` | **INT_AND** | `(unique, 0x24900, 1)` | `(unique, 0x100003e4, 1), (register, 0x108, 1)` | Bitwise AND |
| 746 | `0x5528d8` | **BOOL_NEGATE** | `(unique, 0x100003e6, 1)` | `(unique, 0x10001213, 1)` | Boolean NOT (logical negation) |
| 747 | `0x5528d8` | **CAST** | `(unique, 0x10001213, 1)` | `(unique, 0x24900, 1)` | Type cast without changing bit representation |
| 748 | `0x5528dc` | **CBRANCH** | `` | `(ram, 0x5529b4, 1), (unique, 0x100003e6, 1)` | Conditional branch based on boolean condition |
| 749 | `0x5528e0` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 750 | `0x5528e0` | **CBRANCH** | `` | `(ram, 0x5529ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 751 | `0x5528e4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000994, 8)` | Load value from memory address |
| 752 | `0x5528e4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 753 | `0x5528e4` | **PTRSUB** | `(unique, 0x10000994, 8)` | `(unique, 0xc200, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 754 | `0x5528e8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 755 | `0x5528e8` | **CBRANCH** | `` | `(ram, 0x5529ac, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 756 | `0x5528f0` | **CBRANCH** | `` | `(ram, 0x5529ac, 1), (unique, 0x10000439, 1)` | Conditional branch based on boolean condition |
| 757 | `0x5528f0` | **INT_NOTEQUAL** | `(unique, 0x1000039e, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 758 | `0x5528f0` | **INT_NOTEQUAL** | `(unique, 0x1000039f, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 759 | `0x5528f0` | **BOOL_OR** | `(unique, 0x10000439, 1)` | `(unique, 0x1000039e, 1), (unique, 0x1000039f, 1)` | Boolean OR |
| 760 | `0x5528f4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x1000099c, 8)` | Load value from memory address |
| 761 | `0x5528f4` | **PTRSUB** | `(unique, 0x1000099c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 762 | `0x5528f8` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 763 | `0x5528f8` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 764 | `0x5528fc` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 765 | `0x552900` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 766 | `0x552900` | **PTRSUB** | `(unique, 0x10000caa, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 767 | `0x552900` | **PTRSUB** | `(unique, 0x10000e5e, 8)` | `(unique, 0x10000caa, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 768 | `0x552900` | **PTRSUB** | `(unique, 0x10000f56, 8)` | `(unique, 0x10000e5e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 769 | `0x552900` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000f56, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 770 | `0x552904` | **PTRSUB** | `(unique, 0x10000cba, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 771 | `0x552904` | **PTRSUB** | `(unique, 0x10000e6e, 8)` | `(unique, 0x10000cba, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 772 | `0x552904` | **PTRSUB** | `(unique, 0x10000f66, 8)` | `(unique, 0x10000e6e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 773 | `0x552904` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000f66, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 774 | `0x552908` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 775 | `0x55290c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4050, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 776 | `0x552910` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 777 | `0x552910` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001047, 8), (unique, 0x1000104f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 778 | `0x552910` | **COPY** | `(unique, 0x10001047, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 779 | `0x552910` | **COPY** | `(unique, 0x1000104f, 8)` | `(unique, 0x10001240, 8)` | Direct copy/assignment of a value |
| 780 | `0x552910` | **CAST** | `(unique, 0x10001240, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 781 | `0x552914` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4058, 8), (const, 0x30, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 782 | `0x552918` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 783 | `0x55291c` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 784 | `0x55291c` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10001037, 8), (unique, 0x1000103f, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 785 | `0x55291c` | **COPY** | `(unique, 0x10001037, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 786 | `0x55291c` | **COPY** | `(unique, 0x1000103f, 8)` | `(unique, 0x10001248, 8)` | Direct copy/assignment of a value |
| 787 | `0x55291c` | **CAST** | `(unique, 0x10001248, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 788 | `0x552920` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0x10000f76, 8)` | Load value from memory address |
| 789 | `0x552920` | **LOAD** | `(register, 0x5040, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 790 | `0x552920` | **PTRSUB** | `(unique, 0x10000cd2, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 791 | `0x552920` | **PTRSUB** | `(unique, 0x10000cda, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 792 | `0x552920` | **PTRSUB** | `(unique, 0x10000e7e, 8)` | `(unique, 0x10000cd2, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 793 | `0x552920` | **PTRSUB** | `(unique, 0x10000e86, 8)` | `(unique, 0x10000cda, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 794 | `0x552920` | **PTRSUB** | `(unique, 0x10000f76, 8)` | `(unique, 0x10000e7e, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 795 | `0x552920` | **PTRSUB** | `(unique, 0x1a2300, 8)` | `(unique, 0x10000e86, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 796 | `0x552924` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0x10001250, 8)` | Load value from memory address |
| 797 | `0x552924` | **LOAD** | `(register, 0x5060, 4)` | `(const, 0x1b1, 4), (unique, 0x1a2300, 8)` | Load value from memory address |
| 798 | `0x552924` | **INT_ADD** | `(unique, 0x10001260, 8)` | `(unique, 0x10001258, 8), (const, 0x4, 8)` | Integer addition |
| 799 | `0x552924` | **CAST** | `(unique, 0x10001250, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 800 | `0x552924` | **CAST** | `(unique, 0x10001258, 8)` | `(unique, 0x3b500, 8)` | Type cast without changing bit representation |
| 801 | `0x552924` | **CAST** | `(unique, 0x1a2300, 8)` | `(unique, 0x10001260, 8)` | Type cast without changing bit representation |
| 802 | `0x552928` | **FLOAT_SUB** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point subtraction |
| 803 | `0x55292c` | **FLOAT_SUB** | `(register, 0x5000, 4)` | `(register, 0x5040, 4), (register, 0x5060, 4)` | Floating-point subtraction |
| 804 | `0x552930` | **FLOAT_MULT** | `(register, 0x5040, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point multiplication |
| 805 | `0x552934` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | Floating-point multiplication |
| 806 | `0x552934` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 807 | `0x55293c` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5040, 4), (const, 0x0, 4)` | Floating-point addition |
| 808 | `0x552940` | **FLOAT_SQRT** | `(register, 0x5040, 4)` | `(register, 0x5040, 4)` | Floating-point square root |
| 809 | `0x552944` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 810 | `0x552944` | **CBRANCH** | `` | `(ram, 0x552954, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 811 | `0x552948` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 812 | `0x552948` | **PTRADD** | `(unique, 0x100009b4, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 813 | `0x552948` | **PTRSUB** | `(unique, 0x100009bc, 8)` | `(unique, 0x100009b4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 814 | `0x552948` | **INT_ADD** | `(unique, 0x10001270, 8)` | `(unique, 0x10001268, 8), (const, 0x4, 8)` | Integer addition |
| 815 | `0x552948` | **CAST** | `(unique, 0x10001268, 8)` | `(unique, 0x100009bc, 8)` | Type cast without changing bit representation |
| 816 | `0x552948` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10001270, 8)` | Type cast without changing bit representation |
| 817 | `0x55294c` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a100, 1), (const, 0x2, 1)` | Bitwise OR |
| 818 | `0x552950` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 819 | `0x552950` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x271, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x552950` | **PTRADD** | `(unique, 0x100009cc, 8)` | `(register, 0x4000, 8), (const, 0x6, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 821 | `0x552950` | **PTRSUB** | `(unique, 0x100009d4, 8)` | `(unique, 0x100009cc, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 822 | `0x552950` | **INT_ADD** | `(unique, 0x10001280, 8)` | `(unique, 0x10001278, 8), (const, 0x4, 8)` | Integer addition |
| 823 | `0x552950` | **CAST** | `(unique, 0x10001278, 8)` | `(unique, 0x100009d4, 8)` | Type cast without changing bit representation |
| 824 | `0x552950` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10001280, 8)` | Type cast without changing bit representation |
| 825 | `0x552954` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 826 | `0x55295c` | **FLOAT_ADD** | `(register, 0x5060, 4)` | `(register, 0x5040, 4), (const, 0x3dcccccd, 4)` | Floating-point addition |
| 827 | `0x552960` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 828 | `0x552960` | **CBRANCH** | `` | `(ram, 0x552968, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 829 | `0x552964` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001288, 8), (register, 0x5060, 4)` | Store value to memory address |
| 830 | `0x552964` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x281, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x552964` | **PTRADD** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 832 | `0x552964` | **PTRSUB** | `(unique, 0x100009ec, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 833 | `0x552964` | **CAST** | `(unique, 0x10001288, 8)` | `(unique, 0x100009ec, 8)` | Type cast without changing bit representation |
| 834 | `0x552968` | **LOAD** | `(register, 0x5080, 4)` | `(const, 0x1b1, 4), (unique, 0x10001290, 8)` | Load value from memory address |
| 835 | `0x552968` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 836 | `0x552968` | **PTRADD** | `(unique, 0x100009f4, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 837 | `0x552968` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x100009f4, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 838 | `0x552968` | **CAST** | `(unique, 0x10001290, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 839 | `0x55296c` | **FLOAT_NOTEQUAL** | `(register, 0x101, 1)` | `(register, 0x5080, 4), (register, 0x5060, 4)` | Floating-point inequality comparison |
| 840 | `0x552970` | **CBRANCH** | `` | `(ram, 0x552990, 1), (register, 0x101, 1)` | Conditional branch based on boolean condition |
| 841 | `0x552974` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10001298, 8), (register, 0x5060, 4)` | Store value to memory address |
| 842 | `0x552974` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x296, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x552974` | **PTRADD** | `(unique, 0x10000a04, 8)` | `(register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 844 | `0x552974` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000a04, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 845 | `0x552974` | **COPY** | `(unique, 0x1000102f, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 846 | `0x552974` | **CAST** | `(unique, 0x10001298, 8)` | `(unique, 0xc000, 8)` | Type cast without changing bit representation |
| 847 | `0x552988` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100012a0, 8), (const, 0x1, 1)` | Store value to memory address |
| 848 | `0x552988` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x552988` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 850 | `0x552988` | **PTRSUB** | `(unique, 0x10000a1c, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 851 | `0x552988` | **CAST** | `(unique, 0x100012a0, 8)` | `(unique, 0x10000a1c, 8)` | Type cast without changing bit representation |
| 852 | `0x55298c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100012a8, 8), (unique, 0x1000102f, 4)` | Store value to memory address |
| 853 | `0x55298c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (const, 0x0, 4)` | Store value to memory address |
| 854 | `0x55298c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x55298c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x55298c` | **PTRADD** | `(unique, 0x10000a24, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 857 | `0x55298c` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000a24, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 858 | `0x55298c` | **PTRADD** | `(unique, 0x10000a34, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 859 | `0x55298c` | **PTRSUB** | `(unique, 0x10000a3c, 8)` | `(unique, 0x10000a34, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 860 | `0x55298c` | **INT_ADD** | `(unique, 0x100012b8, 8)` | `(unique, 0x100012b0, 8), (const, 0x4, 8)` | Integer addition |
| 861 | `0x55298c` | **CAST** | `(unique, 0x100012a8, 8)` | `(unique, 0xef00, 8)` | Type cast without changing bit representation |
| 862 | `0x55298c` | **CAST** | `(unique, 0x100012b0, 8)` | `(unique, 0x10000a3c, 8)` | Type cast without changing bit representation |
| 863 | `0x55298c` | **CAST** | `(unique, 0x73e00, 8)` | `(unique, 0x100012b8, 8)` | Type cast without changing bit representation |
| 864 | `0x552990` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 865 | `0x55299c` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5040, 4), (const, 0x41000000, 4)` | Floating-point less-than |
| 866 | `0x5529a0` | **CBRANCH** | `` | `(ram, 0x5529ac, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 867 | `0x5529a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 868 | `0x5529a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100012d0, 8), (register, 0x5000, 4)` | Store value to memory address |
| 869 | `0x5529a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x5529a4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x5529a4` | **PTRADD** | `(unique, 0x10000a4c, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 872 | `0x5529a4` | **PTRSUB** | `(unique, 0x10000a54, 8)` | `(unique, 0x10000a4c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 873 | `0x5529a4` | **INT_ADD** | `(unique, 0x100012c8, 8)` | `(unique, 0x100012c0, 8), (const, 0x4, 8)` | Integer addition |
| 874 | `0x5529a4` | **PTRADD** | `(unique, 0x10000a64, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 875 | `0x5529a4` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000a64, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 876 | `0x5529a4` | **CAST** | `(unique, 0x100012c0, 8)` | `(unique, 0x10000a54, 8)` | Type cast without changing bit representation |
| 877 | `0x5529a4` | **CAST** | `(unique, 0xef00, 8)` | `(unique, 0x100012c8, 8)` | Type cast without changing bit representation |
| 878 | `0x5529a4` | **CAST** | `(unique, 0x100012d0, 8)` | `(unique, 0x282500, 8)` | Type cast without changing bit representation |
| 879 | `0x5529a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x0, 4)` | Store value to memory address |
| 880 | `0x5529a8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x5529a8` | **PTRADD** | `(unique, 0x10000a74, 8)` | `(register, 0x4000, 8), (const, 0x3, 8), (const, 0x10, 8)` | Pointer arithmetic with element-size scaling |
| 882 | `0x5529a8` | **PTRSUB** | `(unique, 0x10000a7c, 8)` | `(unique, 0x10000a74, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 883 | `0x5529a8` | **INT_ADD** | `(unique, 0x100012e0, 8)` | `(unique, 0x100012d8, 8), (const, 0x4, 8)` | Integer addition |
| 884 | `0x5529a8` | **CAST** | `(unique, 0x100012d8, 8)` | `(unique, 0x10000a7c, 8)` | Type cast without changing bit representation |
| 885 | `0x5529a8` | **CAST** | `(unique, 0xc000, 8)` | `(unique, 0x100012e0, 8)` | Type cast without changing bit representation |
| 886 | `0x5529ac` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8)` | Store value to memory address |
| 887 | `0x5529ac` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x5529ac` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 889 | `0x5529ac` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 890 | `0x5529b0` | **BRANCH** | `` | `(ram, 0x552a7c, 1)` | Unconditional jump to target address |
| 891 | `0x5529b4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a94, 8)` | Load value from memory address |
| 892 | `0x5529b4` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 893 | `0x5529b4` | **PTRSUB** | `(unique, 0x10000a94, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 894 | `0x5529b8` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 895 | `0x5529bc` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 896 | `0x5529bc` | **PTRSUB** | `(unique, 0x10000cea, 8)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 897 | `0x5529bc` | **PTRSUB** | `(unique, 0x10000e96, 8)` | `(unique, 0x10000cea, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 898 | `0x5529bc` | **PTRSUB** | `(unique, 0x10000f86, 8)` | `(unique, 0x10000e96, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 899 | `0x5529bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000f86, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 900 | `0x5529c0` | **PTRSUB** | `(unique, 0x1000101f, 8)` | `(register, 0x4040, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 901 | `0x5529c0` | **PTRSUB** | `(unique, 0x10001027, 8)` | `(register, 0x4040, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 902 | `0x5529c0` | **LOAD** | `(register, 0x4040, 4)` | `(const, 0x1b1, 4), (unique, 0x1000101f, 8)` | Load value from memory address |
| 903 | `0x5529c0` | **LOAD** | `(register, 0x4044, 4)` | `(const, 0x1b1, 4), (unique, 0x10001027, 8)` | Load value from memory address |
| 904 | `0x5529c4` | **COPY** | `(stack, 0xffffffffffffff00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 905 | `0x5529d0` | **FLOAT_NEG** | `(register, 0x5000, 4)` | `(unique, 0x10001214, 4)` | Floating-point negation (unary minus) |
| 906 | `0x5529d0` | **CAST** | `(unique, 0x10001214, 4)` | `(register, 0x4044, 4)` | Type cast without changing bit representation |
| 907 | `0x5529d4` | **PIECE** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffefc, 4), (stack, 0xfffffffffffffef8, 4)` | Concatenate two values into a larger one |
| 908 | `0x5529d4` | **COPY** | `(stack, 0xfffffffffffffefc, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 909 | `0x5529d4` | **COPY** | `(stack, 0xfffffffffffffef8, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 910 | `0x5529d8` | **CALL** | `` | `(ram, 0x32b8a0, 8), (unique, 0x10001218, 8)` | Direct function call |
| 911 | `0x5529d8` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x5529d8` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x5529d8` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2e6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x5529d8` | **CAST** | `(unique, 0x10001218, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 915 | `0x5529e0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x30, 8)` | Direct function call |
| 916 | `0x5529e0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x5529e0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x5529e0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x5529e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xfffffffffffffef8, 8)` | Pointer subtraction or struct field offset access |
| 920 | `0x5529f0` | **CALL** | `` | `(ram, 0x32c690, 8), (unique, 0x10001220, 8), (unique, 0x10001228, 8),...` | Direct function call |
| 921 | `0x5529f0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x5529f0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x5529f0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x5529f0` | **CAST** | `(unique, 0x10001220, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 925 | `0x5529f0` | **CAST** | `(unique, 0x10001228, 8)` | `(register, 0x40a0, 8)` | Type cast without changing bit representation |
| 926 | `0x5529f0` | **CAST** | `(unique, 0x10001230, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 927 | `0x5529f4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x10001238, 8)` | Store value to memory address |
| 928 | `0x5529f4` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x2f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x5529f4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 930 | `0x5529f4` | **CAST** | `(unique, 0x10001238, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 931 | `0x552a00` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x328750, 8), (register, 0x40a0, 8)` | Direct function call |
| 932 | `0x552a00` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(unique, 0x10000dd3, 8), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x552a00` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(unique, 0x10000ddb, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x552a00` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(unique, 0x10000ddf, 4), (const, 0x2fd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x552a00` | **COPY** | `(unique, 0x10001033, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 936 | `0x552a04` | **CBRANCH** | `` | `(ram, 0x552a7c, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 937 | `0x552a08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000ab4, 8)` | Load value from memory address |
| 938 | `0x552a08` | **PTRSUB** | `(unique, 0x10000ab4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 939 | `0x552a0c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 940 | `0x552a0c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 941 | `0x552a10` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 942 | `0x552a10` | **PTRSUB** | `(unique, 0x10000d0a, 8)` | `(register, 0x4040, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 943 | `0x552a10` | **PTRSUB** | `(unique, 0x10000ea6, 8)` | `(unique, 0x10000d0a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 944 | `0x552a10` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ea6, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 945 | `0x552a14` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 946 | `0x552a14` | **CBRANCH** | `` | `(ram, 0x552a7c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 947 | `0x552a18` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 948 | `0x552a18` | **PTRSUB** | `(unique, 0x10000d1a, 8)` | `(register, 0x4040, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 949 | `0x552a18` | **PTRSUB** | `(unique, 0x10000eb6, 8)` | `(unique, 0x10000d1a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 950 | `0x552a18` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000eb6, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 951 | `0x552a1c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 952 | `0x552a1c` | **CBRANCH** | `` | `(ram, 0x552a3c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 953 | `0x552a2c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 954 | `0x552a2c` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x31a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x552a2c` | **PTRSUB** | `(unique, 0x10000d2a, 8)` | `(register, 0x4040, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 956 | `0x552a2c` | **PTRSUB** | `(unique, 0x10000ec6, 8)` | `(unique, 0x10000d2a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 957 | `0x552a2c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000ec6, 8), (const, 0x9, 8)` | Pointer subtraction or struct field offset access |
| 958 | `0x552a34` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d4a, 8), (unique, 0x10001033, 4)` | Store value to memory address |
| 959 | `0x552a34` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x31d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x552a34` | **PTRSUB** | `(unique, 0x10000d3a, 8)` | `(register, 0x4040, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 961 | `0x552a34` | **PTRSUB** | `(unique, 0x10000d4a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 962 | `0x552a34` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d3a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 963 | `0x552a38` | **BRANCH** | `` | `(ram, 0x552a4c, 1)` | Unconditional jump to target address |
| 964 | `0x552a38` | **COPY** | `(unique, 0x10001077, 4)` | `(unique, 0x10001033, 4)` | Direct copy/assignment of a value |
| 965 | `0x552a40` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0x10000d62, 8)` | Load value from memory address |
| 966 | `0x552a40` | **PTRSUB** | `(unique, 0x10000d52, 8)` | `(register, 0x4040, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 967 | `0x552a40` | **PTRSUB** | `(unique, 0x10000d62, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 968 | `0x552a40` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d52, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 969 | `0x552a4c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 970 | `0x552a4c` | **MULTIEQUAL** | `(unique, 0x100003b6, 4)` | `(unique, 0x10001077, 4), (unique, 0x48f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 971 | `0x552a4c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (ram, 0xcdc558, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 972 | `0x552a4c` | **PTRSUB** | `(unique, 0x10000d6a, 8)` | `(register, 0x4040, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 973 | `0x552a4c` | **PTRSUB** | `(unique, 0x10000ee6, 8)` | `(unique, 0x10000d6a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 974 | `0x552a4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000ee6, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 975 | `0x552a50` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x48f00, 4), (unique, 0x100003b6, 4)` | Integer addition |
| 976 | `0x552a58` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x23d00, 4), (unique, 0x10001033, 4)` | Unsigned integer less-than-or-equal (<=) |
| 977 | `0x552a58` | **CBRANCH** | `` | `(ram, 0x552a7c, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 978 | `0x552a5c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000d82, 8)` | Load value from memory address |
| 979 | `0x552a5c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 980 | `0x552a5c` | **PTRSUB** | `(unique, 0x10000d82, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 981 | `0x552a60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000d9a, 8), (unique, 0x10001033, 4)` | Store value to memory address |
| 982 | `0x552a60` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x339, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x552a60` | **PTRSUB** | `(unique, 0x10000d8a, 8)` | `(register, 0x4040, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 984 | `0x552a60` | **PTRSUB** | `(unique, 0x10000d9a, 8)` | `(unique, 0xc000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 985 | `0x552a60` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000d8a, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 986 | `0x552a68` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0xbb8, 4)` | Store value to memory address |
| 987 | `0x552a68` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x33c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x552a68` | **PTRSUB** | `(unique, 0x10000da2, 8)` | `(register, 0x4040, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 989 | `0x552a68` | **PTRSUB** | `(unique, 0x10000efe, 8)` | `(unique, 0x10000da2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 990 | `0x552a68` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000efe, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 991 | `0x552a70` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 992 | `0x552a70` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x340, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x552a70` | **PTRSUB** | `(unique, 0x10000db2, 8)` | `(register, 0x4040, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 994 | `0x552a70` | **PTRSUB** | `(unique, 0x10000f0e, 8)` | `(unique, 0x10000db2, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 995 | `0x552a70` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000f0e, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 996 | `0x552a74` | **INT_ADD** | `(unique, 0x22f00, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Integer addition |
| 997 | `0x552a78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000dca, 8), (unique, 0x22f00, 1)` | Store value to memory address |
| 998 | `0x552a78` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x552a78` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4040, 8), (const, 0x2b0, 8)` | Pointer subtraction or struct field offset access |
| 1000 | `0x552a78` | **PTRSUB** | `(unique, 0x10000dca, 8)` | `(unique, 0xbc00, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1001 | `0x552a7c` | **MULTIEQUAL** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (unique, 0x10000ddf, 4), (ram, 0xcdc558, 4), (ram...` | SSA phi-node: merge values from multiple control-flow paths |
| 1002 | `0x552aa8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1003 | `0x552aa8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1004 | `0x552aa8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1005 | `0x552aa8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1006 | `0x552aa8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1007 | `0x552aa8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1008 | `0x552aa8` | **COPY** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4)` | Direct copy/assignment of a value |
| 1009 | `0x552aa8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1010 | `0x552aac` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(register, 0x4008, 8), (register, 0x4008, 8), (register, 0x4008, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 1011 | `0x552ab0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328d60, 8), (register, 0x40a0, 8), (unique, 0x100011b3, 8)` | Direct function call |
| 1012 | `0x552ab0` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x6d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x552ab0` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x6d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x552ab0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6d6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x552ab0` | **CAST** | `(unique, 0x100011b3, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 1016 | `0x552abc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c460, 8), (const, 0x28, 8)` | Direct function call |
| 1017 | `0x552abc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x552abc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x552abc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x552acc` | **CALL** | `` | `(ram, 0x32d630, 8), (unique, 0x100011bb, 8), (register, 0x4000, 4), (...` | Direct function call |
| 1021 | `0x552acc` | **INDIRECT** | `(stack, 0xfffffffffffffef8, 8)` | `(stack, 0xfffffffffffffef8, 8), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x552acc` | **INDIRECT** | `(stack, 0xffffffffffffff00, 4)` | `(stack, 0xffffffffffffff00, 4), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x552acc` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x552acc` | **CAST** | `(unique, 0x100011bb, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 1025 | `0x552ad0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100011c3, 8)` | Store value to memory address |
| 1026 | `0x552ad0` | **INDIRECT** | `(ram, 0xcdc558, 4)` | `(ram, 0xcdc558, 4), (const, 0x6e2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x552ad0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x40, 8)` | Pointer subtraction or struct field offset access |
| 1028 | `0x552ad0` | **CAST** | `(unique, 0x100011c3, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| COPY | Direct copy/assignment of a value |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| BRANCH | Unconditional jump to target address |
| FLOAT_SUB | Floating-point subtraction |
| INT_RIGHT | Unsigned (logical) right bit shift |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| INT_LESS | Unsigned integer less-than (<) |
| FLOAT_LESS | Floating-point less-than |
| INT_AND | Bitwise AND |
| INT_OR | Bitwise OR |
| STORE | Store value to memory address |
| BOOL_OR | Boolean OR |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| INT2FLOAT | P-code operation |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LEFT | Left bit shift |
| BOOL_NEGATE | Boolean NOT (logical negation) |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_NOTEQUAL | Floating-point inequality comparison |
| FLOAT_NEG | Floating-point negation (unary minus) |
| PIECE | Concatenate two values into a larger one |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar25 | (register, 0x4040, 8) | ? | — | 774 | 10604 | 9830 |
| pp_Var24 | (register, 0x4040, 8) | ? | — | 491 | 10568 | 10077 |
| pCVar23 | (register, 0x4040, 8) | ? | — | 77 | 10719 | 10642 |
| pCVar23 | (register, 0x4040, 8) | ? | — | 720 | 10731 | 10011 |
| pCVar23 | (register, 0x4050, 8) | ? | — | 509 | 10573 | 10064 |
| uVar22 | (register, 0x4040, 4) | ? | — | 10733 | 10736 | 3 |
| this_00 | (unique, 0x1000044c, 8) | ? | — | 4666 | 10159 | 5493 |
| this_00 | (unique, 0x10000dee, 8) | ? | — | 1745 | 10621 | 8876 |
| this_00 | (register, 0x4000, 8) | ? | — | 1738 | 10790 | 9052 |
| this_00 | (register, 0x4000, 8) | ? | — | 1184 | 4666 | 3482 |
| this_00 | (register, 0x4000, 8) | ? | — | 1396 | 4665 | 3269 |
| this_00 | (register, 0x4000, 8) | ? | — | 1754 | 10793 | 9039 |
| this_00 | (register, 0x4000, 8) | ? | — | 747 | 10809 | 10062 |
| this_00 | (register, 0x40a8, 8) | ? | — | 4668 | 10773 | 6105 |
| this_00 | (register, 0x40a8, 8) | ? | — | 4666 | 4668 | 2 |
| this_00 | (register, 0x40a8, 8) | ? | — | 1260 | 4666 | 3406 |
| this_00 | (register, 0x40a8, 8) | ? | — | 4665 | 4666 | 1 |
| this_00 | (register, 0x40a8, 8) | ? | — | 1470 | 4665 | 3195 |
| this_00 | (register, 0x40a8, 8) | ? | — | 1305 | 4668 | 3363 |
| pCVar21 | (register, 0x4000, 8) | ? | — | 461 | 10482 | 10021 |
| pCVar20 | (register, 0x4000, 8) | ? | — | 452 | 10472 | 10020 |
| pCVar19 | (register, 0x4000, 8) | ? | — | 443 | 10469 | 10026 |
| this | (register, 0x4000, 8) | ? | — | 10321 | 10499 | 178 |
| fVar32 | (register, 0x5020, 4) | ? | — | 583 | 704 | 121 |
| fVar32 | (register, 0x5040, 4) | ? | — | 1977 | 2011 | 34 |
| fVar32 | (register, 0x5040, 4) | ? | — | 1623 | 1657 | 34 |
| fVar32 | (register, 0x5100, 4) | ? | — | 112 | 1312 | 1200 |
| fVar31 | (register, 0x5044, 4) | ? | — | 1081 | 1308 | 227 |
| fVar30 | (register, 0x5040, 4) | ? | — | 1080 | 1307 | 227 |
| uVar29 | (unique, 0x10000f32, 4) | ? | — | 2228 | 10673 | 8445 |
| uVar29 | (unique, 0x1000107b, 4) | ? | — | 10673 | 10748 | 75 |
| uVar29 | (register, 0x40d0, 4) | ? | — | 1538 | 10673 | 9135 |
| uVar28 | (register, 0x40c8, 4) | ? | — | 362 | 10748 | 10386 |
| ped | (register, 0x40a0, 8) | ? | — | 58 | 10807 | 10749 |
| pCVar27 | (register, 0x4058, 8) | ? | — | 89 | 10724 | 10635 |
| local_108 | (unique, 0x10000dd3, 8) | ? | — | 8678 | 10607 | 1929 |
| local_108 | (unique, 0x10000f1f, 8) | ? | — | 8682 | 10667 | 1985 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 8626 | 8626 | 0 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 8626 | 8627 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 8627 | 8686 | 59 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 8621 | 8686 | 65 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 8621 | 8656 | 35 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 8656 | 8657 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 8657 | 8658 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 8658 | 8686 | 28 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 8623 | 8687 | 64 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 8623 | 8648 | 25 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 8648 | 8649 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 8649 | 8650 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 8650 | 8687 | 37 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 8652 | 8653 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 8653 | 8654 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 8654 | 8689 | 35 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 8640 | 8641 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 8641 | 8642 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 8642 | 8682 | 40 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 8643 | 8682 | 39 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 8643 | 8644 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 8644 | 8645 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 8645 | 10607 | 1962 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 8631 | 8632 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 8632 | 8633 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 8633 | 10667 | 2034 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 8628 | 8629 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 8629 | 8630 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 8630 | 10667 | 2037 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 8651 | 8687 | 36 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 8651 | 8686 | 35 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 8659 | 8686 | 27 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 8659 | 8660 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 8660 | 8689 | 29 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 8689 | 10607 | 1918 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 8625 | 8675 | 50 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 8675 | 8676 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 8676 | 8677 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 8677 | 10607 | 1930 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 8678 | 8678 | 0 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 8637 | 8638 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 8638 | 8639 | 1 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | ? | — | 8639 | 10607 | 1968 |
| uVar26 | (register, 0x4044, 4) | ? | — | 10734 | 10804 | 70 |
| uVar40 | (register, 0x51c0, 8) | ? | — | 179 | 10758 | 10579 |
| uVar39 | (register, 0x51a4, 4) | ? | — | 10727 | 10760 | 33 |
| uVar38 | (register, 0x51a0, 4) | ? | — | 10726 | 10759 | 33 |
| fVar37 | (register, 0x5000, 4) | ? | — | 1085 | 1312 | 227 |
| fVar37 | (register, 0x5000, 4) | ? | — | 1329 | 2150 | 821 |
| fVar37 | (register, 0x5000, 4) | ? | — | 1948 | 2011 | 63 |
| fVar37 | (register, 0x5000, 4) | ? | — | 1594 | 1657 | 63 |
| fVar37 | (register, 0x5000, 4) | ? | — | 908 | 8354 | 7446 |
| fVar37 | (register, 0x5000, 4) | ? | — | 588 | 706 | 118 |
| fVar37 | (register, 0x5180, 4) | ? | — | 130 | 1085 | 955 |
| uVar36 | (register, 0x5160, 8) | ? | — | 136 | 10757 | 10621 |
| fVar35 | (register, 0x5020, 4) | ? | — | 1112 | 8340 | 7228 |
| fVar35 | (register, 0x5040, 4) | ? | — | 611 | 8380 | 7769 |
| fVar35 | (register, 0x5140, 4) | ? | — | 162 | 1095 | 933 |
| uVar34 | (register, 0x5124, 4) | ? | — | 10722 | 10766 | 44 |
| uVar33 | (register, 0x5120, 4) | ? | — | 10721 | 10765 | 44 |
| fVar41 | (register, 0x5060, 4) | ? | — | 633 | 8372 | 7739 |
| fVar41 | (register, 0x51e0, 4) | ? | — | 173 | 1085 | 912 |
| pTaskActive | (register, 0x4010, 8) | ? | — | — | — | — |
| pEvent | (register, 0x4008, 8) | ? | — | 10317 | 10344 | 27 |
| pTaskActiveSimplest | (register, 0x4018, 8) | ? | — | 1149 | 10372 | 9223 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 2804 | 10336 | 7532 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 2803 | 10342 | 7539 |
| pCVar2 | (unique, 0x3b500, 8) | ? | — | 2801 | 10575 | 7774 |
| pCVar2 | (unique, 0x10001047, 8) | ? | — | 2801 | 10741 | 7940 |
| pCVar2 | (unique, 0x1000104f, 8) | ? | — | 2801 | 10742 | 7941 |
| pCVar2 | (unique, 0x10001057, 8) | ? | — | 2803 | 10743 | 7940 |
| pCVar2 | (unique, 0x1000105f, 8) | ? | — | 2803 | 10744 | 7941 |
| pCVar2 | (unique, 0x10001067, 8) | ? | — | 2804 | 10745 | 7941 |
| pCVar2 | (unique, 0x1000106f, 8) | ? | — | 2804 | 10746 | 7942 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 10528 | 10795 | 267 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 10529 | 10797 | 268 |
| bVar10 | (register, 0x4000, 1) | ? | — | 232 | 237 | 5 |
| bVar9 | (register, 0x4000, 1) | ? | — | 1153 | 1156 | 3 |
| bVar9 | (register, 0x4000, 1) | ? | — | 1365 | 1368 | 3 |
| uVar8 | (unique, 0x1000102f, 4) | ? | — | 677 | 10737 | 10060 |
| uVar8 | (unique, 0x10001033, 4) | ? | — | 797 | 10747 | 9950 |
| uVar7 | (unique, 0x4bb00, 2) | ? | — | 184 | 10775 | 10591 |
| uVar6 | (unique, 0x4bb00, 2) | ? | — | 1107 | 10756 | 9649 |
| uVar5 | (unique, 0x4a100, 1) | ? | — | 822 | 8392 | 7570 |
| uVar4 | (unique, 0x48f00, 4) | ? | — | 845 | 8387 | 7542 |
| uVar4 | (unique, 0x100003b6, 4) | ? | — | 805 | 8387 | 7582 |
| uVar4 | (unique, 0x10001077, 4) | ? | — | 8387 | 10747 | 2360 |
| pp_Var3 | (unique, 0x3b500, 8) | ? | — | 2799 | 10813 | 8014 |
| pp_Var3 | (unique, 0x10001037, 8) | ? | — | 2799 | 10739 | 7940 |
| pp_Var3 | (unique, 0x1000103f, 8) | ? | — | 2799 | 10740 | 7941 |
| pCVar18 | (register, 0x4000, 8) | ? | — | 428 | 10490 | 10062 |
| pCVar17 | (register, 0x4000, 8) | ? | — | 1223 | 4675 | 3452 |
| pCVar17 | (register, 0x4000, 8) | ? | — | 1301 | 4675 | 3374 |
| pCVar17 | (register, 0x4000, 8) | ? | — | 2154 | 10421 | 8267 |
| pCVar17 | (register, 0x4000, 8) | ? | — | 2015 | 10411 | 8396 |
| pCVar17 | (register, 0x4000, 8) | ? | — | 1800 | 10431 | 8631 |
| pCVar17 | (register, 0x4000, 8) | ? | — | 1661 | 10390 | 8729 |
| pCVar17 | (register, 0x4000, 8) | ? | — | 240 | 10367 | 10127 |
| pCVar17 | (register, 0x4000, 8) | ? | — | 984 | 10455 | 9471 |
| pCVar17 | (register, 0x40b0, 8) | ? | — | 1254 | 10445 | 9191 |
| pCVar16 | (register, 0x4000, 8) | ? | — | 215 | 4684 | 4469 |
| pCVar16 | (register, 0x40b8, 8) | ? | — | 394 | 4685 | 4291 |
| pCVar16 | (register, 0x40b8, 8) | ? | — | 4684 | 4685 | 1 |
| pCVar16 | (register, 0x40b8, 8) | ? | — | 4683 | 4685 | 2 |
| pCVar16 | (register, 0x40b8, 8) | ? | — | 1068 | 4684 | 3616 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 203 | 10348 | 10145 |
| pCVar14 | (register, 0x4000, 8) | ? | — | 187 | 10347 | 10160 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 75 | 10333 | 10258 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 199 | 10370 | 10171 |
| pCVar13 | (register, 0x4008, 8) | ? | — | 3839 | 10791 | 6952 |
| pCVar13 | (register, 0x4008, 8) | ? | — | 1587 | 10534 | 8947 |
| pCVar13 | (register, 0x4008, 8) | ? | — | 1941 | 10540 | 8599 |
| iVar12 | (register, 0x4000, 4) | ? | — | 1734 | 1742 | 8 |
| iVar12 | (register, 0x4000, 4) | ? | — | 1750 | 1760 | 10 |
| iVar12 | (register, 0x4000, 4) | ? | — | 853 | 861 | 8 |
| iVar12 | (register, 0x4000, 4) | ? | — | 894 | 902 | 8 |
| iVar12 | (register, 0x4000, 4) | ? | — | 405 | 411 | 6 |
| bVar11 | (unique, 0x100003e4, 1) | ? | — | 389 | 10070 | 9681 |
| bVar11 | (unique, 0x100003e7, 1) | ? | — | 10068 | 10073 | 5 |
| bVar11 | (unique, 0x100003e8, 1) | ? | — | 10068 | 10074 | 6 |
| bVar11 | (register, 0x4000, 1) | ? | — | 765 | 770 | 5 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CEventHandler * | 1 |
| pTaskActive | CTask * | 1 |
| pEvent | CEvent * | 1 |
| pTaskActiveSimplest | CTask * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| this_00 | (unique, 0x10000dee, 8) | 0x552488 | INT_NOTEQUAL@0x552488 |
| this_00 | (register, 0x40a8, 8) | 0x552800 | CAST@0x552824, MULTIEQUAL@0x552488 |
| this_00 | (register, 0x40a8, 8) | 0x5527f0 | MULTIEQUAL@0x552800 |
| this_00 | (register, 0x40a8, 8) | 0x5527ac | MULTIEQUAL@0x5527f0 |
| uVar29 | (unique, 0x10000f32, 4) | 0x552708 | INT_NOTEQUAL@0x552704 |
| local_108 | (unique, 0x10000dd3, 8) | 0x552488 | INDIRECT@0x552a00 |
| local_108 | (unique, 0x10000f1f, 8) | 0x552708 | MULTIEQUAL@0x552460 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | 0x552460 | INDIRECT@0x552468 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | 0x5527ac | INDIRECT@0x5527ec |
| local_108 | (stack, 0xfffffffffffffef8, 8) | 0x5527f0 | INDIRECT@0x5527f4 |
| local_108 | (stack, 0xfffffffffffffef8, 8) | 0x552800 | MULTIEQUAL@0x552488 |
| pCVar2 | (unique, 0x3b500, 8) | 0x55209c | PTRSUB@0x5520ac, PTRSUB@0x5520b0 |
| pCVar2 | (unique, 0x3b500, 8) | 0x5520bc | PTRSUB@0x5520c8, PTRSUB@0x5520cc |
| pCVar2 | (unique, 0x3b500, 8) | 0x552910 | PTRSUB@0x552920, PTRSUB@0x552920 |
| uVar4 | (unique, 0x100003b6, 4) | 0x552a4c | INT_ADD@0x552a50 |
| pp_Var3 | (unique, 0x3b500, 8) | 0x55291c | CAST@0x552924, CAST@0x552924 |
| pCVar17 | (register, 0x40b0, 8) | 0x552800 | PTRADD@0x552810, PTRADD@0x552818, PTRADD@0x552818, PTRSUB@0x55281c, STORE@0x552820 |
| pCVar16 | (register, 0x40b8, 8) | 0x552204 | INT_NOTEQUAL@0x55226c |
| pCVar16 | (register, 0x40b8, 8) | 0x552110 | MULTIEQUAL@0x552204 |
| pCVar16 | (register, 0x40b8, 8) | 0x5521cc | MULTIEQUAL@0x552204 |
| pCVar13 | (register, 0x4008, 8) | 0x552aac | CAST@0x552ab0 |
| bVar11 | (unique, 0x100003e4, 1) | 0x552204 | CBRANCH@0x552268, INT_AND@0x5528d4 |

### SSA Def-Use Graph

Nodes: 158 | Edges: 530

## Decompiler AST

Nodes: 2163 | Edges: 2162

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x552030 | — |
| block_1 | BlockNode | B1 | 0x552a7c | — |
| block_2 | BlockNode | B2 | 0x552074 | — |
| block_3 | BlockNode | B3 | 0x55209c | — |
| block_4 | BlockNode | B4 | 0x55209c | — |
| block_5 | BlockNode | B5 | 0x5520bc | — |
| block_6 | BlockNode | B6 | 0x5520bc | — |
| block_7 | BlockNode | B7 | 0x552118 | — |
| block_8 | BlockNode | B8 | 0x552138 | — |
| block_9 | BlockNode | B9 | 0x552144 | — |
| block_10 | BlockNode | B10 | 0x55232c | — |
| block_11 | BlockNode | B11 | 0x55214c | — |
| block_12 | BlockNode | B12 | 0x552150 | — |
| block_13 | BlockNode | B13 | 0x5527a0 | — |
| block_14 | BlockNode | B14 | 0x552160 | — |
| block_15 | BlockNode | B15 | 0x55228c | — |
| block_16 | BlockNode | B16 | 0x5522a4 | — |
| block_17 | BlockNode | B17 | 0x5522ac | — |
| block_18 | BlockNode | B18 | 0x5522b4 | — |
| block_19 | BlockNode | B19 | 0x5527a8 | — |
| block_20 | BlockNode | B20 | 0x5522c4 | — |
| block_21 | BlockNode | B21 | 0x5527ac | — |
| block_22 | BlockNode | B22 | 0x5527f0 | — |
| block_23 | BlockNode | B23 | 0x552800 | — |
| block_24 | BlockNode | B24 | 0x552518 | — |
| block_25 | BlockNode | B25 | 0x552520 | — |
| block_26 | BlockNode | B26 | 0x552388 | — |
| block_27 | BlockNode | B27 | 0x552398 | — |
| block_28 | BlockNode | B28 | 0x552568 | — |
| block_29 | BlockNode | B29 | 0x552574 | — |
| block_30 | BlockNode | B30 | 0x55257c | — |
| block_31 | BlockNode | B31 | 0x552590 | — |
| block_32 | BlockNode | B32 | 0x55265c | — |
| block_33 | BlockNode | B33 | 0x552668 | — |
| block_34 | BlockNode | B34 | 0x552670 | — |
| block_35 | BlockNode | B35 | 0x552684 | — |
| block_36 | BlockNode | B36 | 0x55268c | — |
| block_37 | BlockNode | B37 | 0x552598 | — |
| block_38 | BlockNode | B38 | 0x5525a0 | — |
| block_39 | BlockNode | B39 | 0x5525c0 | — |
| block_40 | BlockNode | B40 | 0x5525d0 | — |
| block_41 | BlockNode | B41 | 0x5525d8 | — |
| block_42 | BlockNode | B42 | 0x552708 | — |
| block_43 | BlockNode | B43 | 0x5523a0 | — |
| block_44 | BlockNode | B44 | 0x5523a8 | — |
| block_45 | BlockNode | B45 | 0x552710 | — |
| block_46 | BlockNode | B46 | 0x552718 | — |
| block_47 | BlockNode | B47 | 0x552720 | — |
| block_48 | BlockNode | B48 | 0x5523b0 | — |
| block_49 | BlockNode | B49 | 0x5523d0 | — |
| block_50 | BlockNode | B50 | 0x5523e0 | — |
| block_51 | BlockNode | B51 | 0x5523e8 | — |
| block_52 | BlockNode | B52 | 0x552460 | — |
| block_53 | BlockNode | B53 | 0x552aac | — |
| block_54 | BlockNode | B54 | 0x5520e0 | — |
| block_55 | BlockNode | B55 | 0x5521c0 | — |
| block_56 | BlockNode | B56 | 0x5520fc | — |
| block_57 | BlockNode | B57 | 0x5521cc | — |
| block_58 | BlockNode | B58 | 0x5521d4 | — |
| block_59 | BlockNode | B59 | 0x5521e4 | — |
| block_60 | BlockNode | B60 | 0x5521f0 | — |
| block_61 | BlockNode | B61 | 0x552200 | — |
| block_62 | BlockNode | B62 | 0x552110 | — |
| block_63 | BlockNode | B63 | 0x552204 | — |
| block_64 | BlockNode | B64 | 0x552210 | — |
| block_65 | BlockNode | B65 | 0x55224c | — |
| block_66 | BlockNode | B66 | 0x552324 | — |
| block_67 | BlockNode | B67 | 0x552264 | — |
| block_68 | BlockNode | B68 | 0x552268 | — |
| block_69 | BlockNode | B69 | 0x552490 | — |
| block_70 | BlockNode | B70 | 0x5524b4 | — |
| block_71 | BlockNode | B71 | 0x552830 | — |
| block_72 | BlockNode | B72 | 0x552840 | — |
| block_73 | BlockNode | B73 | 0x5524d0 | — |
| block_74 | BlockNode | B74 | 0x55226c | — |
| block_75 | BlockNode | B75 | 0x552274 | — |
| block_76 | BlockNode | B76 | 0x552278 | — |
| block_77 | BlockNode | B77 | 0x552874 | — |
| block_78 | BlockNode | B78 | 0x5529b4 | — |
| block_79 | BlockNode | B79 | 0x552488 | — |
| block_80 | BlockNode | B80 | 0x5529fc | — |
| block_81 | BlockNode | B81 | 0x552a08 | — |
| block_82 | BlockNode | B82 | 0x552a18 | — |
| block_83 | BlockNode | B83 | 0x552a3c | — |
| block_84 | BlockNode | B84 | 0x552a20 | — |
| block_85 | BlockNode | B85 | 0x552a4c | — |
| block_86 | BlockNode | B86 | 0x552a5c | — |
| block_87 | BlockNode | B87 | 0x5528e0 | — |
| block_88 | BlockNode | B88 | 0x5528e4 | — |
| block_89 | BlockNode | B89 | 0x5528ec | — |
| block_90 | BlockNode | B90 | 0x5528f4 | — |
| block_91 | BlockNode | B91 | 0x552910 | — |
| block_92 | BlockNode | B92 | 0x552910 | — |
| block_93 | BlockNode | B93 | 0x55291c | — |
| block_94 | BlockNode | B94 | 0x55291c | — |
| block_95 | BlockNode | B95 | 0x552948 | — |
| block_96 | BlockNode | B96 | 0x552954 | — |
| block_97 | BlockNode | B97 | 0x552964 | — |
| block_98 | BlockNode | B98 | 0x552968 | — |
| block_99 | BlockNode | B99 | 0x552974 | — |
| block_100 | BlockNode | B100 | 0x552990 | — |
| block_101 | BlockNode | B101 | 0x5529a4 | — |
| block_102 | BlockNode | B102 | 0x5529ac | — |
| block_103 | BlockNode | B103 | 0x552a7c | — |
| stmt_0 | StmtNode | load | 0x552064 | 0 |
| expr_1 | ExprNode | (register, 0x40a0, 8) (const, 0x1b1, 4), (unique, 0x1000107f, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x552064 | 1 |
| expr_3 | ExprNode | (unique, 0x1000050c, 8) (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x552064 | 2 |
| expr_5 | ExprNode | (unique, 0xc200, 8) (unique, 0x1000050c, 8), (const, 0x8, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x552064 | 3 |
| expr_7 | ExprNode | (unique, 0x1000107f, 8) (unique, 0xc200, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x552070 | 4 |
| expr_9 | ExprNode | (unique, 0x31600, 1) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_10 | StmtNode | branch | 0x552070 | 5 |
| expr_11 | ExprNode | None (ram, 0x552a7c, 1), (unique, 0x31600, 1) | — | — |
| stmt_12 | StmtNode | load | 0x552074 | 6 |
| expr_13 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x552074 | 7 |
| expr_15 | ExprNode | (unique, 0xc200, 8) (register, 0x40a0, 8), (const, 0x538, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x552078 | 8 |
| expr_17 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x8, 8) | — | — |
| stmt_18 | StmtNode | call | 0x55207c | 9 |
| expr_19 | ExprNode | None (ram, 0x31ac20, 8), (unique, 0x23700, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x55207c | 10 |
| expr_21 | ExprNode | (stack, 0xfffffffffffffef8, 8) (stack, 0xfffffffffffffef8, 8), (const, 0x49, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x55207c | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x49, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x55207c | 12 |
| expr_25 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x49, 4) | — | — |
| stmt_26 | StmtNode | load | 0x552080 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000052c, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x552080 | 14 |
| expr_29 | ExprNode | (unique, 0x1000052c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | load | 0x552084 | 15 |
| expr_31 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_32 | StmtNode | assignment | 0x552084 | 16 |
| expr_33 | ExprNode | (unique, 0x10000534, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x552084 | 17 |
| expr_35 | ExprNode | (unique, 0x10000af2, 8) (unique, 0x10000534, 8), (const, 0x0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x552084 | 18 |
| expr_37 | ExprNode | (unique, 0x10000dfe, 8) (unique, 0x10000af2, 8), (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x552084 | 19 |
| expr_39 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000dfe, 8), (const, 0x18, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x552088 | 20 |
| expr_41 | ExprNode | (unique, 0x10000544, 8) (register, 0x40a0, 8), (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x552088 | 21 |
| expr_43 | ExprNode | (unique, 0x10000b02, 8) (unique, 0x10000544, 8), (const, 0x0, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x552088 | 22 |
| expr_45 | ExprNode | (unique, 0x10000e0e, 8) (unique, 0x10000b02, 8), (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x552088 | 23 |
| expr_47 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000e0e, 8), (const, 0x8, 8) | — | — |
| stmt_48 | StmtNode | load | 0x55208c | 24 |
| expr_49 | ExprNode | (unique, 0x10000feb, 4) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x55208c | 25 |
| expr_51 | ExprNode | (unique, 0x10000554, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x55208c | 26 |
| expr_53 | ExprNode | (unique, 0xbe00, 8) (unique, 0x10000554, 8), (const, 0x8, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x55208c | 27 |
| expr_55 | ExprNode | (unique, 0x4bb00, 2) (unique, 0x10000feb, 4), (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | load | 0x552090 | 28 |
| expr_57 | ExprNode | (register, 0x4058, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x552090 | 29 |
| expr_59 | ExprNode | (unique, 0x10000564, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x552090 | 30 |
| expr_61 | ExprNode | (unique, 0x10000b12, 8) (unique, 0x10000564, 8), (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x552090 | 31 |
| expr_63 | ExprNode | (unique, 0x10000e1e, 8) (unique, 0x10000b12, 8), (const, 0x0, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x552090 | 32 |
| expr_65 | ExprNode | (unique, 0xc200, 8) (unique, 0x10000e1e, 8), (const, 0x18, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x552094 | 33 |
| expr_67 | ExprNode | (unique, 0x23700, 8) (register, 0x4040, 8), (const, 0x30, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x552098 | 34 |
| expr_69 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (const, 0x0, 8) | — | — |
| stmt_70 | StmtNode | branch | 0x55209c | 35 |
| expr_71 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x55209c | 36 |
| expr_73 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10001067, 8), (unique, 0x1000106f, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x55209c | 37 |
| expr_75 | ExprNode | (unique, 0x10001067, 8) (unique, 0x23700, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x55209c | 38 |
| expr_77 | ExprNode | (unique, 0x1000106f, 8) (unique, 0x10001087, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x55209c | 39 |
| expr_79 | ExprNode | (unique, 0x10001087, 8) (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | load | 0x5520a0 | 40 |
| expr_81 | ExprNode | (register, 0x5100, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5520a0 | 41 |
| expr_83 | ExprNode | (unique, 0xc000, 8) (register, 0x4040, 8), (const, 0x10, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x5520a4 | 42 |
| expr_85 | ExprNode | (unique, 0x10000fef, 8) (register, 0x4040, 8), (const, 0x14, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x5520a4 | 43 |
| expr_87 | ExprNode | (unique, 0x10000ff7, 8) (register, 0x4040, 8), (const, 0x18, 8) | — | — |
| stmt_88 | StmtNode | load | 0x5520a4 | 44 |
| expr_89 | ExprNode | (register, 0x5120, 4) (const, 0x1b1, 4), (unique, 0x10000fef, 8) | — | — |
| stmt_90 | StmtNode | load | 0x5520a4 | 45 |
| expr_91 | ExprNode | (register, 0x5124, 4) (const, 0x1b1, 4), (unique, 0x10000ff7, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5520a8 | 46 |
| expr_93 | ExprNode | (unique, 0x1000058c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x5520a8 | 47 |
| expr_95 | ExprNode | (unique, 0x10000b22, 8) (unique, 0x1000058c, 8), (const, 0x0, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5520a8 | 48 |
| expr_97 | ExprNode | (unique, 0x10000e2e, 8) (unique, 0x10000b22, 8), (const, 0x0, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x5520a8 | 49 |
| expr_99 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000e2e, 8), (const, 0x8, 8) | — | — |
| stmt_100 | StmtNode | load | 0x5520ac | 50 |
| expr_101 | ExprNode | (register, 0x5180, 4) (const, 0x1b1, 4), (unique, 0x10000e3e, 8) | — | — |
| stmt_102 | StmtNode | assignment | 0x5520ac | 51 |
| expr_103 | ExprNode | (unique, 0x1000059c, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x5520ac | 52 |
| expr_105 | ExprNode | (unique, 0x10000b32, 8) (unique, 0x1000059c, 8), (const, 0x0, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x5520ac | 53 |
| expr_107 | ExprNode | (unique, 0x10000e3e, 8) (unique, 0x10000b32, 8), (const, 0x0, 8) | — | — |
| stmt_108 | StmtNode | load | 0x5520b0 | 54 |
| expr_109 | ExprNode | (register, 0x5160, 8) (const, 0x1b1, 4), (unique, 0x1000108f, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x5520b0 | 55 |
| expr_111 | ExprNode | (unique, 0x100005a4, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x5520b0 | 56 |
| expr_113 | ExprNode | (unique, 0x10000b3a, 8) (unique, 0x100005a4, 8), (const, 0x0, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x5520b0 | 57 |
| expr_115 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000b3a, 8), (const, 0x4, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5520b0 | 58 |
| expr_117 | ExprNode | (unique, 0x1000108f, 8) (unique, 0xcb00, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x5520b4 | 59 |
| expr_119 | ExprNode | (unique, 0x23700, 8) (register, 0x4058, 8), (const, 0x30, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x5520b8 | 60 |
| expr_121 | ExprNode | (register, 0x108, 1) (register, 0x4058, 8), (const, 0x0, 8) | — | — |
| stmt_122 | StmtNode | branch | 0x5520bc | 61 |
| expr_123 | ExprNode | None (const, 0x2, 1), (register, 0x108, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x5520bc | 62 |
| expr_125 | ExprNode | (unique, 0x3b500, 8) (unique, 0x10001057, 8), (unique, 0x1000105f, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5520bc | 63 |
| expr_127 | ExprNode | (unique, 0x10001057, 8) (unique, 0x23700, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x5520bc | 64 |
| expr_129 | ExprNode | (unique, 0x1000105f, 8) (unique, 0x10001097, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x5520bc | 65 |
| expr_131 | ExprNode | (unique, 0x10001097, 8) (unique, 0x23700, 8) | — | — |
| stmt_132 | StmtNode | load | 0x5520c0 | 66 |
| expr_133 | ExprNode | (register, 0x5140, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5520c0 | 67 |
| expr_135 | ExprNode | (unique, 0xc000, 8) (register, 0x4058, 8), (const, 0x10, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x5520c4 | 68 |
| expr_137 | ExprNode | (unique, 0x10000fff, 8) (register, 0x4058, 8), (const, 0x14, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x5520c4 | 69 |
| expr_139 | ExprNode | (unique, 0x10001007, 8) (register, 0x4058, 8), (const, 0x18, 8) | — | — |
| stmt_140 | StmtNode | load | 0x5520c4 | 70 |
| expr_141 | ExprNode | (register, 0x51a0, 4) (const, 0x1b1, 4), (unique, 0x10000fff, 8) | — | — |
| stmt_142 | StmtNode | load | 0x5520c4 | 71 |
| expr_143 | ExprNode | (register, 0x51a4, 4) (const, 0x1b1, 4), (unique, 0x10001007, 8) | — | — |
| stmt_144 | StmtNode | load | 0x5520c8 | 72 |
| expr_145 | ExprNode | (register, 0x51e0, 4) (const, 0x1b1, 4), (unique, 0x10000e4e, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x5520c8 | 73 |
| expr_147 | ExprNode | (unique, 0x100005cc, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x5520c8 | 74 |
| expr_149 | ExprNode | (unique, 0x10000b4a, 8) (unique, 0x100005cc, 8), (const, 0x0, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x5520c8 | 75 |
| expr_151 | ExprNode | (unique, 0x10000e4e, 8) (unique, 0x10000b4a, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | load | 0x5520cc | 76 |
| expr_153 | ExprNode | (register, 0x51c0, 8) (const, 0x1b1, 4), (unique, 0x1000109f, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x5520cc | 77 |
| expr_155 | ExprNode | (unique, 0x100005d4, 8) (unique, 0x3b500, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x5520cc | 78 |
| expr_157 | ExprNode | (unique, 0x10000b52, 8) (unique, 0x100005d4, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x5520cc | 79 |
| expr_159 | ExprNode | (unique, 0xcb00, 8) (unique, 0x10000b52, 8), (const, 0x4, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x5520cc | 80 |
| expr_161 | ExprNode | (unique, 0x1000109f, 8) (unique, 0xcb00, 8) | — | — |
| stmt_162 | StmtNode | load | 0x5520d0 | 81 |
| expr_163 | ExprNode | (unique, 0x4bb00, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5520d0 | 82 |
| expr_165 | ExprNode | (unique, 0x100005e4, 8) (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x5520d0 | 83 |
| expr_167 | ExprNode | (unique, 0x100005ec, 8) (unique, 0x100005e4, 8), (const, 0x8, 8) | — | — |
| stmt_168 | StmtNode | assignment | 0x5520d0 | 84 |
| expr_169 | ExprNode | (unique, 0x100010af, 8) (unique, 0x100010a7, 8), (const, 0x2, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5520d0 | 85 |
| expr_171 | ExprNode | (unique, 0x100010a7, 8) (unique, 0x100005ec, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x5520d0 | 86 |
| expr_173 | ExprNode | (unique, 0xbe00, 8) (unique, 0x100010af, 8) | — | — |
| stmt_174 | StmtNode | call | 0x5520d4 | 87 |
| expr_175 | ExprNode | (register, 0x4000, 8) (ram, 0x31a3b0, 8), (register, 0x4000, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x5520d4 | 88 |
| expr_177 | ExprNode | (stack, 0xfffffffffffffef8, 8) (stack, 0xfffffffffffffef8, 8), (const, 0xbb, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5520d4 | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0xbb, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5520d4 | 90 |
| expr_181 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xbb, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5520dc | 91 |
| expr_183 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x5520dc | 92 |
| expr_185 | ExprNode | None (ram, 0x552118, 1), (unique, 0x31600, 1) | — | — |
| stmt_186 | StmtNode | assignment | 0x5520dc | 93 |
| expr_187 | ExprNode | (register, 0x40c8, 4) (unique, 0x100010b7, 2) | — | — |
| stmt_188 | StmtNode | assignment | 0x5520dc | 94 |
| expr_189 | ExprNode | (unique, 0x100010b7, 2) (unique, 0x4bb00, 2) | — | — |
| stmt_190 | StmtNode | assignment | 0x5520e0 | 95 |
| expr_191 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_192 | StmtNode | call | 0x5520e4 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 8) (ram, 0x31a9c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x5520e4 | 97 |
| expr_195 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xc7, 4) | — | — |
| stmt_196 | StmtNode | call | 0x5520f0 | 98 |
| expr_197 | ExprNode | (register, 0x4000, 8) (ram, 0x31a3b0, 8), (register, 0x40a0, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x5520f0 | 99 |
| expr_199 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xcb, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5520f8 | 100 |
| expr_201 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | branch | 0x5520f8 | 101 |
| expr_203 | ExprNode | None (ram, 0x5521c0, 1), (unique, 0x31600, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x5520fc | 102 |
| expr_205 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x10, 8) | — | — |
| stmt_206 | StmtNode | call | 0x552100 | 103 |
| expr_207 | ExprNode | (register, 0x4000, 8) (ram, 0x31a9c0, 8), (unique, 0x23700, 8) | — | — |
| stmt_208 | StmtNode | assignment | 0x552100 | 104 |
| expr_209 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0xd7, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x552108 | 105 |
| expr_211 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (register, 0x4000, 8) | — | — |
| stmt_212 | StmtNode | branch | 0x55210c | 106 |
| expr_213 | ExprNode | None (ram, 0x5521cc, 1), (register, 0x108, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x552110 | 107 |
| expr_215 | ExprNode | (register, 0x40b8, 8) (register, 0x4000, 8), (register, 0x40b8, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x552110 | 108 |
| expr_217 | ExprNode | (unique, 0x100003e8, 1) (const, 0x0, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x552110 | 109 |
| expr_219 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_220 | StmtNode | branch | 0x552114 | 110 |
| expr_221 | ExprNode | None (ram, 0x552204, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x552118 | 111 |
| expr_223 | ExprNode | (register, 0x5040, 4) (register, 0x5160, 4), (register, 0x51c0, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x552118 | 112 |
| expr_225 | ExprNode | (register, 0x5044, 4) (register, 0x5164, 4), (register, 0x51c4, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x552118 | 113 |
| expr_227 | ExprNode | (register, 0x5160, 4) (register, 0x5160, 8), (const, 0x0, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x552118 | 114 |
| expr_229 | ExprNode | (register, 0x5164, 4) (unique, 0x1000100f, 8), (const, 0x0, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x552118 | 115 |
| expr_231 | ExprNode | (register, 0x51c0, 4) (register, 0x51c0, 8), (const, 0x0, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x552118 | 116 |
| expr_233 | ExprNode | (register, 0x51c4, 4) (unique, 0x10001017, 8), (const, 0x0, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x552118 | 117 |
| expr_235 | ExprNode | (unique, 0x1000100f, 8) (unique, 0x100010b9, 8), (const, 0x20, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x552118 | 118 |
| expr_237 | ExprNode | (unique, 0x10001017, 8) (unique, 0x100010c1, 8), (const, 0x20, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x552118 | 119 |
| expr_239 | ExprNode | (unique, 0x100010b9, 8) (register, 0x5160, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x552118 | 120 |
| expr_241 | ExprNode | (unique, 0x100010c1, 8) (register, 0x51c0, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x55211c | 121 |
| expr_243 | ExprNode | (register, 0x5000, 4) (register, 0x5180, 4), (register, 0x51e0, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x552120 | 122 |
| expr_245 | ExprNode | (register, 0x5020, 4) (register, 0x5040, 4), (unique, 0x100010c9, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x552120 | 123 |
| expr_247 | ExprNode | (register, 0x5024, 4) (register, 0x5044, 4), (unique, 0x100010cd, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x552120 | 124 |
| expr_249 | ExprNode | (unique, 0x100010c9, 4) (register, 0x51a0, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x552120 | 125 |
| expr_251 | ExprNode | (unique, 0x100010cd, 4) (register, 0x51a4, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x552124 | 126 |
| expr_253 | ExprNode | (unique, 0x176400, 4) (register, 0x5140, 4), (register, 0x5000, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x552124 | 127 |
| expr_255 | ExprNode | (register, 0x5060, 4) (register, 0x5020, 4), (unique, 0x176400, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x55212c | 128 |
| expr_257 | ExprNode | (register, 0x108, 1) (unique, 0x4bb00, 2), (const, 0x4, 2) | — | — |
| stmt_258 | StmtNode | assignment | 0x552130 | 129 |
| expr_259 | ExprNode | (register, 0x5020, 4) (register, 0x5060, 4), (register, 0x5024, 4) | — | — |
| stmt_260 | StmtNode | branch | 0x552134 | 130 |
| expr_261 | ExprNode | None (ram, 0x55228c, 1), (register, 0x108, 1) | — | — |
| stmt_262 | StmtNode | assignment | 0x552140 | 131 |
| expr_263 | ExprNode | (unique, 0x1d00, 1) (unique, 0x4bb00, 2), (const, 0x2, 2) | — | — |
| stmt_264 | StmtNode | branch | 0x552140 | 132 |
| expr_265 | ExprNode | None (ram, 0x55228c, 1), (unique, 0x1d00, 1) | — | — |
| stmt_266 | StmtNode | assignment | 0x552144 | 133 |
| expr_267 | ExprNode | (register, 0x100, 1) (register, 0x5020, 4), (const, 0x0, 4) | — | — |
| stmt_268 | StmtNode | branch | 0x552148 | 134 |
| expr_269 | ExprNode | None (ram, 0x55232c, 1), (register, 0x100, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x55214c | 135 |
| expr_271 | ExprNode | (unique, 0x31600, 1) (register, 0x4018, 8), (const, 0x0, 8) | — | — |
| stmt_272 | StmtNode | branch | 0x55214c | 136 |
| expr_273 | ExprNode | None (ram, 0x5527f0, 1), (unique, 0x31600, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x55214c | 137 |
| expr_275 | ExprNode | (unique, 0x1000044c, 8) (const, 0x0, 8) | — | — |
| stmt_276 | StmtNode | call | 0x552154 | 138 |
| expr_277 | ExprNode | (register, 0x4000, 1) (ram, 0x31ec90, 8), (register, 0x4018, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x552154 | 139 |
| expr_279 | ExprNode | (stack, 0xfffffffffffffef8, 8) (stack, 0xfffffffffffffef8, 8), (const, 0x481, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x552154 | 140 |
| expr_281 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x481, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x552154 | 141 |
| expr_283 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x481, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x55215c | 142 |
| expr_285 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_286 | StmtNode | branch | 0x55215c | 143 |
| expr_287 | ExprNode | None (ram, 0x5527a0, 1), (unique, 0x31500, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x552160 | 144 |
| expr_289 | ExprNode | (stack, 0xfffffffffffffef8, 8) (stack, 0xfffffffffffffef8, 8), (const, 0xffff... | — | — |
| stmt_290 | StmtNode | load | 0x552164 | 145 |
| expr_291 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0x1000060c, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x552164 | 146 |
| expr_293 | ExprNode | (unique, 0x1000060c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x552168 | 147 |
| expr_295 | ExprNode | (unique, 0x10000614, 8) (register, 0x4018, 8), (const, 0x1, 8), (const, 0x10, 8) | — | — |
| stmt_296 | StmtNode | assignment | 0x552168 | 148 |
| expr_297 | ExprNode | (unique, 0x1000061c, 8) (unique, 0x10000614, 8), (const, 0x0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x552168 | 149 |
| expr_299 | ExprNode | (unique, 0x100010e1, 8) (unique, 0x100010d9, 8), (const, 0x4, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x552168 | 150 |
| expr_301 | ExprNode | (unique, 0x100010d9, 8) (unique, 0x1000061c, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x552168 | 151 |
| expr_303 | ExprNode | (unique, 0x23700, 8) (unique, 0x100010e1, 8) | — | — |
| stmt_304 | StmtNode | assignment | 0x55216c | 152 |
| expr_305 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | — | — |
| stmt_306 | StmtNode | call | 0x552178 | 153 |
| expr_307 | ExprNode | None (ram, 0x32cd40, 8), (register, 0x4000, 8), (unique, 0x100010e9, 8), (uni... | — | — |
| stmt_308 | StmtNode | assignment | 0x552178 | 154 |
| expr_309 | ExprNode | (stack, 0xfffffffffffffef8, 8) (stack, 0xfffffffffffffef8, 8), (const, 0x49d, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x552178 | 155 |
| expr_311 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x49d, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x552178 | 156 |
| expr_313 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x49d, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x552178 | 157 |
| expr_315 | ExprNode | (unique, 0x100010e9, 8) (register, 0x40a0, 8) | — | — |
| stmt_316 | StmtNode | call | 0x552180 | 158 |
| expr_317 | ExprNode | (register, 0x4000, 8) (ram, 0x32c460, 8), (const, 0x50, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x552180 | 159 |
| expr_319 | ExprNode | (stack, 0xfffffffffffffef8, 8) (stack, 0xfffffffffffffef8, 8), (const, 0x4a0, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x552180 | 160 |
| expr_321 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x4a0, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x552180 | 161 |
| expr_323 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4a0, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x552198 | 162 |
| expr_325 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | — | — |
| stmt_326 | StmtNode | call | 0x5521b8 | 163 |
| expr_327 | ExprNode | None (ram, 0x31e7b0, 8), (register, 0x4000, 8), (const, 0x4, 4), (unique, 0x2... | — | — |
| stmt_328 | StmtNode | assignment | 0x5521b8 | 164 |
| expr_329 | ExprNode | (stack, 0xfffffffffffffef8, 8) (stack, 0xfffffffffffffef8, 8), (const, 0x4c3, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5521b8 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff00, 4) (stack, 0xffffffffffffff00, 4), (const, 0x4c3, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5521b8 | 166 |
| expr_333 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x4c3, 4) | — | — |
| stmt_334 | StmtNode | branch | 0x5521bc | 167 |
| expr_335 | ExprNode | None (ram, 0x5527f0, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x5521c0 | 168 |
| expr_337 | ExprNode | (register, 0x40b8, 8) (const, 0x0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x5521c4 | 169 |
| expr_339 | ExprNode | (register, 0x108, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_340 | StmtNode | branch | 0x5521c8 | 170 |
| expr_341 | ExprNode | None (ram, 0x552110, 1), (register, 0x108, 1) | — | — |
| stmt_342 | StmtNode | assignment | 0x5521cc | 171 |
| expr_343 | ExprNode | (register, 0x108, 1) (register, 0x40a0, 8), (register, 0x4000, 8) | — | — |
| stmt_344 | StmtNode | assignment | 0x5521cc | 172 |
| expr_345 | ExprNode | (register, 0x40b8, 8) (register, 0x4000, 8), (register, 0x40b8, 8) | — | — |
| stmt_346 | StmtNode | assignment | 0x5521cc | 173 |
| expr_347 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_348 | StmtNode | branch | 0x5521d0 | 174 |
| expr_349 | ExprNode | None (ram, 0x5521e4, 1), (register, 0x108, 1) | — | — |
| stmt_350 | StmtNode | assignment | 0x5521d4 | 175 |
| expr_351 | ExprNode | (unique, 0x1000063c, 8) (register, 0x40a0, 8), (const, 0x584, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x5521d4 | 176 |
| expr_353 | ExprNode | (unique, 0x23700, 8) (unique, 0x1000063c, 8), (const, 0x8, 8) | — | — |
| stmt_354 | StmtNode | load | 0x5521d8 | 177 |
| expr_355 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100011cb, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x5521d8 | 178 |
| expr_357 | ExprNode | (unique, 0x100011cb, 8) (unique, 0x23700, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x5521dc | 179 |
| expr_359 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x80000000, 8) | — | — |
| stmt_360 | StmtNode | store | 0x5521e0 | 180 |
| expr_361 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100011d3, 8), (register, 0x4048, 8) | — | — |
| stmt_362 | StmtNode | assignment | 0x5521e0 | 181 |
| expr_363 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x411, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x5521e0 | 182 |
| expr_365 | ExprNode | (unique, 0x100011d3, 8) (unique, 0x23700, 8) | — | — |
| stmt_366 | StmtNode | load | 0x5521e4 | 183 |
| expr_367 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x1000064c, 8) | — | — |
| stmt_368 | StmtNode | assignment | 0x5521e4 | 184 |
| expr_369 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x5521e4 | 185 |
| expr_371 | ExprNode | (unique, 0x1000064c, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x5521e8 | 186 |
| expr_373 | ExprNode | (register, 0x108, 1) (register, 0x4040, 8), (register, 0x4000, 8) | — | — |
| stmt_374 | StmtNode | branch | 0x5521ec | 187 |
| expr_375 | ExprNode | None (ram, 0x552200, 1), (register, 0x108, 1) | — | — |
| stmt_376 | StmtNode | assignment | 0x5521f0 | 188 |
| expr_377 | ExprNode | (unique, 0x10000654, 8) (register, 0x4000, 8), (const, 0x584, 8) | — | — |
| stmt_378 | StmtNode | assignment | 0x5521f0 | 189 |
| expr_379 | ExprNode | (unique, 0x23700, 8) (unique, 0x10000654, 8), (const, 0x8, 8) | — | — |
| stmt_380 | StmtNode | load | 0x5521f4 | 190 |
| expr_381 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x100011db, 8) | — | — |
| stmt_382 | StmtNode | assignment | 0x5521f4 | 191 |
| expr_383 | ExprNode | (unique, 0x100011db, 8) (unique, 0x23700, 8) | — | — |
| stmt_384 | StmtNode | assignment | 0x5521f8 | 192 |
| expr_385 | ExprNode | (register, 0x4048, 8) (register, 0x4048, 8), (const, 0x80000000, 8) | — | — |
| stmt_386 | StmtNode | store | 0x5521fc | 193 |
| expr_387 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100011e3, 8), (register, 0x4048, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x5521fc | 194 |
| expr_389 | ExprNode | (ram, 0xcdc558, 4) (ram, 0xcdc558, 4), (const, 0x42a, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x5521fc | 195 |
| expr_391 | ExprNode | (unique, 0x100011e3, 8) (unique, 0x23700, 8) | — | — |
| stmt_392 | StmtNode | assignment | 0x552200 | 196 |
| expr_393 | ExprNode | (unique, 0x100003e7, 1) (const, 0x1, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x552200 | 197 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x552064 | (register, 0x40a0, 8) = *((const, 0x1b1, 4)) | (register, 0x40a0, 8) | (const, 0x1b1, 4), (unique, 0x1000107f, 8) | exact |
| 1 | 0x552064 | (unique, 0x1000050c, 8) = ptradd((register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x1000050c, 8) | (register, 0x4008, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 2 | 0x552064 | (unique, 0xc200, 8) = ptrsub((unique, 0x1000050c, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (unique, 0x1000050c, 8), (const, 0x8, 8) | inferred |
| 3 | 0x552064 | (unique, 0x1000107f, 8) = cast((unique, 0xc200, 8)) | (unique, 0x1000107f, 8) | (unique, 0xc200, 8) | inferred |
| 4 | 0x552070 | (unique, 0x31600, 1) = int_equal((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 5 | 0x552070 | if ((unique, 0x31600, 1)) goto (ram, 0x552a7c, 1) |  | (ram, 0x552a7c, 1), (unique, 0x31600, 1) | inferred |
| 6 | 0x552074 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 7 | 0x552074 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x538, 8) | inferred |
| 8 | 0x552078 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 9 | 0x55207c | (ram, 0x31ac20, 8)((unique, 0x23700, 8)) |  | (ram, 0x31ac20, 8), (unique, 0x23700, 8) | inferred |
| 10 | 0x55207c | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x49, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x49, 4) | inferred |
| 11 | 0x55207c | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x49, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x49, 4) | inferred |
| 12 | 0x55207c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x49, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x49, 4) | inferred |
| 13 | 0x552080 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000052c, 8) | exact |
| 14 | 0x552080 | (unique, 0x1000052c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000052c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 15 | 0x552084 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 16 | 0x552084 | (unique, 0x10000534, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000534, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 17 | 0x552084 | (unique, 0x10000af2, 8) = ptrsub((unique, 0x10000534, 8), (const, 0x0, 8)) | (unique, 0x10000af2, 8) | (unique, 0x10000534, 8), (const, 0x0, 8) | inferred |
| 18 | 0x552084 | (unique, 0x10000dfe, 8) = ptrsub((unique, 0x10000af2, 8), (const, 0x0, 8)) | (unique, 0x10000dfe, 8) | (unique, 0x10000af2, 8), (const, 0x0, 8) | inferred |
| 19 | 0x552084 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000dfe, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000dfe, 8), (const, 0x18, 8) | inferred |
| 20 | 0x552088 | (unique, 0x10000544, 8) = ptrsub((register, 0x40a0, 8), (const, 0x0, 8)) | (unique, 0x10000544, 8) | (register, 0x40a0, 8), (const, 0x0, 8) | inferred |
| 21 | 0x552088 | (unique, 0x10000b02, 8) = ptrsub((unique, 0x10000544, 8), (const, 0x0, 8)) | (unique, 0x10000b02, 8) | (unique, 0x10000544, 8), (const, 0x0, 8) | inferred |
| 22 | 0x552088 | (unique, 0x10000e0e, 8) = ptrsub((unique, 0x10000b02, 8), (const, 0x0, 8)) | (unique, 0x10000e0e, 8) | (unique, 0x10000b02, 8), (const, 0x0, 8) | inferred |
| 23 | 0x552088 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000e0e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000e0e, 8), (const, 0x8, 8) | inferred |
| 24 | 0x55208c | (unique, 0x10000feb, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000feb, 4) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 25 | 0x55208c | (unique, 0x10000554, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x10000554, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 26 | 0x55208c | (unique, 0xbe00, 8) = ptrsub((unique, 0x10000554, 8), (const, 0x8, 8)) | (unique, 0xbe00, 8) | (unique, 0x10000554, 8), (const, 0x8, 8) | inferred |
| 27 | 0x55208c | (unique, 0x4bb00, 2) = subpiece((unique, 0x10000feb, 4), (const, 0x0, 4)) | (unique, 0x4bb00, 2) | (unique, 0x10000feb, 4), (const, 0x0, 4) | inferred |
| 28 | 0x552090 | (register, 0x4058, 8) = *((const, 0x1b1, 4)) | (register, 0x4058, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 29 | 0x552090 | (unique, 0x10000564, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000564, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 30 | 0x552090 | (unique, 0x10000b12, 8) = ptrsub((unique, 0x10000564, 8), (const, 0x0, 8)) | (unique, 0x10000b12, 8) | (unique, 0x10000564, 8), (const, 0x0, 8) | inferred |
| 31 | 0x552090 | (unique, 0x10000e1e, 8) = ptrsub((unique, 0x10000b12, 8), (const, 0x0, 8)) | (unique, 0x10000e1e, 8) | (unique, 0x10000b12, 8), (const, 0x0, 8) | inferred |
| 32 | 0x552090 | (unique, 0xc200, 8) = ptrsub((unique, 0x10000e1e, 8), (const, 0x18, 8)) | (unique, 0xc200, 8) | (unique, 0x10000e1e, 8), (const, 0x18, 8) | inferred |
| 33 | 0x552094 | (unique, 0x23700, 8) = ptrsub((register, 0x4040, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4040, 8), (const, 0x30, 8) | inferred |
| 34 | 0x552098 | (register, 0x108, 1) = int_notequal((register, 0x4040, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (const, 0x0, 8) | inferred |
| 35 | 0x55209c | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 36 | 0x55209c | (unique, 0x3b500, 8) = phi((unique, 0x10001067, 8), (unique, 0x1000106f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10001067, 8), (unique, 0x1000106f, 8) | inferred |
| 37 | 0x55209c | (unique, 0x10001067, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10001067, 8) | (unique, 0x23700, 8) | inferred |
| 38 | 0x55209c | (unique, 0x1000106f, 8) = copy((unique, 0x10001087, 8)) | (unique, 0x1000106f, 8) | (unique, 0x10001087, 8) | inferred |
| 39 | 0x55209c | (unique, 0x10001087, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001087, 8) | (unique, 0x23700, 8) | inferred |
| 40 | 0x5520a0 | (register, 0x5100, 4) = *((const, 0x1b1, 4)) | (register, 0x5100, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 41 | 0x5520a0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x10, 8) | inferred |
| 42 | 0x5520a4 | (unique, 0x10000fef, 8) = ptrsub((register, 0x4040, 8), (const, 0x14, 8)) | (unique, 0x10000fef, 8) | (register, 0x4040, 8), (const, 0x14, 8) | inferred |
| 43 | 0x5520a4 | (unique, 0x10000ff7, 8) = ptrsub((register, 0x4040, 8), (const, 0x18, 8)) | (unique, 0x10000ff7, 8) | (register, 0x4040, 8), (const, 0x18, 8) | inferred |
| 44 | 0x5520a4 | (register, 0x5120, 4) = *((const, 0x1b1, 4)) | (register, 0x5120, 4) | (const, 0x1b1, 4), (unique, 0x10000fef, 8) | exact |
| 45 | 0x5520a4 | (register, 0x5124, 4) = *((const, 0x1b1, 4)) | (register, 0x5124, 4) | (const, 0x1b1, 4), (unique, 0x10000ff7, 8) | exact |
| 46 | 0x5520a8 | (unique, 0x1000058c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000058c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x5520a8 | (unique, 0x10000b22, 8) = ptrsub((unique, 0x1000058c, 8), (const, 0x0, 8)) | (unique, 0x10000b22, 8) | (unique, 0x1000058c, 8), (const, 0x0, 8) | inferred |
| 48 | 0x5520a8 | (unique, 0x10000e2e, 8) = ptrsub((unique, 0x10000b22, 8), (const, 0x0, 8)) | (unique, 0x10000e2e, 8) | (unique, 0x10000b22, 8), (const, 0x0, 8) | inferred |
| 49 | 0x5520a8 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000e2e, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000e2e, 8), (const, 0x8, 8) | inferred |
| 50 | 0x5520ac | (register, 0x5180, 4) = *((const, 0x1b1, 4)) | (register, 0x5180, 4) | (const, 0x1b1, 4), (unique, 0x10000e3e, 8) | exact |
| 51 | 0x5520ac | (unique, 0x1000059c, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x1000059c, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 52 | 0x5520ac | (unique, 0x10000b32, 8) = ptrsub((unique, 0x1000059c, 8), (const, 0x0, 8)) | (unique, 0x10000b32, 8) | (unique, 0x1000059c, 8), (const, 0x0, 8) | inferred |
| 53 | 0x5520ac | (unique, 0x10000e3e, 8) = ptrsub((unique, 0x10000b32, 8), (const, 0x0, 8)) | (unique, 0x10000e3e, 8) | (unique, 0x10000b32, 8), (const, 0x0, 8) | inferred |
| 54 | 0x5520b0 | (register, 0x5160, 8) = *((const, 0x1b1, 4)) | (register, 0x5160, 8) | (const, 0x1b1, 4), (unique, 0x1000108f, 8) | exact |
| 55 | 0x5520b0 | (unique, 0x100005a4, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100005a4, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 56 | 0x5520b0 | (unique, 0x10000b3a, 8) = ptrsub((unique, 0x100005a4, 8), (const, 0x0, 8)) | (unique, 0x10000b3a, 8) | (unique, 0x100005a4, 8), (const, 0x0, 8) | inferred |
| 57 | 0x5520b0 | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000b3a, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000b3a, 8), (const, 0x4, 8) | inferred |
| 58 | 0x5520b0 | (unique, 0x1000108f, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000108f, 8) | (unique, 0xcb00, 8) | inferred |
| 59 | 0x5520b4 | (unique, 0x23700, 8) = ptrsub((register, 0x4058, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (register, 0x4058, 8), (const, 0x30, 8) | inferred |
| 60 | 0x5520b8 | (register, 0x108, 1) = int_notequal((register, 0x4058, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4058, 8), (const, 0x0, 8) | inferred |
| 61 | 0x5520bc | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 62 | 0x5520bc | (unique, 0x3b500, 8) = phi((unique, 0x10001057, 8), (unique, 0x1000105f, 8)) | (unique, 0x3b500, 8) | (unique, 0x10001057, 8), (unique, 0x1000105f, 8) | inferred |
| 63 | 0x5520bc | (unique, 0x10001057, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10001057, 8) | (unique, 0x23700, 8) | inferred |
| 64 | 0x5520bc | (unique, 0x1000105f, 8) = copy((unique, 0x10001097, 8)) | (unique, 0x1000105f, 8) | (unique, 0x10001097, 8) | inferred |
| 65 | 0x5520bc | (unique, 0x10001097, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10001097, 8) | (unique, 0x23700, 8) | inferred |
| 66 | 0x5520c0 | (register, 0x5140, 4) = *((const, 0x1b1, 4)) | (register, 0x5140, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 67 | 0x5520c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4058, 8), (const, 0x10, 8)) | (unique, 0xc000, 8) | (register, 0x4058, 8), (const, 0x10, 8) | inferred |
| 68 | 0x5520c4 | (unique, 0x10000fff, 8) = ptrsub((register, 0x4058, 8), (const, 0x14, 8)) | (unique, 0x10000fff, 8) | (register, 0x4058, 8), (const, 0x14, 8) | inferred |
| 69 | 0x5520c4 | (unique, 0x10001007, 8) = ptrsub((register, 0x4058, 8), (const, 0x18, 8)) | (unique, 0x10001007, 8) | (register, 0x4058, 8), (const, 0x18, 8) | inferred |
| 70 | 0x5520c4 | (register, 0x51a0, 4) = *((const, 0x1b1, 4)) | (register, 0x51a0, 4) | (const, 0x1b1, 4), (unique, 0x10000fff, 8) | exact |
| 71 | 0x5520c4 | (register, 0x51a4, 4) = *((const, 0x1b1, 4)) | (register, 0x51a4, 4) | (const, 0x1b1, 4), (unique, 0x10001007, 8) | exact |
| 72 | 0x5520c8 | (register, 0x51e0, 4) = *((const, 0x1b1, 4)) | (register, 0x51e0, 4) | (const, 0x1b1, 4), (unique, 0x10000e4e, 8) | exact |
| 73 | 0x5520c8 | (unique, 0x100005cc, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100005cc, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 74 | 0x5520c8 | (unique, 0x10000b4a, 8) = ptrsub((unique, 0x100005cc, 8), (const, 0x0, 8)) | (unique, 0x10000b4a, 8) | (unique, 0x100005cc, 8), (const, 0x0, 8) | inferred |
| 75 | 0x5520c8 | (unique, 0x10000e4e, 8) = ptrsub((unique, 0x10000b4a, 8), (const, 0x0, 8)) | (unique, 0x10000e4e, 8) | (unique, 0x10000b4a, 8), (const, 0x0, 8) | inferred |
| 76 | 0x5520cc | (register, 0x51c0, 8) = *((const, 0x1b1, 4)) | (register, 0x51c0, 8) | (const, 0x1b1, 4), (unique, 0x1000109f, 8) | exact |
| 77 | 0x5520cc | (unique, 0x100005d4, 8) = ptrsub((unique, 0x3b500, 8), (const, 0x0, 8)) | (unique, 0x100005d4, 8) | (unique, 0x3b500, 8), (const, 0x0, 8) | inferred |
| 78 | 0x5520cc | (unique, 0x10000b52, 8) = ptrsub((unique, 0x100005d4, 8), (const, 0x0, 8)) | (unique, 0x10000b52, 8) | (unique, 0x100005d4, 8), (const, 0x0, 8) | inferred |
| 79 | 0x5520cc | (unique, 0xcb00, 8) = ptrsub((unique, 0x10000b52, 8), (const, 0x4, 8)) | (unique, 0xcb00, 8) | (unique, 0x10000b52, 8), (const, 0x4, 8) | inferred |
| 80 | 0x5520cc | (unique, 0x1000109f, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000109f, 8) | (unique, 0xcb00, 8) | inferred |
| 81 | 0x5520d0 | (unique, 0x4bb00, 2) = *((const, 0x1b1, 4)) | (unique, 0x4bb00, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 82 | 0x5520d0 | (unique, 0x100005e4, 8) = ptradd((register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8)) | (unique, 0x100005e4, 8) | (register, 0x4008, 8), (const, 0x3, 8), (const, 0x10, 8) | inferred |
| 83 | 0x5520d0 | (unique, 0x100005ec, 8) = ptrsub((unique, 0x100005e4, 8), (const, 0x8, 8)) | (unique, 0x100005ec, 8) | (unique, 0x100005e4, 8), (const, 0x8, 8) | inferred |
| 84 | 0x5520d0 | (unique, 0x100010af, 8) = (unique, 0x100010a7, 8) + (const, 0x2, 8) | (unique, 0x100010af, 8) | (unique, 0x100010a7, 8), (const, 0x2, 8) | exact |
| 85 | 0x5520d0 | (unique, 0x100010a7, 8) = cast((unique, 0x100005ec, 8)) | (unique, 0x100010a7, 8) | (unique, 0x100005ec, 8) | inferred |
| 86 | 0x5520d0 | (unique, 0xbe00, 8) = cast((unique, 0x100010af, 8)) | (unique, 0xbe00, 8) | (unique, 0x100010af, 8) | inferred |
| 87 | 0x5520d4 | (register, 0x4000, 8) = (ram, 0x31a3b0, 8)((register, 0x4000, 8)) | (register, 0x4000, 8) | (ram, 0x31a3b0, 8), (register, 0x4000, 8) | inferred |
| 88 | 0x5520d4 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0xbb, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0xbb, 4) | inferred |
| 89 | 0x5520d4 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0xbb, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0xbb, 4) | inferred |
| 90 | 0x5520d4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xbb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xbb, 4) | inferred |
| 91 | 0x5520dc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 92 | 0x5520dc | if ((unique, 0x31600, 1)) goto (ram, 0x552118, 1) |  | (ram, 0x552118, 1), (unique, 0x31600, 1) | inferred |
| 93 | 0x5520dc | (register, 0x40c8, 4) = int_sext((unique, 0x100010b7, 2)) | (register, 0x40c8, 4) | (unique, 0x100010b7, 2) | inferred |
| 94 | 0x5520dc | (unique, 0x100010b7, 2) = cast((unique, 0x4bb00, 2)) | (unique, 0x100010b7, 2) | (unique, 0x4bb00, 2) | inferred |
| 95 | 0x5520e0 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 96 | 0x5520e4 | (register, 0x4000, 8) = (ram, 0x31a9c0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31a9c0, 8), (unique, 0x23700, 8) | inferred |
| 97 | 0x5520e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xc7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xc7, 4) | inferred |
| 98 | 0x5520f0 | (register, 0x4000, 8) = (ram, 0x31a3b0, 8)((register, 0x40a0, 8)) | (register, 0x4000, 8) | (ram, 0x31a3b0, 8), (register, 0x40a0, 8) | inferred |
| 99 | 0x5520f0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xcb, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xcb, 4) | inferred |
| 100 | 0x5520f8 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 101 | 0x5520f8 | if ((unique, 0x31600, 1)) goto (ram, 0x5521c0, 1) |  | (ram, 0x5521c0, 1), (unique, 0x31600, 1) | inferred |
| 102 | 0x5520fc | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x10, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x10, 8) | inferred |
| 103 | 0x552100 | (register, 0x4000, 8) = (ram, 0x31a9c0, 8)((unique, 0x23700, 8)) | (register, 0x4000, 8) | (ram, 0x31a9c0, 8), (unique, 0x23700, 8) | inferred |
| 104 | 0x552100 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xd7, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xd7, 4) | inferred |
| 105 | 0x552108 | (register, 0x108, 1) = int_notequal((register, 0x4000, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 106 | 0x55210c | if ((register, 0x108, 1)) goto (ram, 0x5521cc, 1) |  | (ram, 0x5521cc, 1), (register, 0x108, 1) | inferred |
| 107 | 0x552110 | (register, 0x40b8, 8) = phi((register, 0x4000, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x4000, 8), (register, 0x40b8, 8) | inferred |
| 108 | 0x552110 | (unique, 0x100003e8, 1) = copy((const, 0x0, 1)) | (unique, 0x100003e8, 1) | (const, 0x0, 1) | inferred |
| 109 | 0x552110 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 110 | 0x552114 | branch((ram, 0x552204, 1)) |  | (ram, 0x552204, 1) | inferred |
| 111 | 0x552118 | (register, 0x5040, 4) = float_sub((register, 0x5160, 4), (register, 0x51c0, 4)) | (register, 0x5040, 4) | (register, 0x5160, 4), (register, 0x51c0, 4) | inferred |
| 112 | 0x552118 | (register, 0x5044, 4) = float_sub((register, 0x5164, 4), (register, 0x51c4, 4)) | (register, 0x5044, 4) | (register, 0x5164, 4), (register, 0x51c4, 4) | inferred |
| 113 | 0x552118 | (register, 0x5160, 4) = subpiece((register, 0x5160, 8), (const, 0x0, 4)) | (register, 0x5160, 4) | (register, 0x5160, 8), (const, 0x0, 4) | inferred |
| 114 | 0x552118 | (register, 0x5164, 4) = subpiece((unique, 0x1000100f, 8), (const, 0x0, 4)) | (register, 0x5164, 4) | (unique, 0x1000100f, 8), (const, 0x0, 4) | inferred |
| 115 | 0x552118 | (register, 0x51c0, 4) = subpiece((register, 0x51c0, 8), (const, 0x0, 4)) | (register, 0x51c0, 4) | (register, 0x51c0, 8), (const, 0x0, 4) | inferred |
| 116 | 0x552118 | (register, 0x51c4, 4) = subpiece((unique, 0x10001017, 8), (const, 0x0, 4)) | (register, 0x51c4, 4) | (unique, 0x10001017, 8), (const, 0x0, 4) | inferred |
| 117 | 0x552118 | (unique, 0x1000100f, 8) = int_right((unique, 0x100010b9, 8), (const, 0x20, 4)) | (unique, 0x1000100f, 8) | (unique, 0x100010b9, 8), (const, 0x20, 4) | inferred |
| 118 | 0x552118 | (unique, 0x10001017, 8) = int_right((unique, 0x100010c1, 8), (const, 0x20, 4)) | (unique, 0x10001017, 8) | (unique, 0x100010c1, 8), (const, 0x20, 4) | inferred |
| 119 | 0x552118 | (unique, 0x100010b9, 8) = cast((register, 0x5160, 8)) | (unique, 0x100010b9, 8) | (register, 0x5160, 8) | inferred |
| 120 | 0x552118 | (unique, 0x100010c1, 8) = cast((register, 0x51c0, 8)) | (unique, 0x100010c1, 8) | (register, 0x51c0, 8) | inferred |
| 121 | 0x55211c | (register, 0x5000, 4) = float_sub((register, 0x5180, 4), (register, 0x51e0, 4)) | (register, 0x5000, 4) | (register, 0x5180, 4), (register, 0x51e0, 4) | inferred |
| 122 | 0x552120 | (register, 0x5020, 4) = float_mult((register, 0x5040, 4), (unique, 0x100010c9, 4)) | (register, 0x5020, 4) | (register, 0x5040, 4), (unique, 0x100010c9, 4) | inferred |
| 123 | 0x552120 | (register, 0x5024, 4) = float_mult((register, 0x5044, 4), (unique, 0x100010cd, 4)) | (register, 0x5024, 4) | (register, 0x5044, 4), (unique, 0x100010cd, 4) | inferred |
| 124 | 0x552120 | (unique, 0x100010c9, 4) = cast((register, 0x51a0, 4)) | (unique, 0x100010c9, 4) | (register, 0x51a0, 4) | inferred |
| 125 | 0x552120 | (unique, 0x100010cd, 4) = cast((register, 0x51a4, 4)) | (unique, 0x100010cd, 4) | (register, 0x51a4, 4) | inferred |
| 126 | 0x552124 | (unique, 0x176400, 4) = float_mult((register, 0x5140, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5140, 4), (register, 0x5000, 4) | inferred |
| 127 | 0x552124 | (register, 0x5060, 4) = float_add((register, 0x5020, 4), (unique, 0x176400, 4)) | (register, 0x5060, 4) | (register, 0x5020, 4), (unique, 0x176400, 4) | inferred |
| 128 | 0x55212c | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x4, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x4, 2) | inferred |
| 129 | 0x552130 | (register, 0x5020, 4) = float_add((register, 0x5060, 4), (register, 0x5024, 4)) | (register, 0x5020, 4) | (register, 0x5060, 4), (register, 0x5024, 4) | inferred |
| 130 | 0x552134 | if ((register, 0x108, 1)) goto (ram, 0x55228c, 1) |  | (ram, 0x55228c, 1), (register, 0x108, 1) | inferred |
| 131 | 0x552140 | (unique, 0x1d00, 1) = int_less((unique, 0x4bb00, 2), (const, 0x2, 2)) | (unique, 0x1d00, 1) | (unique, 0x4bb00, 2), (const, 0x2, 2) | inferred |
| 132 | 0x552140 | if ((unique, 0x1d00, 1)) goto (ram, 0x55228c, 1) |  | (ram, 0x55228c, 1), (unique, 0x1d00, 1) | inferred |
| 133 | 0x552144 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 134 | 0x552148 | if ((register, 0x100, 1)) goto (ram, 0x55232c, 1) |  | (ram, 0x55232c, 1), (register, 0x100, 1) | inferred |
| 135 | 0x55214c | (unique, 0x31600, 1) = int_notequal((register, 0x4018, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4018, 8), (const, 0x0, 8) | inferred |
| 136 | 0x55214c | if ((unique, 0x31600, 1)) goto (ram, 0x5527f0, 1) |  | (ram, 0x5527f0, 1), (unique, 0x31600, 1) | inferred |
| 137 | 0x55214c | (unique, 0x1000044c, 8) = copy((const, 0x0, 8)) | (unique, 0x1000044c, 8) | (const, 0x0, 8) | inferred |
| 138 | 0x552154 | (register, 0x4000, 1) = (ram, 0x31ec90, 8)((register, 0x4018, 8)) | (register, 0x4000, 1) | (ram, 0x31ec90, 8), (register, 0x4018, 8) | inferred |
| 139 | 0x552154 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x481, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x481, 4) | inferred |
| 140 | 0x552154 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x481, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x481, 4) | inferred |
| 141 | 0x552154 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x481, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x481, 4) | inferred |
| 142 | 0x55215c | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 143 | 0x55215c | if ((unique, 0x31500, 1)) goto (ram, 0x5527a0, 1) |  | (ram, 0x5527a0, 1), (unique, 0x31500, 1) | inferred |
| 144 | 0x552160 | (stack, 0xfffffffffffffef8, 8) = int_and((stack, 0xfffffffffffffef8, 8), (const, 0xffffffff00000000, 8)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0xffffffff00000000, 8) | inferred |
| 145 | 0x552164 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000060c, 8) | exact |
| 146 | 0x552164 | (unique, 0x1000060c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000060c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 147 | 0x552168 | (unique, 0x10000614, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000614, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 148 | 0x552168 | (unique, 0x1000061c, 8) = ptrsub((unique, 0x10000614, 8), (const, 0x0, 8)) | (unique, 0x1000061c, 8) | (unique, 0x10000614, 8), (const, 0x0, 8) | inferred |
| 149 | 0x552168 | (unique, 0x100010e1, 8) = (unique, 0x100010d9, 8) + (const, 0x4, 8) | (unique, 0x100010e1, 8) | (unique, 0x100010d9, 8), (const, 0x4, 8) | exact |
| 150 | 0x552168 | (unique, 0x100010d9, 8) = cast((unique, 0x1000061c, 8)) | (unique, 0x100010d9, 8) | (unique, 0x1000061c, 8) | inferred |
| 151 | 0x552168 | (unique, 0x23700, 8) = cast((unique, 0x100010e1, 8)) | (unique, 0x23700, 8) | (unique, 0x100010e1, 8) | inferred |
| 152 | 0x55216c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | inferred |
| 153 | 0x552178 | (ram, 0x32cd40, 8)((register, 0x4000, 8), (unique, 0x100010e9, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 4)) |  | (ram, 0x32cd40, 8), (register, 0x4000, 8), (unique, 0x100010e9, 8),... | inferred |
| 154 | 0x552178 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x49d, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x49d, 4) | inferred |
| 155 | 0x552178 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x49d, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x49d, 4) | inferred |
| 156 | 0x552178 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x49d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x49d, 4) | inferred |
| 157 | 0x552178 | (unique, 0x100010e9, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100010e9, 8) | (register, 0x40a0, 8) | inferred |
| 158 | 0x552180 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 159 | 0x552180 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x4a0, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x4a0, 4) | inferred |
| 160 | 0x552180 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x4a0, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x4a0, 4) | inferred |
| 161 | 0x552180 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4a0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4a0, 4) | inferred |
| 162 | 0x552198 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | inferred |
| 163 | 0x5521b8 | (ram, 0x31e7b0, 8)((register, 0x4000, 8), (const, 0x4, 4), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x3f000000, 4), (const, 0x40a00000, 4), (const, 0x0, 1), (const, 0x1, 1), (const, 0x1, 1)) |  | (ram, 0x31e7b0, 8), (register, 0x4000, 8), (const, 0x4, 4), (unique... | inferred |
| 164 | 0x5521b8 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x4c3, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x4c3, 4) | inferred |
| 165 | 0x5521b8 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x4c3, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x4c3, 4) | inferred |
| 166 | 0x5521b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x4c3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x4c3, 4) | inferred |
| 167 | 0x5521bc | branch((ram, 0x5527f0, 1)) |  | (ram, 0x5527f0, 1) | inferred |
| 168 | 0x5521c0 | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 169 | 0x5521c4 | (register, 0x108, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 170 | 0x5521c8 | if ((register, 0x108, 1)) goto (ram, 0x552110, 1) |  | (ram, 0x552110, 1), (register, 0x108, 1) | inferred |
| 171 | 0x5521cc | (register, 0x108, 1) = int_equal((register, 0x40a0, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x40a0, 8), (register, 0x4000, 8) | inferred |
| 172 | 0x5521cc | (register, 0x40b8, 8) = phi((register, 0x4000, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x4000, 8), (register, 0x40b8, 8) | inferred |
| 173 | 0x5521cc | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 174 | 0x5521d0 | if ((register, 0x108, 1)) goto (ram, 0x5521e4, 1) |  | (ram, 0x5521e4, 1), (register, 0x108, 1) | inferred |
| 175 | 0x5521d4 | (unique, 0x1000063c, 8) = ptrsub((register, 0x40a0, 8), (const, 0x584, 8)) | (unique, 0x1000063c, 8) | (register, 0x40a0, 8), (const, 0x584, 8) | inferred |
| 176 | 0x5521d4 | (unique, 0x23700, 8) = ptrsub((unique, 0x1000063c, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x1000063c, 8), (const, 0x8, 8) | inferred |
| 177 | 0x5521d8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100011cb, 8) | exact |
| 178 | 0x5521d8 | (unique, 0x100011cb, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100011cb, 8) | (unique, 0x23700, 8) | inferred |
| 179 | 0x5521dc | (register, 0x4048, 8) = int_or((register, 0x4048, 8), (const, 0x80000000, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x80000000, 8) | inferred |
| 180 | 0x5521e0 | *((unique, 0x100011d3, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x100011d3, 8), (register, 0x4048, 8) | exact |
| 181 | 0x5521e0 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x411, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x411, 4) | inferred |
| 182 | 0x5521e0 | (unique, 0x100011d3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100011d3, 8) | (unique, 0x23700, 8) | inferred |
| 183 | 0x5521e4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000064c, 8) | exact |
| 184 | 0x5521e4 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 185 | 0x5521e4 | (unique, 0x1000064c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000064c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 186 | 0x5521e8 | (register, 0x108, 1) = int_equal((register, 0x4040, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4040, 8), (register, 0x4000, 8) | inferred |
| 187 | 0x5521ec | if ((register, 0x108, 1)) goto (ram, 0x552200, 1) |  | (ram, 0x552200, 1), (register, 0x108, 1) | inferred |
| 188 | 0x5521f0 | (unique, 0x10000654, 8) = ptrsub((register, 0x4000, 8), (const, 0x584, 8)) | (unique, 0x10000654, 8) | (register, 0x4000, 8), (const, 0x584, 8) | inferred |
| 189 | 0x5521f0 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000654, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000654, 8), (const, 0x8, 8) | inferred |
| 190 | 0x5521f4 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x100011db, 8) | exact |
| 191 | 0x5521f4 | (unique, 0x100011db, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100011db, 8) | (unique, 0x23700, 8) | inferred |
| 192 | 0x5521f8 | (register, 0x4048, 8) = int_or((register, 0x4048, 8), (const, 0x80000000, 8)) | (register, 0x4048, 8) | (register, 0x4048, 8), (const, 0x80000000, 8) | inferred |
| 193 | 0x5521fc | *((unique, 0x100011e3, 8)) = (register, 0x4048, 8) |  | (const, 0x1b1, 4), (unique, 0x100011e3, 8), (register, 0x4048, 8) | exact |
| 194 | 0x5521fc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x42a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x42a, 4) | inferred |
| 195 | 0x5521fc | (unique, 0x100011e3, 8) = cast((unique, 0x23700, 8)) | (unique, 0x100011e3, 8) | (unique, 0x23700, 8) | inferred |
| 196 | 0x552200 | (unique, 0x100003e7, 1) = copy((const, 0x1, 1)) | (unique, 0x100003e7, 1) | (const, 0x1, 1) | inferred |
| 197 | 0x552200 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 198 | 0x552204 | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (register, 0x40b8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (register, 0x40b8, 8) | inferred |
| 199 | 0x552204 | (unique, 0x100003e4, 1) = phi((unique, 0x100003e8, 1), (unique, 0x100003e7, 1)) | (unique, 0x100003e4, 1) | (unique, 0x100003e8, 1), (unique, 0x100003e7, 1) | inferred |
| 200 | 0x552204 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 201 | 0x552208 | (register, 0x4000, 1) = (ram, 0x328750, 8)((register, 0x40a0, 8)) | (register, 0x4000, 1) | (ram, 0x328750, 8), (register, 0x40a0, 8) | inferred |
| 202 | 0x552208 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xe8, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xe8, 4) | inferred |
| 203 | 0x55220c | if ((register, 0x4000, 1)) goto (ram, 0x55224c, 1) |  | (ram, 0x55224c, 1), (register, 0x4000, 1) | inferred |
| 204 | 0x552210 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4) | inferred |
| 205 | 0x552214 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 206 | 0x552214 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf0, 4) | inferred |
| 207 | 0x55221c | (ram, 0x32b7f0, 8)((register, 0x4000, 8)) |  | (ram, 0x32b7f0, 8), (register, 0x4000, 8) | inferred |
| 208 | 0x55221c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xf3, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xf3, 4) | inferred |
| 209 | 0x552230 | *((unique, 0x100011eb, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x100011eb, 8), (const, 0x0, 2) | exact |
| 210 | 0x552230 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0xfd, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0xfd, 4) | inferred |
| 211 | 0x552230 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 212 | 0x552230 | (unique, 0x1000066c, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x1000066c, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 213 | 0x552230 | (unique, 0x10000b72, 8) = ptrsub((unique, 0x1000066c, 8), (const, 0x0, 8)) | (unique, 0x10000b72, 8) | (unique, 0x1000066c, 8), (const, 0x0, 8) | inferred |
| 214 | 0x552230 | (unique, 0x100011eb, 8) = cast((unique, 0x10000b72, 8)) | (unique, 0x100011eb, 8) | (unique, 0x10000b72, 8) | inferred |
| 215 | 0x552238 | *((unique, 0x10000b7a, 8)) = (const, 0xffffffff0000001c, 8) |  | (const, 0x1b1, 4), (unique, 0x10000b7a, 8), (const, 0xffffffff00000... | exact |
| 216 | 0x552238 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 217 | 0x552238 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x109, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x109, 4) | inferred |
| 218 | 0x552238 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10b, 4) | inferred |
| 219 | 0x552238 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 220 | 0x552238 | (unique, 0x1000067c, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000067c, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 221 | 0x552238 | (unique, 0x10000684, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000684, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 222 | 0x552238 | (unique, 0x1000068c, 8) = ptrsub((unique, 0x10000684, 8), (const, 0x0, 8)) | (unique, 0x1000068c, 8) | (unique, 0x10000684, 8), (const, 0x0, 8) | inferred |
| 223 | 0x552238 | (unique, 0x10000b7a, 8) = ptrsub((unique, 0x1000067c, 8), (const, 0x0, 8)) | (unique, 0x10000b7a, 8) | (unique, 0x1000067c, 8), (const, 0x0, 8) | inferred |
| 224 | 0x552238 | (unique, 0x74100, 8) = ptrsub((unique, 0x1000068c, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x1000068c, 8), (const, 0x8, 8) | inferred |
| 225 | 0x55223c | *((unique, 0x10000b8a, 8)) = (unique, 0x100011f3, 8) |  | (const, 0x1b1, 4), (unique, 0x10000b8a, 8), (unique, 0x100011f3, 8) | exact |
| 226 | 0x55223c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10d, 4) | inferred |
| 227 | 0x55223c | (unique, 0x10000494, 8) = ptrsub((const, 0x0, 8), (const, 0x92bfc8, 8)) | (unique, 0x10000494, 8) | (const, 0x0, 8), (const, 0x92bfc8, 8) | inferred |
| 228 | 0x55223c | (unique, 0x1000069c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000069c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 229 | 0x55223c | (unique, 0x10000b8a, 8) = ptrsub((unique, 0x1000069c, 8), (const, 0x0, 8)) | (unique, 0x10000b8a, 8) | (unique, 0x1000069c, 8), (const, 0x0, 8) | inferred |
| 230 | 0x55223c | (unique, 0x100011f3, 8) = cast((unique, 0x10000494, 8)) | (unique, 0x100011f3, 8) | (unique, 0x10000494, 8) | inferred |
| 231 | 0x552240 | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 232 | 0x552240 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x10f, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x10f, 4) | inferred |
| 233 | 0x552240 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 234 | 0x552244 | *((unique, 0xc200, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (const, 0x0, 8) | exact |
| 235 | 0x552244 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x112, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x112, 4) | inferred |
| 236 | 0x552244 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 237 | 0x55224c | (register, 0x108, 1) = int_equal((register, 0x40c8, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x40c8, 4), (const, 0x1, 4) | inferred |
| 238 | 0x552254 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x1, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x1, 2) | inferred |
| 239 | 0x552260 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 240 | 0x552260 | if ((unique, 0x31600, 1)) goto (ram, 0x552324, 1) |  | (ram, 0x552324, 1), (unique, 0x31600, 1) | inferred |
| 241 | 0x552264 | if ((unique, 0x100003e1, 1)) goto (ram, 0x5529ac, 1) |  | (ram, 0x5529ac, 1), (unique, 0x100003e1, 1) | inferred |
| 242 | 0x552264 | (unique, 0x100003e1, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x100003e1, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 243 | 0x552268 | if ((unique, 0x100003e4, 1)) goto (ram, 0x552490, 1) |  | (ram, 0x552490, 1), (unique, 0x100003e4, 1) | inferred |
| 244 | 0x55226c | (register, 0x108, 1) = int_notequal((register, 0x40a0, 8), (register, 0x40b8, 8)) | (register, 0x108, 1) | (register, 0x40a0, 8), (register, 0x40b8, 8) | inferred |
| 245 | 0x552270 | if ((register, 0x108, 1)) goto (ram, 0x552874, 1) |  | (ram, 0x552874, 1), (register, 0x108, 1) | inferred |
| 246 | 0x552274 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 247 | 0x552274 | if ((unique, 0x31600, 1)) goto (ram, 0x5529ac, 1) |  | (ram, 0x5529ac, 1), (unique, 0x31600, 1) | inferred |
| 248 | 0x552278 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 249 | 0x552278 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x538, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x538, 8) | inferred |
| 250 | 0x55227c | (register, 0x4000, 4) = (ram, 0x327a60, 8)((register, 0x4000, 8)) | (register, 0x4000, 4) | (ram, 0x327a60, 8), (register, 0x4000, 8) | inferred |
| 251 | 0x55227c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x195, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x195, 4) | inferred |
| 252 | 0x552280 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0x1, 4) | inferred |
| 253 | 0x552284 | if ((register, 0x108, 1)) goto (ram, 0x552874, 1) |  | (ram, 0x552874, 1), (register, 0x108, 1) | inferred |
| 254 | 0x55228c | (register, 0x5040, 4) = float_mult((register, 0x5040, 4), (unique, 0x100010f1, 4)) | (register, 0x5040, 4) | (register, 0x5040, 4), (unique, 0x100010f1, 4) | inferred |
| 255 | 0x55228c | (register, 0x5044, 4) = float_mult((register, 0x5044, 4), (unique, 0x100010f5, 4)) | (register, 0x5044, 4) | (register, 0x5044, 4), (unique, 0x100010f5, 4) | inferred |
| 256 | 0x55228c | (unique, 0x100010f1, 4) = cast((register, 0x5120, 4)) | (unique, 0x100010f1, 4) | (register, 0x5120, 4) | inferred |
| 257 | 0x55228c | (unique, 0x100010f5, 4) = cast((register, 0x5124, 4)) | (unique, 0x100010f5, 4) | (register, 0x5124, 4) | inferred |
| 258 | 0x552290 | (unique, 0x176400, 4) = float_mult((register, 0x5100, 4), (register, 0x5000, 4)) | (unique, 0x176400, 4) | (register, 0x5100, 4), (register, 0x5000, 4) | inferred |
| 259 | 0x552290 | (register, 0x5000, 4) = float_add((register, 0x5040, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5040, 4), (unique, 0x176400, 4) | inferred |
| 260 | 0x552298 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x4, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x4, 2) | inferred |
| 261 | 0x55229c | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5044, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5044, 4) | inferred |
| 262 | 0x5522a0 | if ((register, 0x108, 1)) goto (ram, 0x552388, 1) |  | (ram, 0x552388, 1), (register, 0x108, 1) | inferred |
| 263 | 0x5522a4 | (register, 0x108, 1) = int_equal((unique, 0x4bb00, 2), (const, 0x4, 2)) | (register, 0x108, 1) | (unique, 0x4bb00, 2), (const, 0x4, 2) | inferred |
| 264 | 0x5522a8 | if ((register, 0x108, 1)) goto (ram, 0x552388, 1) |  | (ram, 0x552388, 1), (register, 0x108, 1) | inferred |
| 265 | 0x5522ac | (register, 0x100, 1) = float_lessequal((const, 0x0, 4), (register, 0x5020, 4)) | (register, 0x100, 1) | (const, 0x0, 4), (register, 0x5020, 4) | inferred |
| 266 | 0x5522b0 | if ((register, 0x100, 1)) goto (ram, 0x552518, 1) |  | (ram, 0x552518, 1), (register, 0x100, 1) | inferred |
| 267 | 0x5522b8 | (register, 0x4000, 1) = (ram, 0x31ec90, 8)((register, 0x4018, 8)) | (register, 0x4000, 1) | (ram, 0x31ec90, 8), (register, 0x4018, 8) | inferred |
| 268 | 0x5522b8 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x555, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x555, 4) | inferred |
| 269 | 0x5522b8 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x555, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x555, 4) | inferred |
| 270 | 0x5522b8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x555, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x555, 4) | inferred |
| 271 | 0x5522c0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 272 | 0x5522c0 | if ((unique, 0x31500, 1)) goto (ram, 0x5527a8, 1) |  | (ram, 0x5527a8, 1), (unique, 0x31500, 1) | inferred |
| 273 | 0x5522c4 | (stack, 0xfffffffffffffef8, 8) = int_and((stack, 0xfffffffffffffef8, 8), (const, 0xffffffff00000000, 8)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0xffffffff00000000, 8) | inferred |
| 274 | 0x5522c8 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100006bc, 8) | exact |
| 275 | 0x5522c8 | (unique, 0x100006bc, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006bc, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 276 | 0x5522cc | (unique, 0x100006c4, 8) = ptradd((register, 0x4018, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x100006c4, 8) | (register, 0x4018, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 277 | 0x5522cc | (unique, 0x100006cc, 8) = ptrsub((unique, 0x100006c4, 8), (const, 0x0, 8)) | (unique, 0x100006cc, 8) | (unique, 0x100006c4, 8), (const, 0x0, 8) | inferred |
| 278 | 0x5522cc | (unique, 0x10001101, 8) = (unique, 0x100010f9, 8) + (const, 0x4, 8) | (unique, 0x10001101, 8) | (unique, 0x100010f9, 8), (const, 0x4, 8) | exact |
| 279 | 0x5522cc | (unique, 0x100010f9, 8) = cast((unique, 0x100006cc, 8)) | (unique, 0x100010f9, 8) | (unique, 0x100006cc, 8) | inferred |
| 280 | 0x5522cc | (unique, 0x23700, 8) = cast((unique, 0x10001101, 8)) | (unique, 0x23700, 8) | (unique, 0x10001101, 8) | inferred |
| 281 | 0x5522d0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | inferred |
| 282 | 0x5522dc | (ram, 0x32cd40, 8)((register, 0x4000, 8), (unique, 0x10001109, 8), (unique, 0x23700, 8), (unique, 0x23700, 8), (const, 0x0, 4)) |  | (ram, 0x32cd40, 8), (register, 0x4000, 8), (unique, 0x10001109, 8),... | inferred |
| 283 | 0x5522dc | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x571, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x571, 4) | inferred |
| 284 | 0x5522dc | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x571, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x571, 4) | inferred |
| 285 | 0x5522dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x571, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x571, 4) | inferred |
| 286 | 0x5522dc | (unique, 0x10001109, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10001109, 8) | (register, 0x40a0, 8) | inferred |
| 287 | 0x5522e4 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x50, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x50, 8) | inferred |
| 288 | 0x5522e4 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x574, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x574, 4) | inferred |
| 289 | 0x5522e4 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x574, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x574, 4) | inferred |
| 290 | 0x5522e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x574, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x574, 4) | inferred |
| 291 | 0x5522fc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xfffffffffffffef8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xfffffffffffffef8, 8) | inferred |
| 292 | 0x55231c | (ram, 0x31e7b0, 8)((register, 0x4000, 8), (const, 0x4, 4), (unique, 0x23700, 8), (const, 0x0, 4), (const, 0x3f000000, 4), (const, 0x40a00000, 4), (const, 0x0, 1), (const, 0x1, 1), (const, 0x1, 1)) |  | (ram, 0x31e7b0, 8), (register, 0x4000, 8), (const, 0x4, 4), (unique... | inferred |
| 293 | 0x55231c | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x597, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x597, 4) | inferred |
| 294 | 0x55231c | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x597, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x597, 4) | inferred |
| 295 | 0x55231c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x597, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x597, 4) | inferred |
| 296 | 0x552320 | branch((ram, 0x5527ac, 1)) |  | (ram, 0x5527ac, 1) | inferred |
| 297 | 0x552324 | if ((unique, 0x100003fd, 1)) goto (ram, 0x5529ac, 1) |  | (ram, 0x5529ac, 1), (unique, 0x100003fd, 1) | inferred |
| 298 | 0x552324 | (unique, 0x100003fd, 1) = bool_or((register, 0x108, 1), (register, 0x108, 1)) | (unique, 0x100003fd, 1) | (register, 0x108, 1), (register, 0x108, 1) | inferred |
| 299 | 0x55232c | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0x100006ec, 8) | exact |
| 300 | 0x55232c | (unique, 0x100006ec, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006ec, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 301 | 0x55236c | (ram, 0x31ff90, 8)((unique, 0x100004cc, 8), (unique, 0x10000454, 8), (register, 0x4010, 8), (unique, 0x100010d1, 8), (const, 0x7d0, 4), (const, 0x5, 4), (const, 0x0, 8), (const, 0x1, 1), (const, 0x3e800000, 4), (const, 0x1f4, 4), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x31ff90, 8), (unique, 0x100004cc, 8), (unique, 0x10000454, 8... | inferred |
| 302 | 0x55236c | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x512, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x512, 4) | inferred |
| 303 | 0x55236c | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x512, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x512, 4) | inferred |
| 304 | 0x55236c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x512, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x512, 4) | inferred |
| 305 | 0x55236c | (unique, 0x10000454, 8) = copy((const, 0x84570c, 8)) | (unique, 0x10000454, 8) | (const, 0x84570c, 8) | inferred |
| 306 | 0x55236c | (unique, 0x100004cc, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x100004cc, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 307 | 0x55236c | (unique, 0x100010d1, 8) = cast((register, 0x40a0, 8)) | (unique, 0x100010d1, 8) | (register, 0x40a0, 8) | inferred |
| 308 | 0x552374 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 309 | 0x552374 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x515, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x515, 4) | inferred |
| 310 | 0x552374 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x515, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x515, 4) | inferred |
| 311 | 0x552374 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x515, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x515, 4) | inferred |
| 312 | 0x55237c | (ram, 0x32b7f0, 8)((register, 0x4000, 8)) |  | (ram, 0x32b7f0, 8), (register, 0x4000, 8) | inferred |
| 313 | 0x55237c | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x518, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x518, 4) | inferred |
| 314 | 0x55237c | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x518, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x518, 4) | inferred |
| 315 | 0x55237c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x518, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x518, 4) | inferred |
| 316 | 0x552380 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 317 | 0x552384 | branch((ram, 0x552800, 1)) |  | (ram, 0x552800, 1) | inferred |
| 318 | 0x552388 | (unique, 0x59b00, 4) = int_or((register, 0x40c8, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (register, 0x40c8, 4), (const, 0x1, 4) | inferred |
| 319 | 0x55238c | (register, 0x108, 1) = int_notequal((unique, 0x59b00, 4), (const, 0x7, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x7, 4) | inferred |
| 320 | 0x552390 | (unique, 0x59b00, 4) = int_or((register, 0x40d0, 4), (const, 0x1, 4)) | (unique, 0x59b00, 4) | (register, 0x40d0, 4), (const, 0x1, 4) | inferred |
| 321 | 0x552390 | (register, 0x40d0, 4) = int_sext((unique, 0x10001139, 2)) | (register, 0x40d0, 4) | (unique, 0x10001139, 2) | inferred |
| 322 | 0x552390 | (unique, 0x10001139, 2) = cast((unique, 0x4bb00, 2)) | (unique, 0x10001139, 2) | (unique, 0x4bb00, 2) | inferred |
| 323 | 0x552394 | if ((register, 0x108, 1)) goto (ram, 0x552568, 1) |  | (ram, 0x552568, 1), (register, 0x108, 1) | inferred |
| 324 | 0x552398 | (register, 0x108, 1) = int_notequal((unique, 0x59b00, 4), (const, 0x7, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x7, 4) | inferred |
| 325 | 0x55239c | if ((register, 0x108, 1)) goto (ram, 0x552568, 1) |  | (ram, 0x552568, 1), (register, 0x108, 1) | inferred |
| 326 | 0x5523a0 | (register, 0x100, 1) = float_less((register, 0x5020, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5020, 4), (const, 0x0, 4) | inferred |
| 327 | 0x5523a4 | if ((register, 0x100, 1)) goto (ram, 0x552710, 1) |  | (ram, 0x552710, 1), (register, 0x100, 1) | inferred |
| 328 | 0x5523ac | (unique, 0x2800, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 329 | 0x5523ac | if ((unique, 0x2800, 1)) goto (ram, 0x552710, 1) |  | (ram, 0x552710, 1), (unique, 0x2800, 1) | inferred |
| 330 | 0x5523b0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x100006f4, 8) | exact |
| 331 | 0x5523b0 | (unique, 0x100006f4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100006f4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 332 | 0x5523b8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000704, 8) | exact |
| 333 | 0x5523b8 | (unique, 0x10000704, 8) = ptrsub((register, 0x4008, 8), (const, 0x728, 8)) | (unique, 0x10000704, 8) | (register, 0x4008, 8), (const, 0x728, 8) | inferred |
| 334 | 0x5523c0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 335 | 0x5523c0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 336 | 0x5523cc | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x3fc00000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x3fc00000, 4) | inferred |
| 337 | 0x5523cc | if ((unique, 0x2b00, 1)) goto (ram, 0x5523e8, 1) |  | (ram, 0x5523e8, 1), (unique, 0x2b00, 1) | inferred |
| 338 | 0x5523d0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 339 | 0x5523d0 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x728, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x728, 8) | inferred |
| 340 | 0x5523d4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 341 | 0x5523d4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 342 | 0x5523dc | (unique, 0x2b00, 1) = float_less((const, 0x3fc00000, 4), (register, 0x5040, 4)) | (unique, 0x2b00, 1) | (const, 0x3fc00000, 4), (register, 0x5040, 4) | inferred |
| 343 | 0x5523dc | if ((unique, 0x2b00, 1)) goto (ram, 0x552aac, 1) |  | (ram, 0x552aac, 1), (unique, 0x2b00, 1) | inferred |
| 344 | 0x5523e4 | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (register, 0x5040, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (register, 0x5040, 4) | inferred |
| 345 | 0x5523e4 | if ((unique, 0x2800, 1)) goto (ram, 0x552aac, 1) |  | (ram, 0x552aac, 1), (unique, 0x2800, 1) | inferred |
| 346 | 0x5523ec | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 347 | 0x5523ec | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x67d, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x67d, 4) | inferred |
| 348 | 0x5523ec | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x67d, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x67d, 4) | inferred |
| 349 | 0x5523ec | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x67d, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x67d, 4) | inferred |
| 350 | 0x5523f4 | (ram, 0x32b7f0, 8)((register, 0x4000, 8)) |  | (ram, 0x32b7f0, 8), (register, 0x4000, 8) | inferred |
| 351 | 0x5523f4 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x680, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x680, 4) | inferred |
| 352 | 0x5523f4 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x680, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x680, 4) | inferred |
| 353 | 0x5523f4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x680, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x680, 4) | inferred |
| 354 | 0x552408 | *((unique, 0x10001183, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10001183, 8), (const, 0x0, 2) | exact |
| 355 | 0x552408 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x68a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x68a, 4) | inferred |
| 356 | 0x552408 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 357 | 0x552408 | (unique, 0x10000734, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x10000734, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 358 | 0x552408 | (unique, 0x10000ba2, 8) = ptrsub((unique, 0x10000734, 8), (const, 0x0, 8)) | (unique, 0x10000ba2, 8) | (unique, 0x10000734, 8), (const, 0x0, 8) | inferred |
| 359 | 0x552408 | (unique, 0x10001183, 8) = cast((unique, 0x10000ba2, 8)) | (unique, 0x10001183, 8) | (unique, 0x10000ba2, 8) | inferred |
| 360 | 0x552410 | *((unique, 0x10000baa, 8)) = (unique, 0x1000118b, 8) |  | (const, 0x1b1, 4), (unique, 0x10000baa, 8), (unique, 0x1000118b, 8) | exact |
| 361 | 0x552410 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x693, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x693, 4) | inferred |
| 362 | 0x552410 | (unique, 0x1000049c, 8) = ptrsub((const, 0x0, 8), (const, 0x92bfc8, 8)) | (unique, 0x1000049c, 8) | (const, 0x0, 8), (const, 0x92bfc8, 8) | inferred |
| 363 | 0x552410 | (unique, 0x1000073c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000073c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 364 | 0x552410 | (unique, 0x10000baa, 8) = ptrsub((unique, 0x1000073c, 8), (const, 0x0, 8)) | (unique, 0x10000baa, 8) | (unique, 0x1000073c, 8), (const, 0x0, 8) | inferred |
| 365 | 0x552410 | (unique, 0x1000118b, 8) = cast((unique, 0x1000049c, 8)) | (unique, 0x1000118b, 8) | (unique, 0x1000049c, 8) | inferred |
| 366 | 0x552414 | *((unique, 0x10000bb2, 8)) = (const, 0xffffffff0000001c, 8) |  | (const, 0x1b1, 4), (unique, 0x10000bb2, 8), (const, 0xffffffff00000... | exact |
| 367 | 0x552414 | *((unique, 0x74100, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (unique, 0x74100, 8), (const, 0x0, 8) | exact |
| 368 | 0x552414 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x698, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x698, 4) | inferred |
| 369 | 0x552414 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x69a, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x69a, 4) | inferred |
| 370 | 0x552414 | (unique, 0xef00, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 371 | 0x552414 | (unique, 0x1000074c, 8) = ptrsub((unique, 0xef00, 8), (const, 0x0, 8)) | (unique, 0x1000074c, 8) | (unique, 0xef00, 8), (const, 0x0, 8) | inferred |
| 372 | 0x552414 | (unique, 0x10000754, 8) = ptradd((register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8)) | (unique, 0x10000754, 8) | (register, 0x4000, 8), (const, 0x1, 8), (const, 0x10, 8) | inferred |
| 373 | 0x552414 | (unique, 0x1000075c, 8) = ptrsub((unique, 0x10000754, 8), (const, 0x0, 8)) | (unique, 0x1000075c, 8) | (unique, 0x10000754, 8), (const, 0x0, 8) | inferred |
| 374 | 0x552414 | (unique, 0x10000bb2, 8) = ptrsub((unique, 0x1000074c, 8), (const, 0x0, 8)) | (unique, 0x10000bb2, 8) | (unique, 0x1000074c, 8), (const, 0x0, 8) | inferred |
| 375 | 0x552414 | (unique, 0x74100, 8) = ptrsub((unique, 0x1000075c, 8), (const, 0x8, 8)) | (unique, 0x74100, 8) | (unique, 0x1000075c, 8), (const, 0x8, 8) | inferred |
| 376 | 0x552418 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0x1000076c, 8) | exact |
| 377 | 0x552418 | (unique, 0x1000076c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000076c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 378 | 0x55241c | *((unique, 0xc200, 8)) = (register, 0x4000, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (register, 0x4000, 8) | exact |
| 379 | 0x55241c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x69e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x69e, 4) | inferred |
| 380 | 0x55241c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x50, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x50, 8) | inferred |
| 381 | 0x55245c | (ram, 0x31ff90, 8)((unique, 0x100004d4, 8), (unique, 0x1000045c, 8), (register, 0x4010, 8), (unique, 0x10001193, 8), (const, 0x7d0, 4), (const, 0x5, 4), (const, 0x0, 8), (const, 0x1, 1), (const, 0x3e800000, 4), (const, 0x1f4, 4), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x31ff90, 8), (unique, 0x100004d4, 8), (unique, 0x1000045c, 8... | inferred |
| 382 | 0x55245c | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x6c1, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x6c1, 4) | inferred |
| 383 | 0x55245c | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x6c1, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x6c1, 4) | inferred |
| 384 | 0x55245c | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6c1, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6c1, 4) | inferred |
| 385 | 0x55245c | (unique, 0x1000045c, 8) = copy((const, 0x84570c, 8)) | (unique, 0x1000045c, 8) | (const, 0x84570c, 8) | inferred |
| 386 | 0x55245c | (unique, 0x100004d4, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x100004d4, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 387 | 0x55245c | (unique, 0x10001193, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10001193, 8) | (register, 0x40a0, 8) | inferred |
| 388 | 0x552460 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x1000077c, 8) | exact |
| 389 | 0x552460 | (stack, 0xfffffffffffffef8, 8) = phi((stack, 0xfffffffffffffef8, 8), (unique, 0x10000f1f, 8)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (unique, 0x10000f1f, 8) | inferred |
| 390 | 0x552460 | (stack, 0xffffffffffffff00, 4) = phi((stack, 0xffffffffffffff00, 4), (unique, 0x10000f27, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (unique, 0x10000f27, 4) | inferred |
| 391 | 0x552460 | (ram, 0xcdc558, 4) = phi((ram, 0xcdc558, 4), (unique, 0x10000f2b, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (unique, 0x10000f2b, 4) | inferred |
| 392 | 0x552460 | (unique, 0x1000077c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000077c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 393 | 0x552468 | (register, 0x4000, 4) = (ram, 0x328d60, 8)((register, 0x40a0, 8), (unique, 0x1000119b, 8)) | (register, 0x4000, 4) | (ram, 0x328d60, 8), (register, 0x40a0, 8), (unique, 0x1000119b, 8) | inferred |
| 394 | 0x552468 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x6c6, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x6c6, 4) | inferred |
| 395 | 0x552468 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x6c6, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x6c6, 4) | inferred |
| 396 | 0x552468 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6c6, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6c6, 4) | inferred |
| 397 | 0x552468 | (unique, 0x1000119b, 8) = cast((register, 0x4008, 8)) | (unique, 0x1000119b, 8) | (register, 0x4008, 8) | inferred |
| 398 | 0x552474 | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x20, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x20, 8) | inferred |
| 399 | 0x552474 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x6ca, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x6ca, 4) | inferred |
| 400 | 0x552474 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x6ca, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x6ca, 4) | inferred |
| 401 | 0x552474 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6ca, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6ca, 4) | inferred |
| 402 | 0x552480 | (ram, 0x331a20, 8)((unique, 0x100011a3, 8), (register, 0x4000, 4)) |  | (ram, 0x331a20, 8), (unique, 0x100011a3, 8), (register, 0x4000, 4) | inferred |
| 403 | 0x552480 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x6ce, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x6ce, 4) | inferred |
| 404 | 0x552480 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x6ce, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x6ce, 4) | inferred |
| 405 | 0x552480 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6ce, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6ce, 4) | inferred |
| 406 | 0x552480 | (unique, 0x100011a3, 8) = cast((register, 0x4000, 8)) | (unique, 0x100011a3, 8) | (register, 0x4000, 8) | inferred |
| 407 | 0x552484 | *((unique, 0xc200, 8)) = (unique, 0x100011ab, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100011ab, 8) | exact |
| 408 | 0x552484 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x6d0, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x6d0, 4) | inferred |
| 409 | 0x552484 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x40, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x40, 8) | inferred |
| 410 | 0x552484 | (unique, 0x100011ab, 8) = cast((register, 0x4000, 8)) | (unique, 0x100011ab, 8) | (register, 0x4000, 8) | inferred |
| 411 | 0x552488 | (unique, 0x10000dd2, 1) = int_notequal((unique, 0x10000dee, 8), (const, 0x0, 8)) | (unique, 0x10000dd2, 1) | (unique, 0x10000dee, 8), (const, 0x0, 8) | inferred |
| 412 | 0x552488 | if ((unique, 0x10000dd2, 1)) goto (ram, 0x5529fc, 1) |  | (ram, 0x5529fc, 1), (unique, 0x10000dd2, 1) | inferred |
| 413 | 0x552488 | (unique, 0x10000dd3, 8) = phi((stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8)) | (unique, 0x10000dd3, 8) | (stack, 0xfffffffffffffef8, 8), (stack, 0xfffffffffffffef8, 8), (st... | inferred |
| 414 | 0x552488 | (unique, 0x10000ddb, 4) = phi((stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4)) | (unique, 0x10000ddb, 4) | (stack, 0xffffffffffffff00, 4), (stack, 0xffffffffffffff00, 4), (st... | inferred |
| 415 | 0x552488 | (unique, 0x10000ddf, 4) = phi((ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4)) | (unique, 0x10000ddf, 4) | (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0xcdc558, 4), (ram, 0... | inferred |
| 416 | 0x552488 | (unique, 0x10000dee, 8) = phi((register, 0x4000, 8), (register, 0x40a8, 8), (register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x10000dee, 8) | (register, 0x4000, 8), (register, 0x40a8, 8), (register, 0x4000, 8)... | inferred |
| 417 | 0x552490 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 418 | 0x552490 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x355, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x355, 4) | inferred |
| 419 | 0x55249c | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 420 | 0x5524a8 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 421 | 0x5524a8 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 422 | 0x5524ac | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x3e800000, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x3e800000, 4) | inferred |
| 423 | 0x5524b0 | if ((register, 0x100, 1)) goto (ram, 0x552874, 1) |  | (ram, 0x552874, 1), (register, 0x100, 1) | inferred |
| 424 | 0x5524b4 | (register, 0x4000, 4) = (ram, 0x329460, 8)() | (register, 0x4000, 4) | (ram, 0x329460, 8) | inferred |
| 425 | 0x5524b4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x37e, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x37e, 4) | inferred |
| 426 | 0x5524c0 | (register, 0x5000, 4) = int2float((register, 0x4000, 4)) | (register, 0x5000, 4) | (register, 0x4000, 4) | inferred |
| 427 | 0x5524c4 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x30000000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x30000000, 4) | inferred |
| 428 | 0x5524c4 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0x0, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0x0, 4) | inferred |
| 429 | 0x5524c8 | (register, 0x100, 1) = float_lessequal((const, 0x3ea8f5c3, 4), (register, 0x5000, 4)) | (register, 0x100, 1) | (const, 0x3ea8f5c3, 4), (register, 0x5000, 4) | inferred |
| 430 | 0x5524cc | if ((register, 0x100, 1)) goto (ram, 0x552830, 1) |  | (ram, 0x552830, 1), (register, 0x100, 1) | inferred |
| 431 | 0x5524d0 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0x1000078c, 8) | exact |
| 432 | 0x5524d0 | (unique, 0x1000078c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000078c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 433 | 0x552510 | (ram, 0x31ff90, 8)((unique, 0x100004dc, 8), (unique, 0x10000464, 8), (register, 0x4010, 8), (unique, 0x1000120b, 8), (const, 0x7d0, 4), (const, 0x5, 4), (const, 0x0, 8), (const, 0x1, 1), (const, 0x3e800000, 4), (const, 0x1f4, 4), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x31ff90, 8), (unique, 0x100004dc, 8), (unique, 0x10000464, 8... | inferred |
| 434 | 0x552510 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x3bf, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x3bf, 4) | inferred |
| 435 | 0x552510 | (unique, 0x10000464, 8) = copy((const, 0x84570c, 8)) | (unique, 0x10000464, 8) | (const, 0x84570c, 8) | inferred |
| 436 | 0x552510 | (unique, 0x100004dc, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x100004dc, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 437 | 0x552510 | (unique, 0x1000120b, 8) = cast((register, 0x40a0, 8)) | (unique, 0x1000120b, 8) | (register, 0x40a0, 8) | inferred |
| 438 | 0x552514 | branch((ram, 0x552874, 1)) |  | (ram, 0x552874, 1) | inferred |
| 439 | 0x55251c | (unique, 0x2800, 1) = float_lessequal((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x2800, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 440 | 0x55251c | if ((unique, 0x2800, 1)) goto (ram, 0x5529ac, 1) |  | (ram, 0x5529ac, 1), (unique, 0x2800, 1) | inferred |
| 441 | 0x552520 | (register, 0x4010, 8) = *((const, 0x1b1, 4)) | (register, 0x4010, 8) | (const, 0x1b1, 4), (unique, 0x10000794, 8) | exact |
| 442 | 0x552520 | (unique, 0x10000794, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000794, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 443 | 0x552560 | (ram, 0x31ff90, 8)((unique, 0x100004e4, 8), (unique, 0x1000046c, 8), (register, 0x4010, 8), (unique, 0x10001131, 8), (const, 0x7d0, 4), (const, 0x5, 4), (const, 0x0, 8), (const, 0x1, 1), (const, 0x3e800000, 4), (const, 0x1f4, 4), (const, 0x3, 4), (const, 0x0, 1)) |  | (ram, 0x31ff90, 8), (unique, 0x100004e4, 8), (unique, 0x1000046c, 8... | inferred |
| 444 | 0x552560 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x5f4, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x5f4, 4) | inferred |
| 445 | 0x552560 | (unique, 0x1000046c, 8) = copy((const, 0x84570c, 8)) | (unique, 0x1000046c, 8) | (const, 0x84570c, 8) | inferred |
| 446 | 0x552560 | (unique, 0x100004e4, 8) = ptrsub((const, 0x0, 8), (const, 0xd98340, 8)) | (unique, 0x100004e4, 8) | (const, 0x0, 8), (const, 0xd98340, 8) | inferred |
| 447 | 0x552560 | (unique, 0x10001131, 8) = cast((register, 0x40a0, 8)) | (unique, 0x10001131, 8) | (register, 0x40a0, 8) | inferred |
| 448 | 0x552564 | branch((ram, 0x552210, 1)) |  | (ram, 0x552210, 1) | inferred |
| 449 | 0x552570 | (unique, 0x1d00, 1) = int_less((const, 0x1, 2), (unique, 0x4bb00, 2)) | (unique, 0x1d00, 1) | (const, 0x1, 2), (unique, 0x4bb00, 2) | inferred |
| 450 | 0x552570 | if ((unique, 0x1d00, 1)) goto (ram, 0x55265c, 1) |  | (ram, 0x55265c, 1), (unique, 0x1d00, 1) | inferred |
| 451 | 0x552578 | (unique, 0x1d00, 1) = int_less((const, 0x7, 4), (register, 0x40d0, 4)) | (unique, 0x1d00, 1) | (const, 0x7, 4), (register, 0x40d0, 4) | inferred |
| 452 | 0x552578 | if ((unique, 0x1d00, 1)) goto (ram, 0x55265c, 1) |  | (ram, 0x55265c, 1), (unique, 0x1d00, 1) | inferred |
| 453 | 0x552580 | (unique, 0x4ee00, 4) = int_and((register, 0x40d0, 4), (const, 0x1f, 4)) | (unique, 0x4ee00, 4) | (register, 0x40d0, 4), (const, 0x1f, 4) | inferred |
| 454 | 0x552580 | (unique, 0x4f000, 8) = int_zext((unique, 0x4ee00, 4)) | (unique, 0x4f000, 8) | (unique, 0x4ee00, 4) | inferred |
| 455 | 0x552580 | (unique, 0x4f200, 4) = int_left((const, 0x1, 4), (unique, 0x4f000, 8)) | (unique, 0x4f200, 4) | (const, 0x1, 4), (unique, 0x4f000, 8) | inferred |
| 456 | 0x552588 | (unique, 0x24900, 4) = int_and((unique, 0x4f200, 4), (const, 0xd0, 4)) | (unique, 0x24900, 4) | (unique, 0x4f200, 4), (const, 0xd0, 4) | inferred |
| 457 | 0x55258c | (unique, 0x31500, 1) = int_equal((unique, 0x24900, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (unique, 0x24900, 4), (const, 0x0, 4) | inferred |
| 458 | 0x55258c | if ((unique, 0x31500, 1)) goto (ram, 0x55265c, 1) |  | (ram, 0x55265c, 1), (unique, 0x31500, 1) | inferred |
| 459 | 0x552594 | (unique, 0x2800, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 460 | 0x552594 | if ((unique, 0x2800, 1)) goto (ram, 0x55265c, 1) |  | (ram, 0x55265c, 1), (unique, 0x2800, 1) | inferred |
| 461 | 0x552598 | (register, 0x108, 1) = int_equal((unique, 0x59b00, 4), (const, 0x7, 4)) | (register, 0x108, 1) | (unique, 0x59b00, 4), (const, 0x7, 4) | inferred |
| 462 | 0x55259c | if ((register, 0x108, 1)) goto (ram, 0x5525d8, 1) |  | (ram, 0x5525d8, 1), (register, 0x108, 1) | inferred |
| 463 | 0x5525a0 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (unique, 0x1000079c, 8) | exact |
| 464 | 0x5525a0 | (unique, 0x1000079c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000079c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 465 | 0x5525a8 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x100007ac, 8) | exact |
| 466 | 0x5525a8 | (unique, 0x100007ac, 8) = ptrsub((register, 0x4008, 8), (const, 0x728, 8)) | (unique, 0x100007ac, 8) | (register, 0x4008, 8), (const, 0x728, 8) | inferred |
| 467 | 0x5525b0 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 468 | 0x5525b0 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 469 | 0x5525bc | (unique, 0x2b00, 1) = float_less((const, 0x3fc00000, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x3fc00000, 4), (register, 0x5000, 4) | inferred |
| 470 | 0x5525bc | if ((unique, 0x2b00, 1)) goto (ram, 0x5525d8, 1) |  | (ram, 0x5525d8, 1), (unique, 0x2b00, 1) | inferred |
| 471 | 0x5525c0 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 472 | 0x5525c0 | (unique, 0xc200, 8) = ptrsub((register, 0x40a0, 8), (const, 0x728, 8)) | (unique, 0xc200, 8) | (register, 0x40a0, 8), (const, 0x728, 8) | inferred |
| 473 | 0x5525c4 | (register, 0x5040, 4) = *((const, 0x1b1, 4)) | (register, 0x5040, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 474 | 0x5525c4 | (unique, 0xc000, 8) = ptrsub((register, 0x4040, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (register, 0x4040, 8), (const, 0x2c, 8) | inferred |
| 475 | 0x5525cc | (unique, 0x2b00, 1) = float_lessequal((register, 0x5040, 4), (const, 0x3fc00000, 4)) | (unique, 0x2b00, 1) | (register, 0x5040, 4), (const, 0x3fc00000, 4) | inferred |
| 476 | 0x5525cc | if ((unique, 0x2b00, 1)) goto (ram, 0x552aac, 1) |  | (ram, 0x552aac, 1), (unique, 0x2b00, 1) | inferred |
| 477 | 0x5525d4 | (unique, 0x2800, 1) = float_less((register, 0x5040, 4), (register, 0x5000, 4)) | (unique, 0x2800, 1) | (register, 0x5040, 4), (register, 0x5000, 4) | inferred |
| 478 | 0x5525d4 | if ((unique, 0x2800, 1)) goto (ram, 0x552aac, 1) |  | (ram, 0x552aac, 1), (unique, 0x2800, 1) | inferred |
| 479 | 0x5525dc | (register, 0x4000, 8) = (ram, 0x32c460, 8)((const, 0x28, 8)) | (register, 0x4000, 8) | (ram, 0x32c460, 8), (const, 0x28, 8) | inferred |
| 480 | 0x5525dc | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x7df, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x7df, 4) | inferred |
| 481 | 0x5525dc | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x7df, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x7df, 4) | inferred |
| 482 | 0x5525dc | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7df, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7df, 4) | inferred |
| 483 | 0x5525e4 | (ram, 0x32b7f0, 8)((register, 0x4000, 8)) |  | (ram, 0x32b7f0, 8), (register, 0x4000, 8) | inferred |
| 484 | 0x5525e4 | (stack, 0xfffffffffffffef8, 8) = indirect((stack, 0xfffffffffffffef8, 8), (const, 0x7e2, 4)) | (stack, 0xfffffffffffffef8, 8) | (stack, 0xfffffffffffffef8, 8), (const, 0x7e2, 4) | inferred |
| 485 | 0x5525e4 | (stack, 0xffffffffffffff00, 4) = indirect((stack, 0xffffffffffffff00, 4), (const, 0x7e2, 4)) | (stack, 0xffffffffffffff00, 4) | (stack, 0xffffffffffffff00, 4), (const, 0x7e2, 4) | inferred |
| 486 | 0x5525e4 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7e2, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7e2, 4) | inferred |
| 487 | 0x5525f8 | *((unique, 0x10001153, 8)) = (const, 0x0, 2) |  | (const, 0x1b1, 4), (unique, 0x10001153, 8), (const, 0x0, 2) | exact |
| 488 | 0x5525f8 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7ec, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7ec, 4) | inferred |
| 489 | 0x5525f8 | (unique, 0xbe00, 8) = ptradd((register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x2, 8), (const, 0x10, 8) | inferred |
| 490 | 0x5525f8 | (unique, 0x100007dc, 8) = ptrsub((unique, 0xbe00, 8), (const, 0x0, 8)) | (unique, 0x100007dc, 8) | (unique, 0xbe00, 8), (const, 0x0, 8) | inferred |
| 491 | 0x5525f8 | (unique, 0x10000bd2, 8) = ptrsub((unique, 0x100007dc, 8), (const, 0x0, 8)) | (unique, 0x10000bd2, 8) | (unique, 0x100007dc, 8), (const, 0x0, 8) | inferred |
| 492 | 0x5525f8 | (unique, 0x10001153, 8) = cast((unique, 0x10000bd2, 8)) | (unique, 0x10001153, 8) | (unique, 0x10000bd2, 8) | inferred |
| 493 | 0x552600 | *((unique, 0x10000bda, 8)) = (unique, 0x1000115b, 8) |  | (const, 0x1b1, 4), (unique, 0x10000bda, 8), (unique, 0x1000115b, 8) | exact |
| 494 | 0x552600 | (ram, 0xcdc558, 4) = indirect((ram, 0xcdc558, 4), (const, 0x7f5, 4)) | (ram, 0xcdc558, 4) | (ram, 0xcdc558, 4), (const, 0x7f5, 4) | inferred |
| 495 | 0x552600 | (unique, 0x100004a4, 8) = ptrsub((const, 0x0, 8), (const, 0x92bfc8, 8)) | (unique, 0x100004a4, 8) | (const, 0x0, 8), (const, 0x92bfc8, 8) | inferred |
| 496 | 0x552600 | (unique, 0x100007e4, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x100007e4, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 497 | 0x552600 | (unique, 0x10000bda, 8) = ptrsub((unique, 0x100007e4, 8), (const, 0x0, 8)) | (unique, 0x10000bda, 8) | (unique, 0x100007e4, 8), (const, 0x0, 8) | inferred |
| 498 | 0x552600 | (unique, 0x1000115b, 8) = cast((unique, 0x100004a4, 8)) | (unique, 0x1000115b, 8) | (unique, 0x100004a4, 8) | inferred |
| 499 | 0x552604 | *((unique, 0x10000be2, 8)) = (const, 0xffffffff0000001c, 8) |  | (const, 0x1b1, 4), (unique, 0x10000be2, 8), (const, 0xffffffff00000... | exact |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -288 | local_120 | undefined4 | local | 0 | 0 | 0 |
| -280 | local_118 | undefined4 | local | 0 | 0 | 0 |
| -272 | local_110 | undefined1 | local | 0 | 0 | 0 |
| -264 | local_108 | undefined8 | local | 0 | 0 | 0 |
| -256 | local_100 | undefined4 | local | 0 | 0 | 0 |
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

**Basic Blocks:** 104 | **Edges:** 167

```mermaid
flowchart TD
    BB0["Block 0\n0x552030\n0x552070"]
    BB1["Block 1\n0x552a7c\n0x552aa8"]
    BB2["Block 2\n0x552074\n0x55209c"]
    BB3["Block 3\n0x55209c\n0x55209c"]
    BB4["Block 4\n0x55209c\n0x5520bc"]
    BB5["Block 5\n0x5520bc\n0x5520bc"]
    BB6["Block 6\n0x5520bc\n0x5520dc"]
    BB7["Block 7\n0x552118\n0x552134"]
    BB8["Block 8\n0x552138\n0x552140"]
    BB9["Block 9\n0x552144\n0x552148"]
    BB10["Block 10\n0x55232c\n0x552384"]
    BB11["Block 11\n0x55214c\n0x55214c"]
    BB12["Block 12\n0x552150\n0x55215c"]
    BB13["Block 13\n0x5527a0\n0x5527a4"]
    BB14["Block 14\n0x552160\n0x5521bc"]
    BB15["Block 15\n0x55228c\n0x5522a0"]
    BB16["Block 16\n0x5522a4\n0x5522a8"]
    BB17["Block 17\n0x5522ac\n0x5522b0"]
    BB18["Block 18\n0x5522b4\n0x5522c0"]
    BB19["Block 19\n0x5527a8\n0x5527a8"]
    BB20["Block 20\n0x5522c4\n0x552320"]
    BB21["Block 21\n0x5527ac\n0x5527ec"]
    BB22["Block 22\n0x5527f0\n0x5527fc"]
    BB23["Block 23\n0x552800\n0x552828"]
    BB24["Block 24\n0x552518\n0x55251c"]
    BB25["Block 25\n0x552520\n0x552564"]
    BB26["Block 26\n0x552388\n0x552394"]
    BB27["Block 27\n0x552398\n0x55239c"]
    BB28["Block 28\n0x552568\n0x552570"]
    BB29["Block 29\n0x552574\n0x552578"]
    BB30["Block 30\n0x55257c\n0x55258c"]
    BB31["Block 31\n0x552590\n0x552594"]
    BB32["Block 32\n0x55265c\n0x552664"]
    BB33["Block 33\n0x552668\n0x55266c"]
    BB34["Block 34\n0x552670\n0x552680"]
    BB35["Block 35\n0x552684\n0x552688"]
    BB36["Block 36\n0x55268c\n0x552708"]
    BB37["Block 37\n0x552598\n0x55259c"]
    BB38["Block 38\n0x5525a0\n0x5525bc"]
    BB39["Block 39\n0x5525c0\n0x5525cc"]
    BB40["Block 40\n0x5525d0\n0x5525d4"]
    BB41["Block 41\n0x5525d8\n0x552654"]
    BB42["Block 42\n0x552708\n0x552708"]
    BB43["Block 43\n0x5523a0\n0x5523a4"]
    BB44["Block 44\n0x5523a8\n0x5523ac"]
    BB45["Block 45\n0x552710\n0x552714"]
    BB46["Block 46\n0x552718\n0x55271c"]
    BB47["Block 47\n0x552720\n0x552aa8"]
    BB48["Block 48\n0x5523b0\n0x5523cc"]
    BB49["Block 49\n0x5523d0\n0x5523dc"]
    BB50["Block 50\n0x5523e0\n0x5523e4"]
    BB51["Block 51\n0x5523e8\n0x55245c"]
    BB52["Block 52\n0x552460\n0x552488"]
    BB53["Block 53\n0x552aac\n0x552ad4"]
    BB54["Block 54\n0x5520e0\n0x5520f8"]
    BB55["Block 55\n0x5521c0\n0x5521c8"]
    BB56["Block 56\n0x5520fc\n0x55210c"]
    BB57["Block 57\n0x5521cc\n0x5521d0"]
    BB58["Block 58\n0x5521d4\n0x5521e0"]
    BB59["Block 59\n0x5521e4\n0x5521ec"]
    BB60["Block 60\n0x5521f0\n0x5521fc"]
    BB61["Block 61\n0x552200\n0x552200"]
    BB62["Block 62\n0x552110\n0x552114"]
    BB63["Block 63\n0x552204\n0x55220c"]
    BB64["Block 64\n0x552210\n0x552aa8"]
    BB65["Block 65\n0x55224c\n0x552260"]
    BB66["Block 66\n0x552324\n0x552324"]
    BB67["Block 67\n0x552264\n0x552264"]
    BB68["Block 68\n0x552268\n0x552268"]
    BB69["Block 69\n0x552490\n0x5524b0"]
    BB70["Block 70\n0x5524b4\n0x5524cc"]
    BB71["Block 71\n0x552830\n0x55283c"]
    BB72["Block 72\n0x552840\n0x552870"]
    BB73["Block 73\n0x5524d0\n0x552514"]
    BB74["Block 74\n0x55226c\n0x552270"]
    BB75["Block 75\n0x552274\n0x552274"]
    BB76["Block 76\n0x552278\n0x552284"]
    BB77["Block 77\n0x552874\n0x5528dc"]
    BB78["Block 78\n0x5529b4\n0x5529f8"]
    BB79["Block 79\n0x552488\n0x552488"]
    BB80["Block 80\n0x5529fc\n0x552a04"]
    BB81["Block 81\n0x552a08\n0x552a14"]
    BB82["Block 82\n0x552a18\n0x552a1c"]
    BB83["Block 83\n0x552a3c\n0x552a48"]
    BB84["Block 84\n0x552a20\n0x552a38"]
    BB85["Block 85\n0x552a4c\n0x552a58"]
    BB86["Block 86\n0x552a5c\n0x552a78"]
    BB87["Block 87\n0x5528e0\n0x5528e0"]
    BB88["Block 88\n0x5528e4\n0x5528e8"]
    BB89["Block 89\n0x5528ec\n0x5528f0"]
    BB90["Block 90\n0x5528f4\n0x552910"]
    BB91["Block 91\n0x552910\n0x552910"]
    BB92["Block 92\n0x552910\n0x55291c"]
    BB93["Block 93\n0x55291c\n0x55291c"]
    BB94["Block 94\n0x55291c\n0x552944"]
    BB95["Block 95\n0x552948\n0x552950"]
    BB96["Block 96\n0x552954\n0x552960"]
    BB97["Block 97\n0x552964\n0x552964"]
    BB98["Block 98\n0x552968\n0x552970"]
    BB99["Block 99\n0x552974\n0x55298c"]
    BB100["Block 100\n0x552990\n0x5529a0"]
    BB101["Block 101\n0x5529a4\n0x5529a8"]
    BB102["Block 102\n0x5529ac\n0x5529b0"]
    BB103["Block 103\n0x552a7c\n0x552aa8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB103
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB6
    BB4 -->|"branch true"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB54
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB15
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB15
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB23
    BB11 -->|"branch false"| BB22
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB14
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB22
    BB14 -->|"fallthrough"| BB22
    BB15 -->|"branch false"| BB26
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB26
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB24
    BB17 -->|"branch true"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"fallthrough"| BB79
    BB24 -->|"branch false"| BB102
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB64
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB28
    BB27 -->|"branch false"| BB43
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB29
    BB28 -->|"branch true"| BB32
    BB29 -->|"branch false"| BB30
    BB29 -->|"branch true"| BB32
    BB30 -->|"branch false"| BB31
    BB30 -->|"branch true"| BB32
    BB31 -->|"branch false"| BB37
    BB31 -->|"branch true"| BB32
    BB32 -->|"branch false"| BB33
    BB32 -->|"branch true"| BB102
    BB33 -->|"branch false"| BB34
    BB33 -->|"branch true"| BB102
    BB34 -->|"branch false"| BB35
    BB34 -->|"branch true"| BB102
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB102
    BB36 -->|"fallthrough"| BB42
    BB37 -->|"branch false"| BB41
    BB37 -->|"branch true"| BB38
    BB38 -->|"branch false"| BB41
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB40
    BB39 -->|"branch true"| BB53
    BB40 -->|"branch false"| BB41
    BB40 -->|"branch true"| BB53
    BB41 -->|"fallthrough"| BB42
    BB42 -->|"branch false"| BB102
    BB42 -->|"branch true"| BB52
    BB43 -->|"branch false"| BB44
    BB43 -->|"branch true"| BB45
    BB44 -->|"branch false"| BB48
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB47
    BB46 -->|"branch false"| BB102
    BB46 -->|"branch true"| BB47
    BB48 -->|"branch false"| BB49
    BB48 -->|"branch true"| BB51
    BB49 -->|"branch false"| BB53
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB53
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"fallthrough"| BB79
    BB53 -->|"fallthrough"| BB79
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB55
    BB55 -->|"branch false"| BB62
    BB55 -->|"branch true"| BB57
    BB56 -->|"branch false"| BB57
    BB56 -->|"branch true"| BB62
    BB57 -->|"branch false"| BB59
    BB57 -->|"branch true"| BB58
    BB58 -->|"fallthrough"| BB59
    BB59 -->|"branch false"| BB61
    BB59 -->|"branch true"| BB60
    BB60 -->|"fallthrough"| BB61
    BB61 -->|"fallthrough"| BB63
    BB62 -->|"fallthrough"| BB63
    BB63 -->|"branch false"| BB65
    BB63 -->|"branch true"| BB64
    BB65 -->|"branch false"| BB67
    BB65 -->|"branch true"| BB66
    BB66 -->|"branch false"| BB102
    BB66 -->|"branch true"| BB78
    BB67 -->|"branch false"| BB102
    BB67 -->|"branch true"| BB68
    BB68 -->|"branch false"| BB69
    BB68 -->|"branch true"| BB74
    BB69 -->|"branch false"| BB77
    BB69 -->|"branch true"| BB70
    BB70 -->|"branch false"| BB73
    BB70 -->|"branch true"| BB71
    BB71 -->|"branch false"| BB77
    BB71 -->|"branch true"| BB72
    BB72 -->|"fallthrough"| BB77
    BB73 -->|"fallthrough"| BB77
    BB74 -->|"branch false"| BB77
    BB74 -->|"branch true"| BB75
    BB75 -->|"branch false"| BB76
    BB75 -->|"branch true"| BB102
    BB76 -->|"branch false"| BB77
    BB76 -->|"branch true"| BB102
    BB77 -->|"branch false"| BB87
    BB77 -->|"branch true"| BB78
    BB78 -->|"fallthrough"| BB79
    BB79 -->|"branch false"| BB103
    BB79 -->|"branch true"| BB80
    BB80 -->|"branch false"| BB103
    BB80 -->|"branch true"| BB81
    BB81 -->|"branch false"| BB103
    BB81 -->|"branch true"| BB82
    BB82 -->|"branch false"| BB84
    BB82 -->|"branch true"| BB83
    BB83 -->|"fallthrough"| BB85
    BB84 -->|"fallthrough"| BB85
    BB85 -->|"branch false"| BB103
    BB85 -->|"branch true"| BB86
    BB86 -->|"fallthrough"| BB103
    BB87 -->|"branch false"| BB102
    BB87 -->|"branch true"| BB88
    BB88 -->|"branch false"| BB102
    BB88 -->|"branch true"| BB89
    BB89 -->|"branch false"| BB102
    BB89 -->|"branch true"| BB90
    BB90 -->|"branch false"| BB92
    BB90 -->|"branch true"| BB92
    BB91 -->|"fallthrough"| BB92
    BB92 -->|"branch false"| BB94
    BB92 -->|"branch true"| BB94
    BB93 -->|"fallthrough"| BB94
    BB94 -->|"branch false"| BB96
    BB94 -->|"branch true"| BB95
    BB95 -->|"fallthrough"| BB96
    BB96 -->|"branch false"| BB98
    BB96 -->|"branch true"| BB97
    BB97 -->|"fallthrough"| BB98
    BB98 -->|"branch false"| BB100
    BB98 -->|"branch true"| BB99
    BB99 -->|"fallthrough"| BB100
    BB100 -->|"branch false"| BB102
    BB100 -->|"branch true"| BB101
    BB101 -->|"fallthrough"| BB102
    BB102 -->|"fallthrough"| BB103
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x552030 | 0x552070 | 0 | 2 |
| 1 | 0x552a7c | 0x552aa8 | 1 | 0 |
| 2 | 0x552074 | 0x55209c | 1 | 2 |
| 3 | 0x55209c | 0x55209c | 1 | 1 |
| 4 | 0x55209c | 0x5520bc | 2 | 2 |
| 5 | 0x5520bc | 0x5520bc | 1 | 1 |
| 6 | 0x5520bc | 0x5520dc | 2 | 2 |
| 7 | 0x552118 | 0x552134 | 1 | 2 |
| 8 | 0x552138 | 0x552140 | 1 | 2 |
| 9 | 0x552144 | 0x552148 | 1 | 2 |
| 10 | 0x55232c | 0x552384 | 1 | 1 |
| 11 | 0x55214c | 0x55214c | 1 | 2 |
| 12 | 0x552150 | 0x55215c | 1 | 2 |
| 13 | 0x5527a0 | 0x5527a4 | 1 | 1 |
| 14 | 0x552160 | 0x5521bc | 1 | 1 |
| 15 | 0x55228c | 0x5522a0 | 2 | 2 |
| 16 | 0x5522a4 | 0x5522a8 | 1 | 2 |
| 17 | 0x5522ac | 0x5522b0 | 1 | 2 |
| 18 | 0x5522b4 | 0x5522c0 | 1 | 2 |
| 19 | 0x5527a8 | 0x5527a8 | 1 | 1 |
| 20 | 0x5522c4 | 0x552320 | 1 | 1 |
| 21 | 0x5527ac | 0x5527ec | 2 | 1 |
| 22 | 0x5527f0 | 0x5527fc | 4 | 1 |
| 23 | 0x552800 | 0x552828 | 2 | 1 |
| 24 | 0x552518 | 0x55251c | 1 | 2 |
| 25 | 0x552520 | 0x552564 | 1 | 1 |
| 26 | 0x552388 | 0x552394 | 2 | 2 |
| 27 | 0x552398 | 0x55239c | 1 | 2 |
| 28 | 0x552568 | 0x552570 | 2 | 2 |
| 29 | 0x552574 | 0x552578 | 1 | 2 |
| 30 | 0x55257c | 0x55258c | 1 | 2 |
| 31 | 0x552590 | 0x552594 | 1 | 2 |
| 32 | 0x55265c | 0x552664 | 4 | 2 |
| 33 | 0x552668 | 0x55266c | 1 | 2 |
| 34 | 0x552670 | 0x552680 | 1 | 2 |
| 35 | 0x552684 | 0x552688 | 1 | 2 |
| 36 | 0x55268c | 0x552708 | 1 | 1 |
| 37 | 0x552598 | 0x55259c | 1 | 2 |
| 38 | 0x5525a0 | 0x5525bc | 1 | 2 |
| 39 | 0x5525c0 | 0x5525cc | 1 | 2 |
| 40 | 0x5525d0 | 0x5525d4 | 1 | 2 |
| 41 | 0x5525d8 | 0x552654 | 3 | 1 |
| 42 | 0x552708 | 0x552708 | 2 | 2 |
| 43 | 0x5523a0 | 0x5523a4 | 1 | 2 |
| 44 | 0x5523a8 | 0x5523ac | 1 | 2 |
| 45 | 0x552710 | 0x552714 | 2 | 2 |
| 46 | 0x552718 | 0x55271c | 1 | 2 |
| 47 | 0x552720 | 0x552aa8 | 2 | 0 |
| 48 | 0x5523b0 | 0x5523cc | 1 | 2 |
| 49 | 0x5523d0 | 0x5523dc | 1 | 2 |
| 50 | 0x5523e0 | 0x5523e4 | 1 | 2 |
| 51 | 0x5523e8 | 0x55245c | 2 | 1 |
| 52 | 0x552460 | 0x552488 | 2 | 1 |
| 53 | 0x552aac | 0x552ad4 | 4 | 1 |
| 54 | 0x5520e0 | 0x5520f8 | 1 | 2 |
| 55 | 0x5521c0 | 0x5521c8 | 1 | 2 |
| 56 | 0x5520fc | 0x55210c | 1 | 2 |
| 57 | 0x5521cc | 0x5521d0 | 2 | 2 |
| 58 | 0x5521d4 | 0x5521e0 | 1 | 1 |
| 59 | 0x5521e4 | 0x5521ec | 2 | 2 |
| 60 | 0x5521f0 | 0x5521fc | 1 | 1 |
| 61 | 0x552200 | 0x552200 | 2 | 1 |
| 62 | 0x552110 | 0x552114 | 2 | 1 |
| 63 | 0x552204 | 0x55220c | 2 | 2 |
| 64 | 0x552210 | 0x552aa8 | 2 | 0 |
| 65 | 0x55224c | 0x552260 | 1 | 2 |
| 66 | 0x552324 | 0x552324 | 1 | 2 |
| 67 | 0x552264 | 0x552264 | 1 | 2 |
| 68 | 0x552268 | 0x552268 | 1 | 2 |
| 69 | 0x552490 | 0x5524b0 | 1 | 2 |
| 70 | 0x5524b4 | 0x5524cc | 1 | 2 |
| 71 | 0x552830 | 0x55283c | 1 | 2 |
| 72 | 0x552840 | 0x552870 | 1 | 1 |
| 73 | 0x5524d0 | 0x552514 | 1 | 1 |
| 74 | 0x55226c | 0x552270 | 1 | 2 |
| 75 | 0x552274 | 0x552274 | 1 | 2 |
| 76 | 0x552278 | 0x552284 | 1 | 2 |
| 77 | 0x552874 | 0x5528dc | 6 | 2 |
| 78 | 0x5529b4 | 0x5529f8 | 2 | 1 |
| 79 | 0x552488 | 0x552488 | 4 | 2 |
| 80 | 0x5529fc | 0x552a04 | 1 | 2 |
| 81 | 0x552a08 | 0x552a14 | 1 | 2 |
| 82 | 0x552a18 | 0x552a1c | 1 | 2 |
| 83 | 0x552a3c | 0x552a48 | 1 | 1 |
| 84 | 0x552a20 | 0x552a38 | 1 | 1 |
| 85 | 0x552a4c | 0x552a58 | 2 | 2 |
| 86 | 0x552a5c | 0x552a78 | 1 | 1 |
| 87 | 0x5528e0 | 0x5528e0 | 1 | 2 |
| 88 | 0x5528e4 | 0x5528e8 | 1 | 2 |
| 89 | 0x5528ec | 0x5528f0 | 1 | 2 |
| 90 | 0x5528f4 | 0x552910 | 1 | 2 |
| 91 | 0x552910 | 0x552910 | 1 | 1 |
| 92 | 0x552910 | 0x55291c | 2 | 2 |
| 93 | 0x55291c | 0x55291c | 1 | 1 |
| 94 | 0x55291c | 0x552944 | 2 | 2 |
| 95 | 0x552948 | 0x552950 | 1 | 1 |
| 96 | 0x552954 | 0x552960 | 2 | 2 |
| 97 | 0x552964 | 0x552964 | 1 | 1 |
| 98 | 0x552968 | 0x552970 | 2 | 2 |
| 99 | 0x552974 | 0x55298c | 1 | 1 |
| 100 | 0x552990 | 0x5529a0 | 2 | 2 |
| 101 | 0x5529a4 | 0x5529a8 | 1 | 1 |
| 102 | 0x5529ac | 0x5529b0 | 16 | 1 |
| 103 | 0x552a7c | 0x552aa8 | 6 | 0 |

## Assembly CFG

**Basic Blocks:** 100 | **Edges:** 166

```mermaid
flowchart TD
    BB0["Block 0\n0x552030\n0x552073"]
    BB1["Block 1\n0x552074\n0x5520df"]
    BB2["Block 2\n0x5520e0\n0x5520fb"]
    BB3["Block 3\n0x5520fc\n0x55210f"]
    BB4["Block 4\n0x552110\n0x552117"]
    BB5["Block 5\n0x552118\n0x552137"]
    BB6["Block 6\n0x552138\n0x552143"]
    BB7["Block 7\n0x552144\n0x55214b"]
    BB8["Block 8\n0x55214c\n0x55214f"]
    BB9["Block 9\n0x552150\n0x55215f"]
    BB10["Block 10\n0x552160\n0x5521bf"]
    BB11["Block 11\n0x5521c0\n0x5521cb"]
    BB12["Block 12\n0x5521cc\n0x5521d3"]
    BB13["Block 13\n0x5521d4\n0x5521e3"]
    BB14["Block 14\n0x5521e4\n0x5521ef"]
    BB15["Block 15\n0x5521f0\n0x5521ff"]
    BB16["Block 16\n0x552200\n0x552203"]
    BB17["Block 17\n0x552204\n0x55220f"]
    BB18["Block 18\n0x552210\n0x55224b"]
    BB19["Block 19\n0x55224c\n0x552263"]
    BB20["Block 20\n0x552264\n0x552267"]
    BB21["Block 21\n0x552268\n0x55226b"]
    BB22["Block 22\n0x55226c\n0x552273"]
    BB23["Block 23\n0x552274\n0x552277"]
    BB24["Block 24\n0x552278\n0x552287"]
    BB25["Block 25\n0x552288\n0x55228b"]
    BB26["Block 26\n0x55228c\n0x5522a3"]
    BB27["Block 27\n0x5522a4\n0x5522ab"]
    BB28["Block 28\n0x5522ac\n0x5522b3"]
    BB29["Block 29\n0x5522b4\n0x5522c3"]
    BB30["Block 30\n0x5522c4\n0x552323"]
    BB31["Block 31\n0x552324\n0x552327"]
    BB32["Block 32\n0x552328\n0x55232b"]
    BB33["Block 33\n0x55232c\n0x552387"]
    BB34["Block 34\n0x552388\n0x552397"]
    BB35["Block 35\n0x552398\n0x55239f"]
    BB36["Block 36\n0x5523a0\n0x5523a7"]
    BB37["Block 37\n0x5523a8\n0x5523af"]
    BB38["Block 38\n0x5523b0\n0x5523cf"]
    BB39["Block 39\n0x5523d0\n0x5523df"]
    BB40["Block 40\n0x5523e0\n0x5523e7"]
    BB41["Block 41\n0x5523e8\n0x55245f"]
    BB42["Block 42\n0x552460\n0x55248b"]
    BB43["Block 43\n0x55248c\n0x55248f"]
    BB44["Block 44\n0x552490\n0x5524b3"]
    BB45["Block 45\n0x5524b4\n0x5524cf"]
    BB46["Block 46\n0x5524d0\n0x552517"]
    BB47["Block 47\n0x552518\n0x55251f"]
    BB48["Block 48\n0x552520\n0x552567"]
    BB49["Block 49\n0x552568\n0x552573"]
    BB50["Block 50\n0x552574\n0x55257b"]
    BB51["Block 51\n0x55257c\n0x55258f"]
    BB52["Block 52\n0x552590\n0x552597"]
    BB53["Block 53\n0x552598\n0x55259f"]
    BB54["Block 54\n0x5525a0\n0x5525bf"]
    BB55["Block 55\n0x5525c0\n0x5525cf"]
    BB56["Block 56\n0x5525d0\n0x5525d7"]
    BB57["Block 57\n0x5525d8\n0x552657"]
    BB58["Block 58\n0x552658\n0x55265b"]
    BB59["Block 59\n0x55265c\n0x552667"]
    BB60["Block 60\n0x552668\n0x55266f"]
    BB61["Block 61\n0x552670\n0x552683"]
    BB62["Block 62\n0x552684\n0x55268b"]
    BB63["Block 63\n0x55268c\n0x55270b"]
    BB64["Block 64\n0x55270c\n0x55270f"]
    BB65["Block 65\n0x552710\n0x552717"]
    BB66["Block 66\n0x552718\n0x55271f"]
    BB67["Block 67\n0x552720\n0x55279f"]
    BB68["Block 68\n0x5527a0\n0x5527a7"]
    BB69["Block 69\n0x5527a8\n0x5527ab"]
    BB70["Block 70\n0x5527ac\n0x5527ef"]
    BB71["Block 71\n0x5527f0\n0x5527ff"]
    BB72["Block 72\n0x552800\n0x55282b"]
    BB73["Block 73\n0x55282c\n0x55282f"]
    BB74["Block 74\n0x552830\n0x55283f"]
    BB75["Block 75\n0x552840\n0x552873"]
    BB76["Block 76\n0x552874\n0x5528df"]
    BB77["Block 77\n0x5528e0\n0x5528e3"]
    BB78["Block 78\n0x5528e4\n0x5528eb"]
    BB79["Block 79\n0x5528ec\n0x5528f3"]
    BB80["Block 80\n0x5528f4\n0x552947"]
    BB81["Block 81\n0x552948\n0x552953"]
    BB82["Block 82\n0x552954\n0x552963"]
    BB83["Block 83\n0x552964\n0x552967"]
    BB84["Block 84\n0x552968\n0x552973"]
    BB85["Block 85\n0x552974\n0x55298f"]
    BB86["Block 86\n0x552990\n0x5529a3"]
    BB87["Block 87\n0x5529a4\n0x5529ab"]
    BB88["Block 88\n0x5529ac\n0x5529b3"]
    BB89["Block 89\n0x5529b4\n0x5529fb"]
    BB90["Block 90\n0x5529fc\n0x552a07"]
    BB91["Block 91\n0x552a08\n0x552a17"]
    BB92["Block 92\n0x552a18\n0x552a1f"]
    BB93["Block 93\n0x552a20\n0x552a3b"]
    BB94["Block 94\n0x552a3c\n0x552a4b"]
    BB95["Block 95\n0x552a4c\n0x552a5b"]
    BB96["Block 96\n0x552a5c\n0x552a7b"]
    BB97["Block 97\n0x552a7c\n0x552aab"]
    BB98["Block 98\n0x552aac\n0x552ad7"]
    BB99["Block 99\n0x552ad8\n0x552adb"]
    BB0 -->|"CONDITIONAL JUMP"| BB97
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB5
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB11
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB12
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB17
    BB5 -->|"CONDITIONAL JUMP"| BB26
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB26
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB33
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB71
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB68
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"UNCONDITIONAL JUMP"| BB71
    BB11 -->|"CONDITIONAL JUMP"| BB4
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB19
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"UNCONDITIONAL JUMP"| BB97
    BB19 -->|"CONDITIONAL JUMP"| BB31
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB88
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB44
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB76
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB88
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB76
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"UNCONDITIONAL JUMP"| BB88
    BB26 -->|"CONDITIONAL JUMP"| BB34
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB34
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB47
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"CONDITIONAL JUMP"| BB69
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB70
    BB31 -->|"CONDITIONAL JUMP"| BB88
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"UNCONDITIONAL JUMP"| BB89
    BB33 -->|"UNCONDITIONAL JUMP"| BB72
    BB34 -->|"CONDITIONAL JUMP"| BB49
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB49
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB65
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB65
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB41
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB98
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB98
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB90
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"UNCONDITIONAL JUMP"| BB97
    BB44 -->|"CONDITIONAL JUMP"| BB76
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB74
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"UNCONDITIONAL JUMP"| BB76
    BB47 -->|"CONDITIONAL JUMP"| BB88
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"UNCONDITIONAL JUMP"| BB18
    BB49 -->|"CONDITIONAL JUMP"| BB59
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB59
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"CONDITIONAL JUMP"| BB59
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB59
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"CONDITIONAL JUMP"| BB57
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB57
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"CONDITIONAL JUMP"| BB98
    BB55 -->|"FALL THROUGH"| BB56
    BB56 -->|"CONDITIONAL JUMP"| BB98
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB42
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"UNCONDITIONAL JUMP"| BB88
    BB59 -->|"CONDITIONAL JUMP"| BB88
    BB59 -->|"FALL THROUGH"| BB60
    BB60 -->|"CONDITIONAL JUMP"| BB88
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"CONDITIONAL JUMP"| BB88
    BB61 -->|"FALL THROUGH"| BB62
    BB62 -->|"CONDITIONAL JUMP"| BB88
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"CONDITIONAL JUMP"| BB42
    BB63 -->|"FALL THROUGH"| BB64
    BB64 -->|"UNCONDITIONAL JUMP"| BB88
    BB65 -->|"CONDITIONAL JUMP"| BB67
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"CONDITIONAL JUMP"| BB88
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"UNCONDITIONAL JUMP"| BB97
    BB68 -->|"UNCONDITIONAL JUMP"| BB71
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"FALL THROUGH"| BB71
    BB71 -->|"FALL THROUGH"| BB72
    BB72 -->|"CONDITIONAL JUMP"| BB90
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"UNCONDITIONAL JUMP"| BB97
    BB74 -->|"CONDITIONAL JUMP"| BB76
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"CONDITIONAL JUMP"| BB89
    BB76 -->|"FALL THROUGH"| BB77
    BB77 -->|"CONDITIONAL JUMP"| BB88
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB88
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"CONDITIONAL JUMP"| BB88
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB82
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"FALL THROUGH"| BB82
    BB82 -->|"CONDITIONAL JUMP"| BB84
    BB82 -->|"FALL THROUGH"| BB83
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"CONDITIONAL JUMP"| BB86
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"FALL THROUGH"| BB86
    BB86 -->|"CONDITIONAL JUMP"| BB88
    BB86 -->|"FALL THROUGH"| BB87
    BB87 -->|"FALL THROUGH"| BB88
    BB88 -->|"UNCONDITIONAL JUMP"| BB97
    BB89 -->|"CONDITIONAL JUMP"| BB97
    BB89 -->|"FALL THROUGH"| BB90
    BB90 -->|"CONDITIONAL JUMP"| BB97
    BB90 -->|"FALL THROUGH"| BB91
    BB91 -->|"CONDITIONAL JUMP"| BB97
    BB91 -->|"FALL THROUGH"| BB92
    BB92 -->|"CONDITIONAL JUMP"| BB94
    BB92 -->|"FALL THROUGH"| BB93
    BB93 -->|"UNCONDITIONAL JUMP"| BB95
    BB94 -->|"FALL THROUGH"| BB95
    BB95 -->|"CONDITIONAL JUMP"| BB97
    BB95 -->|"FALL THROUGH"| BB96
    BB96 -->|"FALL THROUGH"| BB97
    BB98 -->|"CONDITIONAL JUMP"| BB90
    BB98 -->|"FALL THROUGH"| BB99
    BB99 -->|"UNCONDITIONAL JUMP"| BB97
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x552030 | 0x552073 | 17 |
| 1 | 0x552074 | 0x5520df | 27 |
| 2 | 0x5520e0 | 0x5520fb | 7 |
| 3 | 0x5520fc | 0x55210f | 5 |
| 4 | 0x552110 | 0x552117 | 2 |
| 5 | 0x552118 | 0x552137 | 8 |
| 6 | 0x552138 | 0x552143 | 3 |
| 7 | 0x552144 | 0x55214b | 2 |
| 8 | 0x55214c | 0x55214f | 1 |
| 9 | 0x552150 | 0x55215f | 4 |
| 10 | 0x552160 | 0x5521bf | 24 |
| 11 | 0x5521c0 | 0x5521cb | 3 |
| 12 | 0x5521cc | 0x5521d3 | 2 |
| 13 | 0x5521d4 | 0x5521e3 | 4 |
| 14 | 0x5521e4 | 0x5521ef | 3 |
| 15 | 0x5521f0 | 0x5521ff | 4 |
| 16 | 0x552200 | 0x552203 | 1 |
| 17 | 0x552204 | 0x55220f | 3 |
| 18 | 0x552210 | 0x55224b | 15 |
| 19 | 0x55224c | 0x552263 | 6 |
| 20 | 0x552264 | 0x552267 | 1 |
| 21 | 0x552268 | 0x55226b | 1 |
| 22 | 0x55226c | 0x552273 | 2 |
| 23 | 0x552274 | 0x552277 | 1 |
| 24 | 0x552278 | 0x552287 | 4 |
| 25 | 0x552288 | 0x55228b | 1 |
| 26 | 0x55228c | 0x5522a3 | 6 |
| 27 | 0x5522a4 | 0x5522ab | 2 |
| 28 | 0x5522ac | 0x5522b3 | 2 |
| 29 | 0x5522b4 | 0x5522c3 | 4 |
| 30 | 0x5522c4 | 0x552323 | 24 |
| 31 | 0x552324 | 0x552327 | 1 |
| 32 | 0x552328 | 0x55232b | 1 |
| 33 | 0x55232c | 0x552387 | 23 |
| 34 | 0x552388 | 0x552397 | 4 |
| 35 | 0x552398 | 0x55239f | 2 |
| 36 | 0x5523a0 | 0x5523a7 | 2 |
| 37 | 0x5523a8 | 0x5523af | 2 |
| 38 | 0x5523b0 | 0x5523cf | 8 |
| 39 | 0x5523d0 | 0x5523df | 4 |
| 40 | 0x5523e0 | 0x5523e7 | 2 |
| 41 | 0x5523e8 | 0x55245f | 30 |
| 42 | 0x552460 | 0x55248b | 11 |
| 43 | 0x55248c | 0x55248f | 1 |
| 44 | 0x552490 | 0x5524b3 | 9 |
| 45 | 0x5524b4 | 0x5524cf | 7 |
| 46 | 0x5524d0 | 0x552517 | 18 |
| 47 | 0x552518 | 0x55251f | 2 |
| 48 | 0x552520 | 0x552567 | 18 |
| 49 | 0x552568 | 0x552573 | 3 |
| 50 | 0x552574 | 0x55257b | 2 |
| 51 | 0x55257c | 0x55258f | 5 |
| 52 | 0x552590 | 0x552597 | 2 |
| 53 | 0x552598 | 0x55259f | 2 |
| 54 | 0x5525a0 | 0x5525bf | 8 |
| 55 | 0x5525c0 | 0x5525cf | 4 |
| 56 | 0x5525d0 | 0x5525d7 | 2 |
| 57 | 0x5525d8 | 0x552657 | 32 |
| 58 | 0x552658 | 0x55265b | 1 |
| 59 | 0x55265c | 0x552667 | 3 |
| 60 | 0x552668 | 0x55266f | 2 |
| 61 | 0x552670 | 0x552683 | 5 |
| 62 | 0x552684 | 0x55268b | 2 |
| 63 | 0x55268c | 0x55270b | 32 |
| 64 | 0x55270c | 0x55270f | 1 |
| 65 | 0x552710 | 0x552717 | 2 |
| 66 | 0x552718 | 0x55271f | 2 |
| 67 | 0x552720 | 0x55279f | 32 |
| 68 | 0x5527a0 | 0x5527a7 | 2 |
| 69 | 0x5527a8 | 0x5527ab | 1 |
| 70 | 0x5527ac | 0x5527ef | 17 |
| 71 | 0x5527f0 | 0x5527ff | 4 |
| 72 | 0x552800 | 0x55282b | 11 |
| 73 | 0x55282c | 0x55282f | 1 |
| 74 | 0x552830 | 0x55283f | 4 |
| 75 | 0x552840 | 0x552873 | 13 |
| 76 | 0x552874 | 0x5528df | 27 |
| 77 | 0x5528e0 | 0x5528e3 | 1 |
| 78 | 0x5528e4 | 0x5528eb | 2 |
| 79 | 0x5528ec | 0x5528f3 | 2 |
| 80 | 0x5528f4 | 0x552947 | 21 |
| 81 | 0x552948 | 0x552953 | 3 |
| 82 | 0x552954 | 0x552963 | 4 |
| 83 | 0x552964 | 0x552967 | 1 |
| 84 | 0x552968 | 0x552973 | 3 |
| 85 | 0x552974 | 0x55298f | 7 |
| 86 | 0x552990 | 0x5529a3 | 5 |
| 87 | 0x5529a4 | 0x5529ab | 2 |
| 88 | 0x5529ac | 0x5529b3 | 2 |
| 89 | 0x5529b4 | 0x5529fb | 18 |
| 90 | 0x5529fc | 0x552a07 | 3 |
| 91 | 0x552a08 | 0x552a17 | 4 |
| 92 | 0x552a18 | 0x552a1f | 2 |
| 93 | 0x552a20 | 0x552a3b | 7 |
| 94 | 0x552a3c | 0x552a4b | 4 |
| 95 | 0x552a4c | 0x552a5b | 4 |
| 96 | 0x552a5c | 0x552a7b | 8 |
| 97 | 0x552a7c | 0x552aab | 12 |
| 98 | 0x552aac | 0x552ad7 | 11 |
| 99 | 0x552ad8 | 0x552adb | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 2 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 12 |
| 12 | 13 |
| 12 | 14 |
| 7 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 18 | 19 |
| 18 | 20 |
| 18 | 21 |
| 7 | 22 |
| 7 | 23 |
| 17 | 24 |
| 24 | 25 |
| 15 | 26 |
| 26 | 27 |
| 26 | 28 |
| 28 | 29 |
| 29 | 30 |
| 30 | 31 |
| 28 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 35 | 36 |
| 31 | 37 |
| 37 | 38 |
| 38 | 39 |
| 39 | 40 |
| 37 | 41 |
| 28 | 42 |
| 27 | 43 |
| 43 | 44 |
| 43 | 45 |
| 45 | 46 |
| 45 | 47 |
| 44 | 48 |
| 48 | 49 |
| 49 | 50 |
| 48 | 51 |
| 26 | 52 |
| 26 | 53 |
| 6 | 54 |
| 54 | 55 |
| 54 | 56 |
| 54 | 57 |
| 57 | 58 |
| 57 | 59 |
| 59 | 60 |
| 59 | 61 |
| 54 | 62 |
| 54 | 63 |
| 6 | 64 |
| 63 | 65 |
| 65 | 66 |
| 65 | 67 |
| 67 | 68 |
| 68 | 69 |
| 69 | 70 |
| 70 | 71 |
| 71 | 72 |
| 70 | 73 |
| 68 | 74 |
| 74 | 75 |
| 75 | 76 |
| 68 | 77 |
| 65 | 78 |
| 6 | 79 |
| 79 | 80 |
| 80 | 81 |
| 81 | 82 |
| 82 | 83 |
| 82 | 84 |
| 82 | 85 |
| 85 | 86 |
| 77 | 87 |
| 87 | 88 |
| 88 | 89 |
| 89 | 90 |
| 94 | 95 |
| 94 | 96 |
| 96 | 97 |
| 96 | 98 |
| 98 | 99 |
| 98 | 100 |
| 100 | 101 |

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
| call_arg | callee: (ram, 0x31ac20, 8) |
| call_arg | callee: (ram, 0x31a3b0, 8) |
| call_arg | callee: (ram, 0x31a9c0, 8) |
| call_arg | callee: (ram, 0x31a3b0, 8) |
| call_arg | callee: (ram, 0x31a9c0, 8) |
| call_arg | callee: (ram, 0x31ec90, 8) |
| call_arg | callee: (ram, 0x32cd40, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31e7b0, 8) |
| global_write | addr: (unique, 0x100011d3, 8) |
| global_write | addr: (unique, 0x100011e3, 8) |
| call_arg | callee: (ram, 0x328750, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| global_write | addr: (unique, 0x100011eb, 8) |
| global_write | addr: (unique, 0x10000b7a, 8) |
| global_write | addr: (unique, 0x74100, 8) |
| global_write | addr: (unique, 0x10000b8a, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x327a60, 8) |
| call_arg | callee: (ram, 0x31ec90, 8) |
| call_arg | callee: (ram, 0x32cd40, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x31e7b0, 8) |
| call_arg | callee: (ram, 0x31ff90, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |
| call_arg | callee: (ram, 0x32c460, 8) |
| call_arg | callee: (ram, 0x32b7f0, 8) |

## Call Graph

```mermaid
flowchart LR
    ComputePedCollisionWithPedResponse["ComputePedCollisionWithPedResponse"]
    ComputeEventResponseTask_caller["ComputeEventResponseTask"]
    ComputeEventResponseTask_caller --> ComputePedCollisionWithPedResponse
    GetSimplestActiveTask_callee["GetSimplestActiveTask"]
    ComputePedCollisionWithPedResponse -->|"call"| GetSimplestActiveTask_callee
    GetPedsGroup_callee["GetPedsGroup"]
    ComputePedCollisionWithPedResponse -->|"call"| GetPedsGroup_callee
    GetLeader_callee["GetLeader"]
    ComputePedCollisionWithPedResponse -->|"call"| GetLeader_callee
    GetPedsGroup_callee["GetPedsGroup"]
    ComputePedCollisionWithPedResponse -->|"call"| GetPedsGroup_callee
    GetLeader_callee["GetLeader"]
    ComputePedCollisionWithPedResponse -->|"call"| GetLeader_callee
    IsGoToTask_callee["IsGoToTask"]
    ComputePedCollisionWithPedResponse -->|"call"| IsGoToTask_callee
    ComputeRouteRoundEntityBoundingBox_callee["ComputeRouteRoundEntityBoundingBox"]
    ComputePedCollisionWithPedResponse -->|"call"| ComputeRouteRoundEntityBoundingBox_callee
    operator_new_callee["operator_new"]
    ComputePedCollisionWithPedResponse -->|"call"| operator_new_callee
    CTaskComplexFollowPointRoute_callee["CTaskComplexFollowPointRoute"]
    ComputePedCollisionWithPedResponse -->|"call"| CTaskComplexFollowPointRoute_callee
    IsPlayer_callee["IsPlayer"]
    ComputePedCollisionWithPedResponse -->|"call"| IsPlayer_callee
    operator_new_callee["operator_new"]
    ComputePedCollisionWithPedResponse -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    ComputePedCollisionWithPedResponse -->|"call"| CTaskSimple_callee
    GetMoveStateFromGoToTask_callee["GetMoveStateFromGoToTask"]
    ComputePedCollisionWithPedResponse -->|"call"| GetMoveStateFromGoToTask_callee
    IsGoToTask_callee["IsGoToTask"]
    ComputePedCollisionWithPedResponse -->|"call"| IsGoToTask_callee
    ComputeRouteRoundEntityBoundingBox_callee["ComputeRouteRoundEntityBoundingBox"]
    ComputePedCollisionWithPedResponse -->|"call"| ComputeRouteRoundEntityBoundingBox_callee
    operator_new_callee["operator_new"]
    ComputePedCollisionWithPedResponse -->|"call"| operator_new_callee
    CTaskComplexFollowPointRoute_callee["CTaskComplexFollowPointRoute"]
    ComputePedCollisionWithPedResponse -->|"call"| CTaskComplexFollowPointRoute_callee
    LookAt_callee["LookAt"]
    ComputePedCollisionWithPedResponse -->|"call"| LookAt_callee
    operator_new_callee["operator_new"]
    ComputePedCollisionWithPedResponse -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    ComputePedCollisionWithPedResponse -->|"call"| CTaskSimple_callee
    operator_new_callee["operator_new"]
    ComputePedCollisionWithPedResponse -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    ComputePedCollisionWithPedResponse -->|"call"| CTaskSimple_callee
    LookAt_callee["LookAt"]
    ComputePedCollisionWithPedResponse -->|"call"| LookAt_callee
    ComputeEntityHitSide_callee["ComputeEntityHitSide"]
    ComputePedCollisionWithPedResponse -->|"call"| ComputeEntityHitSide_callee
    operator_new_callee["operator_new"]
    ComputePedCollisionWithPedResponse -->|"call"| operator_new_callee
    CTaskComplexHitResponse_callee["CTaskComplexHitResponse"]
    ComputePedCollisionWithPedResponse -->|"call"| CTaskComplexHitResponse_callee
    rand_callee["rand"]
    ComputePedCollisionWithPedResponse -->|"call"| rand_callee
    rand_callee["rand"]
    ComputePedCollisionWithPedResponse -->|"call"| rand_callee
    LookAt_callee["LookAt"]
    ComputePedCollisionWithPedResponse -->|"call"| LookAt_callee
    LookAt_callee["LookAt"]
    ComputePedCollisionWithPedResponse -->|"call"| LookAt_callee
    operator_new_callee["operator_new"]
    ComputePedCollisionWithPedResponse -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    ComputePedCollisionWithPedResponse -->|"call"| CTaskSimple_callee
    LookAt_callee["LookAt"]
    ComputePedCollisionWithPedResponse -->|"call"| LookAt_callee
    operator_new_callee["operator_new"]
    ComputePedCollisionWithPedResponse -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    ComputePedCollisionWithPedResponse -->|"call"| CTaskSimple_callee
    LookAt_callee["LookAt"]
    ComputePedCollisionWithPedResponse -->|"call"| LookAt_callee
    operator_new_callee["operator_new"]
    ComputePedCollisionWithPedResponse -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    ComputePedCollisionWithPedResponse -->|"call"| CTaskSimple_callee
    LookAt_callee["LookAt"]
    ComputePedCollisionWithPedResponse -->|"call"| LookAt_callee
    LookAt_callee["LookAt"]
    ComputePedCollisionWithPedResponse -->|"call"| LookAt_callee
    operator_new_callee["operator_new"]
    ComputePedCollisionWithPedResponse -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    ComputePedCollisionWithPedResponse -->|"call"| CTaskSimple_callee
    operator_new_callee["operator_new"]
    ComputePedCollisionWithPedResponse -->|"call"| operator_new_callee
    CTaskSimple_callee["CTaskSimple"]
    ComputePedCollisionWithPedResponse -->|"call"| CTaskSimple_callee
    FindTaskByType_callee["FindTaskByType"]
    ComputePedCollisionWithPedResponse -->|"call"| FindTaskByType_callee
    FindActiveTaskByType_callee["FindActiveTaskByType"]
    ComputePedCollisionWithPedResponse -->|"call"| FindActiveTaskByType_callee
    FindTaskByType_callee["FindTaskByType"]
    ComputePedCollisionWithPedResponse -->|"call"| FindTaskByType_callee
    FindTaskByType_callee["FindTaskByType"]
    ComputePedCollisionWithPedResponse -->|"call"| FindTaskByType_callee
    Normalise_callee["Normalise"]
    ComputePedCollisionWithPedResponse -->|"call"| Normalise_callee
    operator_new_callee["operator_new"]
    ComputePedCollisionWithPedResponse -->|"call"| operator_new_callee
    CTaskComplexEvasiveStep_callee["CTaskComplexEvasiveStep"]
    ComputePedCollisionWithPedResponse -->|"call"| CTaskComplexEvasiveStep_callee
    IsPlayer_callee["IsPlayer"]
    ComputePedCollisionWithPedResponse -->|"call"| IsPlayer_callee
    ComputeEntityHitSide_callee["ComputeEntityHitSide"]
    ComputePedCollisionWithPedResponse -->|"call"| ComputeEntityHitSide_callee
    operator_new_callee["operator_new"]
    ComputePedCollisionWithPedResponse -->|"call"| operator_new_callee
    CTaskComplexFallAndGetUp_callee["CTaskComplexFallAndGetUp"]
    ComputePedCollisionWithPedResponse -->|"call"| CTaskComplexFallAndGetUp_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ComputeEventResponseTask` | `CEventHandler` | `0x550bf4` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetSimplestActiveTask` | `CTaskManager` | `0x31ac20` | `0x55207c` | No | Yes | GetSimplestActiveTask |
| `GetPedsGroup` | `CPedGroups` | `0x31a3b0` | `0x5520d4` | No | Yes | GetPedsGroup |
| `GetLeader` | `CPedGroupMembership` | `0x31a9c0` | `0x5520e4` | No | Yes | GetLeader |
| `GetPedsGroup` | `CPedGroups` | `0x31a3b0` | `0x5520f0` | No | Yes | GetPedsGroup |
| `GetLeader` | `CPedGroupMembership` | `0x31a9c0` | `0x552100` | No | Yes | GetLeader |
| `IsGoToTask` | `CTask` | `0x31ec90` | `0x552154` | No | Yes | IsGoToTask |
| `ComputeRouteRoundEntityBoundingBox` | `CPedGeometryAnalyser` | `0x32cd40` | `0x552178` | No | Yes | ComputeRouteRoundEntityBoundingBox |
| `operator_new` | `CTask` | `0x32c460` | `0x552180` | No | Yes | operator_new |
| `CTaskComplexFollowPointRoute` | `CTaskComplexFollowPointRoute` | `0x31e7b0` | `0x5521b8` | No | Yes | CTaskComplexFollowPointRoute |
| `IsPlayer` | `CPed` | `0x328750` | `0x552208` | No | Yes | IsPlayer |
| `operator_new` | `CTask` | `0x32c460` | `0x552214` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x55221c` | No | Yes | CTaskSimple |
| `GetMoveStateFromGoToTask` | `CPedIntelligence` | `0x327a60` | `0x55227c` | No | Yes | GetMoveStateFromGoToTask |
| `IsGoToTask` | `CTask` | `0x31ec90` | `0x5522b8` | No | Yes | IsGoToTask |
| `ComputeRouteRoundEntityBoundingBox` | `CPedGeometryAnalyser` | `0x32cd40` | `0x5522dc` | No | Yes | ComputeRouteRoundEntityBoundingBox |
| `operator_new` | `CTask` | `0x32c460` | `0x5522e4` | No | Yes | operator_new |
| `CTaskComplexFollowPointRoute` | `CTaskComplexFollowPointRoute` | `0x31e7b0` | `0x55231c` | No | Yes | CTaskComplexFollowPointRoute |
| `LookAt` | `IKChainManager_c` | `0x31ff90` | `0x55236c` | No | Yes | LookAt |
| `operator_new` | `CTask` | `0x32c460` | `0x552374` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x55237c` | No | Yes | CTaskSimple |
| `operator_new` | `CTask` | `0x32c460` | `0x5523ec` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x5523f4` | No | Yes | CTaskSimple |
| `LookAt` | `IKChainManager_c` | `0x31ff90` | `0x55245c` | No | Yes | LookAt |
| `ComputeEntityHitSide` | `CPedGeometryAnalyser` | `0x328d60` | `0x552468` | No | Yes | ComputeEntityHitSide |
| `operator_new` | `CTask` | `0x32c460` | `0x552474` | No | Yes | operator_new |
| `CTaskComplexHitResponse` | `CTaskComplexHitResponse` | `0x331a20` | `0x552480` | No | Yes | CTaskComplexHitResponse |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x552490` | No | Yes | rand |
| `rand` | `<EXTERNAL>` | `0x329460` | `0x5524b4` | No | Yes | rand |
| `LookAt` | `IKChainManager_c` | `0x31ff90` | `0x552510` | No | Yes | LookAt |
| `LookAt` | `IKChainManager_c` | `0x31ff90` | `0x552560` | No | Yes | LookAt |
| `operator_new` | `CTask` | `0x32c460` | `0x5525dc` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x5525e4` | No | Yes | CTaskSimple |
| `LookAt` | `IKChainManager_c` | `0x31ff90` | `0x55264c` | No | Yes | LookAt |
| `operator_new` | `CTask` | `0x32c460` | `0x552690` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x552698` | No | Yes | CTaskSimple |
| `LookAt` | `IKChainManager_c` | `0x31ff90` | `0x552700` | No | Yes | LookAt |
| `operator_new` | `CTask` | `0x32c460` | `0x552724` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x55272c` | No | Yes | CTaskSimple |
| `LookAt` | `IKChainManager_c` | `0x31ff90` | `0x552794` | No | Yes | LookAt |
| `LookAt` | `IKChainManager_c` | `0x31ff90` | `0x5527ec` | No | Yes | LookAt |
| `operator_new` | `CTask` | `0x32c460` | `0x5527f4` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x5527fc` | No | Yes | CTaskSimple |
| `operator_new` | `CTask` | `0x32c460` | `0x552844` | No | Yes | operator_new |
| `CTaskSimple` | `CTaskSimple` | `0x32b7f0` | `0x55284c` | No | Yes | CTaskSimple |
| `FindTaskByType` | `CPedIntelligence` | `0x328e20` | `0x552880` | No | Yes | FindTaskByType |
| `FindActiveTaskByType` | `CTaskManager` | `0x31aee0` | `0x552898` | No | Yes | FindActiveTaskByType |
| `FindTaskByType` | `CPedIntelligence` | `0x328e20` | `0x5528b0` | No | Yes | FindTaskByType |
| `FindTaskByType` | `CPedIntelligence` | `0x328e20` | `0x5528c8` | No | Yes | FindTaskByType |
| `Normalise` | `CVector` | `0x32b8a0` | `0x5529d8` | No | Yes | Normalise |
| `operator_new` | `CTask` | `0x32c460` | `0x5529e0` | No | Yes | operator_new |
| `CTaskComplexEvasiveStep` | `CTaskComplexEvasiveStep` | `0x32c690` | `0x5529f0` | No | Yes | CTaskComplexEvasiveStep |
| `IsPlayer` | `CPed` | `0x328750` | `0x552a00` | No | Yes | IsPlayer |
| `ComputeEntityHitSide` | `CPedGeometryAnalyser` | `0x328d60` | `0x552ab0` | No | Yes | ComputeEntityHitSide |
| `operator_new` | `CTask` | `0x32c460` | `0x552abc` | No | Yes | operator_new |
| `CTaskComplexFallAndGetUp` | `CTaskComplexFallAndGetUp` | `0x32d630` | `0x552acc` | No | Yes | CTaskComplexFallAndGetUp |

## Reference Graph

**Incoming:** 4 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8751a0` | — | — | INDIRECTION | No | Yes |
| `0x8c24d8` | — | — | DATA | No | Yes |
| `0x550de8` | CEventHandler::ComputeEventResponseTask | CEventHandler | UNCONDITIONAL_CALL | Yes | Yes |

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

