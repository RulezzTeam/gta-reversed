_Part 1 of 2_ | [Next part](CEntryExit_TransitionFinished_0x4ca600_2.md)

---

# Function: `TransitionFinished`

> **Qualified Name:** `CEntryExit::TransitionFinished`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4ca600` |
| **Signature** | `bool TransitionFinished(CEntryExit * this, CPed * pPed)` |
| **Return Type** | `bool` |
| **Namespace** | `CEntryExit` |
| **Class** | `CEntryExit` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 566 |
| **Body Range** | `0x4ca600` .. `0x4caed7` |

## Function Metadata

**Comment:**

entryexits.cpp:1112
DWARF DIE: 547208
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: bool TransitionFinished(CEntryExit * this, CPed * pPed)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4ca600
 * Qualified namespace: CEntryExit
 * Class / struct (namespace): CEntryExit
 * Signature: bool TransitionFinished(CEntryExit * this, CPed * pPed)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetEntityThatThisPedIsHolding @ 0x323580 | CPed
 * CALLEE: AddCollisionNeededAtPosn @ 0x31c260 | CColStore
 * CALLEE: AddIplsNeededAtPosn @ 0x320530 | CIplStore
 * CALLEE: AddModelsToRequestList @ 0x31a3a0 | CStreaming
 * CALLEE: RequestObjectsInDirection @ 0x324d50 | CRenderer
 * CALLEE: SetPathsNeededAtPosition @ 0x323d30 | CPathFind
 * CALLEE: GetObjectsInFrustum @ 0x32a000 | CRenderer
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: GetPedsGroup @ 0x31a3b0 | CPedGroups
 * CALLEE: operator_new @ 0x327c00 | CEvent
 * CALLEE: CEventAreaCodes @ 0x3196a0 | CEventAreaCodes
 * CALLEE: CEventGroupEvent @ 0x329410 | CEventGroupEvent
 * CALLEE: AddEvent @ 0x32f6c0 | CPedGroupIntelligence
 * CALLEE: ~CEventGroupEvent @ 0x32d150 | CEventGroupEvent
 * CALLEE: SetFadeColour @ 0x329ce0 | CCamera
 * CALLEE: Fade @ 0x32ef70 | CCamera
 * CALLEE: GetFading @ 0x319a00 | CCamera
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: RebuildPlayerIfNeeded @ 0x32c5d0 | CClothes
 * CALLEE: RestoreWithJumpCut @ 0x3263c0 | CCamera
 * CALLEE: Update @ 0x31ebb0 | CAudioZones
 * CALLEE: FindNearestWaterAndItsFlow @ 0x3195a0 | CWaterLevel
 * CALLEE: CloseHideOutGaragesBeforeSave @ 0x31b7e0 | CGarages
 * CALLEE: SetEntryExitPtr @ 0x3213a0 | InteriorManager_c
 * CALLEE: RemoveAllRandomPeds @ 0x32c3c0 | CPopulation
 * CALLEE: RequestAmbientPeds @ 0x4cc46c | CEntryExit
 * CALLEE: LoadAllRequestedModels @ 0x32f810 | CStreaming
 * CALLEE: Suspend @ 0x326440 | CTimer
 * CALLEE: FindFarClipForCoors @ 0x326f20 | CTimeCycle
 * CALLEE: RwCameraSetFarClipPlane @ 0x32b960 | (global)
 * CALLEE: LoadScene @ 0x3281b0 | CStreaming
 * CALLEE: GenerateAmbientPeds @ 0x4cc58c | CEntryExit
 * TYPE: long | long
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: int | int
 * TYPE: CEntity * * | CEntity
 * TYPE: ulong | ulong
 * TYPE: float | float
 * TYPE: CVehicle * | CVehicle
 * TYPE: undefined4 | undefined4
 * TYPE: CTaskComplexFacial * | CTaskComplexFacial
 * TYPE: CEntryExit * | CEntryExit
 * TYPE: CMatrix * | CMatrix
 * TYPE: CPopulation * | CPopulation
 * TYPE: CPad * | CPad
 * TYPE: CPed * | CPed
 * TYPE: GxtChar * | GxtChar
 * TYPE: CTask * | CTask
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: bool | bool
 * TYPE: CEventAreaCodes * | CEventAreaCodes
 * TYPE: CPedGroup * | CPedGroup
 * TYPE: ushort | ushort
 * TYPE: typedef uint8 uchar | typedef uint8 uchar
 * TYPE: CSimpleTransform * | CSimpleTransform
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* entryexits.cpp:1112
   DWARF DIE: 547208
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: bool TransitionFinished(CEntryExit * this, CPed * pPed) */

bool __thiscall CEntryExit::TransitionFinished(CEntryExit *this,CPed *pPed)

{
  undefined1 *puVar1;
  StorageType *p_vData;
  CSimpleTransform *Coors;
  uint8 uVar2;
  ushort uVar3;
  CVector TestCoors;
  CVector Coors_00;
  CEntryExitPool *pCVar4;
  eVisibleArea eVar5;
  bool bVar6;
  Bool8 BVar7;
  int32 iVar8;
  int iVar9;
  CEntity *pCVar10;
  CPlayerPed *pCVar11;
  CPedGroup *pCVar12;
  CEventAreaCodes *pCVar13;
  CPad *pCVar14;
  CPopulation *this_00;
  CEntryExit *this_01;
  CMatrix *pCVar15;
  CTask *pCVar16;
  GxtChar *pZoneName;
  CEntryExit *this_02;
  CEntryExit *extraout_x0;
  CEntryExit *pCVar17;
  CTaskComplexFacial *this_03;
  undefined4 uVar18;
  undefined4 uVar22;
  CVehicle *pCVar19;
  float *pfVar20;
  ulong uVar21;
  long lVar23;
  CEntity **ppCVar24;
  int iVar25;
  CPlayerPed *pCVar26;
  long lVar27;
  long *plVar28;
  float fVar29;
  float extraout_s0;
  ulong uVar30;
  CEventGroupEvent local_90;
  CVector local_70;
  
                    /* Unresolved local var: CEntity * pHoldEntity@[???]
                       Unresolved local var: CVector spawn@[???] */
  uVar18 = ms_spawnPoint->spawnx;
  uVar22 = ms_spawnPoint->spawny;
  local_70.super_RwV3d.z = ms_spawnPoint->spawnz;
  local_70.super_RwV3d.x = (RwReal)uVar18;
  local_70.super_RwV3d.y = (RwReal)uVar22;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  pCVar10 = CPed::GetEntityThatThisPedIsHolding(pPed);
  if (pCVar10 != (CEntity *)0x0) {
    pCVar10->m_areaCode = ms_spawnPoint->areacode;
  }
  if (((this->flags & 0x202) == 0) && (((pPed->m_nPedFlags).field_0x1 & 1) == 0)) {
    CColStore::AddCollisionNeededAtPosn(&local_70);
    CIplStore::AddIplsNeededAtPosn(&local_70);
    if (ms_bWarping != false) {
                    /* Begin: inline void SetIsLoadingPriority(bool pri) */
      CRenderer::m_loadingPriority = false;
      CStreaming::AddModelsToRequestList(&local_70,0x20);
                    /* Begin: inline void RequestObjectsInFrustum(CEntryExit * this)
                       Unresolved local var: CVector spawn@[???] */
      local_90.super_CEvent._vptr_CEvent = *(_func_int ***)&ms_spawnPoint->spawnx;
      local_90.super_CEvent.m_iAccumulatedTime = (int)ms_spawnPoint->spawnz;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
      CRenderer::RequestObjectsInDirection((CVector *)&local_90,ms_spawnPoint->spawnrot,0x20);
      CPathFind::SetPathsNeededAtPosition(&ThePaths,&local_70);
    }
    if (CEntryExitManager::ms_exitEnterState == 2) {
      BVar7 = CCamera::GetFading(&TheCamera);
      if (BVar7 != '\0') {
        return false;
      }
      CEntryExitManager::ms_exitEnterState = 3;
    }
    else {
      if (CEntryExitManager::ms_exitEnterState == 1) {
                    /* Begin: lexical_block_5
                       Unresolved local var: CEntryExit * pNameEE@[???] */
        pCVar16 = (pPed->m_pPedIntelligence->m_taskManager).m_tasks[3];
        if ((pCVar16 == (CTask *)0x0) || (iVar9 = (*pCVar16->_vptr_CTask[5])(), iVar9 != 0x3a4)) {
          CCamera::SetFadeColour(&TheCamera,'\0','\0','\0');
          CCamera::Fade(&TheCamera,1.0,0);
          CEntryExitManager::ms_exitEnterState = 2;
        }
                    /* Begin: inline CEntryExit * GetEntryExitToDisplayNameOf(CEntryExit * this) */
        if (ms_spawnPoint->areacode == '\0') {
          return false;
        }
        if (this->cTitle[0] == '\0') {
          return false;
        }
        uVar2 = this->areacode;
        goto joined_r0x004ca8dc;
      }
      if (CEntryExitManager::ms_exitEnterState == 0) {
                    /* Begin: lexical_block_4
                       Unresolved local var: CPedGroup * pPedGroup@[???]
                       Begin: inline void SetAreaCodeForVisibleObjects(void)
                       Unresolved local var: CEntity * * pSprEntities@[???]
                       Unresolved local var: int32 num@[???] */
        plVar28 = (long *)(PC_Scratch + 0x100);
        iVar8 = CRenderer::GetObjectsInFrustum((CEntity **)(PC_Scratch + 0x100),6.0,(RwMatrix *)0x0)
        ;
        pCVar11 = FindPlayerPed(-1);
        CEntryExitManager::ms_numVisibleEntities = 0;
        if (iVar8 != 0) {
          iVar9 = 0;
          iVar25 = -iVar8;
          do {
            iVar25 = iVar25 + 1;
            pCVar26 = (CPlayerPed *)*plVar28;
            if ((pCVar26 != pCVar11) &&
               (CGame::currArea == (pCVar26->super_CPed).super_CPhysical.super_CEntity.m_areaCode))
            {
              lVar27 = *plVar28;
              CEntryExitManager::ms_visibleEntityList[iVar9] = (CEntity *)pCVar26;
              iVar9 = iVar9 + 1;
              CEntryExitManager::ms_numVisibleEntities = iVar9;
              *(undefined1 *)(lVar27 + 0x4b) = 0xd;
            }
          } while ((iVar25 != 0) && (plVar28 = plVar28 + 1, iVar9 < 0x20));
        }
        CEntryExitManager::ms_oldAreaCode = CGame::currArea;
        CEntryExitManager::ms_exitEnterState = 1;
        CGame::currArea = (eVisibleArea)ms_spawnPoint->areacode;
        pCVar12 = CPedGroups::GetPedsGroup(pPed);
        if (pCVar12 == (CPedGroup *)0x0) {
          return false;
        }
                    /* Begin: lexical_block_4_1
                       Unresolved local var: CEvent * pEventAreaCode@[???]
                       Unresolved local var: CEventGroupEvent eventGroupEvent@[???]
                       Unresolved local var: bool bAccepted@[???] */
        pCVar13 = CEvent::operator_new(0x18);
                    /* Begin: inline void CEventLeaderEntryExit(CEventLeaderEntryExit * this, CPed *
                       pTargetPed) */
        CEventAreaCodes::CEventAreaCodes(pCVar13,pPed);
        (pCVar13->super_CEvent)._vptr_CEvent = (_func_int **)&PTR__CEventAreaCodes_0092ea30;
        CEventGroupEvent::CEventGroupEvent(&local_90,pPed,&pCVar13->super_CEvent);
        CPedGroupIntelligence::AddEvent(&pCVar12->m_intelligence,&local_90.super_CEvent);
        CEventGroupEvent::~CEventGroupEvent(&local_90);
        return false;
      }
    }
  }
  else {
    if (CEntryExitManager::ms_exitEnterState == 2) {
      BVar7 = CCamera::GetFading(&TheCamera);
      if (BVar7 == '\0') {
        CEntryExitManager::ms_exitEnterState = 3;
        return false;
      }
      return false;
    }
    if (CEntryExitManager::ms_exitEnterState == 0) {
                    /* Begin: lexical_block_6
                       Unresolved local var: CPedGroup * pPedGroup@[???]
                       Unresolved local var: CEntryExit * pNameEE@[???] */
      CCamera::SetFadeColour(&TheCamera,'\0','\0','\0');
      CCamera::Fade(&TheCamera,0.5,0);
      CEntryExitManager::ms_exitEnterState = 2;
      pCVar12 = CPedGroups::GetPedsGroup(pPed);
      if (pCVar12 != (CPedGroup *)0x0) {
                    /* Begin: lexical_block_6_0
                       Unresolved local var: CEvent * pEventAreaCode@[???]
                       Unresolved local var: CEventGroupEvent eventGroupEvent@[???]
                       Unresolved local var: bool bAccepted@[???] */
        pCVar13 = CEvent::operator_new(0x18);
                    /* Begin: inline void CEventLeaderEntryExit(CEventLeaderEntryExit * this, CPed *
                       pTargetPed) */
        CEventAreaCodes::CEventAreaCodes(pCVar13,pPed);
        (pCVar13->super_CEvent)._vptr_CEvent = (_func_int **)&PTR__CEventAreaCodes_0092ea30;
        CEventGroupEvent::CEventGroupEvent(&local_90,pPed,&pCVar13->super_CEvent);
        CPedGroupIntelligence::AddEvent(&pCVar12->m_intelligence,&local_90.super_CEvent);
        CEventGroupEvent::~CEventGroupEvent(&local_90);
      }
                    /* Begin: inline CEntryExit * GetEntryExitToDisplayNameOf(CEntryExit * this) */
      if (ms_spawnPoint->areacode == '\0') {
        return false;
      }
      if (this->cTitle[0] == '\0') {
        return false;
      }
      uVar2 = this->areacode;
joined_r0x004ca8dc:
      if ((((uVar2 != '\0') && (1 < CEntryExitManager::ms_entryExitStackPosn)) &&
          (CEntryExitManager::ms_entryExitStack[CEntryExitManager::ms_entryExitStackPosn + -1] ==
           ms_spawnPoint)) &&
         (this = CEntryExitManager::ms_entryExitStack[CEntryExitManager::ms_entryExitStackPosn + -2]
         , this == (CEntryExit *)0x0)) {
        return false;
      }
      pZoneName = CText::Get(&TheText,this->cTitle);
      CHud::SetZoneName(pZoneName,'\x01');
      return false;
    }
    CGame::currArea = (eVisibleArea)ms_spawnPoint->areacode;
    CEntryExitManager::ms_numVisibleEntities = 0;
  }
  eVar5 = CGame::currArea;
  pCVar19 = pPed->m_pMyVehicle;
  uVar2 = (uint8)CGame::currArea;
  (pPed->super_CPhysical).super_CEntity.m_areaCode = uVar2;
  if ((pCVar19 != (CVehicle *)0x0) && (((pPed->m_nPedFlags).field_0x1 & 1) != 0)) {
    (pCVar19->super_CPhysical).super_CEntity.m_areaCode = uVar2;
  }
  pCVar17 = (CEntryExit *)0x0;
  if (eVar5 != AREA_MAIN_MAP) {
    pCVar17 = this;
  }
  pPed->m_pLastEntryExit = pCVar17;
                    /* Begin: inline void AddEntryExitToStack(CEntryExit * pEE)
                       Unresolved local var: CEntryExit * pSpawnEE@[???] */
  lVar27 = (long)CEntryExitManager::ms_entryExitStackPosn;
  pCVar17 = this;
  if (this->pLink != (CEntryExit *)0x0) {
    pCVar17 = this->pLink;
  }
  if ((CEntryExitManager::ms_entryExitStackPosn < 1) ||
     (lVar23 = lVar27 + -1, CEntryExitManager::ms_entryExitStack[lVar23] != pCVar17)) {
    if (pCVar17->areacode == '\0') {
      CEntryExitManager::ms_entryExitStackPosn = 0;
    }
    else {
      CEntryExitManager::ms_entryExitStackPosn = CEntryExitManager::ms_entryExitStackPosn + 1;
      CEntryExitManager::ms_entryExitStack[lVar27] = this;
    }
  }
  else {
    CEntryExitManager::ms_entryExitStackPosn = (int32)lVar23;
  }
  puVar1 = &(pPed->m_nPedFlags).field_0x8;
  *(ulong *)puVar1 = *(ulong *)puVar1 | 0x4000000;
  pCVar14 = CPad::GetPad(0);
                    /* Begin: inline void EnableControlsPedCode(CPad * this) */
  pCVar14->DisablePlayerControls = pCVar14->DisablePlayerControls & 0xfff7;
  CClothes::RebuildPlayerIfNeeded((CPlayerPed *)pPed);
  pCVar15 = TheCamera.super_CPlaceable.m_pMat;
  if ((*(byte *)((long)&this->flags + 1) >> 1 & 1) != 0) {
    ms_spawnPoint->flags = ms_spawnPoint->flags & 0xdfff;
    return true;
  }
                    /* Begin: inline void SetPosition(CPlaceable * this, CVector * vec)
                       Begin: inline void SetPosition(CPlaceable * this, float x, float y, float z)
                        */
  if (TheCamera.super_CPlaceable.m_pMat == (CMatrix *)0x0) {
                    /* Begin: inline void SetTranslate(CSimpleTransform * this, float x, float y,
                       float z) */
    TheCamera.super_CPlaceable.m_transform.m_translate.super_RwV3d.x = local_70.super_RwV3d.x;
    TheCamera.super_CPlaceable.m_transform.m_translate.super_RwV3d.y = local_70.super_RwV3d.y;
    pfVar20 = &TheCamera.super_CPlaceable.m_transform.m_translate.super_RwV3d.z;
  }
  else {
    (TheCamera.super_CPlaceable.m_pMat)->tx = local_70.super_RwV3d.x;
    pCVar15->ty = local_70.super_RwV3d.y;
    pfVar20 = &pCVar15->tz;
  }
  *pfVar20 = local_70.super_RwV3d.z;
  CCamera::RestoreWithJumpCut(&TheCamera);
  TestCoors.super_RwV3d.y = local_70.super_RwV3d.y;
  TestCoors.super_RwV3d.x = local_70.super_RwV3d.x;
  TestCoors.super_RwV3d.z = local_70.super_RwV3d.z;
  CAudioZones::Update(true,TestCoors);
  CWaterLevel::FindNearestWaterAndItsFlow();
  CGarages::CloseHideOutGaragesBeforeSave();
  iVar8 = CEntryExitManager::ms_oldAreaCode;
                    /* Begin: inline void ResetAreaCodeForVisibleObjects(void) */
  iVar9 = CEntryExitManager::ms_numVisibleEntities + -1;
  if (CEntryExitManager::ms_numVisibleEntities != 0) {
    ppCVar24 = CEntryExitManager::ms_visibleEntityList +
               (CEntryExitManager::ms_numVisibleEntities + -1);
    do {
      CEntryExitManager::ms_numVisibleEntities = CEntryExitManager::ms_numVisibleEntities + -1;
      (*ppCVar24)->m_areaCode = (uint8)iVar8;
      ppCVar24 = ppCVar24 + -1;
    } while (CEntryExitManager::ms_numVisibleEntities != 0);
    CEntryExitManager::ms_numVisibleEntities = -1;
    iVar9 = CEntryExitManager::ms_numVisibleEntities;
  }
  CEntryExitManager::ms_numVisibleEntities = iVar9;
  InteriorManager_c::SetEntryExitPtr(&g_interiorMan,this);
  CPopulation::RemoveAllRandomPeds(this_00);
  RequestAmbientPeds(this);
  bLoadingScene = true;
  CStreaming::LoadAllRequestedModels(false);
  bLoadingScene = false;
  CTimer::Suspend();
  if (CGame::currArea == AREA_MAIN_MAP) {
    Coors_00.super_RwV3d.y = local_70.super_RwV3d.y;
    Coors_00.super_RwV3d.x = local_70.super_RwV3d.x;
                    /* Begin: lexical_block_13
                       Unresolved local var: float farClip@[???] */
    Coors_00.super_RwV3d.z = local_70.super_RwV3d.z;
    fVar29 = CTimeCycle::FindFarClipForCoors(Coors_00);
    RwCameraSetFarClipPlane(TheCamera.m_pRwCamera,fVar29);
  }
                    /* Begin: inline void RequestObjectsInFrustum(CEntryExit * this)
                       Unresolved local var: CVector spawn@[???] */
  local_90.super_CEvent._vptr_CEvent = *(_func_int ***)&ms_spawnPoint->spawnx;
  local_90.super_CEvent.m_iAccumulatedTime = (int)ms_spawnPoint->spawnz;
                    /* Begin: inline void CVector(CVector * this, float x, float y, float z) */
  CRenderer::RequestObjectsInDirection((CVector *)&local_90,ms_spawnPoint->spawnrot,0x20);
  CStreaming::LoadScene(&local_70);
  CStreaming::LoadAllRequestedModels(false);
  GenerateAmbientPeds(this,&local_70);
  bVar6 = InteriorManager_c::Update(&g_interiorMan);
  if (bVar6) {
    CStreaming::SetLoadVehiclesInLoadScene(false);
    CStreaming::LoadScene(&local_70);
    CStreaming::SetLoadVehiclesInLoadScene(true);
  }
  CTimer::Resume();
  CStreaming::ClearFlagForAll(0x20);
  if (ms_spawnPoint->extracol == 0) {
    CTimeCycle::StopExtraColour(false);
  }
  else {
    CTimeCycle::StartExtraColour(ms_spawnPoint->extracol - 1,false);
  }
  CRubbish::SetVisibility((bool)((byte)ms_spawnPoint->flags & 1));
  if (((pPed->m_nPedFlags).field_0x1 & 1) == 0) {
    FindValidTeleportPoint(this_01,&local_70);
    (*(pPed->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0xf])
              ((ulong)(uint)local_70.super_RwV3d.x,(ulong)(uint)local_70.super_RwV3d.y,
               local_70.super_RwV3d.z,pPed,0);
                    /* Begin: inline void SetHeading(CPlaceable * this, float new_heading) */
    pCVar15 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    fVar29 = (ms_spawnPoint->spawnrot * 3.1415927) / 180.0;
    pPed->m_fCurrentHeading = fVar29;
    pPed->m_fDesiredHeading = fVar29;
    if (pCVar15 == (CMatrix *)0x0) {
                    /* Begin: inline void SetHeading(CSimpleTransform * this, float heading) */
      (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading = fVar29;
      goto LAB_004cad7c;
    }
  }
  else {
                    /* Begin: lexical_block_16 - Disjoint
                       Unresolved local var: CVehicle * pVehicle@[???]
                       Unresolved local var: CVector vehicleSpawn@[???] */
    pCVar19 = pPed->m_pMyVehicle;
    uVar21 = (ulong)(uint)local_70.super_RwV3d.x;
    uVar30 = (ulong)(uint)local_70.super_RwV3d.y;
    fVar29 = local_70.super_RwV3d.z + -1.0;
    (*(pCVar19->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0x36])(pCVar19);
    (*(pCVar19->super_CPhysical).super_CEntity.super_CPlaceable._vptr_CPlaceable[0xf])
              (uVar21,uVar30,fVar29 + extraout_s0,pCVar19,0);
                    /* Begin: inline void SetHeading(CPlaceable * this, float new_heading) */
    pCVar15 = (pCVar19->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
    fVar29 = (ms_spawnPoint->spawnrot * 3.1415927) / 180.0;
    if (pCVar15 == (CMatrix *)0x0) {
      (pCVar19->super_CPhysical).super_CEntity.super_CPlaceable.m_transform.m_heading = fVar29;
      goto LAB_004cad7c;
    }
  }
  CMatrix::SetRotateZOnly(pCVar15,fVar29);
LAB_004cad7c:
  CCamera::Fade(&TheCamera,1.0,1);
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pCVar15 = (pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_pMat;
  Coors = &(pPed->super_CPhysical).super_CEntity.super_CPlaceable.m_transform;
  if (pCVar15 != (CMatrix *)0x0) {
    Coors = (CSimpleTransform *)&pCVar15->tx;
  }
  CTheScripts::ClearSpaceForMissionEntity(&Coors->m_translate,(CEntity *)pPed);
  if ((ms_spawnPoint->flags >> 4 & 1) == 0) {
    if (((ms_spawnPoint->flags >> 3 & 1) != 0) &&
       (CShopping::LoadShop(this->cTitle), this->pLink != (CEntryExit *)0x0)) {
                    /* Begin: inline void SetFlag(CEntryExit * this, uint16 flag) */
      this->flags = this->flags | 0x10;
    }
  }
  else {
    CShopping::RemoveLoadedShop();
  }
  CPopulation::ManageAllPopulation();
  CTheScripts::Process();
  pCVar17 = this_02;
  if ((ms_spawnPoint->flags & 0x100) != 0) {
    WarpGangWithPlayer(this_02,pPed);
    pCVar17 = extraout_x0;
  }
  ProcessStealableObjects(pCVar17,pPed);
  pCVar17 = ms_spawnPoint;
  uVar3 = ms_spawnPoint->flags;
  ms_spawnPoint->flags = uVar3 & 0xdfff;
  if ((short)uVar3 < 0) {
                    /* Begin: lexical_block_21
                       Unresolved local var: int32 index@[???] */
                    /* Begin: inline int32 GetJustIndex(CPool<CEntryExit,_CEntryExit> * this,
                       CEntryExit * pT) */
                    /* Begin: inline void DeleteOne(int32 index)
                       Unresolved local var: CEntryExit * pEntryExit@[???]
                       Begin: inline bool GetIsFree(CPool<CEntryExit,_CEntryExit> * this, int32
                       index) */
    lVar27 = ((long)pCVar17 - (long)CEntryExitManager::mp_poolEntryExits->m_aStorage) * 0x4000000 >>
             0x20;
    if (-1 < (char)CEntryExitManager::mp_poolEntryExits->m_aFlags[lVar27]) {
      p_vData = CEntryExitManager::mp_poolEntryExits->m_aStorage + lVar27;
      CQuadTreeNode::DeleteItem(CEntryExitManager::mp_QuadTree,p_vData);
      pCVar4 = CEntryExitManager::mp_poolEntryExits;
                    /* Begin: inline void Delete(CPool<CEntryExit,_CEntryExit> * this, CEntryExit *
                       pT)
                       Unresolved local var: int32 index@[???] */
      uVar21 = (long)p_vData - (long)CEntryExitManager::mp_poolEntryExits->m_aStorage;
      lVar27 = (long)(uVar21 * 0x4000000) >> 0x20;
                    /* Begin: inline void SetIsFree(CPool<CEntryExit,_CEntryExit> * this, int32
                       index, bool bIsFree) */
      CEntryExitManager::mp_poolEntryExits->m_aFlags[lVar27] =
           CEntryExitManager::mp_poolEntryExits->m_aFlags[lVar27] | 0x80;
      iVar9 = (int)(uVar21 >> 6);
      if (iVar9 < pCVar4->m_nFreeIndex) {
        pCVar4->m_nFreeIndex = iVar9;
      }
    }
  }
                    /* Begin: inline CTask * GetTaskSecondaryFacialComplex(CPedIntelligence * this)
                        */
  this_03 = (CTaskComplexFacial *)
            CTaskManager::GetTaskSecondary(&pPed->m_pPedIntelligence->m_taskManager,3);
  CTaskComplexFacial::StopAll(this_03);
  CGame::TidyUpMemory(true,true);
  return true;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4ca600` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x4ca600` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x4ca600` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x4ca600` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x4ca600` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 5 | `0x4ca600` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x4ca600` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 7 | `0x4ca600` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff70, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x4ca63c` | **PTRSUB** | `(unique, 0x10000b31, 8)` | `(ram, 0xa81f58, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 9 | `0x4ca63c` | **PTRSUB** | `(unique, 0x10000b39, 8)` | `(ram, 0xa81f58, 8), (const, 0x24, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x4ca63c` | **LOAD** | `(register, 0x4048, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b31, 8)` | Load value from memory address |
| 11 | `0x4ca63c` | **LOAD** | `(register, 0x404c, 4)` | `(const, 0x1b1, 4), (unique, 0x10000b39, 8)` | Load value from memory address |
| 12 | `0x4ca640` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 13 | `0x4ca640` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xa81f58, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 14 | `0x4ca64c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x323580, 8), (register, 0x4008, 8)` | Direct function call |
| 15 | `0x4ca64c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4ca64c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4ca64c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x10000bb3, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4ca64c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x10000bb7, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4ca64c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x48f00, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4ca64c` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4ca64c` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4ca64c` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4ca64c` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4ca64c` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4ca64c` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4ca64c` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4ca64c` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4ca64c` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4ca64c` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4ca64c` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4ca64c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4ca64c` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4ca64c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4ca64c` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4ca64c` | **COPY** | `(unique, 0x10000bb3, 4)` | `(unique, 0x10000bcb, 4)` | Direct copy/assignment of a value |
| 36 | `0x4ca64c` | **COPY** | `(unique, 0x10000bb7, 4)` | `(unique, 0x10000bcf, 4)` | Direct copy/assignment of a value |
| 37 | `0x4ca64c` | **CAST** | `(unique, 0x10000bcb, 4)` | `(register, 0x4048, 4)` | Type cast without changing bit representation |
| 38 | `0x4ca64c` | **CAST** | `(unique, 0x10000bcf, 4)` | `(register, 0x404c, 4)` | Type cast without changing bit representation |
| 39 | `0x4ca650` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 40 | `0x4ca650` | **CBRANCH** | `` | `(ram, 0x4ca660, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 41 | `0x4ca658` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 42 | `0x4ca658` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0xa81f58, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x4ca65c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1)` | Store value to memory address |
| 44 | `0x4ca65c` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4ca65c` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4ca65c` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x4ca65c` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x4ca65c` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4ca65c` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4ca65c` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4ca65c` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4ca65c` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4ca65c` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4ca65c` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4ca65c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4ca65c` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x4ca65c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4ca65c` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x4ca65c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x4ca660` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 61 | `0x4ca660` | **MULTIEQUAL** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (ram, 0xa72de0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x4ca660` | **MULTIEQUAL** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (ram, 0xa81f58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 63 | `0x4ca660` | **MULTIEQUAL** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (ram, 0xa81f68, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 64 | `0x4ca660` | **MULTIEQUAL** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (ram, 0xa81f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 65 | `0x4ca660` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 66 | `0x4ca660` | **MULTIEQUAL** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (ram, 0xa82088, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 67 | `0x4ca660` | **MULTIEQUAL** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (ram, 0xa8208c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 68 | `0x4ca660` | **MULTIEQUAL** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (ram, 0xa82090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 69 | `0x4ca660` | **MULTIEQUAL** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (ram, 0xa820b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x4ca660` | **MULTIEQUAL** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (ram, 0xcba8d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x4ca660` | **MULTIEQUAL** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (ram, 0xcba8dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x4ca660` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 73 | `0x4ca660` | **MULTIEQUAL** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (ram, 0xcbb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x4ca660` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 75 | `0x4ca660` | **MULTIEQUAL** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x4ca660` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x4ca668` | **INT_AND** | `(unique, 0x10000394, 2)` | `(unique, 0x4a500, 2), (const, 0x202, 2)` | Bitwise AND |
| 78 | `0x4ca66c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x10000394, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 79 | `0x4ca66c` | **CBRANCH** | `` | `(ram, 0x4ca820, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 80 | `0x4ca670` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 81 | `0x4ca670` | **PTRSUB** | `(unique, 0x10000561, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x4ca670` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000561, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 83 | `0x4ca674` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000380, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 84 | `0x4ca674` | **CBRANCH** | `` | `(ram, 0x4ca820, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 85 | `0x4ca674` | **INT_AND** | `(unique, 0x10000380, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 86 | `0x4ca678` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x4ca67c` | **CALL** | `` | `(ram, 0x31c260, 8), (unique, 0x23700, 8)` | Direct function call |
| 88 | `0x4ca67c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x4ca67c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x4ca67c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x4ca67c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x4ca67c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x4ca67c` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x4ca67c` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x4ca67c` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x4ca67c` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x4ca67c` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x4ca67c` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4ca67c` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x4ca67c` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x4ca67c` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x4ca67c` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x4ca67c` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x4ca67c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x4ca67c` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x4ca67c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x4ca67c` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x4ca680` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 109 | `0x4ca684` | **CALL** | `` | `(ram, 0x320530, 8), (unique, 0x23700, 8)` | Direct function call |
| 110 | `0x4ca684` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x4ca684` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x4ca684` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x4ca684` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x4ca684` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x4ca684` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x4ca684` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x4ca684` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x4ca684` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x4ca684` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x4ca684` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x4ca684` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x4ca684` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x4ca684` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x4ca684` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x4ca684` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x4ca684` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x4ca684` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x4ca684` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x4ca684` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x4ca694` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa81f68, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 131 | `0x4ca694` | **CBRANCH** | `` | `(ram, 0x4ca6e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 132 | `0x4ca6a0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x4ca6a8` | **COPY** | `(ram, 0xcd3df0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 134 | `0x4ca6ac` | **CALL** | `` | `(ram, 0x31a3a0, 8), (unique, 0x23700, 8), (const, 0x20, 4)` | Direct function call |
| 135 | `0x4ca6ac` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x4ca6ac` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x4ca6ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x4ca6ac` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x4ca6ac` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x4ca6ac` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x4ca6ac` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x4ca6ac` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x4ca6ac` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x4ca6ac` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x4ca6ac` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x4ca6ac` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x4ca6ac` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x4ca6ac` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x4ca6ac` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x4ca6ac` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x4ca6ac` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x4ca6ac` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x7f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x4ca6bc` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000beb, 8)` | Load value from memory address |
| 154 | `0x4ca6bc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xa81f58, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x4ca6bc` | **CAST** | `(unique, 0x10000beb, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 156 | `0x4ca6c0` | **LOAD** | `(unique, 0x10000bf3, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 157 | `0x4ca6c0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xa81f58, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x4ca6c0` | **CAST** | `(unique, 0x48f00, 4)` | `(unique, 0x10000bf3, 4)` | Type cast without changing bit representation |
| 159 | `0x4ca6cc` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 160 | `0x4ca6cc` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xa81f58, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 161 | `0x4ca6d0` | **CALL** | `` | `(ram, 0x324d50, 8), (unique, 0x10000bf7, 8), (register, 0x5000, 4), (...` | Direct function call |
| 162 | `0x4ca6d0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(register, 0x4048, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x4ca6d0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x48f00, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x4ca6d0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x4ca6d0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x4ca6d0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x4ca6d0` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x4ca6d0` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x4ca6d0` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x4ca6d0` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x4ca6d0` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x4ca6d0` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x4ca6d0` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x4ca6d0` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x4ca6d0` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x4ca6d0` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x4ca6d0` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x4ca6d0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x4ca6d0` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x4ca6d0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x4ca6d0` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x4ca6d0` | **CAST** | `(unique, 0x10000bf7, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 183 | `0x4ca6dc` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 184 | `0x4ca6e0` | **CALL** | `` | `(ram, 0x323d30, 8), (unique, 0x10000479, 8), (unique, 0x23700, 8)` | Direct function call |
| 185 | `0x4ca6e0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x4ca6e0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x4ca6e0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x4ca6e0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x4ca6e0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x4ca6e0` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x4ca6e0` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x4ca6e0` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x4ca6e0` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x4ca6e0` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x4ca6e0` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x4ca6e0` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x4ca6e0` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x4ca6e0` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x4ca6e0` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x4ca6e0` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x4ca6e0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x4ca6e0` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x4ca6e0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x4ca6e0` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x4ca6e0` | **PTRSUB** | `(unique, 0x10000479, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 206 | `0x4ca6e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x4ca6e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x4ca6e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x4ca6e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x4ca6e4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x4ca6e4` | **MULTIEQUAL** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (ram, 0xa72de0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 212 | `0x4ca6e4` | **MULTIEQUAL** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (ram, 0xa81f58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 213 | `0x4ca6e4` | **MULTIEQUAL** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (ram, 0xa81f68, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 214 | `0x4ca6e4` | **MULTIEQUAL** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (ram, 0xa81f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 215 | `0x4ca6e4` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x4ca6e4` | **MULTIEQUAL** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (ram, 0xa82088, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x4ca6e4` | **MULTIEQUAL** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (ram, 0xa8208c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x4ca6e4` | **MULTIEQUAL** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (ram, 0xa82090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x4ca6e4` | **MULTIEQUAL** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (ram, 0xa820b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x4ca6e4` | **MULTIEQUAL** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (ram, 0xcba8d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x4ca6e4` | **MULTIEQUAL** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (ram, 0xcba8dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x4ca6e4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x4ca6e4` | **MULTIEQUAL** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (ram, 0xcbb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x4ca6e4` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x4ca6e4` | **MULTIEQUAL** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x4ca6f0` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa82090, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 227 | `0x4ca6f4` | **CBRANCH** | `` | `(ram, 0x4cacc0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 228 | `0x4ca6f8` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa82090, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 229 | `0x4ca6fc` | **CBRANCH** | `` | `(ram, 0x4cace0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 230 | `0x4ca700` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xa82090, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 231 | `0x4ca700` | **CBRANCH** | `` | `(ram, 0x4ca95c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 232 | `0x4ca714` | **PTRSUB** | `(unique, 0x100004e1, 8)` | `(const, 0x0, 8), (const, 0xe2d638, 8)` | Pointer subtraction or struct field offset access |
| 233 | `0x4ca714` | **PTRADD** | `(unique, 0x10000c07, 8)` | `(unique, 0x100004e1, 8), (const, 0x100, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 234 | `0x4ca714` | **CAST** | `(unique, 0x23700, 8)` | `(unique, 0x10000c07, 8)` | Type cast without changing bit representation |
| 235 | `0x4ca71c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32a000, 8), (unique, 0x10000c0f, 8), (const, 0x40c00000, 4), ...` | Direct function call |
| 236 | `0x4ca71c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x4ca71c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x4ca71c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x4ca71c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x4ca71c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x4ca71c` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x4ca71c` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x4ca71c` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x4ca71c` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x4ca71c` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x4ca71c` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x4ca71c` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x4ca71c` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x4ca71c` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x4ca71c` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x4ca71c` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x4ca71c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x4ca71c` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x4ca71c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x4ca71c` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x4ca71c` | **PTRSUB** | `(unique, 0x100004e9, 8)` | `(const, 0x0, 8), (const, 0xe2d638, 8)` | Pointer subtraction or struct field offset access |
| 257 | `0x4ca71c` | **PTRADD** | `(unique, 0x100004f1, 8)` | `(unique, 0x100004e9, 8), (const, 0x100, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 258 | `0x4ca71c` | **CAST** | `(unique, 0x10000c0f, 8)` | `(unique, 0x100004f1, 8)` | Type cast without changing bit representation |
| 259 | `0x4ca728` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 260 | `0x4ca728` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x4ca728` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x4ca728` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x4ca728` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x4ca728` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x4ca728` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x4ca728` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x4ca728` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x4ca728` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x4ca728` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x4ca728` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x4ca728` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x4ca728` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x4ca728` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x4ca728` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x4ca728` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x4ca728` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x4ca728` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x4ca728` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x4ca728` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x4ca740` | **COPY** | `(ram, 0xa82088, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 281 | `0x4ca744` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 282 | `0x4ca744` | **CBRANCH** | `` | `(ram, 0x4ca7a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 283 | `0x4ca754` | **COPY** | `(register, 0x4058, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 284 | `0x4ca758` | **INT_ADD** | `(register, 0x4068, 4)` | `(unique, 0x10000396, 4), (const, 0x1, 4)` | Integer addition |
| 285 | `0x4ca758` | **INT_2COMP** | `(unique, 0x100002c0, 4)` | `(register, 0x4000, 4)` | Two's complement negation (unary minus) |
| 286 | `0x4ca760` | **LOAD** | `(unique, 0x10000c17, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 287 | `0x4ca760` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 288 | `0x4ca760` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 289 | `0x4ca760` | **MULTIEQUAL** | `(unique, 0x10000396, 4)` | `(unique, 0x100002c0, 4), (register, 0x4068, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 290 | `0x4ca760` | **MULTIEQUAL** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (ram, 0xa72de0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 291 | `0x4ca760` | **MULTIEQUAL** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (ram, 0xa81f58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x4ca760` | **MULTIEQUAL** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (ram, 0xa81f68, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 293 | `0x4ca760` | **MULTIEQUAL** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (ram, 0xa81f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 294 | `0x4ca760` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 295 | `0x4ca760` | **MULTIEQUAL** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (ram, 0xa82088, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 296 | `0x4ca760` | **MULTIEQUAL** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (ram, 0xa820b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 297 | `0x4ca760` | **MULTIEQUAL** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (ram, 0xcba8d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 298 | `0x4ca760` | **MULTIEQUAL** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (ram, 0xcba8dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 299 | `0x4ca760` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x4ca760` | **MULTIEQUAL** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (ram, 0xcbb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x4ca760` | **MULTIEQUAL** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x4ca760` | **CAST** | `(register, 0x4078, 8)` | `(unique, 0x10000c17, 8)` | Type cast without changing bit representation |
| 303 | `0x4ca764` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4078, 8), (register, 0x4000, 8)` | Integer inequality comparison (!=) |
| 304 | `0x4ca768` | **CBRANCH** | `` | `(ram, 0x4ca78c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 305 | `0x4ca76c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 306 | `0x4ca76c` | **PTRSUB** | `(unique, 0x100005c1, 8)` | `(register, 0x4078, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 307 | `0x4ca76c` | **PTRSUB** | `(unique, 0x100005d1, 8)` | `(unique, 0x100005c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 308 | `0x4ca76c` | **PTRSUB** | `(unique, 0x100005e1, 8)` | `(unique, 0x100005d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 309 | `0x4ca76c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100005e1, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 310 | `0x4ca770` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcc2418, 4), (register, 0x4080, 4)` | Integer equality comparison (==) |
| 311 | `0x4ca770` | **INT_ZEXT** | `(register, 0x4080, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 312 | `0x4ca774` | **CBRANCH** | `` | `(ram, 0x4ca78c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 313 | `0x4ca778` | **LOAD** | `(register, 0x4080, 8)` | `(const, 0x1b1, 4), (register, 0x40a0, 8)` | Load value from memory address |
| 314 | `0x4ca77c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4058, 4)` | Sign-extend integer to a larger bit-width |
| 315 | `0x4ca77c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000c1f, 8)` | Store value to memory address |
| 316 | `0x4ca77c` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x4ca77c` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x4ca77c` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x4ca77c` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x4ca77c` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x4ca77c` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x4ca77c` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x4ca77c` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x4ca77c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x4ca77c` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x4ca77c` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x4ca77c` | **PTRSUB** | `(unique, 0x10000449, 8)` | `(const, 0x0, 8), (const, 0xa81f88, 8)` | Pointer subtraction or struct field offset access |
| 328 | `0x4ca77c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000449, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 329 | `0x4ca77c` | **CAST** | `(unique, 0x10000c1f, 8)` | `(register, 0x4078, 8)` | Type cast without changing bit representation |
| 330 | `0x4ca780` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4058, 4), (const, 0x1, 4)` | Integer addition |
| 331 | `0x4ca788` | **INT_ADD** | `(unique, 0x10000c27, 8)` | `(register, 0x4080, 8), (const, 0x4b, 8)` | Integer addition |
| 332 | `0x4ca788` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xd, 1)` | Store value to memory address |
| 333 | `0x4ca788` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x4ca788` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x4ca788` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x4ca788` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x4ca788` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x4ca788` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(unique, 0x10000bbb, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x4ca788` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x4ca788` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x4ca788` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x4ca788` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x4ca788` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x4ca788` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x11a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x4ca788` | **COPY** | `(unique, 0x10000bbb, 4)` | `(unique, 0x22f00, 4)` | Direct copy/assignment of a value |
| 346 | `0x4ca788` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c27, 8)` | Type cast without changing bit representation |
| 347 | `0x4ca78c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4068, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 348 | `0x4ca78c` | **CBRANCH** | `` | `(ram, 0x4ca7a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 349 | `0x4ca78c` | **MULTIEQUAL** | `(register, 0x4058, 4)` | `(register, 0x4058, 4), (register, 0x4058, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x4ca78c` | **MULTIEQUAL** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x4ca78c` | **MULTIEQUAL** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (ram, 0xa81f58, 8), (ram, 0xa81f58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x4ca78c` | **MULTIEQUAL** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (ram, 0xa81f68, 1), (ram, 0xa81f68, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x4ca78c` | **MULTIEQUAL** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (ram, 0xa81f70, 8), (ram, 0xa81f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x4ca78c` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x4ca78c` | **MULTIEQUAL** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (ram, 0xa82088, 4), (ram, 0xa82088, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x4ca78c` | **MULTIEQUAL** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (ram, 0xa820b8, 4), (ram, 0xa820b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x4ca78c` | **MULTIEQUAL** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (ram, 0xcba8d8, 4), (ram, 0xcba8d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x4ca78c` | **MULTIEQUAL** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (ram, 0xcba8dc, 4), (ram, 0xcba8dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x4ca78c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x4ca78c` | **MULTIEQUAL** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (ram, 0xcbb200, 8), (ram, 0xcbb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x4ca78c` | **MULTIEQUAL** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x4ca790` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40a0, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 363 | `0x4ca79c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(register, 0x4058, 4), (const, 0x20, 4)` | Signed integer less-than (<) |
| 364 | `0x4ca79c` | **CBRANCH** | `` | `(ram, 0x4ca760, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 365 | `0x4ca7a0` | **MULTIEQUAL** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x4ca7a0` | **MULTIEQUAL** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (ram, 0xa81f58, 8), (ram, 0xa81f58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x4ca7a0` | **MULTIEQUAL** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (ram, 0xa81f68, 1), (ram, 0xa81f68, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x4ca7a0` | **MULTIEQUAL** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (ram, 0xa81f70, 8), (ram, 0xa81f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x4ca7a0` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x4ca7a0` | **MULTIEQUAL** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (ram, 0xa82088, 4), (ram, 0xa82088, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x4ca7a0` | **MULTIEQUAL** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (ram, 0xa820b8, 4), (ram, 0xa820b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 372 | `0x4ca7a0` | **MULTIEQUAL** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (ram, 0xcba8d8, 4), (ram, 0xcba8d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 373 | `0x4ca7a0` | **MULTIEQUAL** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (ram, 0xcba8dc, 4), (ram, 0xcba8dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 374 | `0x4ca7a0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 375 | `0x4ca7a0` | **MULTIEQUAL** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (ram, 0xcbb200, 8), (ram, 0xcbb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 376 | `0x4ca7a0` | **MULTIEQUAL** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 377 | `0x4ca7b0` | **COPY** | `(ram, 0xa8208c, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 378 | `0x4ca7b8` | **COPY** | `(ram, 0xa82090, 4)` | `(const, 0x1, 4)` | Direct copy/assignment of a value |
| 379 | `0x4ca7bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 380 | `0x4ca7bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0xa81f58, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 381 | `0x4ca7c0` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 382 | `0x4ca7c4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a3b0, 8), (register, 0x4008, 8)` | Direct function call |
| 383 | `0x4ca7c4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x4ca7c4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x4ca7c4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x4ca7c4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x4ca7c4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x4ca7c4` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x4ca7c4` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x4ca7c4` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x4ca7c4` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x4ca7c4` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x4ca7c4` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x4ca7c4` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x4ca7c4` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x4ca7c4` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x4ca7c4` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x4ca7c4` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x4ca7c4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x4ca7c4` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x4ca7c4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(register, 0x4048, 4), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x4ca7c4` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x148, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x4ca7cc` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 404 | `0x4ca7cc` | **CBRANCH** | `` | `(ram, 0x4cad70, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 405 | `0x4ca7d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327c00, 8), (const, 0x18, 8)` | Direct function call |
| 406 | `0x4ca7d4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x4ca7d4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x4ca7d4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x4ca7d4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x4ca7d4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x4ca7d4` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x4ca7d4` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x4ca7d4` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x4ca7d4` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x4ca7d4` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x4ca7d4` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x4ca7d4` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x4ca7d4` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x4ca7d4` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x4ca7d4` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x4ca7d4` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x4ca7d4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x4ca7d4` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x4ca7d4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x4ca7d4` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x4ca7e0` | **CALL** | `` | `(ram, 0x3196a0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 427 | `0x4ca7e0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x4ca7e0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x4ca7e0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x4ca7e0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x4ca7e0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x4ca7e0` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x4ca7e0` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x4ca7e0` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x4ca7e0` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x4ca7e0` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x4ca7e0` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x4ca7e0` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x4ca7e0` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x4ca7e0` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x4ca7e0` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x4ca7e0` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x4ca7e0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x4ca7e0` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x4ca7e0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x4ca7e0` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x154, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x4ca7fc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000a99, 8), (unique, 0x10000c2f, 8)` | Store value to memory address |
| 448 | `0x4ca7fc` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x4ca7fc` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x4ca7fc` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x4ca7fc` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x4ca7fc` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x4ca7fc` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x4ca7fc` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x4ca7fc` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x4ca7fc` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x4ca7fc` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x4ca7fc` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x4ca7fc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x4ca7fc` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x4ca7fc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x4ca7fc` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x163, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x4ca7fc` | **PTRSUB** | `(unique, 0x10000439, 8)` | `(const, 0x0, 8), (const, 0x92ea30, 8)` | Pointer subtraction or struct field offset access |
| 464 | `0x4ca7fc` | **PTRSUB** | `(unique, 0x10000611, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x4ca7fc` | **PTRSUB** | `(unique, 0x10000a99, 8)` | `(unique, 0x10000611, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 466 | `0x4ca7fc` | **CAST** | `(unique, 0x10000c2f, 8)` | `(unique, 0x10000439, 8)` | Type cast without changing bit representation |
| 467 | `0x4ca800` | **CALL** | `` | `(ram, 0x329410, 8), (register, 0x8, 8), (register, 0x4008, 8), (uniqu...` | Direct function call |
| 468 | `0x4ca800` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x4ca800` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x4ca800` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x4ca800` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x4ca800` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x4ca800` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x4ca800` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x4ca800` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x4ca800` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x4ca800` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x4ca800` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x4ca800` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x4ca800` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x4ca800` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x4ca800` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x4ca800` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x4ca800` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x4ca800` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x4ca800` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x4ca800` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x165, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x4ca800` | **PTRSUB** | `(unique, 0x10000c37, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 489 | `0x4ca804` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 490 | `0x4ca80c` | **CALL** | `` | `(ram, 0x32f6c0, 8), (unique, 0x23700, 8), (unique, 0x10000c3f, 8)` | Direct function call |
| 491 | `0x4ca80c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x4ca80c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x4ca80c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x4ca80c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x4ca80c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x4ca80c` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x4ca80c` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x4ca80c` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x4ca80c` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x4ca80c` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x4ca80c` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x4ca80c` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x4ca80c` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x4ca80c` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x4ca80c` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x4ca80c` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x4ca80c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x4ca80c` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x4ca80c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x4ca80c` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x4ca80c` | **PTRSUB** | `(unique, 0x10000c3f, 8)` | `(register, 0x8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 512 | `0x4ca814` | **CALL** | `` | `(ram, 0x32d150, 8), (register, 0x8, 8)` | Direct function call |
| 513 | `0x4ca814` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x4ca814` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x4ca814` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x4ca814` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x4ca814` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x4ca814` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x4ca814` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x4ca814` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x4ca814` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x4ca814` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x4ca814` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x4ca814` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x4ca814` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x4ca814` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x4ca814` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x4ca814` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x4ca814` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x4ca814` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x4ca814` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x4ca814` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x4ca82c` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa82090, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 534 | `0x4ca830` | **CBRANCH** | `` | `(ram, 0x4ca918, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 535 | `0x4ca834` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xa82090, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 536 | `0x4ca834` | **CBRANCH** | `` | `(ram, 0x4ca93c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 537 | `0x4ca850` | **CALL** | `` | `(ram, 0x329ce0, 8), (unique, 0x10000481, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 538 | `0x4ca850` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x4ca850` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x4ca850` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x4ca850` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x4ca850` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x4ca850` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x4ca850` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x4ca850` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x4ca850` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x4ca850` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x4ca850` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x4ca850` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x4ca850` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x4ca850` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x4ca850` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x4ca850` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x4ca850` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x4ca850` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x4ca850` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x4ca850` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x5c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x4ca850` | **PTRSUB** | `(unique, 0x10000481, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x4ca860` | **CALL** | `` | `(ram, 0x32ef70, 8), (unique, 0x10000489, 8), (const, 0x3f000000, 4), ...` | Direct function call |
| 560 | `0x4ca860` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x4ca860` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x4ca860` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x4ca860` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x4ca860` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x4ca860` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x4ca860` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x4ca860` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x4ca860` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x4ca860` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x4ca860` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x4ca860` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x4ca860` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x4ca860` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x4ca860` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x4ca860` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x4ca860` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x4ca860` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x4ca860` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x4ca860` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x5d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x4ca860` | **PTRSUB** | `(unique, 0x10000489, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 581 | `0x4ca86c` | **COPY** | `(ram, 0xa82090, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 582 | `0x4ca870` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31a3b0, 8), (register, 0x4008, 8)` | Direct function call |
| 583 | `0x4ca870` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x4ca870` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x4ca870` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x4ca870` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x4ca870` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x4ca870` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x4ca870` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x4ca870` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x4ca870` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x4ca870` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x4ca870` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x4ca870` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x4ca870` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x4ca870` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x4ca870` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x4ca870` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x4ca870` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x4ca870` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x4ca870` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x4ca870` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x5d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x4ca878` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 604 | `0x4ca878` | **CBRANCH** | `` | `(ram, 0x4ca8c4, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 605 | `0x4ca880` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327c00, 8), (const, 0x18, 8)` | Direct function call |
| 606 | `0x4ca880` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x4ca880` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x4ca880` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x4ca880` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x4ca880` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x4ca880` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x4ca880` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x4ca880` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x4ca880` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x4ca880` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x4ca880` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x4ca880` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x4ca880` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x4ca880` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x4ca880` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x4ca880` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x4ca880` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x4ca880` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x4ca880` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x4ca880` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x5e0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x4ca88c` | **CALL** | `` | `(ram, 0x3196a0, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 627 | `0x4ca88c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x4ca88c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x4ca88c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x4ca88c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x4ca88c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x4ca88c` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x4ca88c` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x4ca88c` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x4ca88c` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x4ca88c` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x4ca88c` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x4ca88c` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x4ca88c` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x4ca88c` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x4ca88c` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x4ca88c` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x4ca88c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x4ca88c` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x4ca88c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x4ca88c` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x5e4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x4ca8a8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000aa1, 8), (unique, 0x10000bd3, 8)` | Store value to memory address |
| 648 | `0x4ca8a8` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x4ca8a8` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x4ca8a8` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x4ca8a8` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x4ca8a8` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x4ca8a8` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x4ca8a8` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x4ca8a8` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x4ca8a8` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x4ca8a8` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x4ca8a8` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x4ca8a8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x4ca8a8` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x4ca8a8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x4ca8a8` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x5f3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x4ca8a8` | **PTRSUB** | `(unique, 0x10000441, 8)` | `(const, 0x0, 8), (const, 0x92ea30, 8)` | Pointer subtraction or struct field offset access |
| 664 | `0x4ca8a8` | **PTRSUB** | `(unique, 0x10000621, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 665 | `0x4ca8a8` | **PTRSUB** | `(unique, 0x10000aa1, 8)` | `(unique, 0x10000621, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 666 | `0x4ca8a8` | **CAST** | `(unique, 0x10000bd3, 8)` | `(unique, 0x10000441, 8)` | Type cast without changing bit representation |
| 667 | `0x4ca8ac` | **CALL** | `` | `(ram, 0x329410, 8), (register, 0x8, 8), (register, 0x4008, 8), (uniqu...` | Direct function call |
| 668 | `0x4ca8ac` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x4ca8ac` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x4ca8ac` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x4ca8ac` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x4ca8ac` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x4ca8ac` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x4ca8ac` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x4ca8ac` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x4ca8ac` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x4ca8ac` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x4ca8ac` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x4ca8ac` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x4ca8ac` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x4ca8ac` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x4ca8ac` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x4ca8ac` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x4ca8ac` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x4ca8ac` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x4ca8ac` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x4ca8ac` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x5f5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x4ca8ac` | **PTRSUB** | `(unique, 0x10000bdb, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 689 | `0x4ca8b0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x60, 8)` | Pointer subtraction or struct field offset access |
| 690 | `0x4ca8b8` | **CALL** | `` | `(ram, 0x32f6c0, 8), (unique, 0x23700, 8), (unique, 0x10000be3, 8)` | Direct function call |
| 691 | `0x4ca8b8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x4ca8b8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x4ca8b8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x4ca8b8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x4ca8b8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x4ca8b8` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x4ca8b8` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x4ca8b8` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x4ca8b8` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x4ca8b8` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x4ca8b8` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x4ca8b8` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x4ca8b8` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x4ca8b8` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x4ca8b8` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x4ca8b8` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x4ca8b8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x4ca8b8` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x4ca8b8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x4ca8b8` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x5ff, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x4ca8b8` | **PTRSUB** | `(unique, 0x10000be3, 8)` | `(register, 0x8, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 712 | `0x4ca8c0` | **CALL** | `` | `(ram, 0x32d150, 8), (register, 0x8, 8)` | Direct function call |
| 713 | `0x4ca8c0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x4ca8c0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x4ca8c0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x4ca8c0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x4ca8c0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x4ca8c0` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x4ca8c0` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x4ca8c0` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x4ca8c0` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x4ca8c0` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x4ca8c0` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x4ca8c0` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x4ca8c0` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x4ca8c0` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x4ca8c0` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x4ca8c0` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x4ca8c0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x4ca8c0` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x4ca8c0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x4ca8c0` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x602, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x4ca8c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 734 | `0x4ca8c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 735 | `0x4ca8c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 736 | `0x4ca8c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 737 | `0x4ca8c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 738 | `0x4ca8c4` | **MULTIEQUAL** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (ram, 0xa72de0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 739 | `0x4ca8c4` | **MULTIEQUAL** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (ram, 0xa81f58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 740 | `0x4ca8c4` | **MULTIEQUAL** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (ram, 0xa81f68, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 741 | `0x4ca8c4` | **MULTIEQUAL** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (ram, 0xa81f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 742 | `0x4ca8c4` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 743 | `0x4ca8c4` | **MULTIEQUAL** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (ram, 0xa82088, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 744 | `0x4ca8c4` | **MULTIEQUAL** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (ram, 0xa8208c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 745 | `0x4ca8c4` | **MULTIEQUAL** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (ram, 0xa82090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 746 | `0x4ca8c4` | **MULTIEQUAL** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (ram, 0xa820b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 747 | `0x4ca8c4` | **MULTIEQUAL** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (ram, 0xcba8d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x4ca8c4` | **MULTIEQUAL** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (ram, 0xcba8dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 749 | `0x4ca8c4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 750 | `0x4ca8c4` | **MULTIEQUAL** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (ram, 0xcbb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 751 | `0x4ca8c4` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 752 | `0x4ca8c4` | **MULTIEQUAL** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 753 | `0x4ca8c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 754 | `0x4ca8c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0xa81f58, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 755 | `0x4ca8cc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 756 | `0x4ca8cc` | **CBRANCH** | `` | `(ram, 0x4cad70, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 757 | `0x4ca8d0` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000639, 8)` | Load value from memory address |
| 758 | `0x4ca8d0` | **PTRSUB** | `(unique, 0x10000639, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 759 | `0x4ca8d4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 760 | `0x4ca8d4` | **CBRANCH** | `` | `(ram, 0x4cad70, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 761 | `0x4ca8d8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 762 | `0x4ca8d8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 763 | `0x4ca8dc` | **INT_NOTEQUAL** | `(unique, 0x1000041c, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 764 | `0x4ca8dc` | **CBRANCH** | `` | `(ram, 0x4cad50, 1), (unique, 0x1000041c, 1)` | Conditional branch based on boolean condition |
| 765 | `0x4ca8dc` | **MULTIEQUAL** | `(unique, 0x1000041d, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 766 | `0x4ca8dc` | **MULTIEQUAL** | `(unique, 0x10000425, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 767 | `0x4ca8dc` | **MULTIEQUAL** | `(unique, 0x10000429, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 768 | `0x4ca8dc` | **MULTIEQUAL** | `(unique, 0x1000042d, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 769 | `0x4ca8dc` | **MULTIEQUAL** | `(unique, 0x10000431, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 770 | `0x4ca8dc` | **MULTIEQUAL** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (ram, 0xa72de0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 771 | `0x4ca8dc` | **MULTIEQUAL** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (ram, 0xa81f58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 772 | `0x4ca8dc` | **MULTIEQUAL** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (ram, 0xa81f68, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 773 | `0x4ca8dc` | **MULTIEQUAL** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (ram, 0xa81f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 774 | `0x4ca8dc` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 775 | `0x4ca8dc` | **MULTIEQUAL** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (ram, 0xa82088, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 776 | `0x4ca8dc` | **MULTIEQUAL** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (ram, 0xa8208c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 777 | `0x4ca8dc` | **MULTIEQUAL** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (ram, 0xa82090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 778 | `0x4ca8dc` | **MULTIEQUAL** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (ram, 0xa820b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 779 | `0x4ca8dc` | **MULTIEQUAL** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (ram, 0xcba8d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 780 | `0x4ca8dc` | **MULTIEQUAL** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (ram, 0xcba8dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 781 | `0x4ca8dc` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 782 | `0x4ca8dc` | **MULTIEQUAL** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (ram, 0xcbb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 783 | `0x4ca8dc` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 784 | `0x4ca8dc` | **MULTIEQUAL** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 785 | `0x4ca8dc` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 786 | `0x4ca8ec` | **INT_ADD** | `(unique, 0x7a800, 4)` | `(ram, 0xa820b8, 4), (const, 0xfffffffe, 4)` | Integer addition |
| 787 | `0x4ca8f0` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 4), (ram, 0xa820b8, 4)` | Signed integer less-than (<) |
| 788 | `0x4ca8f0` | **CBRANCH** | `` | `(ram, 0x4cad50, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 789 | `0x4ca8f4` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xa820b8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 790 | `0x4ca900` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x78c00, 4)` | Sign-extend integer to a larger bit-width |
| 791 | `0x4ca900` | **LOAD** | `(register, 0x4058, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 792 | `0x4ca900` | **PTRSUB** | `(unique, 0x10000459, 8)` | `(const, 0x0, 8), (const, 0xa82098, 8)` | Pointer subtraction or struct field offset access |
| 793 | `0x4ca900` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000459, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 794 | `0x4ca904` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4058, 8), (ram, 0xa81f58, 8)` | Integer equality comparison (==) |
| 795 | `0x4ca908` | **CBRANCH** | `` | `(ram, 0x4cad50, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 796 | `0x4ca90c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x7a800, 4)` | Sign-extend integer to a larger bit-width |
| 797 | `0x4ca90c` | **LOAD** | `(register, 0x40a0, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 798 | `0x4ca90c` | **PTRSUB** | `(unique, 0x10000461, 8)` | `(const, 0x0, 8), (const, 0xa82098, 8)` | Pointer subtraction or struct field offset access |
| 799 | `0x4ca90c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000461, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 800 | `0x4ca910` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x40a0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 801 | `0x4ca910` | **CBRANCH** | `` | `(ram, 0x4cad50, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 802 | `0x4ca920` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x319a00, 8), (unique, 0x10000491, 8)` | Direct function call |
| 803 | `0x4ca920` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x4ca920` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x4ca920` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x4ca920` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x4ca920` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x4ca920` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x4ca920` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x4ca920` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x4ca920` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x4ca920` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x4ca920` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x4ca920` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x4ca920` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x4ca920` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x4ca920` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x4ca920` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x4ca920` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x4ca920` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x628, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x4ca920` | **PTRSUB** | `(unique, 0x10000491, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 822 | `0x4ca92c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 823 | `0x4ca92c` | **CBRANCH** | `` | `(ram, 0x4cae44, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 824 | `0x4ca948` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 825 | `0x4ca948` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0xa81f58, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 826 | `0x4ca954` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 827 | `0x4ca958` | **COPY** | `(ram, 0xa82088, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 828 | `0x4ca95c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 829 | `0x4ca95c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 830 | `0x4ca95c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 831 | `0x4ca95c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 832 | `0x4ca95c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 833 | `0x4ca95c` | **MULTIEQUAL** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 834 | `0x4ca95c` | **MULTIEQUAL** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (ram, 0xa81f58, 8), (ram, 0xa81f58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 835 | `0x4ca95c` | **MULTIEQUAL** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (ram, 0xa81f68, 1), (ram, 0xa81f68, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 836 | `0x4ca95c` | **MULTIEQUAL** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (ram, 0xa81f70, 8), (ram, 0xa81f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 837 | `0x4ca95c` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 838 | `0x4ca95c` | **MULTIEQUAL** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (ram, 0xa82088, 4), (ram, 0xa82088, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 839 | `0x4ca95c` | **MULTIEQUAL** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (ram, 0xa8208c, 4), (ram, 0xa8208c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 840 | `0x4ca95c` | **MULTIEQUAL** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (ram, 0xa82090, 4), (ram, 0xa82090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 841 | `0x4ca95c` | **MULTIEQUAL** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (ram, 0xa820b8, 4), (ram, 0xa820b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 842 | `0x4ca95c` | **MULTIEQUAL** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (ram, 0xcba8d8, 4), (ram, 0xcba8d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 843 | `0x4ca95c` | **MULTIEQUAL** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (ram, 0xcba8dc, 4), (ram, 0xcba8dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 844 | `0x4ca95c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 845 | `0x4ca95c` | **MULTIEQUAL** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (ram, 0xcbb200, 8), (ram, 0xcbb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 846 | `0x4ca95c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 847 | `0x4ca95c` | **MULTIEQUAL** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 848 | `0x4ca95c` | **COPY** | `(unique, 0x10000b5f, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 849 | `0x4ca964` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 850 | `0x4ca964` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 851 | `0x4ca96c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 852 | `0x4ca96c` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(ram, 0xcc2418, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 853 | `0x4ca96c` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x4ca96c` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x4ca96c` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x4ca96c` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x4ca96c` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x4ca96c` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x4ca96c` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x4ca96c` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x4ca96c` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x4ca96c` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x4ca96c` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x4ca96c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x4ca96c` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x4ca96c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x4ca96c` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x1b6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x4ca96c` | **PTRSUB** | `(unique, 0x10000669, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 869 | `0x4ca96c` | **PTRSUB** | `(unique, 0x10000679, 8)` | `(unique, 0x10000669, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 870 | `0x4ca96c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000679, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 871 | `0x4ca970` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 872 | `0x4ca970` | **CBRANCH** | `` | `(ram, 0x4ca980, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 873 | `0x4ca974` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 874 | `0x4ca974` | **PTRSUB** | `(unique, 0x10000691, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 875 | `0x4ca974` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000691, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 876 | `0x4ca978` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000381, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 877 | `0x4ca978` | **CBRANCH** | `` | `(ram, 0x4ca980, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 878 | `0x4ca978` | **INT_AND** | `(unique, 0x10000381, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 879 | `0x4ca97c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 880 | `0x4ca97c` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x4ca97c` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x4ca97c` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x4ca97c` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x4ca97c` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x4ca97c` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x4ca97c` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x4ca97c` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x4ca97c` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x4ca97c` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x4ca97c` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x4ca97c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x4ca97c` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x4ca97c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x4ca97c` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x4ca97c` | **PTRSUB** | `(unique, 0x100006a9, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 896 | `0x4ca97c` | **PTRSUB** | `(unique, 0x100006b9, 8)` | `(unique, 0x100006a9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 897 | `0x4ca97c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100006b9, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 898 | `0x4ca980` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x10000b5f, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 899 | `0x4ca980` | **MULTIEQUAL** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 900 | `0x4ca980` | **MULTIEQUAL** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (ram, 0xa81f58, 8), (ram, 0xa81f58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 901 | `0x4ca980` | **MULTIEQUAL** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (ram, 0xa81f68, 1), (ram, 0xa81f68, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 902 | `0x4ca980` | **MULTIEQUAL** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (ram, 0xa81f70, 8), (ram, 0xa81f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 903 | `0x4ca980` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 904 | `0x4ca980` | **MULTIEQUAL** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (ram, 0xa82088, 4), (ram, 0xa82088, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 905 | `0x4ca980` | **MULTIEQUAL** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (ram, 0xa8208c, 4), (ram, 0xa8208c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 906 | `0x4ca980` | **MULTIEQUAL** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (ram, 0xa82090, 4), (ram, 0xa82090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 907 | `0x4ca980` | **MULTIEQUAL** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (ram, 0xa820b8, 4), (ram, 0xa820b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 908 | `0x4ca980` | **MULTIEQUAL** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (ram, 0xcba8d8, 4), (ram, 0xcba8d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 909 | `0x4ca980` | **MULTIEQUAL** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (ram, 0xcba8dc, 4), (ram, 0xcba8dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 910 | `0x4ca980` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 911 | `0x4ca980` | **MULTIEQUAL** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (ram, 0xcbb200, 8), (ram, 0xcbb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 912 | `0x4ca980` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 913 | `0x4ca980` | **MULTIEQUAL** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 914 | `0x4ca984` | **COPY** | `(unique, 0x3b500, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 915 | `0x4ca984` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 916 | `0x4ca984` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000b83, 8), (unique, 0x10000b8b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 917 | `0x4ca984` | **COPY** | `(unique, 0x10000b83, 8)` | `(unique, 0x3b500, 8)` | Direct copy/assignment of a value |
| 918 | `0x4ca984` | **COPY** | `(unique, 0x10000b8b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 919 | `0x4ca988` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x3b500, 8)` | Store value to memory address |
| 920 | `0x4ca988` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x4ca988` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x4ca988` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x4ca988` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x4ca988` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x4ca988` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x4ca988` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x4ca988` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x4ca988` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x4ca988` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x4ca988` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x4ca988` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x4ca988` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x4ca988` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x4ca988` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x1d4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x4ca988` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x970, 8)` | Pointer subtraction or struct field offset access |
| 936 | `0x4ca990` | **LOAD** | `(register, 0x4050, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 937 | `0x4ca990` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 938 | `0x4ca998` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4050, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 939 | `0x4ca99c` | **INT_SEXT** | `(register, 0x4048, 8)` | `(ram, 0xa820b8, 4)` | Sign-extend integer to a larger bit-width |
| 940 | `0x4ca9a0` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 941 | `0x4ca9a0` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000b73, 8), (unique, 0x10000b7b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 942 | `0x4ca9a0` | **COPY** | `(unique, 0x10000b73, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 943 | `0x4ca9a0` | **COPY** | `(unique, 0x10000b7b, 8)` | `(register, 0x4050, 8)` | Direct copy/assignment of a value |
| 944 | `0x4ca9a8` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(ram, 0xa820b8, 4), (const, 0x1, 4)` | Signed integer less-than (<) |
| 945 | `0x4ca9a8` | **CBRANCH** | `` | `(ram, 0x4ca9c4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 946 | `0x4ca9b4` | **INT_ADD** | `(register, 0x4058, 8)` | `(register, 0x4048, 8), (const, 0xffffffffffffffff, 8)` | Integer addition |
| 947 | `0x4ca9b8` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 948 | `0x4ca9b8` | **PTRSUB** | `(unique, 0x10000469, 8)` | `(const, 0x0, 8), (const, 0xa82098, 8)` | Pointer subtraction or struct field offset access |
| 949 | `0x4ca9b8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000469, 8), (register, 0x4058, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 950 | `0x4ca9bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4060, 8), (unique, 0x3b500, 8)` | Integer inequality comparison (!=) |
| 951 | `0x4ca9c0` | **CBRANCH** | `` | `(ram, 0x4ca9ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 952 | `0x4ca9c4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 953 | `0x4ca9c4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x3b500, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 954 | `0x4ca9c8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 955 | `0x4ca9c8` | **CBRANCH** | `` | `(ram, 0x4ca9e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 956 | `0x4ca9d4` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xa820b8, 4), (const, 0x1, 4)` | Integer addition |
| 957 | `0x4ca9dc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (register, 0x4000, 8)` | Store value to memory address |
| 958 | `0x4ca9dc` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x4ca9dc` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x4ca9dc` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x4ca9dc` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x4ca9dc` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x4ca9dc` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x4ca9dc` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x4ca9dc` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x4ca9dc` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(unique, 0x22f00, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x4ca9dc` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x4ca9dc` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x4ca9dc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x4ca9dc` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x4ca9dc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x4ca9dc` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x220, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x4ca9dc` | **PTRSUB** | `(unique, 0x10000471, 8)` | `(const, 0x0, 8), (const, 0xa82098, 8)` | Pointer subtraction or struct field offset access |
| 974 | `0x4ca9dc` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000471, 8), (register, 0x4048, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 975 | `0x4ca9e0` | **BRANCH** | `` | `(ram, 0x4ca9f0, 1)` | Unconditional jump to target address |
| 976 | `0x4ca9e4` | **COPY** | `(ram, 0xa820b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 977 | `0x4ca9e8` | **BRANCH** | `` | `(ram, 0x4ca9f0, 1)` | Unconditional jump to target address |
| 978 | `0x4ca9ec` | **SUBPIECE** | `(register, 0x4058, 4)` | `(register, 0x4058, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 979 | `0x4ca9f0` | **MULTIEQUAL** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 980 | `0x4ca9f0` | **MULTIEQUAL** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (ram, 0xa81f58, 8), (ram, 0xa81f58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 981 | `0x4ca9f0` | **MULTIEQUAL** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (ram, 0xa81f68, 1), (ram, 0xa81f68, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 982 | `0x4ca9f0` | **MULTIEQUAL** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (ram, 0xa81f70, 8), (ram, 0xa81f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 983 | `0x4ca9f0` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 984 | `0x4ca9f0` | **MULTIEQUAL** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (ram, 0xa82088, 4), (ram, 0xa82088, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 985 | `0x4ca9f0` | **MULTIEQUAL** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (ram, 0xa8208c, 4), (ram, 0xa8208c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 986 | `0x4ca9f0` | **MULTIEQUAL** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (ram, 0xa82090, 4), (ram, 0xa82090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 987 | `0x4ca9f0` | **MULTIEQUAL** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (ram, 0xa820b8, 4), (register, 0x4058, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 988 | `0x4ca9f0` | **MULTIEQUAL** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (ram, 0xcba8d8, 4), (ram, 0xcba8d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 989 | `0x4ca9f0` | **MULTIEQUAL** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (ram, 0xcba8dc, 4), (ram, 0xcba8dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 990 | `0x4ca9f0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 991 | `0x4ca9f0` | **MULTIEQUAL** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (ram, 0xcbb200, 8), (ram, 0xcbb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 992 | `0x4ca9f0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 993 | `0x4ca9f0` | **MULTIEQUAL** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 994 | `0x4ca9f0` | **PTRSUB** | `(unique, 0x100006f9, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 995 | `0x4ca9f0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100006f9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 996 | `0x4ca9f4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c47, 8)` | Load value from memory address |
| 997 | `0x4ca9f4` | **CAST** | `(unique, 0x10000c47, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 998 | `0x4ca9fc` | **INT_OR** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x4000000, 8)` | Bitwise OR |
| 999 | `0x4caa00` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000c4f, 8), (register, 0x4048, 8)` | Store value to memory address |
| 1000 | `0x4caa00` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x4caa00` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x4caa00` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x4caa00` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x4caa00` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x4caa00` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x4caa00` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x4caa00` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x4caa00` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x4caa00` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x4caa00` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x4caa00` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x4caa00` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x4caa00` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x4caa00` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x4caa00` | **CAST** | `(unique, 0x10000c4f, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1016 | `0x4caa04` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 1017 | `0x4caa04` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x4caa04` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x4caa04` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x4caa04` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x4caa04` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x4caa04` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x4caa04` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x4caa04` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x4caa04` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x4caa04` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x4caa04` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x4caa04` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x4caa04` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x4caa04` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x4caa04` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x4caa04` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1033 | `0x4caa04` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x4caa04` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x4caa04` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x4caa04` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x4caa08` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1038 | `0x4caa08` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 1039 | `0x4caa10` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xfff7, 2)` | Bitwise AND |
| 1040 | `0x4caa14` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24900, 2)` | Store value to memory address |
| 1041 | `0x4caa14` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x4caa14` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x4caa14` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x4caa14` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x4caa14` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x4caa14` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x4caa14` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x4caa14` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x4caa14` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x4caa14` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x4caa14` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x4caa14` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x4caa14` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x4caa14` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x4caa14` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x23a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x4caa14` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 1057 | `0x4caa1c` | **CALL** | `` | `(ram, 0x32c5d0, 8), (unique, 0x10000c57, 8)` | Direct function call |
| 1058 | `0x4caa1c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x4caa1c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x4caa1c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x4caa1c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x4caa1c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x4caa1c` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x4caa1c` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x4caa1c` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x4caa1c` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x4caa1c` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x4caa1c` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x4caa1c` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x4caa1c` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x4caa1c` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x4caa1c` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x4caa1c` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x4caa1c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x4caa1c` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x4caa1c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x4caa1c` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x23d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x4caa1c` | **COPY** | `(unique, 0x10000b57, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 1079 | `0x4caa1c` | **CAST** | `(unique, 0x10000c57, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 1080 | `0x4caa20` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1081 | `0x4caa20` | **PTRSUB** | `(unique, 0x10000721, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1082 | `0x4caa20` | **INT_ADD** | `(unique, 0x10000c67, 8)` | `(unique, 0x10000c5f, 8), (const, 0x1, 8)` | Integer addition |
| 1083 | `0x4caa20` | **CAST** | `(unique, 0x10000c5f, 8)` | `(unique, 0x10000721, 8)` | Type cast without changing bit representation |
| 1084 | `0x4caa20` | **CAST** | `(unique, 0xbc00, 8)` | `(unique, 0x10000c67, 8)` | Type cast without changing bit representation |
| 1085 | `0x4caa24` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000383, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1086 | `0x4caa24` | **CBRANCH** | `` | `(ram, 0x4caa4c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1087 | `0x4caa24` | **INT_RIGHT** | `(unique, 0x10000382, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 4)` | Unsigned (logical) right bit shift |
| 1088 | `0x4caa24` | **INT_AND** | `(unique, 0x10000383, 1)` | `(unique, 0x10000382, 1), (const, 0x1, 1)` | Bitwise AND |
| 1089 | `0x4caa3c` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1090 | `0x4caa3c` | **CBRANCH** | `` | `(ram, 0x4caa68, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 1091 | `0x4caa40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffff90, 4)` | Store value to memory address |
| 1092 | `0x4caa40` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x73e00, 8), (stack, 0xffffffffffffff94, 4)` | Store value to memory address |
| 1093 | `0x4caa40` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x4caa40` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x4caa40` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x4caa40` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x4caa40` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x4caa40` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x4caa40` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x4caa40` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x4caa40` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x4caa40` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x4caa40` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x4caa40` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x4caa40` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x4caa40` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x4caa40` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x4caa40` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x4caa40` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x4caa40` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x4caa40` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x4caa40` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x4caa40` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x4caa40` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x4caa40` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x4caa40` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x4caa40` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x4caa40` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x4caa40` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x4caa40` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x4caa40` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x25b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x4caa40` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x25d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x4caa40` | **PTRSUB** | `(unique, 0xef00, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1124 | `0x4caa40` | **PTRSUB** | `(unique, 0x73e00, 8)` | `(unique, 0x10000b57, 8), (const, 0x34, 8)` | Pointer subtraction or struct field offset access |
| 1125 | `0x4caa44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000b57, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 1126 | `0x4caa48` | **BRANCH** | `` | `(ram, 0x4caa70, 1)` | Unconditional jump to target address |
| 1127 | `0x4caa58` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1128 | `0x4caa58` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(ram, 0xa81f58, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1129 | `0x4caa5c` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xdfff, 2)` | Bitwise AND |
| 1130 | `0x4caa60` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24900, 2)` | Store value to memory address |
| 1131 | `0x4caa60` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x4caa60` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x4caa60` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x4caa60` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x4caa60` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x4caa60` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x4caa60` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x4caa60` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x4caa60` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x4caa60` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x4caa60` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x4caa60` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x4caa60` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x4caa60` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x4caa60` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x515, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x4caa60` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(ram, 0xa81f58, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1147 | `0x4caa68` | **COPY** | `(ram, 0xcba8d8, 4)` | `(stack, 0xffffffffffffff90, 4)` | Direct copy/assignment of a value |
| 1148 | `0x4caa68` | **COPY** | `(ram, 0xcba8dc, 4)` | `(stack, 0xffffffffffffff94, 4)` | Direct copy/assignment of a value |
| 1149 | `0x4caa6c` | **PTRSUB** | `(unique, 0x100004c1, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 1150 | `0x4caa6c` | **PTRSUB** | `(unique, 0x10000759, 8)` | `(unique, 0x100004c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1151 | `0x4caa6c` | **PTRSUB** | `(unique, 0x10000769, 8)` | `(unique, 0x10000759, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1152 | `0x4caa6c` | **PTRSUB** | `(unique, 0x10000779, 8)` | `(unique, 0x10000769, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1153 | `0x4caa6c` | **PTRSUB** | `(unique, 0x10000789, 8)` | `(unique, 0x10000779, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1154 | `0x4caa6c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000789, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1155 | `0x4caa70` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x4048, 8), (stack, 0xffffffffffffff98, 4)` | Store value to memory address |
| 1156 | `0x4caa70` | **MULTIEQUAL** | `(register, 0x4048, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1157 | `0x4caa70` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x4caa70` | **MULTIEQUAL** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (ram, 0xa72de0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1159 | `0x4caa70` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x4caa70` | **MULTIEQUAL** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (ram, 0xa81f58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1161 | `0x4caa70` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x4caa70` | **MULTIEQUAL** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (ram, 0xa81f68, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1163 | `0x4caa70` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x4caa70` | **MULTIEQUAL** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (ram, 0xa81f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1165 | `0x4caa70` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x4caa70` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1167 | `0x4caa70` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x4caa70` | **MULTIEQUAL** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (ram, 0xa82088, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1169 | `0x4caa70` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x4caa70` | **MULTIEQUAL** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (ram, 0xa8208c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1171 | `0x4caa70` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x4caa70` | **MULTIEQUAL** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (ram, 0xa82090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1173 | `0x4caa70` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x4caa70` | **MULTIEQUAL** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (ram, 0xa820b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1175 | `0x4caa70` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x4caa70` | **MULTIEQUAL** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (ram, 0xcba8d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1177 | `0x4caa70` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x4caa70` | **MULTIEQUAL** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (ram, 0xcba8dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1179 | `0x4caa70` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x4caa70` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1181 | `0x4caa70` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1182 | `0x4caa70` | **MULTIEQUAL** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (ram, 0xcbb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1183 | `0x4caa70` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x4caa70` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1185 | `0x4caa70` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x267, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x4caa70` | **MULTIEQUAL** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1187 | `0x4caa80` | **CALL** | `` | `(ram, 0x3263c0, 8), (unique, 0x10000499, 8)` | Direct function call |
| 1188 | `0x4caa80` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x4caa80` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x4caa80` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x4caa80` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x4caa80` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x4caa80` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x4caa80` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x4caa80` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x4caa80` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x4caa80` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x4caa80` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x4caa80` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x4caa80` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x4caa80` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x4caa80` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x4caa80` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x4caa80` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x4caa80` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x4caa80` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x4caa80` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x26d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x4caa80` | **PTRSUB** | `(unique, 0x10000499, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 1209 | `0x4caa88` | **PIECE** | `(unique, 0x100003c2, 8)` | `(unique, 0x100003c6, 4), (unique, 0x100003c2, 4)` | Concatenate two values into a larger one |
| 1210 | `0x4caa88` | **PIECE** | `(unique, 0x100003c2, 12)` | `(unique, 0x100003ca, 4), (unique, 0x100003c2, 8)` | Concatenate two values into a larger one |
| 1211 | `0x4caa88` | **COPY** | `(unique, 0x100003ca, 4)` | `(stack, 0xffffffffffffff98, 4)` | Direct copy/assignment of a value |
| 1212 | `0x4caa88` | **COPY** | `(unique, 0x100003c6, 4)` | `(stack, 0xffffffffffffff94, 4)` | Direct copy/assignment of a value |
| 1213 | `0x4caa88` | **COPY** | `(unique, 0x100003c2, 4)` | `(stack, 0xffffffffffffff90, 4)` | Direct copy/assignment of a value |
| 1214 | `0x4caa94` | **CALL** | `` | `(ram, 0x31ebb0, 8), (const, 0x1, 1), (unique, 0x100003c2, 12)` | Direct function call |
| 1215 | `0x4caa94` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x4caa94` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x4caa94` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x4caa94` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x4caa94` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x4caa94` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x4caa94` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x4caa94` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x4caa94` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x4caa94` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x4caa94` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x4caa94` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x4caa94` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x4caa94` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x4caa94` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x4caa94` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x4caa94` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x4caa94` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x4caa94` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x4caa94` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x283, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x4caa98` | **CALL** | `` | `(ram, 0x3195a0, 8)` | Direct function call |
| 1236 | `0x4caa98` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x4caa98` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x4caa98` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x4caa98` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x4caa98` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x4caa98` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x4caa98` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x4caa98` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x4caa98` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x4caa98` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x4caa98` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x4caa98` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x4caa98` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x4caa98` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x4caa98` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x4caa98` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x4caa98` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x4caa98` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x4caa98` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x4caa98` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x285, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x4caa9c` | **CALL** | `` | `(ram, 0x31b7e0, 8)` | Direct function call |
| 1257 | `0x4caa9c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x4caa9c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x4caa9c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x4caa9c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x4caa9c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x4caa9c` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x4caa9c` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x4caa9c` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x4caa9c` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x4caa9c` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x4caa9c` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x4caa9c` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x4caa9c` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x4caa9c` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x4caa9c` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x4caa9c` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x4caa9c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x4caa9c` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x4caa9c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x4caa9c` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x287, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x4caa9c` | **COPY** | `(unique, 0x10000b53, 4)` | `(ram, 0xa8208c, 4)` | Direct copy/assignment of a value |
| 1278 | `0x4caaac` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(ram, 0xa82088, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1279 | `0x4caab4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa82088, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1280 | `0x4caab4` | **CBRANCH** | `` | `(ram, 0x4caae8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1281 | `0x4caab4` | **COPY** | `(unique, 0x10000bbf, 4)` | `(unique, 0x78c00, 4)` | Direct copy/assignment of a value |
| 1282 | `0x4caacc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(unique, 0x78c00, 4)` | Sign-extend integer to a larger bit-width |
| 1283 | `0x4caacc` | **PTRSUB** | `(unique, 0x10000451, 8)` | `(const, 0x0, 8), (const, 0xa81f88, 8)` | Pointer subtraction or struct field offset access |
| 1284 | `0x4caacc` | **PTRADD** | `(unique, 0x22800, 8)` | `(unique, 0x10000451, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1285 | `0x4caacc` | **COPY** | `(unique, 0x10000ba3, 8)` | `(unique, 0x22800, 8)` | Direct copy/assignment of a value |
| 1286 | `0x4caad0` | **LOAD** | `(register, 0x4060, 8)` | `(const, 0x1b1, 4), (register, 0x4058, 8)` | Load value from memory address |
| 1287 | `0x4caad0` | **MULTIEQUAL** | `(register, 0x4058, 8)` | `(unique, 0x10000ba3, 8), (unique, 0x10000bab, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1288 | `0x4caad0` | **MULTIEQUAL** | `(register, 0x4048, 4)` | `(ram, 0xa82088, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1289 | `0x4caad0` | **MULTIEQUAL** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (ram, 0xa72de0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1290 | `0x4caad0` | **MULTIEQUAL** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (ram, 0xa81f58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1291 | `0x4caad0` | **MULTIEQUAL** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (ram, 0xa81f68, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1292 | `0x4caad0` | **MULTIEQUAL** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (ram, 0xa81f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1293 | `0x4caad0` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1294 | `0x4caad0` | **MULTIEQUAL** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (ram, 0xa8208c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1295 | `0x4caad0` | **MULTIEQUAL** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (ram, 0xa82090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1296 | `0x4caad0` | **MULTIEQUAL** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (ram, 0xa820b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1297 | `0x4caad0` | **MULTIEQUAL** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (ram, 0xcba8d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1298 | `0x4caad0` | **MULTIEQUAL** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (ram, 0xcba8dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1299 | `0x4caad0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1300 | `0x4caad0` | **MULTIEQUAL** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (ram, 0xcbb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1301 | `0x4caad0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1302 | `0x4caad0` | **MULTIEQUAL** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1303 | `0x4caad0` | **PTRADD** | `(register, 0x4058, 8)` | `(register, 0x4058, 8), (const, 0xffffffffffffffff, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1304 | `0x4caad4` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0xffffffff, 4)` | Integer addition |
| 1305 | `0x4caad8` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x74700, 1)` | Store value to memory address |
| 1306 | `0x4caad8` | **SUBPIECE** | `(unique, 0x74700, 1)` | `(unique, 0x10000b53, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1307 | `0x4caad8` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x4caad8` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x4caad8` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x4caad8` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x4caad8` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x4caad8` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x4caad8` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x4caad8` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x4caad8` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x4caad8` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x4caad8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x4caad8` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x4caad8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x4caad8` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x2ae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x4caad8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4060, 8), (const, 0x4b, 8)` | Pointer subtraction or struct field offset access |
| 1322 | `0x4caadc` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1323 | `0x4caadc` | **CBRANCH** | `` | `(ram, 0x4caad0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1324 | `0x4caadc` | **COPY** | `(unique, 0x10000bab, 8)` | `(register, 0x4058, 8)` | Direct copy/assignment of a value |
| 1325 | `0x4caae4` | **COPY** | `(ram, 0xa82088, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 1326 | `0x4caae4` | **COPY** | `(unique, 0x10000bc3, 4)` | `(ram, 0xa82088, 4)` | Direct copy/assignment of a value |
| 1327 | `0x4caae8` | **MULTIEQUAL** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (ram, 0xa72de0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1328 | `0x4caae8` | **MULTIEQUAL** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (ram, 0xa81f58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1329 | `0x4caae8` | **MULTIEQUAL** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (ram, 0xa81f68, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1330 | `0x4caae8` | **MULTIEQUAL** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (ram, 0xa81f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1331 | `0x4caae8` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1332 | `0x4caae8` | **MULTIEQUAL** | `(unique, 0x10000bc7, 4)` | `(unique, 0x10000bbf, 4), (unique, 0x10000bc3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1333 | `0x4caae8` | **MULTIEQUAL** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (ram, 0xa8208c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1334 | `0x4caae8` | **MULTIEQUAL** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (ram, 0xa82090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1335 | `0x4caae8` | **MULTIEQUAL** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (ram, 0xa820b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1336 | `0x4caae8` | **MULTIEQUAL** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (ram, 0xcba8d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1337 | `0x4caae8` | **MULTIEQUAL** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (ram, 0xcba8dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1338 | `0x4caae8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1339 | `0x4caae8` | **MULTIEQUAL** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (ram, 0xcbb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1340 | `0x4caae8` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1341 | `0x4caae8` | **MULTIEQUAL** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1342 | `0x4caae8` | **COPY** | `(ram, 0xa82088, 4)` | `(unique, 0x10000bc7, 4)` | Direct copy/assignment of a value |
| 1343 | `0x4caaf4` | **CALL** | `` | `(ram, 0x3213a0, 8), (unique, 0x100004c9, 8), (register, 0x4000, 8)` | Direct function call |
| 1344 | `0x4caaf4` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x4caaf4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x4caaf4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x4caaf4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x4caaf4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x4caaf4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x4caaf4` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x4caaf4` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x4caaf4` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x4caaf4` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x4caaf4` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x4caaf4` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x4caaf4` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x4caaf4` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x4caaf4` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x4caaf4` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x4caaf4` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x4caaf4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x4caaf4` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x4caaf4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x4caaf4` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x2b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x4caaf4` | **PTRSUB** | `(unique, 0x100004c9, 8)` | `(const, 0x0, 8), (const, 0xd2c588, 8)` | Pointer subtraction or struct field offset access |
| 1366 | `0x4caaf8` | **CALL** | `` | `(ram, 0x32c3c0, 8), (register, 0x4000, 8)` | Direct function call |
| 1367 | `0x4caaf8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x4caaf8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x4caaf8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x4caaf8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x4caaf8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x4caaf8` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x4caaf8` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x4caaf8` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x4caaf8` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x4caaf8` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x4caaf8` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x4caaf8` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x4caaf8` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x4caaf8` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x4caaf8` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x4caaf8` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x4caaf8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x4caaf8` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x4caaf8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x4caaf8` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x2bb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x4cab00` | **CALL** | `` | `(ram, 0x4cc46c, 8), (register, 0x4000, 8)` | Direct function call |
| 1388 | `0x4cab00` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x4cab00` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x4cab00` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x4cab00` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x4cab00` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x4cab00` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x4cab00` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x4cab00` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x4cab00` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x4cab00` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x4cab00` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x4cab00` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x4cab00` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x4cab00` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x4cab00` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x4cab00` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x4cab00` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x4cab00` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x4cab00` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x4cab00` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x2be, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x4cab10` | **COPY** | `(ram, 0xa72de0, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1409 | `0x4cab14` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x0, 1)` | Direct function call |
| 1410 | `0x4cab14` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x4cab14` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x4cab14` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x4cab14` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x4cab14` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x4cab14` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x4cab14` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x4cab14` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x4cab14` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x4cab14` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x4cab14` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x4cab14` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x4cab14` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x4cab14` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x4cab14` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x4cab14` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x4cab14` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x4cab14` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x4cab14` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x4cab14` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x4cab18` | **COPY** | `(ram, 0xa72de0, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1431 | `0x4cab1c` | **CALL** | `` | `(ram, 0x326440, 8)` | Direct function call |
| 1432 | `0x4cab1c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x4cab1c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x4cab1c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x4cab1c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x4cab1c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x4cab1c` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x4cab1c` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x4cab1c` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x4cab1c` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x4cab1c` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x4cab1c` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x4cab1c` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x4cab1c` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x4cab1c` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x4cab1c` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x4cab1c` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x4cab1c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x4cab1c` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x4cab1c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x4cab1c` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x4cab24` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcc2418, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1453 | `0x4cab24` | **CBRANCH** | `` | `(ram, 0x4cab3c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1454 | `0x4cab2c` | **PIECE** | `(unique, 0x100003d6, 8)` | `(unique, 0x100003da, 4), (unique, 0x100003d6, 4)` | Concatenate two values into a larger one |
| 1455 | `0x4cab2c` | **PIECE** | `(unique, 0x100003d6, 12)` | `(unique, 0x100003de, 4), (unique, 0x100003d6, 8)` | Concatenate two values into a larger one |
| 1456 | `0x4cab2c` | **COPY** | `(unique, 0x100003de, 4)` | `(stack, 0xffffffffffffff98, 4)` | Direct copy/assignment of a value |
| 1457 | `0x4cab2c` | **COPY** | `(unique, 0x100003da, 4)` | `(stack, 0xffffffffffffff94, 4)` | Direct copy/assignment of a value |
| 1458 | `0x4cab2c` | **COPY** | `(unique, 0x100003d6, 4)` | `(stack, 0xffffffffffffff90, 4)` | Direct copy/assignment of a value |
| 1459 | `0x4cab30` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x326f20, 8), (unique, 0x100003d6, 12)` | Direct function call |
| 1460 | `0x4cab30` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x4cab30` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x4cab30` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x4cab30` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x4cab30` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x4cab30` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x4cab30` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x4cab30` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x4cab30` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x4cab30` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x4cab30` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x4cab30` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x4cab30` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x4cab30` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x4cab30` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x4cab30` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x4cab30` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x4cab30` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x4cab30` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x4cab30` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x2e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x4cab38` | **CALL** | `` | `(ram, 0x32b960, 8), (ram, 0xcbb200, 8), (register, 0x5000, 4)` | Direct function call |
| 1481 | `0x4cab38` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x4cab38` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x4cab38` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x4cab38` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x4cab38` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x4cab38` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x4cab38` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x4cab38` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x4cab38` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x4cab38` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x4cab38` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x4cab38` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x4cab38` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x4cab38` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x4cab38` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x4cab38` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x4cab38` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1498 | `0x4cab38` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x4cab38` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x4cab38` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x2eb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x4cab3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1502 | `0x4cab3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1503 | `0x4cab3c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1504 | `0x4cab3c` | **MULTIEQUAL** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (ram, 0xa72de0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1505 | `0x4cab3c` | **MULTIEQUAL** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (ram, 0xa81f58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1506 | `0x4cab3c` | **MULTIEQUAL** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (ram, 0xa81f68, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1507 | `0x4cab3c` | **MULTIEQUAL** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (ram, 0xa81f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1508 | `0x4cab3c` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1509 | `0x4cab3c` | **MULTIEQUAL** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (ram, 0xa82088, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1510 | `0x4cab3c` | **MULTIEQUAL** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (ram, 0xa8208c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1511 | `0x4cab3c` | **MULTIEQUAL** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (ram, 0xa82090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1512 | `0x4cab3c` | **MULTIEQUAL** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (ram, 0xa820b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1513 | `0x4cab3c` | **MULTIEQUAL** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (ram, 0xcba8d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1514 | `0x4cab3c` | **MULTIEQUAL** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (ram, 0xcba8dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1515 | `0x4cab3c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1516 | `0x4cab3c` | **MULTIEQUAL** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (ram, 0xcbb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1517 | `0x4cab3c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1518 | `0x4cab3c` | **MULTIEQUAL** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1519 | `0x4cab48` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0x10000c6f, 8)` | Load value from memory address |
| 1520 | `0x4cab48` | **PTRSUB** | `(unique, 0xc200, 8)` | `(ram, 0xa81f58, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 1521 | `0x4cab48` | **CAST** | `(unique, 0x10000c6f, 8)` | `(unique, 0xc200, 8)` | Type cast without changing bit representation |
| 1522 | `0x4cab4c` | **LOAD** | `(unique, 0x10000c77, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1523 | `0x4cab4c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xa81f58, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1524 | `0x4cab4c` | **CAST** | `(unique, 0x48f00, 4)` | `(unique, 0x10000c77, 4)` | Type cast without changing bit representation |
| 1525 | `0x4cab58` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1526 | `0x4cab58` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xa81f58, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1527 | `0x4cab5c` | **CALL** | `` | `(ram, 0x324d50, 8), (unique, 0x10000c7b, 8), (register, 0x5000, 4), (...` | Direct function call |
| 1528 | `0x4cab5c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(register, 0x4048, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x4cab5c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x48f00, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x4cab5c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x4cab5c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x4cab5c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x4cab5c` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x4cab5c` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x4cab5c` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x4cab5c` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x4cab5c` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x4cab5c` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x4cab5c` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x4cab5c` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x4cab5c` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x4cab5c` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x4cab5c` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x4cab5c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x4cab5c` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x4cab5c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x4cab5c` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x300, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x4cab5c` | **CAST** | `(unique, 0x10000c7b, 8)` | `(register, 0x8, 8)` | Type cast without changing bit representation |
| 1549 | `0x4cab60` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1550 | `0x4cab64` | **CALL** | `` | `(ram, 0x3281b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 1551 | `0x4cab64` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x4cab64` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x4cab64` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x4cab64` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x4cab64` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x4cab64` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x4cab64` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x4cab64` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x4cab64` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x4cab64` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x4cab64` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x4cab64` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x4cab64` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x4cab64` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x4cab64` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x4cab64` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x4cab64` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x4cab64` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x4cab64` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x4cab64` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x309, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x4cab6c` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x0, 1)` | Direct function call |
| 1572 | `0x4cab6c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x4cab6c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x4cab6c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x4cab6c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x4cab6c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x4cab6c` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x4cab6c` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x4cab6c` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x4cab6c` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x4cab6c` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x4cab6c` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x4cab6c` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x4cab6c` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x4cab6c` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x4cab6c` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x4cab6c` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x4cab6c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x4cab6c` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x4cab6c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x4cab6c` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x30d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x4cab70` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1593 | `0x4cab78` | **CALL** | `` | `(ram, 0x4cc58c, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 1594 | `0x4cab78` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x4cab78` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x4cab78` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x4cab78` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x4cab78` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x4cab78` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x4cab78` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x4cab78` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x4cab78` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x4cab78` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x4cab78` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x4cab78` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x4cab78` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x4cab78` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x4cab78` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x4cab78` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x4cab78` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x4cab78` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x4cab78` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x4cab78` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x317, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x4cab84` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32b1b0, 8), (unique, 0x100004d1, 8)` | Direct function call |
| 1615 | `0x4cab84` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x4cab84` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x4cab84` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x4cab84` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x4cab84` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x4cab84` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x4cab84` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x4cab84` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x4cab84` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x4cab84` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x4cab84` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x4cab84` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x4cab84` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x4cab84` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x4cab84` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x4cab84` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x4cab84` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x4cab84` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x4cab84` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x4cab84` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x31c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x4cab84` | **PTRSUB** | `(unique, 0x100004d1, 8)` | `(const, 0x0, 8), (const, 0xd2c588, 8)` | Pointer subtraction or struct field offset access |
| 1636 | `0x4cab88` | **CBRANCH** | `` | `(ram, 0x4caba4, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 1637 | `0x4cab90` | **CALL** | `` | `(ram, 0x31a8a0, 8), (const, 0x0, 1)` | Direct function call |
| 1638 | `0x4cab90` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x4cab90` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x4cab90` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x4cab90` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x4cab90` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x4cab90` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x4cab90` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x4cab90` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x4cab90` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x4cab90` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x4cab90` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x4cab90` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x4cab90` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x4cab90` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x4cab90` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x4cab90` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x4cab90` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x4cab90` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x4cab90` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x4cab90` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x325, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x4cab94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1659 | `0x4cab98` | **CALL** | `` | `(ram, 0x3281b0, 8), (unique, 0x23700, 8)` | Direct function call |
| 1660 | `0x4cab98` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x4cab98` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x4cab98` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x4cab98` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x4cab98` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x4cab98` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x4cab98` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x4cab98` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x4cab98` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x4cab98` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x4cab98` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x4cab98` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x4cab98` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x4cab98` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x4cab98` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x4cab98` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x4cab98` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x4cab98` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x4cab98` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x4cab98` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x32e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x4caba0` | **CALL** | `` | `(ram, 0x31a8a0, 8), (const, 0x1, 1)` | Direct function call |
| 1681 | `0x4caba0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x4caba0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x4caba0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x4caba0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x4caba0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x4caba0` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x4caba0` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x4caba0` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x4caba0` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x4caba0` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x4caba0` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x4caba0` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x4caba0` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x4caba0` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x4caba0` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x4caba0` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x4caba0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x4caba0` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x4caba0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x4caba0` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x331, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x4caba4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1702 | `0x4caba4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1703 | `0x4caba4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1704 | `0x4caba4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1705 | `0x4caba4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1706 | `0x4caba4` | **MULTIEQUAL** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (ram, 0xa72de0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1707 | `0x4caba4` | **MULTIEQUAL** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (ram, 0xa81f58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1708 | `0x4caba4` | **MULTIEQUAL** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (ram, 0xa81f68, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1709 | `0x4caba4` | **MULTIEQUAL** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (ram, 0xa81f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1710 | `0x4caba4` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1711 | `0x4caba4` | **MULTIEQUAL** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (ram, 0xa82088, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1712 | `0x4caba4` | **MULTIEQUAL** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (ram, 0xa8208c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1713 | `0x4caba4` | **MULTIEQUAL** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (ram, 0xa82090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1714 | `0x4caba4` | **MULTIEQUAL** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (ram, 0xa820b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1715 | `0x4caba4` | **MULTIEQUAL** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (ram, 0xcba8d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1716 | `0x4caba4` | **MULTIEQUAL** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (ram, 0xcba8dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1717 | `0x4caba4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1718 | `0x4caba4` | **MULTIEQUAL** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (ram, 0xcbb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1719 | `0x4caba4` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1720 | `0x4caba4` | **MULTIEQUAL** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1721 | `0x4caba8` | **CALL** | `` | `(ram, 0x32f900, 8)` | Direct function call |
| 1722 | `0x4caba8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1723 | `0x4caba8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x4caba8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x4caba8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x4caba8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x4caba8` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x4caba8` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x4caba8` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x4caba8` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x4caba8` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x4caba8` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x4caba8` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x4caba8` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x4caba8` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x4caba8` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x4caba8` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x4caba8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x4caba8` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x4caba8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x4caba8` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x33a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x4cabb0` | **CALL** | `` | `(ram, 0x324d10, 8), (const, 0x20, 4)` | Direct function call |
| 1743 | `0x4cabb0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x4cabb0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x4cabb0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x4cabb0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x4cabb0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x4cabb0` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x4cabb0` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x4cabb0` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1751 | `0x4cabb0` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x4cabb0` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1753 | `0x4cabb0` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x4cabb0` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x4cabb0` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x4cabb0` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x4cabb0` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x4cabb0` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x4cabb0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x4cabb0` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x4cabb0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x4cabb0` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x33d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x4cabb8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1764 | `0x4cabb8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0xa81f58, 8), (const, 0x33, 8)` | Pointer subtraction or struct field offset access |
| 1765 | `0x4cabbc` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4040, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1766 | `0x4cabbc` | **CBRANCH** | `` | `(ram, 0x4cabd0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1767 | `0x4cabbc` | **INT_ZEXT** | `(register, 0x4040, 4)` | `(unique, 0x4a100, 1)` | Zero-extend integer to a larger bit-width |
| 1768 | `0x4cabc0` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer subtraction |
| 1769 | `0x4cabc8` | **CALL** | `` | `(ram, 0x324b80, 8), (unique, 0x78c00, 4), (const, 0x0, 1)` | Direct function call |
| 1770 | `0x4cabc8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x4cabc8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x4cabc8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1773 | `0x4cabc8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x4cabc8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1775 | `0x4cabc8` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x4cabc8` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1777 | `0x4cabc8` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x4cabc8` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1779 | `0x4cabc8` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x4cabc8` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1781 | `0x4cabc8` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x4cabc8` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1783 | `0x4cabc8` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x4cabc8` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1785 | `0x4cabc8` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x4cabc8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1787 | `0x4cabc8` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x4cabc8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1789 | `0x4cabc8` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x34a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x4cabcc` | **BRANCH** | `` | `(ram, 0x4cabd8, 1)` | Unconditional jump to target address |
| 1791 | `0x4cabd4` | **CALL** | `` | `(ram, 0x32e700, 8), (const, 0x0, 1)` | Direct function call |
| 1792 | `0x4cabd4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1793 | `0x4cabd4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x4cabd4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1795 | `0x4cabd4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x4cabd4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1797 | `0x4cabd4` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x4cabd4` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1799 | `0x4cabd4` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x4cabd4` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1801 | `0x4cabd4` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x4cabd4` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1803 | `0x4cabd4` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x4cabd4` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1805 | `0x4cabd4` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x4cabd4` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1807 | `0x4cabd4` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x4cabd4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1809 | `0x4cabd4` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x4cabd4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1811 | `0x4cabd4` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x4fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x4cabd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1813 | `0x4cabd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1814 | `0x4cabd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1815 | `0x4cabd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1816 | `0x4cabd8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1817 | `0x4cabd8` | **MULTIEQUAL** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (ram, 0xa72de0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1818 | `0x4cabd8` | **MULTIEQUAL** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (ram, 0xa81f58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1819 | `0x4cabd8` | **MULTIEQUAL** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (ram, 0xa81f68, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1820 | `0x4cabd8` | **MULTIEQUAL** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (ram, 0xa81f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1821 | `0x4cabd8` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1822 | `0x4cabd8` | **MULTIEQUAL** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (ram, 0xa82088, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1823 | `0x4cabd8` | **MULTIEQUAL** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (ram, 0xa8208c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1824 | `0x4cabd8` | **MULTIEQUAL** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (ram, 0xa82090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1825 | `0x4cabd8` | **MULTIEQUAL** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (ram, 0xa820b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1826 | `0x4cabd8` | **MULTIEQUAL** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (ram, 0xcba8d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1827 | `0x4cabd8` | **MULTIEQUAL** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (ram, 0xcba8dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1828 | `0x4cabd8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1829 | `0x4cabd8` | **MULTIEQUAL** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (ram, 0xcbb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1830 | `0x4cabd8` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1831 | `0x4cabd8` | **MULTIEQUAL** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1832 | `0x4cabdc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 1833 | `0x4cabdc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(ram, 0xa81f58, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1834 | `0x4cabe0` | **INT_AND** | `(register, 0x4000, 1)` | `(unique, 0x10000384, 1), (const, 0x1, 1)` | Bitwise AND |
| 1835 | `0x4cabe4` | **CALL** | `` | `(ram, 0x3306d0, 8), (unique, 0x10000c83, 1)` | Direct function call |
| 1836 | `0x4cabe4` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x4cabe4` | **SUBPIECE** | `(unique, 0x10000384, 1)` | `(unique, 0x4a500, 2), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1838 | `0x4cabe4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x4cabe4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x4cabe4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x4cabe4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x4cabe4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x4cabe4` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x4cabe4` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x4cabe4` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x4cabe4` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x4cabe4` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x4cabe4` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x4cabe4` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x4cabe4` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x4cabe4` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x4cabe4` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1853 | `0x4cabe4` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1854 | `0x4cabe4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x4cabe4` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x4cabe4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x4cabe4` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x354, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x4cabe4` | **CAST** | `(unique, 0x10000c83, 1)` | `(register, 0x4000, 1)` | Type cast without changing bit representation |
| 1859 | `0x4cabe8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 1860 | `0x4cabe8` | **PTRSUB** | `(unique, 0x100007f1, 8)` | `(register, 0x4008, 8), (const, 0x584, 8)` | Pointer subtraction or struct field offset access |
| 1861 | `0x4cabe8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x100007f1, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 1862 | `0x4cabec` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000386, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1863 | `0x4cabec` | **CBRANCH** | `` | `(ram, 0x4cac4c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1864 | `0x4cabec` | **INT_AND** | `(unique, 0x10000386, 1)` | `(unique, 0x4a100, 1), (const, 0x1, 1)` | Bitwise AND |
| 1865 | `0x4cabf0` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff90, 8)` | Pointer subtraction or struct field offset access |
| 1866 | `0x4cabf4` | **CALL** | `` | `(ram, 0x4cc6e8, 8), (register, 0x4000, 8), (unique, 0x23700, 8)` | Direct function call |
| 1867 | `0x4cabf4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x4cabf4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x4cabf4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x4cabf4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x4cabf4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x4cabf4` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x4cabf4` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1874 | `0x4cabf4` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1875 | `0x4cabf4` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x4cabf4` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x4cabf4` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x4cabf4` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x4cabf4` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x4cabf4` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x4cabf4` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x4cabf4` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x4cabf4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x4cabf4` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x4cabf4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x4cabf4` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x365, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x4cabf8` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000af1, 8)` | Load value from memory address |
| 1888 | `0x4cabf8` | **PTRSUB** | `(unique, 0x10000811, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1889 | `0x4cabf8` | **PTRSUB** | `(unique, 0x10000ab1, 8)` | `(unique, 0x10000811, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1890 | `0x4cabf8` | **PTRSUB** | `(unique, 0x10000ad9, 8)` | `(unique, 0x10000ab1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1891 | `0x4cabf8` | **PTRSUB** | `(unique, 0x10000af1, 8)` | `(unique, 0x10000ad9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1892 | `0x4cabfc` | **INT_ZEXT** | `(register, 0x5000, 8)` | `(unique, 0x10000c8c, 4)` | Zero-extend integer to a larger bit-width |
| 1893 | `0x4cabfc` | **INT_ZEXT** | `(register, 0x5020, 8)` | `(unique, 0x10000c90, 4)` | Zero-extend integer to a larger bit-width |
| 1894 | `0x4cabfc` | **CAST** | `(unique, 0x10000c8c, 4)` | `(stack, 0xffffffffffffff90, 4)` | Type cast without changing bit representation |
| 1895 | `0x4cabfc` | **CAST** | `(unique, 0x10000c90, 4)` | `(stack, 0xffffffffffffff94, 4)` | Type cast without changing bit representation |
| 1896 | `0x4cac08` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1897 | `0x4cac08` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 1898 | `0x4cac10` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x5000, 8), (register, 0x5020, 8), ...` | Indirect (virtual/computed) function call |
| 1899 | `0x4cac10` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x4cac10` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x4cac10` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x4cac10` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x4cac10` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x4cac10` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x4cac10` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x4cac10` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x4cac10` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x4cac10` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x4cac10` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x4cac10` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x4cac10` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x4cac10` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x4cac10` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x4cac10` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x4cac10` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1916 | `0x4cac10` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1917 | `0x4cac10` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x4cac10` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x381, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x4cac24` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 1920 | `0x4cac24` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xa81f58, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 1921 | `0x4cac2c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1922 | `0x4cac2c` | **PTRSUB** | `(unique, 0x10000821, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1923 | `0x4cac2c` | **PTRSUB** | `(unique, 0x10000831, 8)` | `(unique, 0x10000821, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1924 | `0x4cac2c` | **PTRSUB** | `(unique, 0x10000841, 8)` | `(unique, 0x10000831, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1925 | `0x4cac2c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x10000841, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 1926 | `0x4cac30` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 1927 | `0x4cac34` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point division |
| 1928 | `0x4cac38` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1929 | `0x4cac38` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x4cac38` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x4cac38` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x4cac38` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x4cac38` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x4cac38` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x4cac38` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x4cac38` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1937 | `0x4cac38` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1938 | `0x4cac38` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1939 | `0x4cac38` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x4cac38` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1941 | `0x4cac38` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1942 | `0x4cac38` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1943 | `0x4cac38` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x3a5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x4cac38` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c4, 8)` | Pointer subtraction or struct field offset access |
| 1945 | `0x4cac3c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1946 | `0x4cac3c` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x4cac3c` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x4cac3c` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x4cac3c` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x4cac3c` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x4cac3c` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x4cac3c` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x4cac3c` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x4cac3c` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x4cac3c` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x4cac3c` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x4cac3c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x4cac3c` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1959 | `0x4cac3c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1960 | `0x4cac3c` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x3a7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1961 | `0x4cac3c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4008, 8), (const, 0x6c8, 8)` | Pointer subtraction or struct field offset access |
| 1962 | `0x4cac40` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1963 | `0x4cac40` | **CBRANCH** | `` | `(ram, 0x4cacb8, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1964 | `0x4cac44` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 1965 | `0x4cac44` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1966 | `0x4cac44` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1967 | `0x4cac44` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1968 | `0x4cac44` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1969 | `0x4cac44` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1970 | `0x4cac44` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1971 | `0x4cac44` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1972 | `0x4cac44` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1973 | `0x4cac44` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1974 | `0x4cac44` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1975 | `0x4cac44` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1976 | `0x4cac44` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1977 | `0x4cac44` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1978 | `0x4cac44` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1979 | `0x4cac44` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x3ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1980 | `0x4cac44` | **PTRSUB** | `(unique, 0x10000869, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1981 | `0x4cac44` | **PTRSUB** | `(unique, 0x10000879, 8)` | `(unique, 0x10000869, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1982 | `0x4cac44` | **PTRSUB** | `(unique, 0x10000889, 8)` | `(unique, 0x10000879, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1983 | `0x4cac44` | **PTRSUB** | `(unique, 0x10000899, 8)` | `(unique, 0x10000889, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1984 | `0x4cac44` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000899, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 1985 | `0x4cac48` | **BRANCH** | `` | `(ram, 0x4cad7c, 1)` | Unconditional jump to target address |
| 1986 | `0x4cac4c` | **LOAD** | `(register, 0x40a8, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1987 | `0x4cac4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x708, 8)` | Pointer subtraction or struct field offset access |
| 1988 | `0x4cac54` | **INT_ZEXT** | `(register, 0x5100, 8)` | `(unique, 0x10000c84, 4)` | Zero-extend integer to a larger bit-width |
| 1989 | `0x4cac54` | **INT_ZEXT** | `(register, 0x5120, 8)` | `(unique, 0x10000c88, 4)` | Zero-extend integer to a larger bit-width |
| 1990 | `0x4cac54` | **CAST** | `(unique, 0x10000c84, 4)` | `(stack, 0xffffffffffffff90, 4)` | Type cast without changing bit representation |
| 1991 | `0x4cac54` | **CAST** | `(unique, 0x10000c88, 4)` | `(stack, 0xffffffffffffff94, 4)` | Type cast without changing bit representation |
| 1992 | `0x4cac5c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000af9, 8)` | Load value from memory address |
| 1993 | `0x4cac5c` | **PTRSUB** | `(unique, 0x100008b9, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1994 | `0x4cac5c` | **PTRSUB** | `(unique, 0x10000ab9, 8)` | `(unique, 0x100008b9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1995 | `0x4cac5c` | **PTRSUB** | `(unique, 0x10000ae1, 8)` | `(unique, 0x10000ab9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1996 | `0x4cac5c` | **PTRSUB** | `(unique, 0x10000af9, 8)` | `(unique, 0x10000ae1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1997 | `0x4cac64` | **FLOAT_ADD** | `(register, 0x5140, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0xbf800000, 4)` | Floating-point addition |
| 1998 | `0x4cac68` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 1999 | `0x4cac68` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x36, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2000 | `0x4cac6c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x40a8, 8)` | Indirect (virtual/computed) function call |
| 2001 | `0x4cac6c` | **INDIRECT** | `(register, 0x5000, 4)` | `(const, 0x0, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x4cac6c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x4cac6c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x4cac6c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x4cac6c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x4cac6c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2007 | `0x4cac6c` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2008 | `0x4cac6c` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x4cac6c` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2010 | `0x4cac6c` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x4cac6c` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2012 | `0x4cac6c` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x4cac6c` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2014 | `0x4cac6c` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x4cac6c` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2016 | `0x4cac6c` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x4cac6c` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2018 | `0x4cac6c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x4cac6c` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2020 | `0x4cac6c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x4cac6c` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x4bd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2022 | `0x4cac70` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000b01, 8)` | Load value from memory address |
| 2023 | `0x4cac70` | **PTRSUB** | `(unique, 0x100008c1, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2024 | `0x4cac70` | **PTRSUB** | `(unique, 0x10000ac1, 8)` | `(unique, 0x100008c1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2025 | `0x4cac70` | **PTRSUB** | `(unique, 0x10000ae9, 8)` | `(unique, 0x10000ac1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2026 | `0x4cac70` | **PTRSUB** | `(unique, 0x10000b01, 8)` | `(unique, 0x10000ae9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2027 | `0x4cac74` | **FLOAT_ADD** | `(register, 0x5040, 4)` | `(register, 0x5140, 4), (register, 0x5000, 4)` | Floating-point addition |
| 2028 | `0x4cac80` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2029 | `0x4cac80` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0xf, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2030 | `0x4cac8c` | **CALLIND** | `` | `(register, 0x4040, 8), (register, 0x5100, 8), (register, 0x5120, 8), ...` | Indirect (virtual/computed) function call |
| 2031 | `0x4cac8c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2032 | `0x4cac8c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x4cac8c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2034 | `0x4cac8c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x4cac8c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2036 | `0x4cac8c` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x4cac8c` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2038 | `0x4cac8c` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2039 | `0x4cac8c` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2040 | `0x4cac8c` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2041 | `0x4cac8c` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2042 | `0x4cac8c` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2043 | `0x4cac8c` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2044 | `0x4cac8c` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2045 | `0x4cac8c` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2046 | `0x4cac8c` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2047 | `0x4cac8c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2048 | `0x4cac8c` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2049 | `0x4cac8c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2050 | `0x4cac8c` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x4d2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2051 | `0x4caca0` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 2052 | `0x4caca0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(ram, 0xa81f58, 8), (const, 0x2c, 8)` | Pointer subtraction or struct field offset access |
| 2053 | `0x4caca8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2054 | `0x4caca8` | **PTRSUB** | `(unique, 0x100008d1, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2055 | `0x4caca8` | **PTRSUB** | `(unique, 0x100008e1, 8)` | `(unique, 0x100008d1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2056 | `0x4caca8` | **PTRSUB** | `(unique, 0x100008f1, 8)` | `(unique, 0x100008e1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2057 | `0x4caca8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100008f1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2058 | `0x4cacac` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5020, 4), (const, 0x40490fdb, 4)` | Floating-point multiplication |
| 2059 | `0x4cacb0` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x43340000, 4)` | Floating-point division |
| 2060 | `0x4cacb4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2061 | `0x4cacb4` | **CBRANCH** | `` | `(ram, 0x4cad78, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2062 | `0x4cacb8` | **CALL** | `` | `(ram, 0x328890, 8), (register, 0x4000, 8), (register, 0x5000, 4)` | Direct function call |
| 2063 | `0x4cacb8` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2064 | `0x4cacb8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2065 | `0x4cacb8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2066 | `0x4cacb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2067 | `0x4cacb8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2068 | `0x4cacb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2069 | `0x4cacb8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2070 | `0x4cacb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2071 | `0x4cacb8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x4cacb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2073 | `0x4cacb8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x4cacb8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2075 | `0x4cacb8` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x4cacb8` | **MULTIEQUAL** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (ram, 0xa72de0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2077 | `0x4cacb8` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x4cacb8` | **MULTIEQUAL** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (ram, 0xa81f58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2079 | `0x4cacb8` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2080 | `0x4cacb8` | **MULTIEQUAL** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (ram, 0xa81f68, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2081 | `0x4cacb8` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2082 | `0x4cacb8` | **MULTIEQUAL** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (ram, 0xa81f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2083 | `0x4cacb8` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x4cacb8` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2085 | `0x4cacb8` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2086 | `0x4cacb8` | **MULTIEQUAL** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (ram, 0xa82088, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2087 | `0x4cacb8` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x4cacb8` | **MULTIEQUAL** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (ram, 0xa8208c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2089 | `0x4cacb8` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x4cacb8` | **MULTIEQUAL** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (ram, 0xa82090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2091 | `0x4cacb8` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x4cacb8` | **MULTIEQUAL** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (ram, 0xa820b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2093 | `0x4cacb8` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x4cacb8` | **MULTIEQUAL** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (ram, 0xcba8d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2095 | `0x4cacb8` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2096 | `0x4cacb8` | **MULTIEQUAL** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (ram, 0xcba8dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2097 | `0x4cacb8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2098 | `0x4cacb8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2099 | `0x4cacb8` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2100 | `0x4cacb8` | **MULTIEQUAL** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (ram, 0xcbb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2101 | `0x4cacb8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2102 | `0x4cacb8` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2103 | `0x4cacb8` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x496, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2104 | `0x4cacb8` | **MULTIEQUAL** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2105 | `0x4cacbc` | **BRANCH** | `` | `(ram, 0x4cad7c, 1)` | Unconditional jump to target address |
| 2106 | `0x4cacc8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x319a00, 8), (unique, 0x100004a1, 8)` | Direct function call |
| 2107 | `0x4cacc8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x4cacc8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2109 | `0x4cacc8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2110 | `0x4cacc8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2111 | `0x4cacc8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x4cacc8` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2113 | `0x4cacc8` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2114 | `0x4cacc8` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2115 | `0x4cacc8` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2116 | `0x4cacc8` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2117 | `0x4cacc8` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2118 | `0x4cacc8` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2119 | `0x4cacc8` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2120 | `0x4cacc8` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2121 | `0x4cacc8` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2122 | `0x4cacc8` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2123 | `0x4cacc8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x4cacc8` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2125 | `0x4cacc8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2126 | `0x4cacc8` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x59f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2127 | `0x4cacc8` | **PTRSUB** | `(unique, 0x100004a1, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 2128 | `0x4cacd0` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 2129 | `0x4cacd0` | **CBRANCH** | `` | `(ram, 0x4cad70, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 2130 | `0x4cacd8` | **COPY** | `(ram, 0xa82090, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 2131 | `0x4cacdc` | **BRANCH** | `` | `(ram, 0x4ca95c, 1)` | Unconditional jump to target address |
| 2132 | `0x4cace0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2133 | `0x4cace0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 2134 | `0x4cace4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2135 | `0x4cace4` | **PTRSUB** | `(unique, 0x10000911, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2136 | `0x4cace4` | **PTRSUB** | `(unique, 0x10000921, 8)` | `(unique, 0x10000911, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2137 | `0x4cace4` | **PTRADD** | `(unique, 0xc200, 8)` | `(unique, 0x10000921, 8), (const, 0x3, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2138 | `0x4cace8` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 2139 | `0x4cace8` | **CBRANCH** | `` | `(ram, 0x4cad00, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2140 | `0x4cacec` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000939, 8)` | Load value from memory address |
| 2141 | `0x4cacec` | **PTRSUB** | `(unique, 0x10000939, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2142 | `0x4cacf0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2143 | `0x4cacf0` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x5, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 2144 | `0x4cacf4` | **CALLIND** | `(register, 0x4000, 4)` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 2145 | `0x4cacf4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2146 | `0x4cacf4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2147 | `0x4cacf4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2148 | `0x4cacf4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2149 | `0x4cacf4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2150 | `0x4cacf4` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2151 | `0x4cacf4` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2152 | `0x4cacf4` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2153 | `0x4cacf4` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2154 | `0x4cacf4` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2155 | `0x4cacf4` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2156 | `0x4cacf4` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2157 | `0x4cacf4` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2158 | `0x4cacf4` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2159 | `0x4cacf4` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2160 | `0x4cacf4` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2161 | `0x4cacf4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2162 | `0x4cacf4` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2163 | `0x4cacf4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2164 | `0x4cacf4` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x529, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2165 | `0x4cacf8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x3a4, 4)` | Integer inequality comparison (!=) |
| 2166 | `0x4cacfc` | **CBRANCH** | `` | `(ram, 0x4cad34, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2167 | `0x4cad00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2168 | `0x4cad00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2169 | `0x4cad00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2170 | `0x4cad00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2171 | `0x4cad00` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2172 | `0x4cad00` | **MULTIEQUAL** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (ram, 0xa72de0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2173 | `0x4cad00` | **MULTIEQUAL** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (ram, 0xa81f58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2174 | `0x4cad00` | **MULTIEQUAL** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (ram, 0xa81f68, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2175 | `0x4cad00` | **MULTIEQUAL** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (ram, 0xa81f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2176 | `0x4cad00` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2177 | `0x4cad00` | **MULTIEQUAL** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (ram, 0xa82088, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2178 | `0x4cad00` | **MULTIEQUAL** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (ram, 0xa8208c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2179 | `0x4cad00` | **MULTIEQUAL** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (ram, 0xa82090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2180 | `0x4cad00` | **MULTIEQUAL** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (ram, 0xa820b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2181 | `0x4cad00` | **MULTIEQUAL** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (ram, 0xcba8d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2182 | `0x4cad00` | **MULTIEQUAL** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (ram, 0xcba8dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2183 | `0x4cad00` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2184 | `0x4cad00` | **MULTIEQUAL** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (ram, 0xcbb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2185 | `0x4cad00` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2186 | `0x4cad00` | **MULTIEQUAL** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2187 | `0x4cad18` | **CALL** | `` | `(ram, 0x329ce0, 8), (unique, 0x100004a9, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 2188 | `0x4cad18` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2189 | `0x4cad18` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2190 | `0x4cad18` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2191 | `0x4cad18` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2192 | `0x4cad18` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2193 | `0x4cad18` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2194 | `0x4cad18` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2195 | `0x4cad18` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2196 | `0x4cad18` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2197 | `0x4cad18` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2198 | `0x4cad18` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2199 | `0x4cad18` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2200 | `0x4cad18` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2201 | `0x4cad18` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2202 | `0x4cad18` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2203 | `0x4cad18` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2204 | `0x4cad18` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2205 | `0x4cad18` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2206 | `0x4cad18` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2207 | `0x4cad18` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x540, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2208 | `0x4cad18` | **PTRSUB** | `(unique, 0x100004a9, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 2209 | `0x4cad28` | **CALL** | `` | `(ram, 0x32ef70, 8), (unique, 0x100004b1, 8), (const, 0x3f800000, 4), ...` | Direct function call |
| 2210 | `0x4cad28` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2211 | `0x4cad28` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2212 | `0x4cad28` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2213 | `0x4cad28` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2214 | `0x4cad28` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2215 | `0x4cad28` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2216 | `0x4cad28` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2217 | `0x4cad28` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2218 | `0x4cad28` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2219 | `0x4cad28` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2220 | `0x4cad28` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2221 | `0x4cad28` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2222 | `0x4cad28` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2223 | `0x4cad28` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2224 | `0x4cad28` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2225 | `0x4cad28` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2226 | `0x4cad28` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2227 | `0x4cad28` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2228 | `0x4cad28` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2229 | `0x4cad28` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x54a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2230 | `0x4cad28` | **PTRSUB** | `(unique, 0x100004b1, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 2231 | `0x4cad30` | **COPY** | `(ram, 0xa82090, 4)` | `(const, 0x2, 4)` | Direct copy/assignment of a value |
| 2232 | `0x4cad34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2233 | `0x4cad34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2234 | `0x4cad34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2235 | `0x4cad34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2236 | `0x4cad34` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2237 | `0x4cad34` | **MULTIEQUAL** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (ram, 0xa72de0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2238 | `0x4cad34` | **MULTIEQUAL** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (ram, 0xa81f58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2239 | `0x4cad34` | **MULTIEQUAL** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (ram, 0xa81f68, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2240 | `0x4cad34` | **MULTIEQUAL** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (ram, 0xa81f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2241 | `0x4cad34` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2242 | `0x4cad34` | **MULTIEQUAL** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (ram, 0xa82088, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2243 | `0x4cad34` | **MULTIEQUAL** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (ram, 0xa8208c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2244 | `0x4cad34` | **MULTIEQUAL** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (ram, 0xa82090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2245 | `0x4cad34` | **MULTIEQUAL** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (ram, 0xa820b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2246 | `0x4cad34` | **MULTIEQUAL** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (ram, 0xcba8d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2247 | `0x4cad34` | **MULTIEQUAL** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (ram, 0xcba8dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2248 | `0x4cad34` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2249 | `0x4cad34` | **MULTIEQUAL** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (ram, 0xcbb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2250 | `0x4cad34` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2251 | `0x4cad34` | **MULTIEQUAL** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2252 | `0x4cad38` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2253 | `0x4cad38` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(ram, 0xa81f58, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 2254 | `0x4cad3c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2255 | `0x4cad3c` | **CBRANCH** | `` | `(ram, 0x4cad70, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2256 | `0x4cad40` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000949, 8)` | Load value from memory address |
| 2257 | `0x4cad40` | **PTRSUB** | `(unique, 0x10000949, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2258 | `0x4cad44` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 2259 | `0x4cad44` | **CBRANCH** | `` | `(ram, 0x4cad70, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2260 | `0x4cad48` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 2261 | `0x4cad48` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 2262 | `0x4cad50` | **MULTIEQUAL** | `(register, 0x40a0, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8), (register, 0x4000, 8), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 2263 | `0x4cad5c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x100004d9, 8), (unique, 0x10000bff, 8)` | Direct function call |
| 2264 | `0x4cad5c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(unique, 0x1000041d, 8), (const, 0x564, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2265 | `0x4cad5c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(unique, 0x10000425, 4), (const, 0x564, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2266 | `0x4cad5c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(unique, 0x10000429, 4), (const, 0x564, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2267 | `0x4cad5c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(unique, 0x1000042d, 4), (const, 0x564, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2268 | `0x4cad5c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(unique, 0x10000431, 4), (const, 0x564, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2269 | `0x4cad5c` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x564, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2270 | `0x4cad5c` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x564, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2271 | `0x4cad5c` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x564, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2272 | `0x4cad5c` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x564, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2273 | `0x4cad5c` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x564, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2274 | `0x4cad5c` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x564, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2275 | `0x4cad5c` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x564, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2276 | `0x4cad5c` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x564, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2277 | `0x4cad5c` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x564, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2278 | `0x4cad5c` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x564, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2279 | `0x4cad5c` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x564, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2280 | `0x4cad5c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x564, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2281 | `0x4cad5c` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x564, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2282 | `0x4cad5c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x564, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2283 | `0x4cad5c` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x564, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2284 | `0x4cad5c` | **PTRSUB** | `(unique, 0x100004d9, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 2285 | `0x4cad5c` | **PTRSUB** | `(unique, 0x10000bff, 8)` | `(register, 0x40a0, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2286 | `0x4cad64` | **CALL** | `` | `(ram, 0x319ac0, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 2287 | `0x4cad64` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2288 | `0x4cad64` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2289 | `0x4cad64` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2290 | `0x4cad64` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2291 | `0x4cad64` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2292 | `0x4cad64` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2293 | `0x4cad64` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2294 | `0x4cad64` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2295 | `0x4cad64` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2296 | `0x4cad64` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2297 | `0x4cad64` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2298 | `0x4cad64` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2299 | `0x4cad64` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2300 | `0x4cad64` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2301 | `0x4cad64` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2302 | `0x4cad64` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2303 | `0x4cad64` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2304 | `0x4cad64` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2305 | `0x4cad64` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2306 | `0x4cad64` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x567, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2307 | `0x4cad78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 2308 | `0x4cad78` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2309 | `0x4cad78` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2310 | `0x4cad78` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2311 | `0x4cad78` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2312 | `0x4cad78` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2313 | `0x4cad78` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2314 | `0x4cad78` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2315 | `0x4cad78` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2316 | `0x4cad78` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2317 | `0x4cad78` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2318 | `0x4cad78` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2319 | `0x4cad78` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2320 | `0x4cad78` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2321 | `0x4cad78` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2322 | `0x4cad78` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x4f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2323 | `0x4cad78` | **PTRSUB** | `(unique, 0x10000959, 8)` | `(register, 0x40a8, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2324 | `0x4cad78` | **PTRSUB** | `(unique, 0x10000969, 8)` | `(unique, 0x10000959, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2325 | `0x4cad78` | **PTRSUB** | `(unique, 0x10000979, 8)` | `(unique, 0x10000969, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2326 | `0x4cad78` | **PTRSUB** | `(unique, 0x10000989, 8)` | `(unique, 0x10000979, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2327 | `0x4cad78` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000989, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 2328 | `0x4cad7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2329 | `0x4cad7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2330 | `0x4cad7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2331 | `0x4cad7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2332 | `0x4cad7c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2333 | `0x4cad7c` | **MULTIEQUAL** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2334 | `0x4cad7c` | **MULTIEQUAL** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (ram, 0xa81f58, 8), (ram, 0xa81f58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2335 | `0x4cad7c` | **MULTIEQUAL** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (ram, 0xa81f68, 1), (ram, 0xa81f68, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2336 | `0x4cad7c` | **MULTIEQUAL** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (ram, 0xa81f70, 8), (ram, 0xa81f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2337 | `0x4cad7c` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2338 | `0x4cad7c` | **MULTIEQUAL** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (ram, 0xa82088, 4), (ram, 0xa82088, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2339 | `0x4cad7c` | **MULTIEQUAL** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (ram, 0xa8208c, 4), (ram, 0xa8208c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2340 | `0x4cad7c` | **MULTIEQUAL** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (ram, 0xa82090, 4), (ram, 0xa82090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2341 | `0x4cad7c` | **MULTIEQUAL** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (ram, 0xa820b8, 4), (ram, 0xa820b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2342 | `0x4cad7c` | **MULTIEQUAL** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (ram, 0xcba8d8, 4), (ram, 0xcba8d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2343 | `0x4cad7c` | **MULTIEQUAL** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (ram, 0xcba8dc, 4), (ram, 0xcba8dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2344 | `0x4cad7c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2345 | `0x4cad7c` | **MULTIEQUAL** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (ram, 0xcbb200, 8), (ram, 0xcbb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2346 | `0x4cad7c` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2347 | `0x4cad7c` | **MULTIEQUAL** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2348 | `0x4cad8c` | **CALL** | `` | `(ram, 0x32ef70, 8), (unique, 0x100004b9, 8), (const, 0x3f800000, 4), ...` | Direct function call |
| 2349 | `0x4cad8c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2350 | `0x4cad8c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2351 | `0x4cad8c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2352 | `0x4cad8c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2353 | `0x4cad8c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2354 | `0x4cad8c` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2355 | `0x4cad8c` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2356 | `0x4cad8c` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2357 | `0x4cad8c` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2358 | `0x4cad8c` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2359 | `0x4cad8c` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2360 | `0x4cad8c` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2361 | `0x4cad8c` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2362 | `0x4cad8c` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2363 | `0x4cad8c` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2364 | `0x4cad8c` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2365 | `0x4cad8c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2366 | `0x4cad8c` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2367 | `0x4cad8c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2368 | `0x4cad8c` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x3b7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2369 | `0x4cad8c` | **PTRSUB** | `(unique, 0x100004b9, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 2370 | `0x4cad90` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2371 | `0x4cad90` | **PTRSUB** | `(unique, 0x100009a1, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2372 | `0x4cad90` | **PTRSUB** | `(unique, 0x100009b1, 8)` | `(unique, 0x100009a1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2373 | `0x4cad90` | **PTRSUB** | `(unique, 0x100009c1, 8)` | `(unique, 0x100009b1, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2374 | `0x4cad90` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100009c1, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 2375 | `0x4cad94` | **PTRSUB** | `(unique, 0x100009d9, 8)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2376 | `0x4cad94` | **PTRSUB** | `(unique, 0x100009e9, 8)` | `(unique, 0x100009d9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2377 | `0x4cad94` | **PTRSUB** | `(unique, 0x100009f9, 8)` | `(unique, 0x100009e9, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2378 | `0x4cad94` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x100009f9, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2379 | `0x4cad9c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2380 | `0x4cada0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2381 | `0x4cada4` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 2382 | `0x4cada4` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x10000b63, 8), (unique, 0x10000b6b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2383 | `0x4cada4` | **COPY** | `(unique, 0x10000b63, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 2384 | `0x4cada4` | **COPY** | `(unique, 0x10000b6b, 8)` | `(unique, 0x10000c94, 8)` | Direct copy/assignment of a value |
| 2385 | `0x4cada4` | **CAST** | `(unique, 0x10000c94, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 2386 | `0x4cada8` | **CALL** | `` | `(ram, 0x32ff00, 8), (unique, 0x10000c9c, 8), (unique, 0x10000ca4, 8)` | Direct function call |
| 2387 | `0x4cada8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2388 | `0x4cada8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2389 | `0x4cada8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2390 | `0x4cada8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2391 | `0x4cada8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2392 | `0x4cada8` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2393 | `0x4cada8` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2394 | `0x4cada8` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2395 | `0x4cada8` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2396 | `0x4cada8` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2397 | `0x4cada8` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2398 | `0x4cada8` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2399 | `0x4cada8` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2400 | `0x4cada8` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2401 | `0x4cada8` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2402 | `0x4cada8` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2403 | `0x4cada8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2404 | `0x4cada8` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2405 | `0x4cada8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2406 | `0x4cada8` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x3d8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2407 | `0x4cada8` | **PTRSUB** | `(unique, 0x10000c9c, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2408 | `0x4cada8` | **CAST** | `(unique, 0x10000ca4, 8)` | `(register, 0x4008, 8)` | Type cast without changing bit representation |
| 2409 | `0x4cadb0` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2410 | `0x4cadb0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(ram, 0xa81f58, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2411 | `0x4cadb4` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000389, 2), (const, 0x0, 2)` | Integer equality comparison (==) |
| 2412 | `0x4cadb4` | **CBRANCH** | `` | `(ram, 0x4caddc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2413 | `0x4cadb4` | **INT_RIGHT** | `(unique, 0x10000387, 2)` | `(unique, 0x4a500, 2), (const, 0x4, 4)` | Unsigned (logical) right bit shift |
| 2414 | `0x4cadb4` | **INT_AND** | `(unique, 0x10000389, 2)` | `(unique, 0x10000387, 2), (const, 0x1, 2)` | Bitwise AND |
| 2415 | `0x4cadb8` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000332, 2), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 2416 | `0x4cadb8` | **CBRANCH** | `` | `(ram, 0x4cade0, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2417 | `0x4cadb8` | **INT_RIGHT** | `(unique, 0x10000330, 2)` | `(unique, 0x4a500, 2), (const, 0x3, 4)` | Unsigned (logical) right bit shift |
| 2418 | `0x4cadb8` | **INT_AND** | `(unique, 0x10000332, 2)` | `(unique, 0x10000330, 2), (const, 0x1, 2)` | Bitwise AND |
| 2419 | `0x4cadc0` | **CALL** | `` | `(ram, 0x325f00, 8), (unique, 0x10000cac, 8)` | Direct function call |
| 2420 | `0x4cadc0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2421 | `0x4cadc0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2422 | `0x4cadc0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2423 | `0x4cadc0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2424 | `0x4cadc0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2425 | `0x4cadc0` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2426 | `0x4cadc0` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2427 | `0x4cadc0` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2428 | `0x4cadc0` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2429 | `0x4cadc0` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2430 | `0x4cadc0` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2431 | `0x4cadc0` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2432 | `0x4cadc0` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2433 | `0x4cadc0` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2434 | `0x4cadc0` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2435 | `0x4cadc0` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2436 | `0x4cadc0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2437 | `0x4cadc0` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2438 | `0x4cadc0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2439 | `0x4cadc0` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x3ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2440 | `0x4cadc0` | **PTRSUB** | `(unique, 0x10000cac, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 2441 | `0x4cadc4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2442 | `0x4cadc4` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x38, 8)` | Pointer subtraction or struct field offset access |
| 2443 | `0x4cadc8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4040, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 2444 | `0x4cadc8` | **CBRANCH** | `` | `(ram, 0x4cade0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 2445 | `0x4cadcc` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2446 | `0x4cadcc` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2447 | `0x4cadd0` | **INT_OR** | `(unique, 0x59b00, 2)` | `(unique, 0x4a500, 2), (const, 0x10, 2)` | Bitwise OR |
| 2448 | `0x4cadd4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x59b00, 2)` | Store value to memory address |
| 2449 | `0x4cadd4` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2450 | `0x4cadd4` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2451 | `0x4cadd4` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2452 | `0x4cadd4` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2453 | `0x4cadd4` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2454 | `0x4cadd4` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2455 | `0x4cadd4` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2456 | `0x4cadd4` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2457 | `0x4cadd4` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2458 | `0x4cadd4` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2459 | `0x4cadd4` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2460 | `0x4cadd4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2461 | `0x4cadd4` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2462 | `0x4cadd4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2463 | `0x4cadd4` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x3f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2464 | `0x4cadd4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2465 | `0x4cadd8` | **BRANCH** | `` | `(ram, 0x4cade0, 1)` | Unconditional jump to target address |
| 2466 | `0x4caddc` | **CALL** | `` | `(ram, 0x31a1c0, 8)` | Direct function call |
| 2467 | `0x4caddc` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2468 | `0x4caddc` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2469 | `0x4caddc` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2470 | `0x4caddc` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2471 | `0x4caddc` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2472 | `0x4caddc` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2473 | `0x4caddc` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2474 | `0x4caddc` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2475 | `0x4caddc` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2476 | `0x4caddc` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2477 | `0x4caddc` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2478 | `0x4caddc` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2479 | `0x4caddc` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2480 | `0x4caddc` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2481 | `0x4caddc` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2482 | `0x4caddc` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2483 | `0x4caddc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2484 | `0x4caddc` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2485 | `0x4caddc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2486 | `0x4caddc` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x494, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2487 | `0x4cade0` | **CALL** | `` | `(ram, 0x3198a0, 8)` | Direct function call |
| 2488 | `0x4cade0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2489 | `0x4cade0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2490 | `0x4cade0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2491 | `0x4cade0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2492 | `0x4cade0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2493 | `0x4cade0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2494 | `0x4cade0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2495 | `0x4cade0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2496 | `0x4cade0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2497 | `0x4cade0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2498 | `0x4cade0` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2499 | `0x4cade0` | **MULTIEQUAL** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2500 | `0x4cade0` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2501 | `0x4cade0` | **MULTIEQUAL** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (ram, 0xa81f58, 8), (ram, 0xa81f58, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2502 | `0x4cade0` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2503 | `0x4cade0` | **MULTIEQUAL** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (ram, 0xa81f68, 1), (ram, 0xa81f68, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2504 | `0x4cade0` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2505 | `0x4cade0` | **MULTIEQUAL** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (ram, 0xa81f70, 8), (ram, 0xa81f70, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2506 | `0x4cade0` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2507 | `0x4cade0` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2508 | `0x4cade0` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2509 | `0x4cade0` | **MULTIEQUAL** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (ram, 0xa82088, 4), (ram, 0xa82088, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2510 | `0x4cade0` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2511 | `0x4cade0` | **MULTIEQUAL** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (ram, 0xa8208c, 4), (ram, 0xa8208c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2512 | `0x4cade0` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2513 | `0x4cade0` | **MULTIEQUAL** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (ram, 0xa82090, 4), (ram, 0xa82090, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2514 | `0x4cade0` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2515 | `0x4cade0` | **MULTIEQUAL** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (ram, 0xa820b8, 4), (ram, 0xa820b8, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2516 | `0x4cade0` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2517 | `0x4cade0` | **MULTIEQUAL** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (ram, 0xcba8d8, 4), (ram, 0xcba8d8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2518 | `0x4cade0` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2519 | `0x4cade0` | **MULTIEQUAL** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (ram, 0xcba8dc, 4), (ram, 0xcba8dc, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2520 | `0x4cade0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2521 | `0x4cade0` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2522 | `0x4cade0` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2523 | `0x4cade0` | **MULTIEQUAL** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (ram, 0xcbb200, 8), (ram, 0xcbb200, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2524 | `0x4cade0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2525 | `0x4cade0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2526 | `0x4cade0` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x3f9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2527 | `0x4cade0` | **MULTIEQUAL** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2528 | `0x4cade4` | **CALL** | `` | `(ram, 0x328710, 8)` | Direct function call |
| 2529 | `0x4cade4` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2530 | `0x4cade4` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2531 | `0x4cade4` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2532 | `0x4cade4` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2533 | `0x4cade4` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2534 | `0x4cade4` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2535 | `0x4cade4` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2536 | `0x4cade4` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2537 | `0x4cade4` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2538 | `0x4cade4` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2539 | `0x4cade4` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2540 | `0x4cade4` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2541 | `0x4cade4` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2542 | `0x4cade4` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2543 | `0x4cade4` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2544 | `0x4cade4` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2545 | `0x4cade4` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2546 | `0x4cade4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2547 | `0x4cade4` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2548 | `0x4cade4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2549 | `0x4cade4` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x3fb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2550 | `0x4cadec` | **LOAD** | `(unique, 0x10000b41, 2)` | `(const, 0x1b1, 4), (unique, 0x10000a39, 8)` | Load value from memory address |
| 2551 | `0x4cadec` | **PTRSUB** | `(unique, 0x10000a39, 8)` | `(ram, 0xa81f58, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2552 | `0x4cadf0` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000038b, 1), (const, 0x0, 2)` | Integer inequality comparison (!=) |
| 2553 | `0x4cadf0` | **CBRANCH** | `` | `(ram, 0x4cadfc, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2554 | `0x4cadf0` | **INT_AND** | `(unique, 0x1000038b, 1)` | `(unique, 0x10000b41, 2), (const, 0x100, 2)` | Bitwise AND |
| 2555 | `0x4cadf0` | **COPY** | `(unique, 0x10000b93, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2556 | `0x4cadf8` | **CALL** | `` | `(ram, 0x4cc900, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 2557 | `0x4cadf8` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2558 | `0x4cadf8` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2559 | `0x4cadf8` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2560 | `0x4cadf8` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2561 | `0x4cadf8` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2562 | `0x4cadf8` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2563 | `0x4cadf8` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2564 | `0x4cadf8` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2565 | `0x4cadf8` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2566 | `0x4cadf8` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2567 | `0x4cadf8` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2568 | `0x4cadf8` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2569 | `0x4cadf8` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2570 | `0x4cadf8` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2571 | `0x4cadf8` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2572 | `0x4cadf8` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2573 | `0x4cadf8` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2574 | `0x4cadf8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2575 | `0x4cadf8` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2576 | `0x4cadf8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2577 | `0x4cadf8` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x408, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2578 | `0x4cadf8` | **COPY** | `(unique, 0x10000b9b, 8)` | `(register, 0x4000, 8)` | Direct copy/assignment of a value |
| 2579 | `0x4cadfc` | **MULTIEQUAL** | `(register, 0x4000, 8)` | `(unique, 0x10000b93, 8), (unique, 0x10000b9b, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2580 | `0x4cadfc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2581 | `0x4cadfc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2582 | `0x4cadfc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2583 | `0x4cadfc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2584 | `0x4cadfc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2585 | `0x4cadfc` | **MULTIEQUAL** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (ram, 0xa72de0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2586 | `0x4cadfc` | **MULTIEQUAL** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (ram, 0xa81f58, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2587 | `0x4cadfc` | **MULTIEQUAL** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (ram, 0xa81f68, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2588 | `0x4cadfc` | **MULTIEQUAL** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (ram, 0xa81f70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2589 | `0x4cadfc` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2590 | `0x4cadfc` | **MULTIEQUAL** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (ram, 0xa82088, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2591 | `0x4cadfc` | **MULTIEQUAL** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (ram, 0xa8208c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2592 | `0x4cadfc` | **MULTIEQUAL** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (ram, 0xa82090, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2593 | `0x4cadfc` | **MULTIEQUAL** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (ram, 0xa820b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2594 | `0x4cadfc` | **MULTIEQUAL** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (ram, 0xcba8d8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2595 | `0x4cadfc` | **MULTIEQUAL** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (ram, 0xcba8dc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2596 | `0x4cadfc` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2597 | `0x4cadfc` | **MULTIEQUAL** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (ram, 0xcbb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2598 | `0x4cadfc` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2599 | `0x4cadfc` | **MULTIEQUAL** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2600 | `0x4cae00` | **CALL** | `` | `(ram, 0x4ccc68, 8), (register, 0x4000, 8), (register, 0x4008, 8)` | Direct function call |
| 2601 | `0x4cae00` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2602 | `0x4cae00` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2603 | `0x4cae00` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2604 | `0x4cae00` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2605 | `0x4cae00` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2606 | `0x4cae00` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2607 | `0x4cae00` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2608 | `0x4cae00` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2609 | `0x4cae00` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2610 | `0x4cae00` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2611 | `0x4cae00` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2612 | `0x4cae00` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2613 | `0x4cae00` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2614 | `0x4cae00` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2615 | `0x4cae00` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2616 | `0x4cae00` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2617 | `0x4cae00` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2618 | `0x4cae00` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2619 | `0x4cae00` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2620 | `0x4cae00` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x40b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2621 | `0x4cae00` | **COPY** | `(unique, 0x10000b43, 8)` | `(ram, 0xa81f58, 8)` | Direct copy/assignment of a value |
| 2622 | `0x4cae0c` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 2623 | `0x4cae0c` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(ram, 0xa81f58, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2624 | `0x4cae14` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xdfff, 2)` | Bitwise AND |
| 2625 | `0x4cae18` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24900, 2)` | Store value to memory address |
| 2626 | `0x4cae18` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2627 | `0x4cae18` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2628 | `0x4cae18` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2629 | `0x4cae18` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2630 | `0x4cae18` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2631 | `0x4cae18` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2632 | `0x4cae18` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2633 | `0x4cae18` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2634 | `0x4cae18` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2635 | `0x4cae18` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2636 | `0x4cae18` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2637 | `0x4cae18` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2638 | `0x4cae18` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2639 | `0x4cae18` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2640 | `0x4cae18` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x419, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2641 | `0x4cae18` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(ram, 0xa81f58, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 2642 | `0x4cae1c` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(unique, 0x10000cb4, 2), (const, 0x0, 2)` | Signed integer less-than (<) |
| 2643 | `0x4cae1c` | **CBRANCH** | `` | `(ram, 0x4cae6c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2644 | `0x4cae1c` | **CAST** | `(unique, 0x10000cb4, 2)` | `(unique, 0x4a500, 2)` | Type cast without changing bit representation |
| 2645 | `0x4cae20` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 2646 | `0x4cae20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2647 | `0x4cae20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2648 | `0x4cae20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2649 | `0x4cae20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2650 | `0x4cae20` | **MULTIEQUAL** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 2651 | `0x4cae20` | **MULTIEQUAL** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2652 | `0x4cae20` | **MULTIEQUAL** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (ram, 0xa81f58, 8), (ram, 0xa81f58, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2653 | `0x4cae20` | **MULTIEQUAL** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (ram, 0xa81f68, 1), (ram, 0xa81f68, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2654 | `0x4cae20` | **MULTIEQUAL** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (ram, 0xa81f70, 8), (ram, 0xa81f70, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2655 | `0x4cae20` | **MULTIEQUAL** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2656 | `0x4cae20` | **MULTIEQUAL** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (ram, 0xa82088, 4), (ram, 0xa82088, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2657 | `0x4cae20` | **MULTIEQUAL** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (ram, 0xa8208c, 4), (ram, 0xa8208c, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2658 | `0x4cae20` | **MULTIEQUAL** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (ram, 0xa82090, 4), (ram, 0xa82090, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2659 | `0x4cae20` | **MULTIEQUAL** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (ram, 0xa820b8, 4), (ram, 0xa820b8, 4), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 2660 | `0x4cae20` | **MULTIEQUAL** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (ram, 0xcba8d8, 4), (ram, 0xcba8d8, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2661 | `0x4cae20` | **MULTIEQUAL** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (ram, 0xcba8dc, 4), (ram, 0xcba8dc, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2662 | `0x4cae20` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2663 | `0x4cae20` | **MULTIEQUAL** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (ram, 0xcbb200, 8), (ram, 0xcbb200, 8), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2664 | `0x4cae20` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2665 | `0x4cae20` | **MULTIEQUAL** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 2666 | `0x4cae20` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4008, 8), (const, 0x538, 8)` | Pointer subtraction or struct field offset access |
| 2667 | `0x4cae28` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4040, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2668 | `0x4cae2c` | **CALL** | `(unique, 0x10000cdf, 8)` | `(ram, 0x31d590, 8), (unique, 0x23700, 8), (const, 0x3, 4)` | Direct function call |
| 2669 | `0x4cae2c` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2670 | `0x4cae2c` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2671 | `0x4cae2c` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2672 | `0x4cae2c` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2673 | `0x4cae2c` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2674 | `0x4cae2c` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2675 | `0x4cae2c` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2676 | `0x4cae2c` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2677 | `0x4cae2c` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2678 | `0x4cae2c` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2679 | `0x4cae2c` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2680 | `0x4cae2c` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2681 | `0x4cae2c` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2682 | `0x4cae2c` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2683 | `0x4cae2c` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2684 | `0x4cae2c` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2685 | `0x4cae2c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2686 | `0x4cae2c` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2687 | `0x4cae2c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2688 | `0x4cae2c` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x42c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2689 | `0x4cae2c` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000cdf, 8)` | Type cast without changing bit representation |
| 2690 | `0x4cae30` | **CALL** | `` | `(ram, 0x320380, 8), (register, 0x4000, 8)` | Direct function call |
| 2691 | `0x4cae30` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2692 | `0x4cae30` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2693 | `0x4cae30` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2694 | `0x4cae30` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2695 | `0x4cae30` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2696 | `0x4cae30` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2697 | `0x4cae30` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2698 | `0x4cae30` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2699 | `0x4cae30` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2700 | `0x4cae30` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2701 | `0x4cae30` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2702 | `0x4cae30` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2703 | `0x4cae30` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2704 | `0x4cae30` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2705 | `0x4cae30` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2706 | `0x4cae30` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2707 | `0x4cae30` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2708 | `0x4cae30` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2709 | `0x4cae30` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2710 | `0x4cae30` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x42e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2711 | `0x4cae40` | **CALL** | `` | `(ram, 0x328360, 8), (const, 0x1, 1), (const, 0x1, 1)` | Direct function call |
| 2712 | `0x4cae40` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2713 | `0x4cae40` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2714 | `0x4cae40` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2715 | `0x4cae40` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2716 | `0x4cae40` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2717 | `0x4cae40` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2718 | `0x4cae40` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2719 | `0x4cae40` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2720 | `0x4cae40` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2721 | `0x4cae40` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2722 | `0x4cae40` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2723 | `0x4cae40` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2724 | `0x4cae40` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2725 | `0x4cae40` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2726 | `0x4cae40` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2727 | `0x4cae40` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2728 | `0x4cae40` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2729 | `0x4cae40` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2730 | `0x4cae40` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2731 | `0x4cae40` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x433, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2732 | `0x4cae44` | **COPY** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1)` | Direct copy/assignment of a value |
| 2733 | `0x4cae44` | **COPY** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8)` | Direct copy/assignment of a value |
| 2734 | `0x4cae44` | **COPY** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1)` | Direct copy/assignment of a value |
| 2735 | `0x4cae44` | **COPY** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8)` | Direct copy/assignment of a value |
| 2736 | `0x4cae44` | **COPY** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8)` | Direct copy/assignment of a value |
| 2737 | `0x4cae44` | **COPY** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4)` | Direct copy/assignment of a value |
| 2738 | `0x4cae44` | **COPY** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4)` | Direct copy/assignment of a value |
| 2739 | `0x4cae44` | **COPY** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4)` | Direct copy/assignment of a value |
| 2740 | `0x4cae44` | **COPY** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4)` | Direct copy/assignment of a value |
| 2741 | `0x4cae44` | **COPY** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4)` | Direct copy/assignment of a value |
| 2742 | `0x4cae44` | **COPY** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4)` | Direct copy/assignment of a value |
| 2743 | `0x4cae44` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 2744 | `0x4cae44` | **COPY** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8)` | Direct copy/assignment of a value |
| 2745 | `0x4cae44` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 2746 | `0x4cae44` | **COPY** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1)` | Direct copy/assignment of a value |
| 2747 | `0x4cae68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2748 | `0x4cae68` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2749 | `0x4cae68` | **COPY** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1)` | Direct copy/assignment of a value |
| 2750 | `0x4cae68` | **COPY** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8)` | Direct copy/assignment of a value |
| 2751 | `0x4cae68` | **COPY** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1)` | Direct copy/assignment of a value |
| 2752 | `0x4cae68` | **COPY** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8)` | Direct copy/assignment of a value |
| 2753 | `0x4cae68` | **COPY** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8)` | Direct copy/assignment of a value |
| 2754 | `0x4cae68` | **COPY** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4)` | Direct copy/assignment of a value |
| 2755 | `0x4cae68` | **COPY** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4)` | Direct copy/assignment of a value |
| 2756 | `0x4cae68` | **COPY** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4)` | Direct copy/assignment of a value |
| 2757 | `0x4cae68` | **COPY** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4)` | Direct copy/assignment of a value |
| 2758 | `0x4cae68` | **COPY** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4)` | Direct copy/assignment of a value |
| 2759 | `0x4cae68` | **COPY** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4)` | Direct copy/assignment of a value |
| 2760 | `0x4cae68` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 2761 | `0x4cae68` | **COPY** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8)` | Direct copy/assignment of a value |
| 2762 | `0x4cae68` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 2763 | `0x4cae68` | **COPY** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1)` | Direct copy/assignment of a value |
| 2764 | `0x4cae68` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2765 | `0x4cae68` | **COPY** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1)` | Direct copy/assignment of a value |
| 2766 | `0x4cae68` | **COPY** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8)` | Direct copy/assignment of a value |
| 2767 | `0x4cae68` | **COPY** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1)` | Direct copy/assignment of a value |
| 2768 | `0x4cae68` | **COPY** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8)` | Direct copy/assignment of a value |
| 2769 | `0x4cae68` | **COPY** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8)` | Direct copy/assignment of a value |
| 2770 | `0x4cae68` | **COPY** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4)` | Direct copy/assignment of a value |
| 2771 | `0x4cae68` | **COPY** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4)` | Direct copy/assignment of a value |
| 2772 | `0x4cae68` | **COPY** | `(ram, 0xa82090, 4)` | `(const, 0x3, 4)` | Direct copy/assignment of a value |
| 2773 | `0x4cae68` | **COPY** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4)` | Direct copy/assignment of a value |
| 2774 | `0x4cae68` | **COPY** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4)` | Direct copy/assignment of a value |
| 2775 | `0x4cae68` | **COPY** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4)` | Direct copy/assignment of a value |
| 2776 | `0x4cae68` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 2777 | `0x4cae68` | **COPY** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8)` | Direct copy/assignment of a value |
| 2778 | `0x4cae68` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 2779 | `0x4cae68` | **COPY** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1)` | Direct copy/assignment of a value |
| 2780 | `0x4cae68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2781 | `0x4cae68` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2782 | `0x4cae68` | **COPY** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1)` | Direct copy/assignment of a value |
| 2783 | `0x4cae68` | **COPY** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8)` | Direct copy/assignment of a value |
| 2784 | `0x4cae68` | **COPY** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1)` | Direct copy/assignment of a value |
| 2785 | `0x4cae68` | **COPY** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8)` | Direct copy/assignment of a value |
| 2786 | `0x4cae68` | **COPY** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8)` | Direct copy/assignment of a value |
| 2787 | `0x4cae68` | **COPY** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4)` | Direct copy/assignment of a value |
| 2788 | `0x4cae68` | **COPY** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4)` | Direct copy/assignment of a value |
| 2789 | `0x4cae68` | **COPY** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4)` | Direct copy/assignment of a value |
| 2790 | `0x4cae68` | **COPY** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4)` | Direct copy/assignment of a value |
| 2791 | `0x4cae68` | **COPY** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4)` | Direct copy/assignment of a value |
| 2792 | `0x4cae68` | **COPY** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4)` | Direct copy/assignment of a value |
| 2793 | `0x4cae68` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 2794 | `0x4cae68` | **COPY** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8)` | Direct copy/assignment of a value |
| 2795 | `0x4cae68` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 2796 | `0x4cae68` | **COPY** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1)` | Direct copy/assignment of a value |
| 2797 | `0x4cae68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2798 | `0x4cae68` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2799 | `0x4cae68` | **COPY** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1)` | Direct copy/assignment of a value |
| 2800 | `0x4cae68` | **COPY** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8)` | Direct copy/assignment of a value |
| 2801 | `0x4cae68` | **COPY** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1)` | Direct copy/assignment of a value |
| 2802 | `0x4cae68` | **COPY** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8)` | Direct copy/assignment of a value |
| 2803 | `0x4cae68` | **COPY** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8)` | Direct copy/assignment of a value |
| 2804 | `0x4cae68` | **COPY** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4)` | Direct copy/assignment of a value |
| 2805 | `0x4cae68` | **COPY** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4)` | Direct copy/assignment of a value |
| 2806 | `0x4cae68` | **COPY** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4)` | Direct copy/assignment of a value |
| 2807 | `0x4cae68` | **COPY** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4)` | Direct copy/assignment of a value |
| 2808 | `0x4cae68` | **COPY** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4)` | Direct copy/assignment of a value |
| 2809 | `0x4cae68` | **COPY** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4)` | Direct copy/assignment of a value |
| 2810 | `0x4cae68` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 2811 | `0x4cae68` | **COPY** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8)` | Direct copy/assignment of a value |
| 2812 | `0x4cae68` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 2813 | `0x4cae68` | **COPY** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1)` | Direct copy/assignment of a value |
| 2814 | `0x4cae68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2815 | `0x4cae68` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2816 | `0x4cae68` | **COPY** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1)` | Direct copy/assignment of a value |
| 2817 | `0x4cae68` | **COPY** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8)` | Direct copy/assignment of a value |
| 2818 | `0x4cae68` | **COPY** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1)` | Direct copy/assignment of a value |
| 2819 | `0x4cae68` | **COPY** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8)` | Direct copy/assignment of a value |
| 2820 | `0x4cae68` | **COPY** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8)` | Direct copy/assignment of a value |
| 2821 | `0x4cae68` | **COPY** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4)` | Direct copy/assignment of a value |
| 2822 | `0x4cae68` | **COPY** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4)` | Direct copy/assignment of a value |
| 2823 | `0x4cae68` | **COPY** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4)` | Direct copy/assignment of a value |
| 2824 | `0x4cae68` | **COPY** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4)` | Direct copy/assignment of a value |
| 2825 | `0x4cae68` | **COPY** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4)` | Direct copy/assignment of a value |
| 2826 | `0x4cae68` | **COPY** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4)` | Direct copy/assignment of a value |
| 2827 | `0x4cae68` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 2828 | `0x4cae68` | **COPY** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8)` | Direct copy/assignment of a value |
| 2829 | `0x4cae68` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 2830 | `0x4cae68` | **COPY** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1)` | Direct copy/assignment of a value |
| 2831 | `0x4cae68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2832 | `0x4cae68` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 2833 | `0x4cae68` | **COPY** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1)` | Direct copy/assignment of a value |
| 2834 | `0x4cae68` | **COPY** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8)` | Direct copy/assignment of a value |
| 2835 | `0x4cae68` | **COPY** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1)` | Direct copy/assignment of a value |
| 2836 | `0x4cae68` | **COPY** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8)` | Direct copy/assignment of a value |
| 2837 | `0x4cae68` | **COPY** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8)` | Direct copy/assignment of a value |
| 2838 | `0x4cae68` | **COPY** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4)` | Direct copy/assignment of a value |
| 2839 | `0x4cae68` | **COPY** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4)` | Direct copy/assignment of a value |
| 2840 | `0x4cae68` | **COPY** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4)` | Direct copy/assignment of a value |
| 2841 | `0x4cae68` | **COPY** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4)` | Direct copy/assignment of a value |
| 2842 | `0x4cae68` | **COPY** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4)` | Direct copy/assignment of a value |
| 2843 | `0x4cae68` | **COPY** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4)` | Direct copy/assignment of a value |
| 2844 | `0x4cae68` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 2845 | `0x4cae68` | **COPY** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8)` | Direct copy/assignment of a value |
| 2846 | `0x4cae68` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 2847 | `0x4cae68` | **COPY** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1)` | Direct copy/assignment of a value |
| 2848 | `0x4cae68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2849 | `0x4cae68` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2850 | `0x4cae68` | **COPY** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1)` | Direct copy/assignment of a value |
| 2851 | `0x4cae68` | **COPY** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8)` | Direct copy/assignment of a value |
| 2852 | `0x4cae68` | **COPY** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1)` | Direct copy/assignment of a value |
| 2853 | `0x4cae68` | **COPY** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8)` | Direct copy/assignment of a value |
| 2854 | `0x4cae68` | **COPY** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8)` | Direct copy/assignment of a value |
| 2855 | `0x4cae68` | **COPY** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4)` | Direct copy/assignment of a value |
| 2856 | `0x4cae68` | **COPY** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4)` | Direct copy/assignment of a value |
| 2857 | `0x4cae68` | **COPY** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4)` | Direct copy/assignment of a value |
| 2858 | `0x4cae68` | **COPY** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4)` | Direct copy/assignment of a value |
| 2859 | `0x4cae68` | **COPY** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4)` | Direct copy/assignment of a value |
| 2860 | `0x4cae68` | **COPY** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4)` | Direct copy/assignment of a value |
| 2861 | `0x4cae68` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 2862 | `0x4cae68` | **COPY** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8)` | Direct copy/assignment of a value |
| 2863 | `0x4cae68` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 2864 | `0x4cae68` | **COPY** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1)` | Direct copy/assignment of a value |
| 2865 | `0x4cae68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2866 | `0x4cae68` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2867 | `0x4cae68` | **COPY** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1)` | Direct copy/assignment of a value |
| 2868 | `0x4cae68` | **COPY** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8)` | Direct copy/assignment of a value |
| 2869 | `0x4cae68` | **COPY** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1)` | Direct copy/assignment of a value |
| 2870 | `0x4cae68` | **COPY** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8)` | Direct copy/assignment of a value |
| 2871 | `0x4cae68` | **COPY** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8)` | Direct copy/assignment of a value |
| 2872 | `0x4cae68` | **COPY** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4)` | Direct copy/assignment of a value |
| 2873 | `0x4cae68` | **COPY** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4)` | Direct copy/assignment of a value |
| 2874 | `0x4cae68` | **COPY** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4)` | Direct copy/assignment of a value |
| 2875 | `0x4cae68` | **COPY** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4)` | Direct copy/assignment of a value |
| 2876 | `0x4cae68` | **COPY** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4)` | Direct copy/assignment of a value |
| 2877 | `0x4cae68` | **COPY** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4)` | Direct copy/assignment of a value |
| 2878 | `0x4cae68` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 2879 | `0x4cae68` | **COPY** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8)` | Direct copy/assignment of a value |
| 2880 | `0x4cae68` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 2881 | `0x4cae68` | **COPY** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1)` | Direct copy/assignment of a value |
| 2882 | `0x4cae68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2883 | `0x4cae68` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2884 | `0x4cae68` | **COPY** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1)` | Direct copy/assignment of a value |
| 2885 | `0x4cae68` | **COPY** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8)` | Direct copy/assignment of a value |
| 2886 | `0x4cae68` | **COPY** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1)` | Direct copy/assignment of a value |
| 2887 | `0x4cae68` | **COPY** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8)` | Direct copy/assignment of a value |
| 2888 | `0x4cae68` | **COPY** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8)` | Direct copy/assignment of a value |
| 2889 | `0x4cae68` | **COPY** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4)` | Direct copy/assignment of a value |
| 2890 | `0x4cae68` | **COPY** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4)` | Direct copy/assignment of a value |
| 2891 | `0x4cae68` | **COPY** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4)` | Direct copy/assignment of a value |
| 2892 | `0x4cae68` | **COPY** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4)` | Direct copy/assignment of a value |
| 2893 | `0x4cae68` | **COPY** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4)` | Direct copy/assignment of a value |
| 2894 | `0x4cae68` | **COPY** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4)` | Direct copy/assignment of a value |
| 2895 | `0x4cae68` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 2896 | `0x4cae68` | **COPY** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8)` | Direct copy/assignment of a value |
| 2897 | `0x4cae68` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 2898 | `0x4cae68` | **COPY** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1)` | Direct copy/assignment of a value |
| 2899 | `0x4cae68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2900 | `0x4cae68` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2901 | `0x4cae68` | **COPY** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1)` | Direct copy/assignment of a value |
| 2902 | `0x4cae68` | **COPY** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8)` | Direct copy/assignment of a value |
| 2903 | `0x4cae68` | **COPY** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1)` | Direct copy/assignment of a value |
| 2904 | `0x4cae68` | **COPY** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8)` | Direct copy/assignment of a value |
| 2905 | `0x4cae68` | **COPY** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8)` | Direct copy/assignment of a value |
| 2906 | `0x4cae68` | **COPY** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4)` | Direct copy/assignment of a value |
| 2907 | `0x4cae68` | **COPY** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4)` | Direct copy/assignment of a value |
| 2908 | `0x4cae68` | **COPY** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4)` | Direct copy/assignment of a value |
| 2909 | `0x4cae68` | **COPY** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4)` | Direct copy/assignment of a value |
| 2910 | `0x4cae68` | **COPY** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4)` | Direct copy/assignment of a value |
| 2911 | `0x4cae68` | **COPY** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4)` | Direct copy/assignment of a value |
| 2912 | `0x4cae68` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 2913 | `0x4cae68` | **COPY** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8)` | Direct copy/assignment of a value |
| 2914 | `0x4cae68` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 2915 | `0x4cae68` | **COPY** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1)` | Direct copy/assignment of a value |
| 2916 | `0x4cae68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2917 | `0x4cae68` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2918 | `0x4cae68` | **COPY** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1)` | Direct copy/assignment of a value |
| 2919 | `0x4cae68` | **COPY** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8)` | Direct copy/assignment of a value |
| 2920 | `0x4cae68` | **COPY** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1)` | Direct copy/assignment of a value |
| 2921 | `0x4cae68` | **COPY** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8)` | Direct copy/assignment of a value |
| 2922 | `0x4cae68` | **COPY** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8)` | Direct copy/assignment of a value |
| 2923 | `0x4cae68` | **COPY** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4)` | Direct copy/assignment of a value |
| 2924 | `0x4cae68` | **COPY** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4)` | Direct copy/assignment of a value |
| 2925 | `0x4cae68` | **COPY** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4)` | Direct copy/assignment of a value |
| 2926 | `0x4cae68` | **COPY** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4)` | Direct copy/assignment of a value |
| 2927 | `0x4cae68` | **COPY** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4)` | Direct copy/assignment of a value |
| 2928 | `0x4cae68` | **COPY** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4)` | Direct copy/assignment of a value |
| 2929 | `0x4cae68` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 2930 | `0x4cae68` | **COPY** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8)` | Direct copy/assignment of a value |
| 2931 | `0x4cae68` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 2932 | `0x4cae68` | **COPY** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1)` | Direct copy/assignment of a value |
| 2933 | `0x4cae68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2934 | `0x4cae68` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2935 | `0x4cae68` | **COPY** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1)` | Direct copy/assignment of a value |
| 2936 | `0x4cae68` | **COPY** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8)` | Direct copy/assignment of a value |
| 2937 | `0x4cae68` | **COPY** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1)` | Direct copy/assignment of a value |
| 2938 | `0x4cae68` | **COPY** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8)` | Direct copy/assignment of a value |
| 2939 | `0x4cae68` | **COPY** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8)` | Direct copy/assignment of a value |
| 2940 | `0x4cae68` | **COPY** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4)` | Direct copy/assignment of a value |
| 2941 | `0x4cae68` | **COPY** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4)` | Direct copy/assignment of a value |
| 2942 | `0x4cae68` | **COPY** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4)` | Direct copy/assignment of a value |
| 2943 | `0x4cae68` | **COPY** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4)` | Direct copy/assignment of a value |
| 2944 | `0x4cae68` | **COPY** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4)` | Direct copy/assignment of a value |
| 2945 | `0x4cae68` | **COPY** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4)` | Direct copy/assignment of a value |
| 2946 | `0x4cae68` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 2947 | `0x4cae68` | **COPY** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8)` | Direct copy/assignment of a value |
| 2948 | `0x4cae68` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 2949 | `0x4cae68` | **COPY** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1)` | Direct copy/assignment of a value |
| 2950 | `0x4cae68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2951 | `0x4cae68` | **COPY** | `(register, 0x4000, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 2952 | `0x4cae68` | **COPY** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1)` | Direct copy/assignment of a value |
| 2953 | `0x4cae68` | **COPY** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8)` | Direct copy/assignment of a value |
| 2954 | `0x4cae68` | **COPY** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1)` | Direct copy/assignment of a value |
| 2955 | `0x4cae68` | **COPY** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8)` | Direct copy/assignment of a value |
| 2956 | `0x4cae68` | **COPY** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8)` | Direct copy/assignment of a value |
| 2957 | `0x4cae68` | **COPY** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4)` | Direct copy/assignment of a value |
| 2958 | `0x4cae68` | **COPY** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4)` | Direct copy/assignment of a value |
| 2959 | `0x4cae68` | **COPY** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4)` | Direct copy/assignment of a value |
| 2960 | `0x4cae68` | **COPY** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4)` | Direct copy/assignment of a value |
| 2961 | `0x4cae68` | **COPY** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4)` | Direct copy/assignment of a value |
| 2962 | `0x4cae68` | **COPY** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4)` | Direct copy/assignment of a value |
| 2963 | `0x4cae68` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 2964 | `0x4cae68` | **COPY** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8)` | Direct copy/assignment of a value |
| 2965 | `0x4cae68` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 2966 | `0x4cae68` | **COPY** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1)` | Direct copy/assignment of a value |
| 2967 | `0x4cae68` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 2968 | `0x4cae78` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a69, 8)` | Load value from memory address |
| 2969 | `0x4cae78` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 2970 | `0x4cae78` | **PTRSUB** | `(unique, 0x10000a69, 8)` | `(ram, 0xa81f80, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 2971 | `0x4cae78` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xa81f80, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 2972 | `0x4cae7c` | **INT_SUB** | `(register, 0x4040, 8)` | `(unique, 0x10000cb6, 8), (unique, 0x10000cbe, 8)` | Integer subtraction |
| 2973 | `0x4cae7c` | **CAST** | `(unique, 0x10000cb6, 8)` | `(unique, 0x10000b43, 8)` | Type cast without changing bit representation |
| 2974 | `0x4cae7c` | **CAST** | `(unique, 0x10000cbe, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 2975 | `0x4cae80` | **INT_MULT** | `(unique, 0x6bc00, 8)` | `(register, 0x4040, 8), (const, 0x4000000, 8)` | Integer multiplication |
| 2976 | `0x4cae80` | **INT_SRIGHT** | `(unique, 0x6bc00, 8)` | `(unique, 0x6bc00, 8), (const, 0x20, 8)` | Signed (arithmetic) right bit shift |
| 2977 | `0x4cae84` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 2978 | `0x4cae84` | **LOAD** | `(unique, 0x4b700, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 2979 | `0x4cae88` | **INT_SLESS** | `(unique, 0x30c00, 1)` | `(const, 0xff, 1), (unique, 0x10000cc6, 1)` | Signed integer less-than (<) |
| 2980 | `0x4cae88` | **CBRANCH** | `` | `(ram, 0x4cae20, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 2981 | `0x4cae88` | **CAST** | `(unique, 0x10000cc6, 1)` | `(unique, 0x4b700, 1)` | Type cast without changing bit representation |
| 2982 | `0x4cae94` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x48400, 8), (unique, 0x6bc00, 8), (const, 0x40, 8)` | Pointer arithmetic with element-size scaling |
| 2983 | `0x4caea0` | **CALL** | `` | `(ram, 0x3226e0, 8), (ram, 0xa81f70, 8), (unique, 0x24100, 8)` | Direct function call |
| 2984 | `0x4caea0` | **INDIRECT** | `(stack, 0xffffffffffffff70, 8)` | `(stack, 0xffffffffffffff70, 8), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2985 | `0x4caea0` | **INDIRECT** | `(stack, 0xffffffffffffff78, 4)` | `(stack, 0xffffffffffffff78, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2986 | `0x4caea0` | **INDIRECT** | `(stack, 0xffffffffffffff90, 4)` | `(stack, 0xffffffffffffff90, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2987 | `0x4caea0` | **INDIRECT** | `(stack, 0xffffffffffffff94, 4)` | `(stack, 0xffffffffffffff94, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2988 | `0x4caea0` | **INDIRECT** | `(stack, 0xffffffffffffff98, 4)` | `(stack, 0xffffffffffffff98, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2989 | `0x4caea0` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2990 | `0x4caea0` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2991 | `0x4caea0` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2992 | `0x4caea0` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2993 | `0x4caea0` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2994 | `0x4caea0` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2995 | `0x4caea0` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2996 | `0x4caea0` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2997 | `0x4caea0` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2998 | `0x4caea0` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2999 | `0x4caea0` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3000 | `0x4caea0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3001 | `0x4caea0` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3002 | `0x4caea0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3003 | `0x4caea0` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x461, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3004 | `0x4caea0` | **COPY** | `(unique, 0x10000b4b, 8)` | `(ram, 0xa81f80, 8)` | Direct copy/assignment of a value |
| 3005 | `0x4caea8` | **LOAD** | `(unique, 0x48400, 8)` | `(const, 0x1b1, 4), (unique, 0x10000a79, 8)` | Load value from memory address |
| 3006 | `0x4caea8` | **LOAD** | `(unique, 0x48700, 8)` | `(const, 0x1b1, 4), (unique, 0x48500, 8)` | Load value from memory address |
| 3007 | `0x4caea8` | **PTRSUB** | `(unique, 0x10000a79, 8)` | `(ram, 0xa81f80, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 3008 | `0x4caea8` | **PTRSUB** | `(unique, 0x48500, 8)` | `(ram, 0xa81f80, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 3009 | `0x4caeac` | **INT_SUB** | `(register, 0x4048, 8)` | `(unique, 0x10000cc7, 8), (unique, 0x10000ccf, 8)` | Integer subtraction |
| 3010 | `0x4caeac` | **CAST** | `(unique, 0x10000cc7, 8)` | `(unique, 0x24100, 8)` | Type cast without changing bit representation |
| 3011 | `0x4caeac` | **CAST** | `(unique, 0x10000ccf, 8)` | `(unique, 0x48400, 8)` | Type cast without changing bit representation |
| 3012 | `0x4caeb0` | **INT_MULT** | `(unique, 0x6bc00, 8)` | `(register, 0x4048, 8), (const, 0x4000000, 8)` | Integer multiplication |
| 3013 | `0x4caeb0` | **INT_SRIGHT** | `(unique, 0x6bc00, 8)` | `(unique, 0x10000cd7, 8), (const, 0x20, 8)` | Signed (arithmetic) right bit shift |
| 3014 | `0x4caeb0` | **CAST** | `(unique, 0x10000cd7, 8)` | `(unique, 0x6bc00, 8)` | Type cast without changing bit representation |
| 3015 | `0x4caeb4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3016 | `0x4caeb4` | **LOAD** | `(unique, 0x4a300, 1)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 3017 | `0x4caeb8` | **INT_RIGHT** | `(register, 0x4048, 8)` | `(register, 0x4048, 8), (const, 0x6, 8)` | Unsigned (logical) right bit shift |
| 3018 | `0x4caebc` | **INT_OR** | `(unique, 0x59b00, 1)` | `(unique, 0x4a300, 1), (const, 0x80, 1)` | Bitwise OR |
| 3019 | `0x4caec0` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x48700, 8), (unique, 0x6bc00, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 3020 | `0x4caec0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x59b00, 1)` | Store value to memory address |
| 3021 | `0x4caec0` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3022 | `0x4caec0` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3023 | `0x4caec0` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3024 | `0x4caec0` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3025 | `0x4caec0` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3026 | `0x4caec0` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3027 | `0x4caec0` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3028 | `0x4caec0` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3029 | `0x4caec0` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3030 | `0x4caec0` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3031 | `0x4caec0` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3032 | `0x4caec0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3033 | `0x4caec0` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3034 | `0x4caec0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3035 | `0x4caec0` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x480, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3036 | `0x4caec4` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 3037 | `0x4caec4` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b4b, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 3038 | `0x4caec8` | **SUBPIECE** | `(register, 0x4048, 4)` | `(register, 0x4048, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 3039 | `0x4caecc` | **INT_SLESS** | `(unique, 0x2b00, 1)` | `(register, 0x4048, 4), (unique, 0x48f00, 4)` | Signed integer less-than (<) |
| 3040 | `0x4caecc` | **CBRANCH** | `` | `(ram, 0x4cae20, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 3041 | `0x4caed0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x4048, 4)` | Store value to memory address |
| 3042 | `0x4caed0` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3043 | `0x4caed0` | **INDIRECT** | `(ram, 0xa81f58, 8)` | `(ram, 0xa81f58, 8), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3044 | `0x4caed0` | **INDIRECT** | `(ram, 0xa81f68, 1)` | `(ram, 0xa81f68, 1), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3045 | `0x4caed0` | **INDIRECT** | `(ram, 0xa81f70, 8)` | `(ram, 0xa81f70, 8), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3046 | `0x4caed0` | **INDIRECT** | `(ram, 0xa81f80, 8)` | `(ram, 0xa81f80, 8), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3047 | `0x4caed0` | **INDIRECT** | `(ram, 0xa82088, 4)` | `(ram, 0xa82088, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3048 | `0x4caed0` | **INDIRECT** | `(ram, 0xa8208c, 4)` | `(ram, 0xa8208c, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3049 | `0x4caed0` | **INDIRECT** | `(ram, 0xa82090, 4)` | `(ram, 0xa82090, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3050 | `0x4caed0` | **INDIRECT** | `(ram, 0xa820b8, 4)` | `(ram, 0xa820b8, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3051 | `0x4caed0` | **INDIRECT** | `(ram, 0xcba8d8, 4)` | `(ram, 0xcba8d8, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3052 | `0x4caed0` | **INDIRECT** | `(ram, 0xcba8dc, 4)` | `(ram, 0xcba8dc, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3053 | `0x4caed0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3054 | `0x4caed0` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3055 | `0x4caed0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3056 | `0x4caed0` | **INDIRECT** | `(ram, 0xcd3df0, 1)` | `(ram, 0xcd3df0, 1), (const, 0x491, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3057 | `0x4caed0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(unique, 0x10000b4b, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 3058 | `0x4caed4` | **BRANCH** | `` | `(ram, 0x4cae20, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_AND | Bitwise AND |
| INT_EQUAL | Integer equality comparison (==) |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_ADD | Integer addition |
| INT_2COMP | Two's complement negation (unary minus) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| INT_SLESS | Signed integer less-than (<) |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| BRANCH | Unconditional jump to target address |
| INT_OR | Bitwise OR |
| INT_RIGHT | Unsigned (logical) right bit shift |
| PIECE | Concatenate two values into a larger one |
| INT_SUB | Integer subtraction |
| CALLIND | Indirect (virtual/computed) function call |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_DIV | Floating-point division |
| FLOAT_ADD | Floating-point addition |
| RETURN | Return from current function |
| INT_MULT | Integer multiplication |
| INT_SRIGHT | Signed (arithmetic) right bit shift |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| lVar27 | (unique, 0x6bc00, 8) | ? | — | 1093 | 10389 | 9296 |
| lVar27 | (unique, 0x6bc00, 8) | ? | — | 1136 | 1151 | 15 |
| lVar27 | (register, 0x4048, 8) | ? | — | 486 | 10265 | 9779 |
| lVar27 | (register, 0x4080, 8) | ? | — | 264 | 281 | 17 |
| pCVar26 | (register, 0x4078, 8) | ? | — | 243 | 10939 | 10696 |
| iVar25 | (unique, 0x100002c0, 4) | ? | — | 6572 | 6759 | 187 |
| iVar25 | (unique, 0x10000396, 4) | ? | — | 234 | 6759 | 6525 |
| iVar25 | (register, 0x4068, 4) | ? | — | 234 | 6759 | 6525 |
| ppCVar24 | (unique, 0x10000ba3, 8) | ? | — | 3920 | 10919 | 6999 |
| ppCVar24 | (unique, 0x10000bab, 8) | ? | — | 3920 | 10920 | 7000 |
| ppCVar24 | (register, 0x4058, 8) | ? | — | 681 | 10288 | 9607 |
| uVar30 | (register, 0x5120, 8) | ? | — | 1234 | 6005 | 4771 |
| extraout_s0 | (register, 0x5000, 4) | ? | — | 1216 | 6687 | 5471 |
| fVar29 | (register, 0x5000, 4) | ? | — | 743 | 747 | 4 |
| fVar29 | (register, 0x5000, 4) | ? | — | 1174 | 6680 | 5506 |
| fVar29 | (register, 0x5000, 4) | ? | — | 927 | 6680 | 5753 |
| fVar29 | (register, 0x5000, 4) | ? | — | 1264 | 6680 | 5416 |
| fVar29 | (register, 0x5140, 4) | ? | — | 1204 | 1216 | 12 |
| plVar28 | (unique, 0x23700, 8) | ? | — | 4410 | 10936 | 6526 |
| plVar28 | (unique, 0x23700, 8) | ? | — | 4410 | 10235 | 5825 |
| plVar28 | (register, 0x40a0, 8) | ? | — | 238 | 10235 | 9997 |
| pCVar19 | (register, 0x4048, 8) | ? | — | 432 | 10256 | 9824 |
| pCVar19 | (register, 0x40a8, 8) | ? | — | 1177 | 10342 | 9165 |
| uVar18 | (register, 0x4048, 4) | ? | — | 10898 | 10927 | 29 |
| this_03 | (register, 0x4000, 8) | ? | — | 1070 | 10968 | 9898 |
| pCVar17 | (unique, 0x3b500, 8) | ? | — | 468 | 2059 | 1591 |
| pCVar17 | (unique, 0x3b500, 8) | ? | — | 516 | 10264 | 9748 |
| pCVar17 | (unique, 0x10000b43, 8) | ? | — | 10906 | 10962 | 56 |
| pCVar17 | (unique, 0x10000b73, 8) | ? | — | 2058 | 10913 | 8855 |
| pCVar17 | (unique, 0x10000b7b, 8) | ? | — | 2058 | 10914 | 8856 |
| pCVar17 | (unique, 0x10000b83, 8) | ? | — | 2059 | 10915 | 8856 |
| pCVar17 | (unique, 0x10000b8b, 8) | ? | — | 2059 | 10916 | 8857 |
| pCVar17 | (unique, 0x10000b93, 8) | ? | — | 3152 | 10917 | 7765 |
| pCVar17 | (unique, 0x10000b9b, 8) | ? | — | 3152 | 10918 | 7766 |
| pCVar17 | (register, 0x4000, 8) | ? | — | 1035 | 3152 | 2117 |
| lVar23 | (register, 0x4058, 8) | ? | — | 506 | 10263 | 9757 |
| uVar22 | (register, 0x404c, 4) | ? | — | 10899 | 10928 | 29 |
| uVar21 | (register, 0x4048, 8) | ? | — | 1130 | 1144 | 14 |
| uVar21 | (register, 0x5100, 8) | ? | — | 1234 | 5731 | 4497 |
| pfVar20 | (unique, 0x23700, 8) | ? | — | 3707 | 10275 | 6568 |
| pfVar20 | (unique, 0x23700, 8) | ? | — | 3707 | 10286 | 6579 |
| pfVar20 | (register, 0x4048, 8) | ? | — | 615 | 3707 | 3092 |
| pCVar15 | (unique, 0x10000b57, 8) | ? | — | 10274 | 10909 | 635 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 1174 | 3155 | 1981 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 921 | 3155 | 2234 |
| pCVar15 | (register, 0x4000, 8) | ? | — | 1258 | 3155 | 1897 |
| pCVar15 | (register, 0x4040, 8) | ? | — | 953 | 10365 | 9412 |
| this_01 | (register, 0x4000, 8) | ? | — | 869 | 3128 | 2259 |
| this_00 | (register, 0x4000, 8) | ? | — | 699 | 3110 | 2411 |
| pCVar14 | (register, 0x4000, 8) | ? | — | 561 | 10270 | 9709 |
| pPed | (register, 0x4008, 8) | ? | — | 58 | 10959 | 10901 |
| this | (register, 0x4000, 8) | ? | — | 544 | 10960 | 10416 |
| this | (register, 0x40a0, 8) | ? | — | 4412 | 10935 | 6523 |
| this | (register, 0x40a0, 8) | ? | — | 1431 | 4412 | 2981 |
| extraout_x0 | (register, 0x4000, 8) | ? | — | 3140 | 10918 | 7778 |
| this_02 | (register, 0x4000, 8) | ? | — | 1032 | 10917 | 9885 |
| pZoneName | (register, 0x4000, 8) | ? | — | 1380 | 1383 | 3 |
| pCVar16 | (register, 0x4000, 8) | ? | — | 1312 | 10338 | 9026 |
| iVar9 | (unique, 0x22f00, 4) | ? | — | 274 | 10923 | 10649 |
| iVar9 | (unique, 0x10000bbf, 4) | ? | — | 9058 | 10924 | 1866 |
| iVar9 | (unique, 0x10000bc3, 4) | ? | — | 9058 | 10925 | 1867 |
| iVar9 | (unique, 0x10000bc7, 4) | ? | — | 9058 | 10926 | 1868 |
| iVar9 | (register, 0x4000, 4) | ? | — | 1321 | 1327 | 6 |
| iVar9 | (register, 0x4048, 4) | ? | — | 1166 | 3608 | 2442 |
| iVar9 | (register, 0x4058, 4) | ? | — | 266 | 6570 | 6304 |
| iVar9 | (register, 0x4058, 4) | ? | — | 6568 | 6569 | 1 |
| iVar9 | (register, 0x4058, 4) | ? | — | 309 | 6570 | 6261 |
| iVar8 | (unique, 0x10000b53, 4) | ? | — | 2133 | 10908 | 8775 |
| iVar8 | (register, 0x4000, 4) | ? | — | 209 | 6572 | 6363 |
| BVar7 | (register, 0x4000, 1) | ? | — | 1576 | 1581 | 5 |
| BVar7 | (register, 0x4000, 1) | ? | — | 1439 | 1442 | 3 |
| bVar6 | (register, 0x4000, 1) | ? | — | 796 | 801 | 5 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 1504 | 10930 | 9426 |
| pCVar13 | (register, 0x4000, 8) | ? | — | 336 | 10942 | 10606 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 1496 | 10240 | 8744 |
| pCVar12 | (register, 0x4000, 8) | ? | — | 328 | 10238 | 9910 |
| pCVar11 | (register, 0x4000, 8) | ? | — | 213 | 243 | 30 |
| pCVar10 | (register, 0x4000, 8) | ? | — | 58 | 10213 | 10155 |
| uVar3 | (unique, 0x4a500, 2) | ? | — | 1040 | 10961 | 9921 |
| uVar2 | (unique, 0x4a100, 1) | ? | — | 1554 | 10173 | 8619 |
| uVar2 | (unique, 0x4a100, 1) | ? | — | 1552 | 10173 | 8621 |
| uVar2 | (unique, 0x4a100, 1) | ? | — | 1371 | 10173 | 8802 |
| uVar2 | (unique, 0x74700, 1) | ? | — | 438 | 2131 | 1693 |
| Coors | (unique, 0x3b500, 8) | ? | — | 2056 | 10958 | 8902 |
| Coors | (unique, 0x10000b63, 8) | ? | — | 2056 | 10911 | 8855 |
| Coors | (unique, 0x10000b6b, 8) | ? | — | 2056 | 10912 | 8856 |
| p_vData | (unique, 0x24100, 8) | ? | — | 1121 | 10965 | 9844 |
| eVar5 | (unique, 0x10000b5f, 4) | ? | — | 457 | 10910 | 10453 |
| local_70 | (unique, 0x48f00, 4) | ? | — | 51 | 7130 | 7079 |
| local_70 | (unique, 0x10000431, 4) | ? | — | 7149 | 8342 | 1193 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 7130 | 7216 | 86 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 7140 | 7141 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 7141 | 7218 | 77 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 7142 | 7143 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 7143 | 7144 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 7144 | 7218 | 74 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 7145 | 7218 | 73 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 7194 | 7195 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 7195 | 7196 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 7196 | 7197 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 7197 | 7198 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 7198 | 7199 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 7199 | 7200 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 7200 | 7201 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 7201 | 7201 | 0 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 7132 | 7133 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 7133 | 7134 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 7134 | 7217 | 83 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 7135 | 7136 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 7136 | 7137 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 7137 | 7138 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 7138 | 7139 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 7139 | 7217 | 78 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 7217 | 8342 | 1125 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 7131 | 7131 | 0 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 7151 | 7216 | 65 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 7151 | 7152 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 615 | 7153 | 6538 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 7153 | 10900 | 3747 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 7154 | 7155 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 7155 | 7156 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 7156 | 7157 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 7157 | 7158 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 7158 | 7159 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 7159 | 7160 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 7160 | 7161 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 7161 | 10903 | 3742 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 7162 | 7163 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 7163 | 7210 | 47 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 7164 | 7210 | 46 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 7164 | 7165 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 7165 | 7166 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 7166 | 7167 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 7167 | 7168 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 7168 | 7209 | 41 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 7169 | 7170 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 7170 | 7171 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 7171 | 7209 | 38 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 7172 | 7209 | 37 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 7172 | 7173 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 7173 | 7175 | 2 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 7175 | 7208 | 33 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 7174 | 7208 | 34 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 7176 | 7208 | 32 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 1204 | 7179 | 5975 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 897 | 7180 | 6283 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 7180 | 7207 | 27 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 7177 | 7178 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 7178 | 7207 | 29 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 7181 | 7206 | 25 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 7181 | 7207 | 26 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 7145 | 7216 | 71 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 7146 | 7215 | 69 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 7147 | 7215 | 68 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 7147 | 7148 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 7148 | 7212 | 64 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 7212 | 8342 | 1130 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 7149 | 7150 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 7150 | 7150 | 0 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 7182 | 7206 | 24 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 7182 | 7183 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 7183 | 7205 | 22 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 7185 | 7205 | 20 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 7184 | 7205 | 21 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 7186 | 7187 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 7186 | 7205 | 19 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 7187 | 7204 | 17 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 7188 | 7204 | 16 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 7189 | 7204 | 15 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 7189 | 7202 | 13 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 7191 | 7202 | 11 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 7191 | 7192 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 7192 | 7193 | 1 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 7193 | 7193 | 0 |
| local_70 | (stack, 0xffffffffffffff98, 4) | ? | — | 7190 | 7202 | 12 |
| pCVar4 | (unique, 0x10000b4b, 8) | ? | — | 10380 | 10907 | 527 |
| Coors_00 | (unique, 0x100003d6, 12) | ? | — | 743 | 6949 | 6206 |
| TestCoors | (unique, 0x100003c2, 12) | ? | — | 643 | 6947 | 6304 |
| local_90 | (unique, 0x1000041d, 8) | ? | — | 6787 | 8338 | 1551 |
| local_90 | (register, 0x4048, 8) | ? | — | 753 | 6802 | 6049 |
| local_90 | (register, 0x4048, 8) | ? | — | 133 | 6781 | 6648 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6768 | 6768 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6768 | 6854 | 86 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6778 | 6779 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6779 | 6856 | 77 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6781 | 6782 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6782 | 6856 | 74 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6783 | 6856 | 73 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6832 | 6833 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6833 | 6834 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6834 | 6835 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6835 | 6836 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6836 | 6837 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6837 | 6838 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6838 | 6839 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6839 | 6839 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6770 | 6771 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6771 | 6772 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6772 | 6855 | 83 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6773 | 6774 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6774 | 6775 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6775 | 6776 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6776 | 6777 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6777 | 6855 | 78 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6855 | 8338 | 1483 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6789 | 6854 | 65 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6789 | 6790 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6790 | 6791 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6791 | 6792 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6792 | 6793 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6793 | 6794 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6794 | 6795 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6795 | 6796 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6796 | 6797 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6797 | 6798 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6798 | 6799 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6799 | 6800 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6800 | 6801 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6801 | 6801 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6802 | 6803 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6803 | 6804 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6804 | 6805 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6805 | 6806 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6806 | 6847 | 41 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6807 | 6808 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6808 | 6809 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6809 | 6847 | 38 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6810 | 6847 | 37 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6810 | 6811 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6811 | 6813 | 2 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6813 | 6846 | 33 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6812 | 6846 | 34 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6814 | 6846 | 32 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6814 | 6817 | 3 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6817 | 6818 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6818 | 6845 | 27 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6815 | 6816 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6816 | 6845 | 29 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6819 | 6844 | 25 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6819 | 6845 | 26 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6783 | 6854 | 71 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6784 | 6853 | 69 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6785 | 6853 | 68 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6785 | 6786 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6786 | 6850 | 64 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6850 | 8338 | 1488 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6787 | 6788 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6788 | 6788 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6820 | 6844 | 24 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6820 | 6821 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6821 | 6843 | 22 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6823 | 6843 | 20 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6822 | 6843 | 21 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6824 | 6825 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6824 | 6843 | 19 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6825 | 6842 | 17 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6826 | 6842 | 16 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6827 | 6842 | 15 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6827 | 6840 | 13 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6829 | 6840 | 11 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6829 | 6830 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6830 | 6831 | 1 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6831 | 6831 | 0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | ? | — | 6828 | 6840 | 12 |
| puVar1 | (unique, 0x23700, 8) | ? | — | 10268 | 10945 | 677 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pPed | CPed * | 1 |
| this | CEntryExit * | 3 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| BVar7 | typedef Bool8 uchar | (register, 0x4000, 1) |
| BVar7 | typedef Bool8 uchar | (register, 0x4000, 1) |
| bVar6 | bool | (register, 0x4000, 1) |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar25 | (unique, 0x10000396, 4) | 0x4ca760 | INT_ADD@0x4ca758 |
| ppCVar24 | (register, 0x4058, 8) | 0x4caad0 | PTRADD@0x4caad0, LOAD@0x4caad0 |
| fVar29 | (register, 0x5000, 4) | 0x4cacb8 | CALL@0x4cacb8 |
| plVar28 | (register, 0x40a0, 8) | 0x4ca760 | LOAD@0x4ca760, LOAD@0x4ca778, PTRADD@0x4ca790 |
| pCVar17 | (unique, 0x3b500, 8) | 0x4ca984 | STORE@0x4ca988 |
| pCVar17 | (unique, 0x3b500, 8) | 0x4ca9a0 | INT_NOTEQUAL@0x4ca9bc, PTRSUB@0x4ca9c4 |
| pCVar17 | (register, 0x4000, 8) | 0x4cadfc | CALL@0x4cae00 |
| pfVar20 | (register, 0x4048, 8) | 0x4caa70 | STORE@0x4caa70 |
| pCVar15 | (register, 0x4000, 8) | 0x4cacb8 | CALL@0x4cacb8 |
| this | (register, 0x40a0, 8) | 0x4cad50 | PTRSUB@0x4cad5c |
| iVar9 | (unique, 0x10000bc7, 4) | 0x4caae8 | COPY@0x4caae8 |
| iVar9 | (register, 0x4058, 4) | 0x4ca760 | INT_SEXT@0x4ca77c, INT_ADD@0x4ca780, MULTIEQUAL@0x4ca78c, MULTIEQUAL@0x4ca78c |
| iVar9 | (register, 0x4058, 4) | 0x4ca78c | MULTIEQUAL@0x4ca760, INT_SLESS@0x4ca79c |
| uVar2 | (unique, 0x4a100, 1) | 0x4ca8dc | INT_NOTEQUAL@0x4ca8dc |
| Coors | (unique, 0x3b500, 8) | 0x4cada4 | PTRSUB@0x4cada8 |
| local_70 | (unique, 0x10000431, 4) | 0x4ca8dc | INDIRECT@0x4cad5c |
| local_70 | (stack, 0xffffffffffffff98, 4) | 0x4ca6e4 | INDIRECT@0x4cacc8, INDIRECT@0x4cacf4, MULTIEQUAL@0x4cad00, INDIRECT@0x4ca71c, MULTIEQUA... |
| local_70 | (stack, 0xffffffffffffff98, 4) | 0x4ca8c4 | MULTIEQUAL@0x4ca8dc |
| local_70 | (stack, 0xffffffffffffff98, 4) | 0x4ca95c | INDIRECT@0x4caa04 |
| local_70 | (stack, 0xffffffffffffff98, 4) | 0x4cab3c | INDIRECT@0x4cab5c |
| local_70 | (stack, 0xffffffffffffff98, 4) | 0x4caba4 | INDIRECT@0x4caba8 |
| local_70 | (stack, 0xffffffffffffff98, 4) | 0x4cabd8 | INDIRECT@0x4cabe4 |
| local_70 | (stack, 0xffffffffffffff98, 4) | 0x4cacb8 | INDIRECT@0x4cacb8 |
| local_70 | (stack, 0xffffffffffffff98, 4) | 0x4cad00 | INDIRECT@0x4cad18 |
| local_70 | (stack, 0xffffffffffffff98, 4) | 0x4cad34 | MULTIEQUAL@0x4ca8dc |
| local_70 | (stack, 0xffffffffffffff98, 4) | 0x4cad7c | INDIRECT@0x4cad8c |
| local_70 | (stack, 0xffffffffffffff98, 4) | 0x4cade0 | INDIRECT@0x4cade0 |
| local_70 | (stack, 0xffffffffffffff98, 4) | 0x4cadfc | INDIRECT@0x4cae00 |
| local_70 | (stack, 0xffffffffffffff98, 4) | 0x4cae20 | INDIRECT@0x4cae2c |
| local_90 | (unique, 0x1000041d, 8) | 0x4ca8dc | INDIRECT@0x4cad5c |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x4ca6e4 | INDIRECT@0x4cacc8, INDIRECT@0x4cacf4, MULTIEQUAL@0x4cad00, INDIRECT@0x4ca71c, MULTIEQUA... |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x4ca8c4 | MULTIEQUAL@0x4ca8dc |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x4ca95c | INDIRECT@0x4caa04 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x4caba4 | INDIRECT@0x4caba8 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x4cabd8 | INDIRECT@0x4cabe4 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x4cacb8 | INDIRECT@0x4cacb8 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x4cad00 | INDIRECT@0x4cad18 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x4cad34 | MULTIEQUAL@0x4ca8dc |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x4cad7c | INDIRECT@0x4cad8c |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x4cade0 | INDIRECT@0x4cade0 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x4cadfc | INDIRECT@0x4cae00 |
| local_90 | (stack, 0xffffffffffffff70, 8) | 0x4cae20 | INDIRECT@0x4cae2c |

### SSA Def-Use Graph

Nodes: 265 | Edges: 663

## Decompiler AST

Nodes: 6217 | Edges: 6216

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4ca600 | — |
| block_1 | BlockNode | B1 | 0x4ca654 | — |
| block_2 | BlockNode | B2 | 0x4ca660 | — |
| block_3 | BlockNode | B3 | 0x4ca670 | — |
| block_4 | BlockNode | B4 | 0x4ca820 | — |
| block_5 | BlockNode | B5 | 0x4ca918 | — |
| block_6 | BlockNode | B6 | 0x4cae44 | — |
| block_7 | BlockNode | B7 | 0x4ca930 | — |
| block_8 | BlockNode | B8 | 0x4ca834 | — |
| block_9 | BlockNode | B9 | 0x4ca838 | — |
| block_10 | BlockNode | B10 | 0x4ca87c | — |
| block_11 | BlockNode | B11 | 0x4ca8c4 | — |
| block_12 | BlockNode | B12 | 0x4cad70 | — |
| block_13 | BlockNode | B13 | 0x4ca8d0 | — |
| block_14 | BlockNode | B14 | 0x4cad70 | — |
| block_15 | BlockNode | B15 | 0x4ca8d8 | — |
| block_16 | BlockNode | B16 | 0x4ca93c | — |
| block_17 | BlockNode | B17 | 0x4ca678 | — |
| block_18 | BlockNode | B18 | 0x4ca698 | — |
| block_19 | BlockNode | B19 | 0x4ca6e4 | — |
| block_20 | BlockNode | B20 | 0x4cacc0 | — |
| block_21 | BlockNode | B21 | 0x4cad70 | — |
| block_22 | BlockNode | B22 | 0x4cacd4 | — |
| block_23 | BlockNode | B23 | 0x4ca6f8 | — |
| block_24 | BlockNode | B24 | 0x4cace0 | — |
| block_25 | BlockNode | B25 | 0x4cacec | — |
| block_26 | BlockNode | B26 | 0x4cad00 | — |
| block_27 | BlockNode | B27 | 0x4cad34 | — |
| block_28 | BlockNode | B28 | 0x4cad70 | — |
| block_29 | BlockNode | B29 | 0x4cad40 | — |
| block_30 | BlockNode | B30 | 0x4cad70 | — |
| block_31 | BlockNode | B31 | 0x4cad48 | — |
| block_32 | BlockNode | B32 | 0x4ca8dc | — |
| block_33 | BlockNode | B33 | 0x4ca8e0 | — |
| block_34 | BlockNode | B34 | 0x4ca8f4 | — |
| block_35 | BlockNode | B35 | 0x4ca90c | — |
| block_36 | BlockNode | B36 | 0x4cad50 | — |
| block_37 | BlockNode | B37 | 0x4cad70 | — |
| block_38 | BlockNode | B38 | 0x4ca700 | — |
| block_39 | BlockNode | B39 | 0x4ca704 | — |
| block_40 | BlockNode | B40 | 0x4ca748 | — |
| block_41 | BlockNode | B41 | 0x4ca760 | — |
| block_42 | BlockNode | B42 | 0x4ca76c | — |
| block_43 | BlockNode | B43 | 0x4ca778 | — |
| block_44 | BlockNode | B44 | 0x4ca78c | — |
| block_45 | BlockNode | B45 | 0x4ca790 | — |
| block_46 | BlockNode | B46 | 0x4ca7a0 | — |
| block_47 | BlockNode | B47 | 0x4ca7d0 | — |
| block_48 | BlockNode | B48 | 0x4cad70 | — |
| block_49 | BlockNode | B49 | 0x4ca95c | — |
| block_50 | BlockNode | B50 | 0x4ca974 | — |
| block_51 | BlockNode | B51 | 0x4ca97c | — |
| block_52 | BlockNode | B52 | 0x4ca980 | — |
| block_53 | BlockNode | B53 | 0x4ca984 | — |
| block_54 | BlockNode | B54 | 0x4ca984 | — |
| block_55 | BlockNode | B55 | 0x4ca9a0 | — |
| block_56 | BlockNode | B56 | 0x4ca9a0 | — |
| block_57 | BlockNode | B57 | 0x4ca9ac | — |
| block_58 | BlockNode | B58 | 0x4ca9c4 | — |
| block_59 | BlockNode | B59 | 0x4ca9e4 | — |
| block_60 | BlockNode | B60 | 0x4ca9cc | — |
| block_61 | BlockNode | B61 | 0x4ca9ec | — |
| block_62 | BlockNode | B62 | 0x4ca9f0 | — |
| block_63 | BlockNode | B63 | 0x4caa4c | — |
| block_64 | BlockNode | B64 | 0x4caa28 | — |
| block_65 | BlockNode | B65 | 0x4caa68 | — |
| block_66 | BlockNode | B66 | 0x4caa40 | — |
| block_67 | BlockNode | B67 | 0x4caa70 | — |
| block_68 | BlockNode | B68 | 0x4caab8 | — |
| block_69 | BlockNode | B69 | 0x4caad0 | — |
| block_70 | BlockNode | B70 | 0x4caae0 | — |
| block_71 | BlockNode | B71 | 0x4caae8 | — |
| block_72 | BlockNode | B72 | 0x4cab28 | — |
| block_73 | BlockNode | B73 | 0x4cab3c | — |
| block_74 | BlockNode | B74 | 0x4cab8c | — |
| block_75 | BlockNode | B75 | 0x4caba4 | — |
| block_76 | BlockNode | B76 | 0x4cabd0 | — |
| block_77 | BlockNode | B77 | 0x4cabc0 | — |
| block_78 | BlockNode | B78 | 0x4cabd8 | — |
| block_79 | BlockNode | B79 | 0x4cac4c | — |
| block_80 | BlockNode | B80 | 0x4cad78 | — |
| block_81 | BlockNode | B81 | 0x4cabf0 | — |
| block_82 | BlockNode | B82 | 0x4cac44 | — |
| block_83 | BlockNode | B83 | 0x4cacb8 | — |
| block_84 | BlockNode | B84 | 0x4cad7c | — |
| block_85 | BlockNode | B85 | 0x4cada4 | — |
| block_86 | BlockNode | B86 | 0x4cada4 | — |
| block_87 | BlockNode | B87 | 0x4caddc | — |
| block_88 | BlockNode | B88 | 0x4cadb8 | — |
| block_89 | BlockNode | B89 | 0x4cadbc | — |
| block_90 | BlockNode | B90 | 0x4cadcc | — |
| block_91 | BlockNode | B91 | 0x4cade0 | — |
| block_92 | BlockNode | B92 | 0x4cadf4 | — |
| block_93 | BlockNode | B93 | 0x4cadfc | — |
| block_94 | BlockNode | B94 | 0x4cae6c | — |
| block_95 | BlockNode | B95 | 0x4cae8c | — |
| block_96 | BlockNode | B96 | 0x4caed0 | — |
| block_97 | BlockNode | B97 | 0x4cae20 | — |
| stmt_0 | StmtNode | assignment | 0x4ca600 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x4ca600 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x4ca600 | 2 |
| expr_5 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x4ca600 | 3 |
| expr_7 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x4ca600 | 4 |
| expr_9 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x4ca600 | 5 |
| expr_11 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x4ca600 | 6 |
| expr_13 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x4ca600 | 7 |
| expr_15 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x4ca63c | 8 |
| expr_17 | ExprNode | (unique, 0x10000b31, 8) (ram, 0xa81f58, 8), (const, 0x20, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x4ca63c | 9 |
| expr_19 | ExprNode | (unique, 0x10000b39, 8) (ram, 0xa81f58, 8), (const, 0x24, 8) | — | — |
| stmt_20 | StmtNode | load | 0x4ca63c | 10 |
| expr_21 | ExprNode | (register, 0x4048, 4) (const, 0x1b1, 4), (unique, 0x10000b31, 8) | — | — |
| stmt_22 | StmtNode | load | 0x4ca63c | 11 |
| expr_23 | ExprNode | (register, 0x404c, 4) (const, 0x1b1, 4), (unique, 0x10000b39, 8) | — | — |
| stmt_24 | StmtNode | load | 0x4ca640 | 12 |
| expr_25 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x4ca640 | 13 |
| expr_27 | ExprNode | (unique, 0xc000, 8) (ram, 0xa81f58, 8), (const, 0x28, 8) | — | — |
| stmt_28 | StmtNode | call | 0x4ca64c | 14 |
| expr_29 | ExprNode | (register, 0x4000, 8) (ram, 0x323580, 8), (register, 0x4008, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x4ca64c | 15 |
| expr_31 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x3a, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4ca64c | 16 |
| expr_33 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x3a, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4ca64c | 17 |
| expr_35 | ExprNode | (stack, 0xffffffffffffff90, 4) (unique, 0x10000bb3, 4), (const, 0x3a, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4ca64c | 18 |
| expr_37 | ExprNode | (stack, 0xffffffffffffff94, 4) (unique, 0x10000bb7, 4), (const, 0x3a, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4ca64c | 19 |
| expr_39 | ExprNode | (stack, 0xffffffffffffff98, 4) (unique, 0x48f00, 4), (const, 0x3a, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4ca64c | 20 |
| expr_41 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (const, 0x3a, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4ca64c | 21 |
| expr_43 | ExprNode | (ram, 0xa81f58, 8) (ram, 0xa81f58, 8), (const, 0x3a, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4ca64c | 22 |
| expr_45 | ExprNode | (ram, 0xa81f68, 1) (ram, 0xa81f68, 1), (const, 0x3a, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4ca64c | 23 |
| expr_47 | ExprNode | (ram, 0xa81f70, 8) (ram, 0xa81f70, 8), (const, 0x3a, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4ca64c | 24 |
| expr_49 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x3a, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4ca64c | 25 |
| expr_51 | ExprNode | (ram, 0xa82088, 4) (ram, 0xa82088, 4), (const, 0x3a, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4ca64c | 26 |
| expr_53 | ExprNode | (ram, 0xa8208c, 4) (ram, 0xa8208c, 4), (const, 0x3a, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4ca64c | 27 |
| expr_55 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (const, 0x3a, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4ca64c | 28 |
| expr_57 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0x3a, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4ca64c | 29 |
| expr_59 | ExprNode | (ram, 0xcba8d8, 4) (ram, 0xcba8d8, 4), (const, 0x3a, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4ca64c | 30 |
| expr_61 | ExprNode | (ram, 0xcba8dc, 4) (ram, 0xcba8dc, 4), (const, 0x3a, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4ca64c | 31 |
| expr_63 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x3a, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4ca64c | 32 |
| expr_65 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x3a, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4ca64c | 33 |
| expr_67 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x3a, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4ca64c | 34 |
| expr_69 | ExprNode | (ram, 0xcd3df0, 1) (ram, 0xcd3df0, 1), (const, 0x3a, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4ca64c | 35 |
| expr_71 | ExprNode | (unique, 0x10000bb3, 4) (unique, 0x10000bcb, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4ca64c | 36 |
| expr_73 | ExprNode | (unique, 0x10000bb7, 4) (unique, 0x10000bcf, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4ca64c | 37 |
| expr_75 | ExprNode | (unique, 0x10000bcb, 4) (register, 0x4048, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4ca64c | 38 |
| expr_77 | ExprNode | (unique, 0x10000bcf, 4) (register, 0x404c, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4ca650 | 39 |
| expr_79 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | branch | 0x4ca650 | 40 |
| expr_81 | ExprNode | None (ram, 0x4ca660, 1), (unique, 0x31600, 1) | — | — |
| stmt_82 | StmtNode | load | 0x4ca658 | 41 |
| expr_83 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x4ca658 | 42 |
| expr_85 | ExprNode | (unique, 0xbc00, 8) (ram, 0xa81f58, 8), (const, 0x32, 8) | — | — |
| stmt_86 | StmtNode | store | 0x4ca65c | 43 |
| expr_87 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | — | — |
| stmt_88 | StmtNode | assignment | 0x4ca65c | 44 |
| expr_89 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (const, 0x44, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4ca65c | 45 |
| expr_91 | ExprNode | (ram, 0xa81f58, 8) (ram, 0xa81f58, 8), (const, 0x44, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4ca65c | 46 |
| expr_93 | ExprNode | (ram, 0xa81f68, 1) (ram, 0xa81f68, 1), (const, 0x44, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x4ca65c | 47 |
| expr_95 | ExprNode | (ram, 0xa81f70, 8) (ram, 0xa81f70, 8), (const, 0x44, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4ca65c | 48 |
| expr_97 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x44, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4ca65c | 49 |
| expr_99 | ExprNode | (ram, 0xa82088, 4) (ram, 0xa82088, 4), (const, 0x44, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4ca65c | 50 |
| expr_101 | ExprNode | (ram, 0xa8208c, 4) (ram, 0xa8208c, 4), (const, 0x44, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4ca65c | 51 |
| expr_103 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (const, 0x44, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4ca65c | 52 |
| expr_105 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0x44, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4ca65c | 53 |
| expr_107 | ExprNode | (ram, 0xcba8d8, 4) (ram, 0xcba8d8, 4), (const, 0x44, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4ca65c | 54 |
| expr_109 | ExprNode | (ram, 0xcba8dc, 4) (ram, 0xcba8dc, 4), (const, 0x44, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4ca65c | 55 |
| expr_111 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x44, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4ca65c | 56 |
| expr_113 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x44, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4ca65c | 57 |
| expr_115 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x44, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4ca65c | 58 |
| expr_117 | ExprNode | (ram, 0xcd3df0, 1) (ram, 0xcd3df0, 1), (const, 0x44, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4ca65c | 59 |
| expr_119 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4b, 8) | — | — |
| stmt_120 | StmtNode | load | 0x4ca660 | 60 |
| expr_121 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x4ca660 | 61 |
| expr_123 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (ram, 0xa72de0, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x4ca660 | 62 |
| expr_125 | ExprNode | (ram, 0xa81f58, 8) (ram, 0xa81f58, 8), (ram, 0xa81f58, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x4ca660 | 63 |
| expr_127 | ExprNode | (ram, 0xa81f68, 1) (ram, 0xa81f68, 1), (ram, 0xa81f68, 1) | — | — |
| stmt_128 | StmtNode | assignment | 0x4ca660 | 64 |
| expr_129 | ExprNode | (ram, 0xa81f70, 8) (ram, 0xa81f70, 8), (ram, 0xa81f70, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x4ca660 | 65 |
| expr_131 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x4ca660 | 66 |
| expr_133 | ExprNode | (ram, 0xa82088, 4) (ram, 0xa82088, 4), (ram, 0xa82088, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4ca660 | 67 |
| expr_135 | ExprNode | (ram, 0xa8208c, 4) (ram, 0xa8208c, 4), (ram, 0xa8208c, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4ca660 | 68 |
| expr_137 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (ram, 0xa82090, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4ca660 | 69 |
| expr_139 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (ram, 0xa820b8, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4ca660 | 70 |
| expr_141 | ExprNode | (ram, 0xcba8d8, 4) (ram, 0xcba8d8, 4), (ram, 0xcba8d8, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4ca660 | 71 |
| expr_143 | ExprNode | (ram, 0xcba8dc, 4) (ram, 0xcba8dc, 4), (ram, 0xcba8dc, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4ca660 | 72 |
| expr_145 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x4ca660 | 73 |
| expr_147 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (ram, 0xcbb200, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x4ca660 | 74 |
| expr_149 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4ca660 | 75 |
| expr_151 | ExprNode | (ram, 0xcd3df0, 1) (ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x4ca660 | 76 |
| expr_153 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x30, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x4ca668 | 77 |
| expr_155 | ExprNode | (unique, 0x10000394, 2) (unique, 0x4a500, 2), (const, 0x202, 2) | — | — |
| stmt_156 | StmtNode | assignment | 0x4ca66c | 78 |
| expr_157 | ExprNode | (unique, 0x31300, 1) (unique, 0x10000394, 2), (const, 0x0, 2) | — | — |
| stmt_158 | StmtNode | branch | 0x4ca66c | 79 |
| expr_159 | ExprNode | None (ram, 0x4ca820, 1), (unique, 0x31300, 1) | — | — |
| stmt_160 | StmtNode | load | 0x4ca670 | 80 |
| expr_161 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x4ca670 | 81 |
| expr_163 | ExprNode | (unique, 0x10000561, 8) (register, 0x4008, 8), (const, 0x584, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x4ca670 | 82 |
| expr_165 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000561, 8), (const, 0x1, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x4ca674 | 83 |
| expr_167 | ExprNode | (unique, 0x30c00, 1) (unique, 0x10000380, 1), (const, 0x0, 1) | — | — |
| stmt_168 | StmtNode | branch | 0x4ca674 | 84 |
| expr_169 | ExprNode | None (ram, 0x4ca820, 1), (unique, 0x30c00, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x4ca674 | 85 |
| expr_171 | ExprNode | (unique, 0x10000380, 1) (unique, 0x4a100, 1), (const, 0x1, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x4ca678 | 86 |
| expr_173 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_174 | StmtNode | call | 0x4ca67c | 87 |
| expr_175 | ExprNode | None (ram, 0x31c260, 8), (unique, 0x23700, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4ca67c | 88 |
| expr_177 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x5d, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x4ca67c | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x5d, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x4ca67c | 90 |
| expr_181 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x5d, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4ca67c | 91 |
| expr_183 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x5d, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4ca67c | 92 |
| expr_185 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x5d, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4ca67c | 93 |
| expr_187 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (const, 0x5d, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4ca67c | 94 |
| expr_189 | ExprNode | (ram, 0xa81f58, 8) (ram, 0xa81f58, 8), (const, 0x5d, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4ca67c | 95 |
| expr_191 | ExprNode | (ram, 0xa81f68, 1) (ram, 0xa81f68, 1), (const, 0x5d, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4ca67c | 96 |
| expr_193 | ExprNode | (ram, 0xa81f70, 8) (ram, 0xa81f70, 8), (const, 0x5d, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4ca67c | 97 |
| expr_195 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x5d, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4ca67c | 98 |
| expr_197 | ExprNode | (ram, 0xa82088, 4) (ram, 0xa82088, 4), (const, 0x5d, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4ca67c | 99 |
| expr_199 | ExprNode | (ram, 0xa8208c, 4) (ram, 0xa8208c, 4), (const, 0x5d, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4ca67c | 100 |
| expr_201 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (const, 0x5d, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4ca67c | 101 |
| expr_203 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0x5d, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4ca67c | 102 |
| expr_205 | ExprNode | (ram, 0xcba8d8, 4) (ram, 0xcba8d8, 4), (const, 0x5d, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4ca67c | 103 |
| expr_207 | ExprNode | (ram, 0xcba8dc, 4) (ram, 0xcba8dc, 4), (const, 0x5d, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4ca67c | 104 |
| expr_209 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x5d, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4ca67c | 105 |
| expr_211 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x5d, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4ca67c | 106 |
| expr_213 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x5d, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4ca67c | 107 |
| expr_215 | ExprNode | (ram, 0xcd3df0, 1) (ram, 0xcd3df0, 1), (const, 0x5d, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4ca680 | 108 |
| expr_217 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_218 | StmtNode | call | 0x4ca684 | 109 |
| expr_219 | ExprNode | None (ram, 0x320530, 8), (unique, 0x23700, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x4ca684 | 110 |
| expr_221 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0x66, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4ca684 | 111 |
| expr_223 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0x66, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4ca684 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x66, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4ca684 | 113 |
| expr_227 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x66, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4ca684 | 114 |
| expr_229 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x66, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4ca684 | 115 |
| expr_231 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (const, 0x66, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4ca684 | 116 |
| expr_233 | ExprNode | (ram, 0xa81f58, 8) (ram, 0xa81f58, 8), (const, 0x66, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4ca684 | 117 |
| expr_235 | ExprNode | (ram, 0xa81f68, 1) (ram, 0xa81f68, 1), (const, 0x66, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4ca684 | 118 |
| expr_237 | ExprNode | (ram, 0xa81f70, 8) (ram, 0xa81f70, 8), (const, 0x66, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4ca684 | 119 |
| expr_239 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x66, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4ca684 | 120 |
| expr_241 | ExprNode | (ram, 0xa82088, 4) (ram, 0xa82088, 4), (const, 0x66, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4ca684 | 121 |
| expr_243 | ExprNode | (ram, 0xa8208c, 4) (ram, 0xa8208c, 4), (const, 0x66, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4ca684 | 122 |
| expr_245 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (const, 0x66, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4ca684 | 123 |
| expr_247 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0x66, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4ca684 | 124 |
| expr_249 | ExprNode | (ram, 0xcba8d8, 4) (ram, 0xcba8d8, 4), (const, 0x66, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4ca684 | 125 |
| expr_251 | ExprNode | (ram, 0xcba8dc, 4) (ram, 0xcba8dc, 4), (const, 0x66, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4ca684 | 126 |
| expr_253 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x66, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4ca684 | 127 |
| expr_255 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x66, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4ca684 | 128 |
| expr_257 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x66, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x4ca684 | 129 |
| expr_259 | ExprNode | (ram, 0xcd3df0, 1) (ram, 0xcd3df0, 1), (const, 0x66, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4ca694 | 130 |
| expr_261 | ExprNode | (unique, 0x31500, 1) (ram, 0xa81f68, 1), (const, 0x0, 1) | — | — |
| stmt_262 | StmtNode | branch | 0x4ca694 | 131 |
| expr_263 | ExprNode | None (ram, 0x4ca6e4, 1), (unique, 0x31500, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x4ca6a0 | 132 |
| expr_265 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x4ca6a8 | 133 |
| expr_267 | ExprNode | (ram, 0xcd3df0, 1) (const, 0x0, 1) | — | — |
| stmt_268 | StmtNode | call | 0x4ca6ac | 134 |
| expr_269 | ExprNode | None (ram, 0x31a3a0, 8), (unique, 0x23700, 8), (const, 0x20, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x4ca6ac | 135 |
| expr_271 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x7f, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x4ca6ac | 136 |
| expr_273 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x7f, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x4ca6ac | 137 |
| expr_275 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x7f, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x4ca6ac | 138 |
| expr_277 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (const, 0x7f, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x4ca6ac | 139 |
| expr_279 | ExprNode | (ram, 0xa81f58, 8) (ram, 0xa81f58, 8), (const, 0x7f, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x4ca6ac | 140 |
| expr_281 | ExprNode | (ram, 0xa81f68, 1) (ram, 0xa81f68, 1), (const, 0x7f, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x4ca6ac | 141 |
| expr_283 | ExprNode | (ram, 0xa81f70, 8) (ram, 0xa81f70, 8), (const, 0x7f, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x4ca6ac | 142 |
| expr_285 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x7f, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x4ca6ac | 143 |
| expr_287 | ExprNode | (ram, 0xa82088, 4) (ram, 0xa82088, 4), (const, 0x7f, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4ca6ac | 144 |
| expr_289 | ExprNode | (ram, 0xa8208c, 4) (ram, 0xa8208c, 4), (const, 0x7f, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4ca6ac | 145 |
| expr_291 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (const, 0x7f, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x4ca6ac | 146 |
| expr_293 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0x7f, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x4ca6ac | 147 |
| expr_295 | ExprNode | (ram, 0xcba8d8, 4) (ram, 0xcba8d8, 4), (const, 0x7f, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x4ca6ac | 148 |
| expr_297 | ExprNode | (ram, 0xcba8dc, 4) (ram, 0xcba8dc, 4), (const, 0x7f, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x4ca6ac | 149 |
| expr_299 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x7f, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x4ca6ac | 150 |
| expr_301 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x7f, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4ca6ac | 151 |
| expr_303 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x7f, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4ca6ac | 152 |
| expr_305 | ExprNode | (ram, 0xcd3df0, 1) (ram, 0xcd3df0, 1), (const, 0x7f, 4) | — | — |
| stmt_306 | StmtNode | load | 0x4ca6bc | 153 |
| expr_307 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0x10000beb, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x4ca6bc | 154 |
| expr_309 | ExprNode | (unique, 0xc200, 8) (ram, 0xa81f58, 8), (const, 0x20, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x4ca6bc | 155 |
| expr_311 | ExprNode | (unique, 0x10000beb, 8) (unique, 0xc200, 8) | — | — |
| stmt_312 | StmtNode | load | 0x4ca6c0 | 156 |
| expr_313 | ExprNode | (unique, 0x10000bf3, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x4ca6c0 | 157 |
| expr_315 | ExprNode | (unique, 0xc000, 8) (ram, 0xa81f58, 8), (const, 0x28, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x4ca6c0 | 158 |
| expr_317 | ExprNode | (unique, 0x48f00, 4) (unique, 0x10000bf3, 4) | — | — |
| stmt_318 | StmtNode | load | 0x4ca6cc | 159 |
| expr_319 | ExprNode | (register, 0x5000, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x4ca6cc | 160 |
| expr_321 | ExprNode | (unique, 0xc000, 8) (ram, 0xa81f58, 8), (const, 0x2c, 8) | — | — |
| stmt_322 | StmtNode | call | 0x4ca6d0 | 161 |
| expr_323 | ExprNode | None (ram, 0x324d50, 8), (unique, 0x10000bf7, 8), (register, 0x5000, 4), (con... | — | — |
| stmt_324 | StmtNode | assignment | 0x4ca6d0 | 162 |
| expr_325 | ExprNode | (stack, 0xffffffffffffff70, 8) (register, 0x4048, 8), (const, 0x94, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x4ca6d0 | 163 |
| expr_327 | ExprNode | (stack, 0xffffffffffffff78, 4) (unique, 0x48f00, 4), (const, 0x94, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x4ca6d0 | 164 |
| expr_329 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0x94, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x4ca6d0 | 165 |
| expr_331 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0x94, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x4ca6d0 | 166 |
| expr_333 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0x94, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x4ca6d0 | 167 |
| expr_335 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (const, 0x94, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x4ca6d0 | 168 |
| expr_337 | ExprNode | (ram, 0xa81f58, 8) (ram, 0xa81f58, 8), (const, 0x94, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x4ca6d0 | 169 |
| expr_339 | ExprNode | (ram, 0xa81f68, 1) (ram, 0xa81f68, 1), (const, 0x94, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x4ca6d0 | 170 |
| expr_341 | ExprNode | (ram, 0xa81f70, 8) (ram, 0xa81f70, 8), (const, 0x94, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x4ca6d0 | 171 |
| expr_343 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0x94, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x4ca6d0 | 172 |
| expr_345 | ExprNode | (ram, 0xa82088, 4) (ram, 0xa82088, 4), (const, 0x94, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4ca6d0 | 173 |
| expr_347 | ExprNode | (ram, 0xa8208c, 4) (ram, 0xa8208c, 4), (const, 0x94, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4ca6d0 | 174 |
| expr_349 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (const, 0x94, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x4ca6d0 | 175 |
| expr_351 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0x94, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x4ca6d0 | 176 |
| expr_353 | ExprNode | (ram, 0xcba8d8, 4) (ram, 0xcba8d8, 4), (const, 0x94, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x4ca6d0 | 177 |
| expr_355 | ExprNode | (ram, 0xcba8dc, 4) (ram, 0xcba8dc, 4), (const, 0x94, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x4ca6d0 | 178 |
| expr_357 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x94, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x4ca6d0 | 179 |
| expr_359 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x94, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4ca6d0 | 180 |
| expr_361 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x94, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x4ca6d0 | 181 |
| expr_363 | ExprNode | (ram, 0xcd3df0, 1) (ram, 0xcd3df0, 1), (const, 0x94, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x4ca6d0 | 182 |
| expr_365 | ExprNode | (unique, 0x10000bf7, 8) (register, 0x8, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x4ca6dc | 183 |
| expr_367 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | — | — |
| stmt_368 | StmtNode | call | 0x4ca6e0 | 184 |
| expr_369 | ExprNode | None (ram, 0x323d30, 8), (unique, 0x10000479, 8), (unique, 0x23700, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x4ca6e0 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff70, 8) (stack, 0xffffffffffffff70, 8), (const, 0xa0, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x4ca6e0 | 186 |
| expr_373 | ExprNode | (stack, 0xffffffffffffff78, 4) (stack, 0xffffffffffffff78, 4), (const, 0xa0, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x4ca6e0 | 187 |
| expr_375 | ExprNode | (stack, 0xffffffffffffff90, 4) (stack, 0xffffffffffffff90, 4), (const, 0xa0, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x4ca6e0 | 188 |
| expr_377 | ExprNode | (stack, 0xffffffffffffff94, 4) (stack, 0xffffffffffffff94, 4), (const, 0xa0, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x4ca6e0 | 189 |
| expr_379 | ExprNode | (stack, 0xffffffffffffff98, 4) (stack, 0xffffffffffffff98, 4), (const, 0xa0, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x4ca6e0 | 190 |
| expr_381 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (const, 0xa0, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x4ca6e0 | 191 |
| expr_383 | ExprNode | (ram, 0xa81f58, 8) (ram, 0xa81f58, 8), (const, 0xa0, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x4ca6e0 | 192 |
| expr_385 | ExprNode | (ram, 0xa81f68, 1) (ram, 0xa81f68, 1), (const, 0xa0, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x4ca6e0 | 193 |
| expr_387 | ExprNode | (ram, 0xa81f70, 8) (ram, 0xa81f70, 8), (const, 0xa0, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x4ca6e0 | 194 |
| expr_389 | ExprNode | (ram, 0xa81f80, 8) (ram, 0xa81f80, 8), (const, 0xa0, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x4ca6e0 | 195 |
| expr_391 | ExprNode | (ram, 0xa82088, 4) (ram, 0xa82088, 4), (const, 0xa0, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x4ca6e0 | 196 |
| expr_393 | ExprNode | (ram, 0xa8208c, 4) (ram, 0xa8208c, 4), (const, 0xa0, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x4ca6e0 | 197 |
| expr_395 | ExprNode | (ram, 0xa82090, 4) (ram, 0xa82090, 4), (const, 0xa0, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x4ca6e0 | 198 |
| expr_397 | ExprNode | (ram, 0xa820b8, 4) (ram, 0xa820b8, 4), (const, 0xa0, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x4ca6e0 | 199 |
| expr_399 | ExprNode | (ram, 0xcba8d8, 4) (ram, 0xcba8d8, 4), (const, 0xa0, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x4ca6e0 | 200 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4ca600 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 1 | 0x4ca600 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 2 | 0x4ca600 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 3 | 0x4ca600 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 4 | 0x4ca600 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 5 | 0x4ca600 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 6 | 0x4ca600 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 7 | 0x4ca600 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff70, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffff70, 8) | inferred |
| 8 | 0x4ca63c | (unique, 0x10000b31, 8) = ptrsub((ram, 0xa81f58, 8), (const, 0x20, 8)) | (unique, 0x10000b31, 8) | (ram, 0xa81f58, 8), (const, 0x20, 8) | inferred |
| 9 | 0x4ca63c | (unique, 0x10000b39, 8) = ptrsub((ram, 0xa81f58, 8), (const, 0x24, 8)) | (unique, 0x10000b39, 8) | (ram, 0xa81f58, 8), (const, 0x24, 8) | inferred |
| 10 | 0x4ca63c | (register, 0x4048, 4) = *((const, 0x1b1, 4)) | (register, 0x4048, 4) | (const, 0x1b1, 4), (unique, 0x10000b31, 8) | exact |
| 11 | 0x4ca63c | (register, 0x404c, 4) = *((const, 0x1b1, 4)) | (register, 0x404c, 4) | (const, 0x1b1, 4), (unique, 0x10000b39, 8) | exact |
| 12 | 0x4ca640 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 13 | 0x4ca640 | (unique, 0xc000, 8) = ptrsub((ram, 0xa81f58, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (ram, 0xa81f58, 8), (const, 0x28, 8) | inferred |
| 14 | 0x4ca64c | (register, 0x4000, 8) = (ram, 0x323580, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x323580, 8), (register, 0x4008, 8) | inferred |
| 15 | 0x4ca64c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x3a, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x3a, 4) | inferred |
| 16 | 0x4ca64c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x3a, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x3a, 4) | inferred |
| 17 | 0x4ca64c | (stack, 0xffffffffffffff90, 4) = indirect((unique, 0x10000bb3, 4), (const, 0x3a, 4)) | (stack, 0xffffffffffffff90, 4) | (unique, 0x10000bb3, 4), (const, 0x3a, 4) | inferred |
| 18 | 0x4ca64c | (stack, 0xffffffffffffff94, 4) = indirect((unique, 0x10000bb7, 4), (const, 0x3a, 4)) | (stack, 0xffffffffffffff94, 4) | (unique, 0x10000bb7, 4), (const, 0x3a, 4) | inferred |
| 19 | 0x4ca64c | (stack, 0xffffffffffffff98, 4) = indirect((unique, 0x48f00, 4), (const, 0x3a, 4)) | (stack, 0xffffffffffffff98, 4) | (unique, 0x48f00, 4), (const, 0x3a, 4) | inferred |
| 20 | 0x4ca64c | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x3a, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x3a, 4) | inferred |
| 21 | 0x4ca64c | (ram, 0xa81f58, 8) = indirect((ram, 0xa81f58, 8), (const, 0x3a, 4)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8), (const, 0x3a, 4) | inferred |
| 22 | 0x4ca64c | (ram, 0xa81f68, 1) = indirect((ram, 0xa81f68, 1), (const, 0x3a, 4)) | (ram, 0xa81f68, 1) | (ram, 0xa81f68, 1), (const, 0x3a, 4) | inferred |
| 23 | 0x4ca64c | (ram, 0xa81f70, 8) = indirect((ram, 0xa81f70, 8), (const, 0x3a, 4)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (const, 0x3a, 4) | inferred |
| 24 | 0x4ca64c | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x3a, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x3a, 4) | inferred |
| 25 | 0x4ca64c | (ram, 0xa82088, 4) = indirect((ram, 0xa82088, 4), (const, 0x3a, 4)) | (ram, 0xa82088, 4) | (ram, 0xa82088, 4), (const, 0x3a, 4) | inferred |
| 26 | 0x4ca64c | (ram, 0xa8208c, 4) = indirect((ram, 0xa8208c, 4), (const, 0x3a, 4)) | (ram, 0xa8208c, 4) | (ram, 0xa8208c, 4), (const, 0x3a, 4) | inferred |
| 27 | 0x4ca64c | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x3a, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x3a, 4) | inferred |
| 28 | 0x4ca64c | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0x3a, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0x3a, 4) | inferred |
| 29 | 0x4ca64c | (ram, 0xcba8d8, 4) = indirect((ram, 0xcba8d8, 4), (const, 0x3a, 4)) | (ram, 0xcba8d8, 4) | (ram, 0xcba8d8, 4), (const, 0x3a, 4) | inferred |
| 30 | 0x4ca64c | (ram, 0xcba8dc, 4) = indirect((ram, 0xcba8dc, 4), (const, 0x3a, 4)) | (ram, 0xcba8dc, 4) | (ram, 0xcba8dc, 4), (const, 0x3a, 4) | inferred |
| 31 | 0x4ca64c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x3a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x3a, 4) | inferred |
| 32 | 0x4ca64c | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x3a, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x3a, 4) | inferred |
| 33 | 0x4ca64c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x3a, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x3a, 4) | inferred |
| 34 | 0x4ca64c | (ram, 0xcd3df0, 1) = indirect((ram, 0xcd3df0, 1), (const, 0x3a, 4)) | (ram, 0xcd3df0, 1) | (ram, 0xcd3df0, 1), (const, 0x3a, 4) | inferred |
| 35 | 0x4ca64c | (unique, 0x10000bb3, 4) = copy((unique, 0x10000bcb, 4)) | (unique, 0x10000bb3, 4) | (unique, 0x10000bcb, 4) | inferred |
| 36 | 0x4ca64c | (unique, 0x10000bb7, 4) = copy((unique, 0x10000bcf, 4)) | (unique, 0x10000bb7, 4) | (unique, 0x10000bcf, 4) | inferred |
| 37 | 0x4ca64c | (unique, 0x10000bcb, 4) = cast((register, 0x4048, 4)) | (unique, 0x10000bcb, 4) | (register, 0x4048, 4) | inferred |
| 38 | 0x4ca64c | (unique, 0x10000bcf, 4) = cast((register, 0x404c, 4)) | (unique, 0x10000bcf, 4) | (register, 0x404c, 4) | inferred |
| 39 | 0x4ca650 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 40 | 0x4ca650 | if ((unique, 0x31600, 1)) goto (ram, 0x4ca660, 1) |  | (ram, 0x4ca660, 1), (unique, 0x31600, 1) | inferred |
| 41 | 0x4ca658 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 42 | 0x4ca658 | (unique, 0xbc00, 8) = ptrsub((ram, 0xa81f58, 8), (const, 0x32, 8)) | (unique, 0xbc00, 8) | (ram, 0xa81f58, 8), (const, 0x32, 8) | inferred |
| 43 | 0x4ca65c | *((unique, 0xbc00, 8)) = (unique, 0x4a100, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (unique, 0x4a100, 1) | exact |
| 44 | 0x4ca65c | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x44, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x44, 4) | inferred |
| 45 | 0x4ca65c | (ram, 0xa81f58, 8) = indirect((ram, 0xa81f58, 8), (const, 0x44, 4)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8), (const, 0x44, 4) | inferred |
| 46 | 0x4ca65c | (ram, 0xa81f68, 1) = indirect((ram, 0xa81f68, 1), (const, 0x44, 4)) | (ram, 0xa81f68, 1) | (ram, 0xa81f68, 1), (const, 0x44, 4) | inferred |
| 47 | 0x4ca65c | (ram, 0xa81f70, 8) = indirect((ram, 0xa81f70, 8), (const, 0x44, 4)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (const, 0x44, 4) | inferred |
| 48 | 0x4ca65c | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x44, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x44, 4) | inferred |
| 49 | 0x4ca65c | (ram, 0xa82088, 4) = indirect((ram, 0xa82088, 4), (const, 0x44, 4)) | (ram, 0xa82088, 4) | (ram, 0xa82088, 4), (const, 0x44, 4) | inferred |
| 50 | 0x4ca65c | (ram, 0xa8208c, 4) = indirect((ram, 0xa8208c, 4), (const, 0x44, 4)) | (ram, 0xa8208c, 4) | (ram, 0xa8208c, 4), (const, 0x44, 4) | inferred |
| 51 | 0x4ca65c | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x44, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x44, 4) | inferred |
| 52 | 0x4ca65c | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0x44, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0x44, 4) | inferred |
| 53 | 0x4ca65c | (ram, 0xcba8d8, 4) = indirect((ram, 0xcba8d8, 4), (const, 0x44, 4)) | (ram, 0xcba8d8, 4) | (ram, 0xcba8d8, 4), (const, 0x44, 4) | inferred |
| 54 | 0x4ca65c | (ram, 0xcba8dc, 4) = indirect((ram, 0xcba8dc, 4), (const, 0x44, 4)) | (ram, 0xcba8dc, 4) | (ram, 0xcba8dc, 4), (const, 0x44, 4) | inferred |
| 55 | 0x4ca65c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x44, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x44, 4) | inferred |
| 56 | 0x4ca65c | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x44, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x44, 4) | inferred |
| 57 | 0x4ca65c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x44, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x44, 4) | inferred |
| 58 | 0x4ca65c | (ram, 0xcd3df0, 1) = indirect((ram, 0xcd3df0, 1), (const, 0x44, 4)) | (ram, 0xcd3df0, 1) | (ram, 0xcd3df0, 1), (const, 0x44, 4) | inferred |
| 59 | 0x4ca65c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4b, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4b, 8) | inferred |
| 60 | 0x4ca660 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 61 | 0x4ca660 | (ram, 0xa72de0, 1) = phi((ram, 0xa72de0, 1), (ram, 0xa72de0, 1)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (ram, 0xa72de0, 1) | inferred |
| 62 | 0x4ca660 | (ram, 0xa81f58, 8) = phi((ram, 0xa81f58, 8), (ram, 0xa81f58, 8)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8), (ram, 0xa81f58, 8) | inferred |
| 63 | 0x4ca660 | (ram, 0xa81f68, 1) = phi((ram, 0xa81f68, 1), (ram, 0xa81f68, 1)) | (ram, 0xa81f68, 1) | (ram, 0xa81f68, 1), (ram, 0xa81f68, 1) | inferred |
| 64 | 0x4ca660 | (ram, 0xa81f70, 8) = phi((ram, 0xa81f70, 8), (ram, 0xa81f70, 8)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (ram, 0xa81f70, 8) | inferred |
| 65 | 0x4ca660 | (ram, 0xa81f80, 8) = phi((ram, 0xa81f80, 8), (ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | inferred |
| 66 | 0x4ca660 | (ram, 0xa82088, 4) = phi((ram, 0xa82088, 4), (ram, 0xa82088, 4)) | (ram, 0xa82088, 4) | (ram, 0xa82088, 4), (ram, 0xa82088, 4) | inferred |
| 67 | 0x4ca660 | (ram, 0xa8208c, 4) = phi((ram, 0xa8208c, 4), (ram, 0xa8208c, 4)) | (ram, 0xa8208c, 4) | (ram, 0xa8208c, 4), (ram, 0xa8208c, 4) | inferred |
| 68 | 0x4ca660 | (ram, 0xa82090, 4) = phi((ram, 0xa82090, 4), (ram, 0xa82090, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (ram, 0xa82090, 4) | inferred |
| 69 | 0x4ca660 | (ram, 0xa820b8, 4) = phi((ram, 0xa820b8, 4), (ram, 0xa820b8, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (ram, 0xa820b8, 4) | inferred |
| 70 | 0x4ca660 | (ram, 0xcba8d8, 4) = phi((ram, 0xcba8d8, 4), (ram, 0xcba8d8, 4)) | (ram, 0xcba8d8, 4) | (ram, 0xcba8d8, 4), (ram, 0xcba8d8, 4) | inferred |
| 71 | 0x4ca660 | (ram, 0xcba8dc, 4) = phi((ram, 0xcba8dc, 4), (ram, 0xcba8dc, 4)) | (ram, 0xcba8dc, 4) | (ram, 0xcba8dc, 4), (ram, 0xcba8dc, 4) | inferred |
| 72 | 0x4ca660 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 73 | 0x4ca660 | (ram, 0xcbb200, 8) = phi((ram, 0xcbb200, 8), (ram, 0xcbb200, 8)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (ram, 0xcbb200, 8) | inferred |
| 74 | 0x4ca660 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 75 | 0x4ca660 | (ram, 0xcd3df0, 1) = phi((ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1)) | (ram, 0xcd3df0, 1) | (ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1) | inferred |
| 76 | 0x4ca660 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x30, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x30, 8) | inferred |
| 77 | 0x4ca668 | (unique, 0x10000394, 2) = int_and((unique, 0x4a500, 2), (const, 0x202, 2)) | (unique, 0x10000394, 2) | (unique, 0x4a500, 2), (const, 0x202, 2) | inferred |
| 78 | 0x4ca66c | (unique, 0x31300, 1) = int_equal((unique, 0x10000394, 2), (const, 0x0, 2)) | (unique, 0x31300, 1) | (unique, 0x10000394, 2), (const, 0x0, 2) | inferred |
| 79 | 0x4ca66c | if ((unique, 0x31300, 1)) goto (ram, 0x4ca820, 1) |  | (ram, 0x4ca820, 1), (unique, 0x31300, 1) | inferred |
| 80 | 0x4ca670 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 81 | 0x4ca670 | (unique, 0x10000561, 8) = ptrsub((register, 0x4008, 8), (const, 0x584, 8)) | (unique, 0x10000561, 8) | (register, 0x4008, 8), (const, 0x584, 8) | inferred |
| 82 | 0x4ca670 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000561, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000561, 8), (const, 0x1, 8) | inferred |
| 83 | 0x4ca674 | (unique, 0x30c00, 1) = int_equal((unique, 0x10000380, 1), (const, 0x0, 1)) | (unique, 0x30c00, 1) | (unique, 0x10000380, 1), (const, 0x0, 1) | inferred |
| 84 | 0x4ca674 | if ((unique, 0x30c00, 1)) goto (ram, 0x4ca820, 1) |  | (ram, 0x4ca820, 1), (unique, 0x30c00, 1) | inferred |
| 85 | 0x4ca674 | (unique, 0x10000380, 1) = int_and((unique, 0x4a100, 1), (const, 0x1, 1)) | (unique, 0x10000380, 1) | (unique, 0x4a100, 1), (const, 0x1, 1) | inferred |
| 86 | 0x4ca678 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 87 | 0x4ca67c | (ram, 0x31c260, 8)((unique, 0x23700, 8)) |  | (ram, 0x31c260, 8), (unique, 0x23700, 8) | inferred |
| 88 | 0x4ca67c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x5d, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x5d, 4) | inferred |
| 89 | 0x4ca67c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x5d, 4) | inferred |
| 90 | 0x4ca67c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x5d, 4) | inferred |
| 91 | 0x4ca67c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x5d, 4) | inferred |
| 92 | 0x4ca67c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x5d, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x5d, 4) | inferred |
| 93 | 0x4ca67c | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x5d, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x5d, 4) | inferred |
| 94 | 0x4ca67c | (ram, 0xa81f58, 8) = indirect((ram, 0xa81f58, 8), (const, 0x5d, 4)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8), (const, 0x5d, 4) | inferred |
| 95 | 0x4ca67c | (ram, 0xa81f68, 1) = indirect((ram, 0xa81f68, 1), (const, 0x5d, 4)) | (ram, 0xa81f68, 1) | (ram, 0xa81f68, 1), (const, 0x5d, 4) | inferred |
| 96 | 0x4ca67c | (ram, 0xa81f70, 8) = indirect((ram, 0xa81f70, 8), (const, 0x5d, 4)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (const, 0x5d, 4) | inferred |
| 97 | 0x4ca67c | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x5d, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x5d, 4) | inferred |
| 98 | 0x4ca67c | (ram, 0xa82088, 4) = indirect((ram, 0xa82088, 4), (const, 0x5d, 4)) | (ram, 0xa82088, 4) | (ram, 0xa82088, 4), (const, 0x5d, 4) | inferred |
| 99 | 0x4ca67c | (ram, 0xa8208c, 4) = indirect((ram, 0xa8208c, 4), (const, 0x5d, 4)) | (ram, 0xa8208c, 4) | (ram, 0xa8208c, 4), (const, 0x5d, 4) | inferred |
| 100 | 0x4ca67c | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x5d, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x5d, 4) | inferred |
| 101 | 0x4ca67c | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0x5d, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0x5d, 4) | inferred |
| 102 | 0x4ca67c | (ram, 0xcba8d8, 4) = indirect((ram, 0xcba8d8, 4), (const, 0x5d, 4)) | (ram, 0xcba8d8, 4) | (ram, 0xcba8d8, 4), (const, 0x5d, 4) | inferred |
| 103 | 0x4ca67c | (ram, 0xcba8dc, 4) = indirect((ram, 0xcba8dc, 4), (const, 0x5d, 4)) | (ram, 0xcba8dc, 4) | (ram, 0xcba8dc, 4), (const, 0x5d, 4) | inferred |
| 104 | 0x4ca67c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x5d, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x5d, 4) | inferred |
| 105 | 0x4ca67c | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x5d, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x5d, 4) | inferred |
| 106 | 0x4ca67c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x5d, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x5d, 4) | inferred |
| 107 | 0x4ca67c | (ram, 0xcd3df0, 1) = indirect((ram, 0xcd3df0, 1), (const, 0x5d, 4)) | (ram, 0xcd3df0, 1) | (ram, 0xcd3df0, 1), (const, 0x5d, 4) | inferred |
| 108 | 0x4ca680 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 109 | 0x4ca684 | (ram, 0x320530, 8)((unique, 0x23700, 8)) |  | (ram, 0x320530, 8), (unique, 0x23700, 8) | inferred |
| 110 | 0x4ca684 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x66, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x66, 4) | inferred |
| 111 | 0x4ca684 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x66, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x66, 4) | inferred |
| 112 | 0x4ca684 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x66, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x66, 4) | inferred |
| 113 | 0x4ca684 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x66, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x66, 4) | inferred |
| 114 | 0x4ca684 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x66, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x66, 4) | inferred |
| 115 | 0x4ca684 | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x66, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x66, 4) | inferred |
| 116 | 0x4ca684 | (ram, 0xa81f58, 8) = indirect((ram, 0xa81f58, 8), (const, 0x66, 4)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8), (const, 0x66, 4) | inferred |
| 117 | 0x4ca684 | (ram, 0xa81f68, 1) = indirect((ram, 0xa81f68, 1), (const, 0x66, 4)) | (ram, 0xa81f68, 1) | (ram, 0xa81f68, 1), (const, 0x66, 4) | inferred |
| 118 | 0x4ca684 | (ram, 0xa81f70, 8) = indirect((ram, 0xa81f70, 8), (const, 0x66, 4)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (const, 0x66, 4) | inferred |
| 119 | 0x4ca684 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x66, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x66, 4) | inferred |
| 120 | 0x4ca684 | (ram, 0xa82088, 4) = indirect((ram, 0xa82088, 4), (const, 0x66, 4)) | (ram, 0xa82088, 4) | (ram, 0xa82088, 4), (const, 0x66, 4) | inferred |
| 121 | 0x4ca684 | (ram, 0xa8208c, 4) = indirect((ram, 0xa8208c, 4), (const, 0x66, 4)) | (ram, 0xa8208c, 4) | (ram, 0xa8208c, 4), (const, 0x66, 4) | inferred |
| 122 | 0x4ca684 | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x66, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x66, 4) | inferred |
| 123 | 0x4ca684 | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0x66, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0x66, 4) | inferred |
| 124 | 0x4ca684 | (ram, 0xcba8d8, 4) = indirect((ram, 0xcba8d8, 4), (const, 0x66, 4)) | (ram, 0xcba8d8, 4) | (ram, 0xcba8d8, 4), (const, 0x66, 4) | inferred |
| 125 | 0x4ca684 | (ram, 0xcba8dc, 4) = indirect((ram, 0xcba8dc, 4), (const, 0x66, 4)) | (ram, 0xcba8dc, 4) | (ram, 0xcba8dc, 4), (const, 0x66, 4) | inferred |
| 126 | 0x4ca684 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x66, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x66, 4) | inferred |
| 127 | 0x4ca684 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x66, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x66, 4) | inferred |
| 128 | 0x4ca684 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x66, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x66, 4) | inferred |
| 129 | 0x4ca684 | (ram, 0xcd3df0, 1) = indirect((ram, 0xcd3df0, 1), (const, 0x66, 4)) | (ram, 0xcd3df0, 1) | (ram, 0xcd3df0, 1), (const, 0x66, 4) | inferred |
| 130 | 0x4ca694 | (unique, 0x31500, 1) = int_notequal((ram, 0xa81f68, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa81f68, 1), (const, 0x0, 1) | inferred |
| 131 | 0x4ca694 | if ((unique, 0x31500, 1)) goto (ram, 0x4ca6e4, 1) |  | (ram, 0x4ca6e4, 1), (unique, 0x31500, 1) | inferred |
| 132 | 0x4ca6a0 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 133 | 0x4ca6a8 | (ram, 0xcd3df0, 1) = copy((const, 0x0, 1)) | (ram, 0xcd3df0, 1) | (const, 0x0, 1) | inferred |
| 134 | 0x4ca6ac | (ram, 0x31a3a0, 8)((unique, 0x23700, 8), (const, 0x20, 4)) |  | (ram, 0x31a3a0, 8), (unique, 0x23700, 8), (const, 0x20, 4) | inferred |
| 135 | 0x4ca6ac | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x7f, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x7f, 4) | inferred |
| 136 | 0x4ca6ac | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x7f, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x7f, 4) | inferred |
| 137 | 0x4ca6ac | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x7f, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x7f, 4) | inferred |
| 138 | 0x4ca6ac | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x7f, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x7f, 4) | inferred |
| 139 | 0x4ca6ac | (ram, 0xa81f58, 8) = indirect((ram, 0xa81f58, 8), (const, 0x7f, 4)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8), (const, 0x7f, 4) | inferred |
| 140 | 0x4ca6ac | (ram, 0xa81f68, 1) = indirect((ram, 0xa81f68, 1), (const, 0x7f, 4)) | (ram, 0xa81f68, 1) | (ram, 0xa81f68, 1), (const, 0x7f, 4) | inferred |
| 141 | 0x4ca6ac | (ram, 0xa81f70, 8) = indirect((ram, 0xa81f70, 8), (const, 0x7f, 4)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (const, 0x7f, 4) | inferred |
| 142 | 0x4ca6ac | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x7f, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x7f, 4) | inferred |
| 143 | 0x4ca6ac | (ram, 0xa82088, 4) = indirect((ram, 0xa82088, 4), (const, 0x7f, 4)) | (ram, 0xa82088, 4) | (ram, 0xa82088, 4), (const, 0x7f, 4) | inferred |
| 144 | 0x4ca6ac | (ram, 0xa8208c, 4) = indirect((ram, 0xa8208c, 4), (const, 0x7f, 4)) | (ram, 0xa8208c, 4) | (ram, 0xa8208c, 4), (const, 0x7f, 4) | inferred |
| 145 | 0x4ca6ac | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x7f, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x7f, 4) | inferred |
| 146 | 0x4ca6ac | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0x7f, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0x7f, 4) | inferred |
| 147 | 0x4ca6ac | (ram, 0xcba8d8, 4) = indirect((ram, 0xcba8d8, 4), (const, 0x7f, 4)) | (ram, 0xcba8d8, 4) | (ram, 0xcba8d8, 4), (const, 0x7f, 4) | inferred |
| 148 | 0x4ca6ac | (ram, 0xcba8dc, 4) = indirect((ram, 0xcba8dc, 4), (const, 0x7f, 4)) | (ram, 0xcba8dc, 4) | (ram, 0xcba8dc, 4), (const, 0x7f, 4) | inferred |
| 149 | 0x4ca6ac | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x7f, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x7f, 4) | inferred |
| 150 | 0x4ca6ac | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x7f, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x7f, 4) | inferred |
| 151 | 0x4ca6ac | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x7f, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x7f, 4) | inferred |
| 152 | 0x4ca6ac | (ram, 0xcd3df0, 1) = indirect((ram, 0xcd3df0, 1), (const, 0x7f, 4)) | (ram, 0xcd3df0, 1) | (ram, 0xcd3df0, 1), (const, 0x7f, 4) | inferred |
| 153 | 0x4ca6bc | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0x10000beb, 8) | exact |
| 154 | 0x4ca6bc | (unique, 0xc200, 8) = ptrsub((ram, 0xa81f58, 8), (const, 0x20, 8)) | (unique, 0xc200, 8) | (ram, 0xa81f58, 8), (const, 0x20, 8) | inferred |
| 155 | 0x4ca6bc | (unique, 0x10000beb, 8) = cast((unique, 0xc200, 8)) | (unique, 0x10000beb, 8) | (unique, 0xc200, 8) | inferred |
| 156 | 0x4ca6c0 | (unique, 0x10000bf3, 4) = *((const, 0x1b1, 4)) | (unique, 0x10000bf3, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 157 | 0x4ca6c0 | (unique, 0xc000, 8) = ptrsub((ram, 0xa81f58, 8), (const, 0x28, 8)) | (unique, 0xc000, 8) | (ram, 0xa81f58, 8), (const, 0x28, 8) | inferred |
| 158 | 0x4ca6c0 | (unique, 0x48f00, 4) = cast((unique, 0x10000bf3, 4)) | (unique, 0x48f00, 4) | (unique, 0x10000bf3, 4) | inferred |
| 159 | 0x4ca6cc | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 160 | 0x4ca6cc | (unique, 0xc000, 8) = ptrsub((ram, 0xa81f58, 8), (const, 0x2c, 8)) | (unique, 0xc000, 8) | (ram, 0xa81f58, 8), (const, 0x2c, 8) | inferred |
| 161 | 0x4ca6d0 | (ram, 0x324d50, 8)((unique, 0x10000bf7, 8), (register, 0x5000, 4), (const, 0x20, 4)) |  | (ram, 0x324d50, 8), (unique, 0x10000bf7, 8), (register, 0x5000, 4),... | inferred |
| 162 | 0x4ca6d0 | (stack, 0xffffffffffffff70, 8) = indirect((register, 0x4048, 8), (const, 0x94, 4)) | (stack, 0xffffffffffffff70, 8) | (register, 0x4048, 8), (const, 0x94, 4) | inferred |
| 163 | 0x4ca6d0 | (stack, 0xffffffffffffff78, 4) = indirect((unique, 0x48f00, 4), (const, 0x94, 4)) | (stack, 0xffffffffffffff78, 4) | (unique, 0x48f00, 4), (const, 0x94, 4) | inferred |
| 164 | 0x4ca6d0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x94, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x94, 4) | inferred |
| 165 | 0x4ca6d0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x94, 4) | inferred |
| 166 | 0x4ca6d0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x94, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x94, 4) | inferred |
| 167 | 0x4ca6d0 | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x94, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x94, 4) | inferred |
| 168 | 0x4ca6d0 | (ram, 0xa81f58, 8) = indirect((ram, 0xa81f58, 8), (const, 0x94, 4)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8), (const, 0x94, 4) | inferred |
| 169 | 0x4ca6d0 | (ram, 0xa81f68, 1) = indirect((ram, 0xa81f68, 1), (const, 0x94, 4)) | (ram, 0xa81f68, 1) | (ram, 0xa81f68, 1), (const, 0x94, 4) | inferred |
| 170 | 0x4ca6d0 | (ram, 0xa81f70, 8) = indirect((ram, 0xa81f70, 8), (const, 0x94, 4)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (const, 0x94, 4) | inferred |
| 171 | 0x4ca6d0 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x94, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x94, 4) | inferred |
| 172 | 0x4ca6d0 | (ram, 0xa82088, 4) = indirect((ram, 0xa82088, 4), (const, 0x94, 4)) | (ram, 0xa82088, 4) | (ram, 0xa82088, 4), (const, 0x94, 4) | inferred |
| 173 | 0x4ca6d0 | (ram, 0xa8208c, 4) = indirect((ram, 0xa8208c, 4), (const, 0x94, 4)) | (ram, 0xa8208c, 4) | (ram, 0xa8208c, 4), (const, 0x94, 4) | inferred |
| 174 | 0x4ca6d0 | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x94, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x94, 4) | inferred |
| 175 | 0x4ca6d0 | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0x94, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0x94, 4) | inferred |
| 176 | 0x4ca6d0 | (ram, 0xcba8d8, 4) = indirect((ram, 0xcba8d8, 4), (const, 0x94, 4)) | (ram, 0xcba8d8, 4) | (ram, 0xcba8d8, 4), (const, 0x94, 4) | inferred |
| 177 | 0x4ca6d0 | (ram, 0xcba8dc, 4) = indirect((ram, 0xcba8dc, 4), (const, 0x94, 4)) | (ram, 0xcba8dc, 4) | (ram, 0xcba8dc, 4), (const, 0x94, 4) | inferred |
| 178 | 0x4ca6d0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x94, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x94, 4) | inferred |
| 179 | 0x4ca6d0 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x94, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x94, 4) | inferred |
| 180 | 0x4ca6d0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x94, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x94, 4) | inferred |
| 181 | 0x4ca6d0 | (ram, 0xcd3df0, 1) = indirect((ram, 0xcd3df0, 1), (const, 0x94, 4)) | (ram, 0xcd3df0, 1) | (ram, 0xcd3df0, 1), (const, 0x94, 4) | inferred |
| 182 | 0x4ca6d0 | (unique, 0x10000bf7, 8) = cast((register, 0x8, 8)) | (unique, 0x10000bf7, 8) | (register, 0x8, 8) | inferred |
| 183 | 0x4ca6dc | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffff90, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffff90, 8) | inferred |
| 184 | 0x4ca6e0 | (ram, 0x323d30, 8)((unique, 0x10000479, 8), (unique, 0x23700, 8)) |  | (ram, 0x323d30, 8), (unique, 0x10000479, 8), (unique, 0x23700, 8) | inferred |
| 185 | 0x4ca6e0 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xa0, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xa0, 4) | inferred |
| 186 | 0x4ca6e0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xa0, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xa0, 4) | inferred |
| 187 | 0x4ca6e0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xa0, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xa0, 4) | inferred |
| 188 | 0x4ca6e0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xa0, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xa0, 4) | inferred |
| 189 | 0x4ca6e0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xa0, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xa0, 4) | inferred |
| 190 | 0x4ca6e0 | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0xa0, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0xa0, 4) | inferred |
| 191 | 0x4ca6e0 | (ram, 0xa81f58, 8) = indirect((ram, 0xa81f58, 8), (const, 0xa0, 4)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8), (const, 0xa0, 4) | inferred |
| 192 | 0x4ca6e0 | (ram, 0xa81f68, 1) = indirect((ram, 0xa81f68, 1), (const, 0xa0, 4)) | (ram, 0xa81f68, 1) | (ram, 0xa81f68, 1), (const, 0xa0, 4) | inferred |
| 193 | 0x4ca6e0 | (ram, 0xa81f70, 8) = indirect((ram, 0xa81f70, 8), (const, 0xa0, 4)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (const, 0xa0, 4) | inferred |
| 194 | 0x4ca6e0 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0xa0, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0xa0, 4) | inferred |
| 195 | 0x4ca6e0 | (ram, 0xa82088, 4) = indirect((ram, 0xa82088, 4), (const, 0xa0, 4)) | (ram, 0xa82088, 4) | (ram, 0xa82088, 4), (const, 0xa0, 4) | inferred |
| 196 | 0x4ca6e0 | (ram, 0xa8208c, 4) = indirect((ram, 0xa8208c, 4), (const, 0xa0, 4)) | (ram, 0xa8208c, 4) | (ram, 0xa8208c, 4), (const, 0xa0, 4) | inferred |
| 197 | 0x4ca6e0 | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0xa0, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0xa0, 4) | inferred |
| 198 | 0x4ca6e0 | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0xa0, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0xa0, 4) | inferred |
| 199 | 0x4ca6e0 | (ram, 0xcba8d8, 4) = indirect((ram, 0xcba8d8, 4), (const, 0xa0, 4)) | (ram, 0xcba8d8, 4) | (ram, 0xcba8d8, 4), (const, 0xa0, 4) | inferred |
| 200 | 0x4ca6e0 | (ram, 0xcba8dc, 4) = indirect((ram, 0xcba8dc, 4), (const, 0xa0, 4)) | (ram, 0xcba8dc, 4) | (ram, 0xcba8dc, 4), (const, 0xa0, 4) | inferred |
| 201 | 0x4ca6e0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xa0, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xa0, 4) | inferred |
| 202 | 0x4ca6e0 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0xa0, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0xa0, 4) | inferred |
| 203 | 0x4ca6e0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xa0, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xa0, 4) | inferred |
| 204 | 0x4ca6e0 | (ram, 0xcd3df0, 1) = indirect((ram, 0xcd3df0, 1), (const, 0xa0, 4)) | (ram, 0xcd3df0, 1) | (ram, 0xcd3df0, 1), (const, 0xa0, 4) | inferred |
| 205 | 0x4ca6e0 | (unique, 0x10000479, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x10000479, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 206 | 0x4ca6e4 | (stack, 0xffffffffffffff70, 8) = phi((stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (stack, 0xffffffffffffff70, 8) | inferred |
| 207 | 0x4ca6e4 | (stack, 0xffffffffffffff78, 4) = phi((stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (stack, 0xffffffffffffff78, 4) | inferred |
| 208 | 0x4ca6e4 | (stack, 0xffffffffffffff90, 4) = phi((stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (stack, 0xffffffffffffff90, 4) | inferred |
| 209 | 0x4ca6e4 | (stack, 0xffffffffffffff94, 4) = phi((stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (stack, 0xffffffffffffff94, 4) | inferred |
| 210 | 0x4ca6e4 | (stack, 0xffffffffffffff98, 4) = phi((stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (stack, 0xffffffffffffff98, 4) | inferred |
| 211 | 0x4ca6e4 | (ram, 0xa72de0, 1) = phi((ram, 0xa72de0, 1), (ram, 0xa72de0, 1)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (ram, 0xa72de0, 1) | inferred |
| 212 | 0x4ca6e4 | (ram, 0xa81f58, 8) = phi((ram, 0xa81f58, 8), (ram, 0xa81f58, 8)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8), (ram, 0xa81f58, 8) | inferred |
| 213 | 0x4ca6e4 | (ram, 0xa81f68, 1) = phi((ram, 0xa81f68, 1), (ram, 0xa81f68, 1)) | (ram, 0xa81f68, 1) | (ram, 0xa81f68, 1), (ram, 0xa81f68, 1) | inferred |
| 214 | 0x4ca6e4 | (ram, 0xa81f70, 8) = phi((ram, 0xa81f70, 8), (ram, 0xa81f70, 8)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (ram, 0xa81f70, 8) | inferred |
| 215 | 0x4ca6e4 | (ram, 0xa81f80, 8) = phi((ram, 0xa81f80, 8), (ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | inferred |
| 216 | 0x4ca6e4 | (ram, 0xa82088, 4) = phi((ram, 0xa82088, 4), (ram, 0xa82088, 4)) | (ram, 0xa82088, 4) | (ram, 0xa82088, 4), (ram, 0xa82088, 4) | inferred |
| 217 | 0x4ca6e4 | (ram, 0xa8208c, 4) = phi((ram, 0xa8208c, 4), (ram, 0xa8208c, 4)) | (ram, 0xa8208c, 4) | (ram, 0xa8208c, 4), (ram, 0xa8208c, 4) | inferred |
| 218 | 0x4ca6e4 | (ram, 0xa82090, 4) = phi((ram, 0xa82090, 4), (ram, 0xa82090, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (ram, 0xa82090, 4) | inferred |
| 219 | 0x4ca6e4 | (ram, 0xa820b8, 4) = phi((ram, 0xa820b8, 4), (ram, 0xa820b8, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (ram, 0xa820b8, 4) | inferred |
| 220 | 0x4ca6e4 | (ram, 0xcba8d8, 4) = phi((ram, 0xcba8d8, 4), (ram, 0xcba8d8, 4)) | (ram, 0xcba8d8, 4) | (ram, 0xcba8d8, 4), (ram, 0xcba8d8, 4) | inferred |
| 221 | 0x4ca6e4 | (ram, 0xcba8dc, 4) = phi((ram, 0xcba8dc, 4), (ram, 0xcba8dc, 4)) | (ram, 0xcba8dc, 4) | (ram, 0xcba8dc, 4), (ram, 0xcba8dc, 4) | inferred |
| 222 | 0x4ca6e4 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 223 | 0x4ca6e4 | (ram, 0xcbb200, 8) = phi((ram, 0xcbb200, 8), (ram, 0xcbb200, 8)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (ram, 0xcbb200, 8) | inferred |
| 224 | 0x4ca6e4 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 225 | 0x4ca6e4 | (ram, 0xcd3df0, 1) = phi((ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1)) | (ram, 0xcd3df0, 1) | (ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1) | inferred |
| 226 | 0x4ca6f0 | (register, 0x108, 1) = int_equal((ram, 0xa82090, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (ram, 0xa82090, 4), (const, 0x2, 4) | inferred |
| 227 | 0x4ca6f4 | if ((register, 0x108, 1)) goto (ram, 0x4cacc0, 1) |  | (ram, 0x4cacc0, 1), (register, 0x108, 1) | inferred |
| 228 | 0x4ca6f8 | (register, 0x108, 1) = int_equal((ram, 0xa82090, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (ram, 0xa82090, 4), (const, 0x1, 4) | inferred |
| 229 | 0x4ca6fc | if ((register, 0x108, 1)) goto (ram, 0x4cace0, 1) |  | (ram, 0x4cace0, 1), (register, 0x108, 1) | inferred |
| 230 | 0x4ca700 | (unique, 0x31300, 1) = int_equal((ram, 0xa82090, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (ram, 0xa82090, 4), (const, 0x0, 4) | inferred |
| 231 | 0x4ca700 | if ((unique, 0x31300, 1)) goto (ram, 0x4ca95c, 1) |  | (ram, 0x4ca95c, 1), (unique, 0x31300, 1) | inferred |
| 232 | 0x4ca714 | (unique, 0x100004e1, 8) = ptrsub((const, 0x0, 8), (const, 0xe2d638, 8)) | (unique, 0x100004e1, 8) | (const, 0x0, 8), (const, 0xe2d638, 8) | inferred |
| 233 | 0x4ca714 | (unique, 0x10000c07, 8) = ptradd((unique, 0x100004e1, 8), (const, 0x100, 8), (const, 0x4, 8)) | (unique, 0x10000c07, 8) | (unique, 0x100004e1, 8), (const, 0x100, 8), (const, 0x4, 8) | inferred |
| 234 | 0x4ca714 | (unique, 0x23700, 8) = cast((unique, 0x10000c07, 8)) | (unique, 0x23700, 8) | (unique, 0x10000c07, 8) | inferred |
| 235 | 0x4ca71c | (register, 0x4000, 4) = (ram, 0x32a000, 8)((unique, 0x10000c0f, 8), (const, 0x40c00000, 4), (const, 0x0, 8)) | (register, 0x4000, 4) | (ram, 0x32a000, 8), (unique, 0x10000c0f, 8), (const, 0x40c00000, 4)... | inferred |
| 236 | 0x4ca71c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xd1, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xd1, 4) | inferred |
| 237 | 0x4ca71c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xd1, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xd1, 4) | inferred |
| 238 | 0x4ca71c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xd1, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xd1, 4) | inferred |
| 239 | 0x4ca71c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xd1, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xd1, 4) | inferred |
| 240 | 0x4ca71c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xd1, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xd1, 4) | inferred |
| 241 | 0x4ca71c | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0xd1, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0xd1, 4) | inferred |
| 242 | 0x4ca71c | (ram, 0xa81f58, 8) = indirect((ram, 0xa81f58, 8), (const, 0xd1, 4)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8), (const, 0xd1, 4) | inferred |
| 243 | 0x4ca71c | (ram, 0xa81f68, 1) = indirect((ram, 0xa81f68, 1), (const, 0xd1, 4)) | (ram, 0xa81f68, 1) | (ram, 0xa81f68, 1), (const, 0xd1, 4) | inferred |
| 244 | 0x4ca71c | (ram, 0xa81f70, 8) = indirect((ram, 0xa81f70, 8), (const, 0xd1, 4)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (const, 0xd1, 4) | inferred |
| 245 | 0x4ca71c | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0xd1, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0xd1, 4) | inferred |
| 246 | 0x4ca71c | (ram, 0xa82088, 4) = indirect((ram, 0xa82088, 4), (const, 0xd1, 4)) | (ram, 0xa82088, 4) | (ram, 0xa82088, 4), (const, 0xd1, 4) | inferred |
| 247 | 0x4ca71c | (ram, 0xa8208c, 4) = indirect((ram, 0xa8208c, 4), (const, 0xd1, 4)) | (ram, 0xa8208c, 4) | (ram, 0xa8208c, 4), (const, 0xd1, 4) | inferred |
| 248 | 0x4ca71c | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0xd1, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0xd1, 4) | inferred |
| 249 | 0x4ca71c | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0xd1, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0xd1, 4) | inferred |
| 250 | 0x4ca71c | (ram, 0xcba8d8, 4) = indirect((ram, 0xcba8d8, 4), (const, 0xd1, 4)) | (ram, 0xcba8d8, 4) | (ram, 0xcba8d8, 4), (const, 0xd1, 4) | inferred |
| 251 | 0x4ca71c | (ram, 0xcba8dc, 4) = indirect((ram, 0xcba8dc, 4), (const, 0xd1, 4)) | (ram, 0xcba8dc, 4) | (ram, 0xcba8dc, 4), (const, 0xd1, 4) | inferred |
| 252 | 0x4ca71c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xd1, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xd1, 4) | inferred |
| 253 | 0x4ca71c | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0xd1, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0xd1, 4) | inferred |
| 254 | 0x4ca71c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xd1, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xd1, 4) | inferred |
| 255 | 0x4ca71c | (ram, 0xcd3df0, 1) = indirect((ram, 0xcd3df0, 1), (const, 0xd1, 4)) | (ram, 0xcd3df0, 1) | (ram, 0xcd3df0, 1), (const, 0xd1, 4) | inferred |
| 256 | 0x4ca71c | (unique, 0x100004e9, 8) = ptrsub((const, 0x0, 8), (const, 0xe2d638, 8)) | (unique, 0x100004e9, 8) | (const, 0x0, 8), (const, 0xe2d638, 8) | inferred |
| 257 | 0x4ca71c | (unique, 0x100004f1, 8) = ptradd((unique, 0x100004e9, 8), (const, 0x100, 8), (const, 0x4, 8)) | (unique, 0x100004f1, 8) | (unique, 0x100004e9, 8), (const, 0x100, 8), (const, 0x4, 8) | inferred |
| 258 | 0x4ca71c | (unique, 0x10000c0f, 8) = cast((unique, 0x100004f1, 8)) | (unique, 0x10000c0f, 8) | (unique, 0x100004f1, 8) | inferred |
| 259 | 0x4ca728 | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0xffffffff, 4) | inferred |
| 260 | 0x4ca728 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0xd5, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0xd5, 4) | inferred |
| 261 | 0x4ca728 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0xd5, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0xd5, 4) | inferred |
| 262 | 0x4ca728 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0xd5, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0xd5, 4) | inferred |
| 263 | 0x4ca728 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0xd5, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0xd5, 4) | inferred |
| 264 | 0x4ca728 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0xd5, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0xd5, 4) | inferred |
| 265 | 0x4ca728 | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0xd5, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0xd5, 4) | inferred |
| 266 | 0x4ca728 | (ram, 0xa81f58, 8) = indirect((ram, 0xa81f58, 8), (const, 0xd5, 4)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8), (const, 0xd5, 4) | inferred |
| 267 | 0x4ca728 | (ram, 0xa81f68, 1) = indirect((ram, 0xa81f68, 1), (const, 0xd5, 4)) | (ram, 0xa81f68, 1) | (ram, 0xa81f68, 1), (const, 0xd5, 4) | inferred |
| 268 | 0x4ca728 | (ram, 0xa81f70, 8) = indirect((ram, 0xa81f70, 8), (const, 0xd5, 4)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (const, 0xd5, 4) | inferred |
| 269 | 0x4ca728 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0xd5, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0xd5, 4) | inferred |
| 270 | 0x4ca728 | (ram, 0xa82088, 4) = indirect((ram, 0xa82088, 4), (const, 0xd5, 4)) | (ram, 0xa82088, 4) | (ram, 0xa82088, 4), (const, 0xd5, 4) | inferred |
| 271 | 0x4ca728 | (ram, 0xa8208c, 4) = indirect((ram, 0xa8208c, 4), (const, 0xd5, 4)) | (ram, 0xa8208c, 4) | (ram, 0xa8208c, 4), (const, 0xd5, 4) | inferred |
| 272 | 0x4ca728 | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0xd5, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0xd5, 4) | inferred |
| 273 | 0x4ca728 | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0xd5, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0xd5, 4) | inferred |
| 274 | 0x4ca728 | (ram, 0xcba8d8, 4) = indirect((ram, 0xcba8d8, 4), (const, 0xd5, 4)) | (ram, 0xcba8d8, 4) | (ram, 0xcba8d8, 4), (const, 0xd5, 4) | inferred |
| 275 | 0x4ca728 | (ram, 0xcba8dc, 4) = indirect((ram, 0xcba8dc, 4), (const, 0xd5, 4)) | (ram, 0xcba8dc, 4) | (ram, 0xcba8dc, 4), (const, 0xd5, 4) | inferred |
| 276 | 0x4ca728 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xd5, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xd5, 4) | inferred |
| 277 | 0x4ca728 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0xd5, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0xd5, 4) | inferred |
| 278 | 0x4ca728 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xd5, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xd5, 4) | inferred |
| 279 | 0x4ca728 | (ram, 0xcd3df0, 1) = indirect((ram, 0xcd3df0, 1), (const, 0xd5, 4)) | (ram, 0xcd3df0, 1) | (ram, 0xcd3df0, 1), (const, 0xd5, 4) | inferred |
| 280 | 0x4ca740 | (ram, 0xa82088, 4) = copy((const, 0x0, 4)) | (ram, 0xa82088, 4) | (const, 0x0, 4) | inferred |
| 281 | 0x4ca744 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 282 | 0x4ca744 | if ((unique, 0x31500, 1)) goto (ram, 0x4ca7a0, 1) |  | (ram, 0x4ca7a0, 1), (unique, 0x31500, 1) | inferred |
| 283 | 0x4ca754 | (register, 0x4058, 4) = copy((const, 0x0, 4)) | (register, 0x4058, 4) | (const, 0x0, 4) | inferred |
| 284 | 0x4ca758 | (register, 0x4068, 4) = (unique, 0x10000396, 4) + (const, 0x1, 4) | (register, 0x4068, 4) | (unique, 0x10000396, 4), (const, 0x1, 4) | exact |
| 285 | 0x4ca758 | (unique, 0x100002c0, 4) = int_2comp((register, 0x4000, 4)) | (unique, 0x100002c0, 4) | (register, 0x4000, 4) | inferred |
| 286 | 0x4ca760 | (unique, 0x10000c17, 8) = *((const, 0x1b1, 4)) | (unique, 0x10000c17, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 287 | 0x4ca760 | (register, 0x40a0, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40a0, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 288 | 0x4ca760 | (register, 0x4058, 4) = phi((register, 0x4058, 4), (register, 0x4058, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (register, 0x4058, 4) | inferred |
| 289 | 0x4ca760 | (unique, 0x10000396, 4) = phi((unique, 0x100002c0, 4), (register, 0x4068, 4)) | (unique, 0x10000396, 4) | (unique, 0x100002c0, 4), (register, 0x4068, 4) | inferred |
| 290 | 0x4ca760 | (ram, 0xa72de0, 1) = phi((ram, 0xa72de0, 1), (ram, 0xa72de0, 1)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (ram, 0xa72de0, 1) | inferred |
| 291 | 0x4ca760 | (ram, 0xa81f58, 8) = phi((ram, 0xa81f58, 8), (ram, 0xa81f58, 8)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8), (ram, 0xa81f58, 8) | inferred |
| 292 | 0x4ca760 | (ram, 0xa81f68, 1) = phi((ram, 0xa81f68, 1), (ram, 0xa81f68, 1)) | (ram, 0xa81f68, 1) | (ram, 0xa81f68, 1), (ram, 0xa81f68, 1) | inferred |
| 293 | 0x4ca760 | (ram, 0xa81f70, 8) = phi((ram, 0xa81f70, 8), (ram, 0xa81f70, 8)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (ram, 0xa81f70, 8) | inferred |
| 294 | 0x4ca760 | (ram, 0xa81f80, 8) = phi((ram, 0xa81f80, 8), (ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | inferred |
| 295 | 0x4ca760 | (ram, 0xa82088, 4) = phi((ram, 0xa82088, 4), (ram, 0xa82088, 4)) | (ram, 0xa82088, 4) | (ram, 0xa82088, 4), (ram, 0xa82088, 4) | inferred |
| 296 | 0x4ca760 | (ram, 0xa820b8, 4) = phi((ram, 0xa820b8, 4), (ram, 0xa820b8, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (ram, 0xa820b8, 4) | inferred |
| 297 | 0x4ca760 | (ram, 0xcba8d8, 4) = phi((ram, 0xcba8d8, 4), (ram, 0xcba8d8, 4)) | (ram, 0xcba8d8, 4) | (ram, 0xcba8d8, 4), (ram, 0xcba8d8, 4) | inferred |
| 298 | 0x4ca760 | (ram, 0xcba8dc, 4) = phi((ram, 0xcba8dc, 4), (ram, 0xcba8dc, 4)) | (ram, 0xcba8dc, 4) | (ram, 0xcba8dc, 4), (ram, 0xcba8dc, 4) | inferred |
| 299 | 0x4ca760 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 300 | 0x4ca760 | (ram, 0xcbb200, 8) = phi((ram, 0xcbb200, 8), (ram, 0xcbb200, 8)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (ram, 0xcbb200, 8) | inferred |
| 301 | 0x4ca760 | (ram, 0xcd3df0, 1) = phi((ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1)) | (ram, 0xcd3df0, 1) | (ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1) | inferred |
| 302 | 0x4ca760 | (register, 0x4078, 8) = cast((unique, 0x10000c17, 8)) | (register, 0x4078, 8) | (unique, 0x10000c17, 8) | inferred |
| 303 | 0x4ca764 | (register, 0x108, 1) = int_notequal((register, 0x4078, 8), (register, 0x4000, 8)) | (register, 0x108, 1) | (register, 0x4078, 8), (register, 0x4000, 8) | inferred |
| 304 | 0x4ca768 | if ((register, 0x108, 1)) goto (ram, 0x4ca78c, 1) |  | (ram, 0x4ca78c, 1), (register, 0x108, 1) | inferred |
| 305 | 0x4ca76c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 306 | 0x4ca76c | (unique, 0x100005c1, 8) = ptrsub((register, 0x4078, 8), (const, 0x0, 8)) | (unique, 0x100005c1, 8) | (register, 0x4078, 8), (const, 0x0, 8) | inferred |
| 307 | 0x4ca76c | (unique, 0x100005d1, 8) = ptrsub((unique, 0x100005c1, 8), (const, 0x0, 8)) | (unique, 0x100005d1, 8) | (unique, 0x100005c1, 8), (const, 0x0, 8) | inferred |
| 308 | 0x4ca76c | (unique, 0x100005e1, 8) = ptrsub((unique, 0x100005d1, 8), (const, 0x0, 8)) | (unique, 0x100005e1, 8) | (unique, 0x100005d1, 8), (const, 0x0, 8) | inferred |
| 309 | 0x4ca76c | (unique, 0xbc00, 8) = ptrsub((unique, 0x100005e1, 8), (const, 0x4b, 8)) | (unique, 0xbc00, 8) | (unique, 0x100005e1, 8), (const, 0x4b, 8) | inferred |
| 310 | 0x4ca770 | (register, 0x108, 1) = int_equal((ram, 0xcc2418, 4), (register, 0x4080, 4)) | (register, 0x108, 1) | (ram, 0xcc2418, 4), (register, 0x4080, 4) | inferred |
| 311 | 0x4ca770 | (register, 0x4080, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4080, 4) | (unique, 0x4a100, 1) | inferred |
| 312 | 0x4ca774 | if ((register, 0x108, 1)) goto (ram, 0x4ca78c, 1) |  | (ram, 0x4ca78c, 1), (register, 0x108, 1) | inferred |
| 313 | 0x4ca778 | (register, 0x4080, 8) = *((const, 0x1b1, 4)) | (register, 0x4080, 8) | (const, 0x1b1, 4), (register, 0x40a0, 8) | exact |
| 314 | 0x4ca77c | (unique, 0xb700, 8) = int_sext((register, 0x4058, 4)) | (unique, 0xb700, 8) | (register, 0x4058, 4) | inferred |
| 315 | 0x4ca77c | *((unique, 0xe300, 8)) = (unique, 0x10000c1f, 8) |  | (const, 0x1b1, 4), (unique, 0xe300, 8), (unique, 0x10000c1f, 8) | exact |
| 316 | 0x4ca77c | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x10e, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x10e, 4) | inferred |
| 317 | 0x4ca77c | (ram, 0xa81f58, 8) = indirect((ram, 0xa81f58, 8), (const, 0x10e, 4)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8), (const, 0x10e, 4) | inferred |
| 318 | 0x4ca77c | (ram, 0xa81f68, 1) = indirect((ram, 0xa81f68, 1), (const, 0x10e, 4)) | (ram, 0xa81f68, 1) | (ram, 0xa81f68, 1), (const, 0x10e, 4) | inferred |
| 319 | 0x4ca77c | (ram, 0xa81f70, 8) = indirect((ram, 0xa81f70, 8), (const, 0x10e, 4)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (const, 0x10e, 4) | inferred |
| 320 | 0x4ca77c | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x10e, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x10e, 4) | inferred |
| 321 | 0x4ca77c | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0x10e, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0x10e, 4) | inferred |
| 322 | 0x4ca77c | (ram, 0xcba8d8, 4) = indirect((ram, 0xcba8d8, 4), (const, 0x10e, 4)) | (ram, 0xcba8d8, 4) | (ram, 0xcba8d8, 4), (const, 0x10e, 4) | inferred |
| 323 | 0x4ca77c | (ram, 0xcba8dc, 4) = indirect((ram, 0xcba8dc, 4), (const, 0x10e, 4)) | (ram, 0xcba8dc, 4) | (ram, 0xcba8dc, 4), (const, 0x10e, 4) | inferred |
| 324 | 0x4ca77c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x10e, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x10e, 4) | inferred |
| 325 | 0x4ca77c | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x10e, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x10e, 4) | inferred |
| 326 | 0x4ca77c | (ram, 0xcd3df0, 1) = indirect((ram, 0xcd3df0, 1), (const, 0x10e, 4)) | (ram, 0xcd3df0, 1) | (ram, 0xcd3df0, 1), (const, 0x10e, 4) | inferred |
| 327 | 0x4ca77c | (unique, 0x10000449, 8) = ptrsub((const, 0x0, 8), (const, 0xa81f88, 8)) | (unique, 0x10000449, 8) | (const, 0x0, 8), (const, 0xa81f88, 8) | inferred |
| 328 | 0x4ca77c | (unique, 0xe300, 8) = ptradd((unique, 0x10000449, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x10000449, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 329 | 0x4ca77c | (unique, 0x10000c1f, 8) = cast((register, 0x4078, 8)) | (unique, 0x10000c1f, 8) | (register, 0x4078, 8) | inferred |
| 330 | 0x4ca780 | (unique, 0x22f00, 4) = (register, 0x4058, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4058, 4), (const, 0x1, 4) | exact |
| 331 | 0x4ca788 | (unique, 0x10000c27, 8) = (register, 0x4080, 8) + (const, 0x4b, 8) | (unique, 0x10000c27, 8) | (register, 0x4080, 8), (const, 0x4b, 8) | exact |
| 332 | 0x4ca788 | *((unique, 0xbc00, 8)) = (const, 0xd, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xd, 1) | exact |
| 333 | 0x4ca788 | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x11a, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x11a, 4) | inferred |
| 334 | 0x4ca788 | (ram, 0xa81f58, 8) = indirect((ram, 0xa81f58, 8), (const, 0x11a, 4)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8), (const, 0x11a, 4) | inferred |
| 335 | 0x4ca788 | (ram, 0xa81f68, 1) = indirect((ram, 0xa81f68, 1), (const, 0x11a, 4)) | (ram, 0xa81f68, 1) | (ram, 0xa81f68, 1), (const, 0x11a, 4) | inferred |
| 336 | 0x4ca788 | (ram, 0xa81f70, 8) = indirect((ram, 0xa81f70, 8), (const, 0x11a, 4)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (const, 0x11a, 4) | inferred |
| 337 | 0x4ca788 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x11a, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x11a, 4) | inferred |
| 338 | 0x4ca788 | (ram, 0xa82088, 4) = indirect((unique, 0x10000bbb, 4), (const, 0x11a, 4)) | (ram, 0xa82088, 4) | (unique, 0x10000bbb, 4), (const, 0x11a, 4) | inferred |
| 339 | 0x4ca788 | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0x11a, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0x11a, 4) | inferred |
| 340 | 0x4ca788 | (ram, 0xcba8d8, 4) = indirect((ram, 0xcba8d8, 4), (const, 0x11a, 4)) | (ram, 0xcba8d8, 4) | (ram, 0xcba8d8, 4), (const, 0x11a, 4) | inferred |
| 341 | 0x4ca788 | (ram, 0xcba8dc, 4) = indirect((ram, 0xcba8dc, 4), (const, 0x11a, 4)) | (ram, 0xcba8dc, 4) | (ram, 0xcba8dc, 4), (const, 0x11a, 4) | inferred |
| 342 | 0x4ca788 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x11a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x11a, 4) | inferred |
| 343 | 0x4ca788 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x11a, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x11a, 4) | inferred |
| 344 | 0x4ca788 | (ram, 0xcd3df0, 1) = indirect((ram, 0xcd3df0, 1), (const, 0x11a, 4)) | (ram, 0xcd3df0, 1) | (ram, 0xcd3df0, 1), (const, 0x11a, 4) | inferred |
| 345 | 0x4ca788 | (unique, 0x10000bbb, 4) = copy((unique, 0x22f00, 4)) | (unique, 0x10000bbb, 4) | (unique, 0x22f00, 4) | inferred |
| 346 | 0x4ca788 | (unique, 0xbc00, 8) = cast((unique, 0x10000c27, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000c27, 8) | inferred |
| 347 | 0x4ca78c | (unique, 0x31500, 1) = int_notequal((register, 0x4068, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4068, 4), (const, 0x0, 4) | inferred |
| 348 | 0x4ca78c | if ((unique, 0x31500, 1)) goto (ram, 0x4ca7a0, 1) |  | (ram, 0x4ca7a0, 1), (unique, 0x31500, 1) | inferred |
| 349 | 0x4ca78c | (register, 0x4058, 4) = phi((register, 0x4058, 4), (register, 0x4058, 4), (unique, 0x22f00, 4)) | (register, 0x4058, 4) | (register, 0x4058, 4), (register, 0x4058, 4), (unique, 0x22f00, 4) | inferred |
| 350 | 0x4ca78c | (ram, 0xa72de0, 1) = phi((ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1) | inferred |
| 351 | 0x4ca78c | (ram, 0xa81f58, 8) = phi((ram, 0xa81f58, 8), (ram, 0xa81f58, 8), (ram, 0xa81f58, 8)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8), (ram, 0xa81f58, 8), (ram, 0xa81f58, 8) | inferred |
| 352 | 0x4ca78c | (ram, 0xa81f68, 1) = phi((ram, 0xa81f68, 1), (ram, 0xa81f68, 1), (ram, 0xa81f68, 1)) | (ram, 0xa81f68, 1) | (ram, 0xa81f68, 1), (ram, 0xa81f68, 1), (ram, 0xa81f68, 1) | inferred |
| 353 | 0x4ca78c | (ram, 0xa81f70, 8) = phi((ram, 0xa81f70, 8), (ram, 0xa81f70, 8), (ram, 0xa81f70, 8)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (ram, 0xa81f70, 8), (ram, 0xa81f70, 8) | inferred |
| 354 | 0x4ca78c | (ram, 0xa81f80, 8) = phi((ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | inferred |
| 355 | 0x4ca78c | (ram, 0xa82088, 4) = phi((ram, 0xa82088, 4), (ram, 0xa82088, 4), (ram, 0xa82088, 4)) | (ram, 0xa82088, 4) | (ram, 0xa82088, 4), (ram, 0xa82088, 4), (ram, 0xa82088, 4) | inferred |
| 356 | 0x4ca78c | (ram, 0xa820b8, 4) = phi((ram, 0xa820b8, 4), (ram, 0xa820b8, 4), (ram, 0xa820b8, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (ram, 0xa820b8, 4), (ram, 0xa820b8, 4) | inferred |
| 357 | 0x4ca78c | (ram, 0xcba8d8, 4) = phi((ram, 0xcba8d8, 4), (ram, 0xcba8d8, 4), (ram, 0xcba8d8, 4)) | (ram, 0xcba8d8, 4) | (ram, 0xcba8d8, 4), (ram, 0xcba8d8, 4), (ram, 0xcba8d8, 4) | inferred |
| 358 | 0x4ca78c | (ram, 0xcba8dc, 4) = phi((ram, 0xcba8dc, 4), (ram, 0xcba8dc, 4), (ram, 0xcba8dc, 4)) | (ram, 0xcba8dc, 4) | (ram, 0xcba8dc, 4), (ram, 0xcba8dc, 4), (ram, 0xcba8dc, 4) | inferred |
| 359 | 0x4ca78c | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 360 | 0x4ca78c | (ram, 0xcbb200, 8) = phi((ram, 0xcbb200, 8), (ram, 0xcbb200, 8), (ram, 0xcbb200, 8)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (ram, 0xcbb200, 8), (ram, 0xcbb200, 8) | inferred |
| 361 | 0x4ca78c | (ram, 0xcd3df0, 1) = phi((ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1)) | (ram, 0xcd3df0, 1) | (ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1) | inferred |
| 362 | 0x4ca790 | (unique, 0x23700, 8) = ptradd((register, 0x40a0, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x40a0, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 363 | 0x4ca79c | (unique, 0x2400, 1) = int_sless((register, 0x4058, 4), (const, 0x20, 4)) | (unique, 0x2400, 1) | (register, 0x4058, 4), (const, 0x20, 4) | inferred |
| 364 | 0x4ca79c | if ((unique, 0x2400, 1)) goto (ram, 0x4ca760, 1) |  | (ram, 0x4ca760, 1), (unique, 0x2400, 1) | inferred |
| 365 | 0x4ca7a0 | (ram, 0xa72de0, 1) = phi((ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1) | inferred |
| 366 | 0x4ca7a0 | (ram, 0xa81f58, 8) = phi((ram, 0xa81f58, 8), (ram, 0xa81f58, 8), (ram, 0xa81f58, 8)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8), (ram, 0xa81f58, 8), (ram, 0xa81f58, 8) | inferred |
| 367 | 0x4ca7a0 | (ram, 0xa81f68, 1) = phi((ram, 0xa81f68, 1), (ram, 0xa81f68, 1), (ram, 0xa81f68, 1)) | (ram, 0xa81f68, 1) | (ram, 0xa81f68, 1), (ram, 0xa81f68, 1), (ram, 0xa81f68, 1) | inferred |
| 368 | 0x4ca7a0 | (ram, 0xa81f70, 8) = phi((ram, 0xa81f70, 8), (ram, 0xa81f70, 8), (ram, 0xa81f70, 8)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (ram, 0xa81f70, 8), (ram, 0xa81f70, 8) | inferred |
| 369 | 0x4ca7a0 | (ram, 0xa81f80, 8) = phi((ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (ram, 0xa81f80, 8), (ram, 0xa81f80, 8) | inferred |
| 370 | 0x4ca7a0 | (ram, 0xa82088, 4) = phi((ram, 0xa82088, 4), (ram, 0xa82088, 4), (ram, 0xa82088, 4)) | (ram, 0xa82088, 4) | (ram, 0xa82088, 4), (ram, 0xa82088, 4), (ram, 0xa82088, 4) | inferred |
| 371 | 0x4ca7a0 | (ram, 0xa820b8, 4) = phi((ram, 0xa820b8, 4), (ram, 0xa820b8, 4), (ram, 0xa820b8, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (ram, 0xa820b8, 4), (ram, 0xa820b8, 4) | inferred |
| 372 | 0x4ca7a0 | (ram, 0xcba8d8, 4) = phi((ram, 0xcba8d8, 4), (ram, 0xcba8d8, 4), (ram, 0xcba8d8, 4)) | (ram, 0xcba8d8, 4) | (ram, 0xcba8d8, 4), (ram, 0xcba8d8, 4), (ram, 0xcba8d8, 4) | inferred |
| 373 | 0x4ca7a0 | (ram, 0xcba8dc, 4) = phi((ram, 0xcba8dc, 4), (ram, 0xcba8dc, 4), (ram, 0xcba8dc, 4)) | (ram, 0xcba8dc, 4) | (ram, 0xcba8dc, 4), (ram, 0xcba8dc, 4), (ram, 0xcba8dc, 4) | inferred |
| 374 | 0x4ca7a0 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 375 | 0x4ca7a0 | (ram, 0xcbb200, 8) = phi((ram, 0xcbb200, 8), (ram, 0xcbb200, 8), (ram, 0xcbb200, 8)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (ram, 0xcbb200, 8), (ram, 0xcbb200, 8) | inferred |
| 376 | 0x4ca7a0 | (ram, 0xcd3df0, 1) = phi((ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1)) | (ram, 0xcd3df0, 1) | (ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1), (ram, 0xcd3df0, 1) | inferred |
| 377 | 0x4ca7b0 | (ram, 0xa8208c, 4) = copy((ram, 0xcc2418, 4)) | (ram, 0xa8208c, 4) | (ram, 0xcc2418, 4) | inferred |
| 378 | 0x4ca7b8 | (ram, 0xa82090, 4) = copy((const, 0x1, 4)) | (ram, 0xa82090, 4) | (const, 0x1, 4) | inferred |
| 379 | 0x4ca7bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 380 | 0x4ca7bc | (unique, 0xbc00, 8) = ptrsub((ram, 0xa81f58, 8), (const, 0x32, 8)) | (unique, 0xbc00, 8) | (ram, 0xa81f58, 8), (const, 0x32, 8) | inferred |
| 381 | 0x4ca7c0 | (register, 0x4048, 4) = int_zext((unique, 0x4a100, 1)) | (register, 0x4048, 4) | (unique, 0x4a100, 1) | inferred |
| 382 | 0x4ca7c4 | (register, 0x4000, 8) = (ram, 0x31a3b0, 8)((register, 0x4008, 8)) | (register, 0x4000, 8) | (ram, 0x31a3b0, 8), (register, 0x4008, 8) | inferred |
| 383 | 0x4ca7c4 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x148, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x148, 4) | inferred |
| 384 | 0x4ca7c4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x148, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x148, 4) | inferred |
| 385 | 0x4ca7c4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x148, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x148, 4) | inferred |
| 386 | 0x4ca7c4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x148, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x148, 4) | inferred |
| 387 | 0x4ca7c4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x148, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x148, 4) | inferred |
| 388 | 0x4ca7c4 | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x148, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x148, 4) | inferred |
| 389 | 0x4ca7c4 | (ram, 0xa81f58, 8) = indirect((ram, 0xa81f58, 8), (const, 0x148, 4)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8), (const, 0x148, 4) | inferred |
| 390 | 0x4ca7c4 | (ram, 0xa81f68, 1) = indirect((ram, 0xa81f68, 1), (const, 0x148, 4)) | (ram, 0xa81f68, 1) | (ram, 0xa81f68, 1), (const, 0x148, 4) | inferred |
| 391 | 0x4ca7c4 | (ram, 0xa81f70, 8) = indirect((ram, 0xa81f70, 8), (const, 0x148, 4)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (const, 0x148, 4) | inferred |
| 392 | 0x4ca7c4 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x148, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x148, 4) | inferred |
| 393 | 0x4ca7c4 | (ram, 0xa82088, 4) = indirect((ram, 0xa82088, 4), (const, 0x148, 4)) | (ram, 0xa82088, 4) | (ram, 0xa82088, 4), (const, 0x148, 4) | inferred |
| 394 | 0x4ca7c4 | (ram, 0xa8208c, 4) = indirect((ram, 0xa8208c, 4), (const, 0x148, 4)) | (ram, 0xa8208c, 4) | (ram, 0xa8208c, 4), (const, 0x148, 4) | inferred |
| 395 | 0x4ca7c4 | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x148, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x148, 4) | inferred |
| 396 | 0x4ca7c4 | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0x148, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0x148, 4) | inferred |
| 397 | 0x4ca7c4 | (ram, 0xcba8d8, 4) = indirect((ram, 0xcba8d8, 4), (const, 0x148, 4)) | (ram, 0xcba8d8, 4) | (ram, 0xcba8d8, 4), (const, 0x148, 4) | inferred |
| 398 | 0x4ca7c4 | (ram, 0xcba8dc, 4) = indirect((ram, 0xcba8dc, 4), (const, 0x148, 4)) | (ram, 0xcba8dc, 4) | (ram, 0xcba8dc, 4), (const, 0x148, 4) | inferred |
| 399 | 0x4ca7c4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x148, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x148, 4) | inferred |
| 400 | 0x4ca7c4 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x148, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x148, 4) | inferred |
| 401 | 0x4ca7c4 | (ram, 0xcc2418, 4) = indirect((register, 0x4048, 4), (const, 0x148, 4)) | (ram, 0xcc2418, 4) | (register, 0x4048, 4), (const, 0x148, 4) | inferred |
| 402 | 0x4ca7c4 | (ram, 0xcd3df0, 1) = indirect((ram, 0xcd3df0, 1), (const, 0x148, 4)) | (ram, 0xcd3df0, 1) | (ram, 0xcd3df0, 1), (const, 0x148, 4) | inferred |
| 403 | 0x4ca7cc | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 404 | 0x4ca7cc | if ((unique, 0x31600, 1)) goto (ram, 0x4cad70, 1) |  | (ram, 0x4cad70, 1), (unique, 0x31600, 1) | inferred |
| 405 | 0x4ca7d4 | (register, 0x4000, 8) = (ram, 0x327c00, 8)((const, 0x18, 8)) | (register, 0x4000, 8) | (ram, 0x327c00, 8), (const, 0x18, 8) | inferred |
| 406 | 0x4ca7d4 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x150, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x150, 4) | inferred |
| 407 | 0x4ca7d4 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x150, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x150, 4) | inferred |
| 408 | 0x4ca7d4 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x150, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x150, 4) | inferred |
| 409 | 0x4ca7d4 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x150, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x150, 4) | inferred |
| 410 | 0x4ca7d4 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x150, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x150, 4) | inferred |
| 411 | 0x4ca7d4 | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x150, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x150, 4) | inferred |
| 412 | 0x4ca7d4 | (ram, 0xa81f58, 8) = indirect((ram, 0xa81f58, 8), (const, 0x150, 4)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8), (const, 0x150, 4) | inferred |
| 413 | 0x4ca7d4 | (ram, 0xa81f68, 1) = indirect((ram, 0xa81f68, 1), (const, 0x150, 4)) | (ram, 0xa81f68, 1) | (ram, 0xa81f68, 1), (const, 0x150, 4) | inferred |
| 414 | 0x4ca7d4 | (ram, 0xa81f70, 8) = indirect((ram, 0xa81f70, 8), (const, 0x150, 4)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (const, 0x150, 4) | inferred |
| 415 | 0x4ca7d4 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x150, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x150, 4) | inferred |
| 416 | 0x4ca7d4 | (ram, 0xa82088, 4) = indirect((ram, 0xa82088, 4), (const, 0x150, 4)) | (ram, 0xa82088, 4) | (ram, 0xa82088, 4), (const, 0x150, 4) | inferred |
| 417 | 0x4ca7d4 | (ram, 0xa8208c, 4) = indirect((ram, 0xa8208c, 4), (const, 0x150, 4)) | (ram, 0xa8208c, 4) | (ram, 0xa8208c, 4), (const, 0x150, 4) | inferred |
| 418 | 0x4ca7d4 | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x150, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x150, 4) | inferred |
| 419 | 0x4ca7d4 | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0x150, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0x150, 4) | inferred |
| 420 | 0x4ca7d4 | (ram, 0xcba8d8, 4) = indirect((ram, 0xcba8d8, 4), (const, 0x150, 4)) | (ram, 0xcba8d8, 4) | (ram, 0xcba8d8, 4), (const, 0x150, 4) | inferred |
| 421 | 0x4ca7d4 | (ram, 0xcba8dc, 4) = indirect((ram, 0xcba8dc, 4), (const, 0x150, 4)) | (ram, 0xcba8dc, 4) | (ram, 0xcba8dc, 4), (const, 0x150, 4) | inferred |
| 422 | 0x4ca7d4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x150, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x150, 4) | inferred |
| 423 | 0x4ca7d4 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x150, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x150, 4) | inferred |
| 424 | 0x4ca7d4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x150, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x150, 4) | inferred |
| 425 | 0x4ca7d4 | (ram, 0xcd3df0, 1) = indirect((ram, 0xcd3df0, 1), (const, 0x150, 4)) | (ram, 0xcd3df0, 1) | (ram, 0xcd3df0, 1), (const, 0x150, 4) | inferred |
| 426 | 0x4ca7e0 | (ram, 0x3196a0, 8)((register, 0x4000, 8), (register, 0x4008, 8)) |  | (ram, 0x3196a0, 8), (register, 0x4000, 8), (register, 0x4008, 8) | inferred |
| 427 | 0x4ca7e0 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x154, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x154, 4) | inferred |
| 428 | 0x4ca7e0 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x154, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x154, 4) | inferred |
| 429 | 0x4ca7e0 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x154, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x154, 4) | inferred |
| 430 | 0x4ca7e0 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x154, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x154, 4) | inferred |
| 431 | 0x4ca7e0 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x154, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x154, 4) | inferred |
| 432 | 0x4ca7e0 | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x154, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x154, 4) | inferred |
| 433 | 0x4ca7e0 | (ram, 0xa81f58, 8) = indirect((ram, 0xa81f58, 8), (const, 0x154, 4)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8), (const, 0x154, 4) | inferred |
| 434 | 0x4ca7e0 | (ram, 0xa81f68, 1) = indirect((ram, 0xa81f68, 1), (const, 0x154, 4)) | (ram, 0xa81f68, 1) | (ram, 0xa81f68, 1), (const, 0x154, 4) | inferred |
| 435 | 0x4ca7e0 | (ram, 0xa81f70, 8) = indirect((ram, 0xa81f70, 8), (const, 0x154, 4)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (const, 0x154, 4) | inferred |
| 436 | 0x4ca7e0 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x154, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x154, 4) | inferred |
| 437 | 0x4ca7e0 | (ram, 0xa82088, 4) = indirect((ram, 0xa82088, 4), (const, 0x154, 4)) | (ram, 0xa82088, 4) | (ram, 0xa82088, 4), (const, 0x154, 4) | inferred |
| 438 | 0x4ca7e0 | (ram, 0xa8208c, 4) = indirect((ram, 0xa8208c, 4), (const, 0x154, 4)) | (ram, 0xa8208c, 4) | (ram, 0xa8208c, 4), (const, 0x154, 4) | inferred |
| 439 | 0x4ca7e0 | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x154, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x154, 4) | inferred |
| 440 | 0x4ca7e0 | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0x154, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0x154, 4) | inferred |
| 441 | 0x4ca7e0 | (ram, 0xcba8d8, 4) = indirect((ram, 0xcba8d8, 4), (const, 0x154, 4)) | (ram, 0xcba8d8, 4) | (ram, 0xcba8d8, 4), (const, 0x154, 4) | inferred |
| 442 | 0x4ca7e0 | (ram, 0xcba8dc, 4) = indirect((ram, 0xcba8dc, 4), (const, 0x154, 4)) | (ram, 0xcba8dc, 4) | (ram, 0xcba8dc, 4), (const, 0x154, 4) | inferred |
| 443 | 0x4ca7e0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x154, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x154, 4) | inferred |
| 444 | 0x4ca7e0 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x154, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x154, 4) | inferred |
| 445 | 0x4ca7e0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x154, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x154, 4) | inferred |
| 446 | 0x4ca7e0 | (ram, 0xcd3df0, 1) = indirect((ram, 0xcd3df0, 1), (const, 0x154, 4)) | (ram, 0xcd3df0, 1) | (ram, 0xcd3df0, 1), (const, 0x154, 4) | inferred |
| 447 | 0x4ca7fc | *((unique, 0x10000a99, 8)) = (unique, 0x10000c2f, 8) |  | (const, 0x1b1, 4), (unique, 0x10000a99, 8), (unique, 0x10000c2f, 8) | exact |
| 448 | 0x4ca7fc | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x163, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x163, 4) | inferred |
| 449 | 0x4ca7fc | (ram, 0xa81f58, 8) = indirect((ram, 0xa81f58, 8), (const, 0x163, 4)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8), (const, 0x163, 4) | inferred |
| 450 | 0x4ca7fc | (ram, 0xa81f68, 1) = indirect((ram, 0xa81f68, 1), (const, 0x163, 4)) | (ram, 0xa81f68, 1) | (ram, 0xa81f68, 1), (const, 0x163, 4) | inferred |
| 451 | 0x4ca7fc | (ram, 0xa81f70, 8) = indirect((ram, 0xa81f70, 8), (const, 0x163, 4)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (const, 0x163, 4) | inferred |
| 452 | 0x4ca7fc | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x163, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x163, 4) | inferred |
| 453 | 0x4ca7fc | (ram, 0xa82088, 4) = indirect((ram, 0xa82088, 4), (const, 0x163, 4)) | (ram, 0xa82088, 4) | (ram, 0xa82088, 4), (const, 0x163, 4) | inferred |
| 454 | 0x4ca7fc | (ram, 0xa8208c, 4) = indirect((ram, 0xa8208c, 4), (const, 0x163, 4)) | (ram, 0xa8208c, 4) | (ram, 0xa8208c, 4), (const, 0x163, 4) | inferred |
| 455 | 0x4ca7fc | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x163, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x163, 4) | inferred |
| 456 | 0x4ca7fc | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0x163, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0x163, 4) | inferred |
| 457 | 0x4ca7fc | (ram, 0xcba8d8, 4) = indirect((ram, 0xcba8d8, 4), (const, 0x163, 4)) | (ram, 0xcba8d8, 4) | (ram, 0xcba8d8, 4), (const, 0x163, 4) | inferred |
| 458 | 0x4ca7fc | (ram, 0xcba8dc, 4) = indirect((ram, 0xcba8dc, 4), (const, 0x163, 4)) | (ram, 0xcba8dc, 4) | (ram, 0xcba8dc, 4), (const, 0x163, 4) | inferred |
| 459 | 0x4ca7fc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x163, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x163, 4) | inferred |
| 460 | 0x4ca7fc | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x163, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x163, 4) | inferred |
| 461 | 0x4ca7fc | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x163, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x163, 4) | inferred |
| 462 | 0x4ca7fc | (ram, 0xcd3df0, 1) = indirect((ram, 0xcd3df0, 1), (const, 0x163, 4)) | (ram, 0xcd3df0, 1) | (ram, 0xcd3df0, 1), (const, 0x163, 4) | inferred |
| 463 | 0x4ca7fc | (unique, 0x10000439, 8) = ptrsub((const, 0x0, 8), (const, 0x92ea30, 8)) | (unique, 0x10000439, 8) | (const, 0x0, 8), (const, 0x92ea30, 8) | inferred |
| 464 | 0x4ca7fc | (unique, 0x10000611, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000611, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 465 | 0x4ca7fc | (unique, 0x10000a99, 8) = ptrsub((unique, 0x10000611, 8), (const, 0x0, 8)) | (unique, 0x10000a99, 8) | (unique, 0x10000611, 8), (const, 0x0, 8) | inferred |
| 466 | 0x4ca7fc | (unique, 0x10000c2f, 8) = cast((unique, 0x10000439, 8)) | (unique, 0x10000c2f, 8) | (unique, 0x10000439, 8) | inferred |
| 467 | 0x4ca800 | (ram, 0x329410, 8)((register, 0x8, 8), (register, 0x4008, 8), (unique, 0x10000c37, 8)) |  | (ram, 0x329410, 8), (register, 0x8, 8), (register, 0x4008, 8), (uni... | inferred |
| 468 | 0x4ca800 | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x165, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x165, 4) | inferred |
| 469 | 0x4ca800 | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x165, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x165, 4) | inferred |
| 470 | 0x4ca800 | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x165, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x165, 4) | inferred |
| 471 | 0x4ca800 | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x165, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x165, 4) | inferred |
| 472 | 0x4ca800 | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x165, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x165, 4) | inferred |
| 473 | 0x4ca800 | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x165, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x165, 4) | inferred |
| 474 | 0x4ca800 | (ram, 0xa81f58, 8) = indirect((ram, 0xa81f58, 8), (const, 0x165, 4)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8), (const, 0x165, 4) | inferred |
| 475 | 0x4ca800 | (ram, 0xa81f68, 1) = indirect((ram, 0xa81f68, 1), (const, 0x165, 4)) | (ram, 0xa81f68, 1) | (ram, 0xa81f68, 1), (const, 0x165, 4) | inferred |
| 476 | 0x4ca800 | (ram, 0xa81f70, 8) = indirect((ram, 0xa81f70, 8), (const, 0x165, 4)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (const, 0x165, 4) | inferred |
| 477 | 0x4ca800 | (ram, 0xa81f80, 8) = indirect((ram, 0xa81f80, 8), (const, 0x165, 4)) | (ram, 0xa81f80, 8) | (ram, 0xa81f80, 8), (const, 0x165, 4) | inferred |
| 478 | 0x4ca800 | (ram, 0xa82088, 4) = indirect((ram, 0xa82088, 4), (const, 0x165, 4)) | (ram, 0xa82088, 4) | (ram, 0xa82088, 4), (const, 0x165, 4) | inferred |
| 479 | 0x4ca800 | (ram, 0xa8208c, 4) = indirect((ram, 0xa8208c, 4), (const, 0x165, 4)) | (ram, 0xa8208c, 4) | (ram, 0xa8208c, 4), (const, 0x165, 4) | inferred |
| 480 | 0x4ca800 | (ram, 0xa82090, 4) = indirect((ram, 0xa82090, 4), (const, 0x165, 4)) | (ram, 0xa82090, 4) | (ram, 0xa82090, 4), (const, 0x165, 4) | inferred |
| 481 | 0x4ca800 | (ram, 0xa820b8, 4) = indirect((ram, 0xa820b8, 4), (const, 0x165, 4)) | (ram, 0xa820b8, 4) | (ram, 0xa820b8, 4), (const, 0x165, 4) | inferred |
| 482 | 0x4ca800 | (ram, 0xcba8d8, 4) = indirect((ram, 0xcba8d8, 4), (const, 0x165, 4)) | (ram, 0xcba8d8, 4) | (ram, 0xcba8d8, 4), (const, 0x165, 4) | inferred |
| 483 | 0x4ca800 | (ram, 0xcba8dc, 4) = indirect((ram, 0xcba8dc, 4), (const, 0x165, 4)) | (ram, 0xcba8dc, 4) | (ram, 0xcba8dc, 4), (const, 0x165, 4) | inferred |
| 484 | 0x4ca800 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x165, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x165, 4) | inferred |
| 485 | 0x4ca800 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x165, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x165, 4) | inferred |
| 486 | 0x4ca800 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x165, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x165, 4) | inferred |
| 487 | 0x4ca800 | (ram, 0xcd3df0, 1) = indirect((ram, 0xcd3df0, 1), (const, 0x165, 4)) | (ram, 0xcd3df0, 1) | (ram, 0xcd3df0, 1), (const, 0x165, 4) | inferred |
| 488 | 0x4ca800 | (unique, 0x10000c37, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000c37, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 489 | 0x4ca804 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x60, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x60, 8) | inferred |
| 490 | 0x4ca80c | (ram, 0x32f6c0, 8)((unique, 0x23700, 8), (unique, 0x10000c3f, 8)) |  | (ram, 0x32f6c0, 8), (unique, 0x23700, 8), (unique, 0x10000c3f, 8) | inferred |
| 491 | 0x4ca80c | (stack, 0xffffffffffffff70, 8) = indirect((stack, 0xffffffffffffff70, 8), (const, 0x16f, 4)) | (stack, 0xffffffffffffff70, 8) | (stack, 0xffffffffffffff70, 8), (const, 0x16f, 4) | inferred |
| 492 | 0x4ca80c | (stack, 0xffffffffffffff78, 4) = indirect((stack, 0xffffffffffffff78, 4), (const, 0x16f, 4)) | (stack, 0xffffffffffffff78, 4) | (stack, 0xffffffffffffff78, 4), (const, 0x16f, 4) | inferred |
| 493 | 0x4ca80c | (stack, 0xffffffffffffff90, 4) = indirect((stack, 0xffffffffffffff90, 4), (const, 0x16f, 4)) | (stack, 0xffffffffffffff90, 4) | (stack, 0xffffffffffffff90, 4), (const, 0x16f, 4) | inferred |
| 494 | 0x4ca80c | (stack, 0xffffffffffffff94, 4) = indirect((stack, 0xffffffffffffff94, 4), (const, 0x16f, 4)) | (stack, 0xffffffffffffff94, 4) | (stack, 0xffffffffffffff94, 4), (const, 0x16f, 4) | inferred |
| 495 | 0x4ca80c | (stack, 0xffffffffffffff98, 4) = indirect((stack, 0xffffffffffffff98, 4), (const, 0x16f, 4)) | (stack, 0xffffffffffffff98, 4) | (stack, 0xffffffffffffff98, 4), (const, 0x16f, 4) | inferred |
| 496 | 0x4ca80c | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x16f, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x16f, 4) | inferred |
| 497 | 0x4ca80c | (ram, 0xa81f58, 8) = indirect((ram, 0xa81f58, 8), (const, 0x16f, 4)) | (ram, 0xa81f58, 8) | (ram, 0xa81f58, 8), (const, 0x16f, 4) | inferred |
| 498 | 0x4ca80c | (ram, 0xa81f68, 1) = indirect((ram, 0xa81f68, 1), (const, 0x16f, 4)) | (ram, 0xa81f68, 1) | (ram, 0xa81f68, 1), (const, 0x16f, 4) | inferred |
| 499 | 0x4ca80c | (ram, 0xa81f70, 8) = indirect((ram, 0xa81f70, 8), (const, 0x16f, 4)) | (ram, 0xa81f70, 8) | (ram, 0xa81f70, 8), (const, 0x16f, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -144 | local_90 | undefined8 | local | 0 | 0 | 0 |
| -136 | local_88 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -104 | local_68 | undefined4 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -88 | local_58 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 98 | **Edges:** 138

```mermaid
flowchart TD
    BB0["Block 0\n0x4ca600\n0x4ca650"]
    BB1["Block 1\n0x4ca654\n0x4ca65c"]
    BB2["Block 2\n0x4ca660\n0x4ca66c"]
    BB3["Block 3\n0x4ca670\n0x4ca674"]
    BB4["Block 4\n0x4ca820\n0x4ca830"]
    BB5["Block 5\n0x4ca918\n0x4ca92c"]
    BB6["Block 6\n0x4cae44\n0x4cae68"]
    BB7["Block 7\n0x4ca930\n0x4cae68"]
    BB8["Block 8\n0x4ca834\n0x4ca834"]
    BB9["Block 9\n0x4ca838\n0x4ca878"]
    BB10["Block 10\n0x4ca87c\n0x4ca8c0"]
    BB11["Block 11\n0x4ca8c4\n0x4ca8cc"]
    BB12["Block 12\n0x4cad70\n0x4cae68"]
    BB13["Block 13\n0x4ca8d0\n0x4ca8d4"]
    BB14["Block 14\n0x4cad70\n0x4cae68"]
    BB15["Block 15\n0x4ca8d8\n0x4ca8dc"]
    BB16["Block 16\n0x4ca93c\n0x4ca958"]
    BB17["Block 17\n0x4ca678\n0x4ca694"]
    BB18["Block 18\n0x4ca698\n0x4ca6e0"]
    BB19["Block 19\n0x4ca6e4\n0x4ca6f4"]
    BB20["Block 20\n0x4cacc0\n0x4cacd0"]
    BB21["Block 21\n0x4cad70\n0x4cae68"]
    BB22["Block 22\n0x4cacd4\n0x4cacdc"]
    BB23["Block 23\n0x4ca6f8\n0x4ca6fc"]
    BB24["Block 24\n0x4cace0\n0x4cace8"]
    BB25["Block 25\n0x4cacec\n0x4cacfc"]
    BB26["Block 26\n0x4cad00\n0x4cad30"]
    BB27["Block 27\n0x4cad34\n0x4cad3c"]
    BB28["Block 28\n0x4cad70\n0x4cae68"]
    BB29["Block 29\n0x4cad40\n0x4cad44"]
    BB30["Block 30\n0x4cad70\n0x4cae68"]
    BB31["Block 31\n0x4cad48\n0x4cad4c"]
    BB32["Block 32\n0x4ca8dc\n0x4ca8dc"]
    BB33["Block 33\n0x4ca8e0\n0x4ca8f0"]
    BB34["Block 34\n0x4ca8f4\n0x4ca908"]
    BB35["Block 35\n0x4ca90c\n0x4ca910"]
    BB36["Block 36\n0x4cad50\n0x4cae68"]
    BB37["Block 37\n0x4cad70\n0x4cae68"]
    BB38["Block 38\n0x4ca700\n0x4ca700"]
    BB39["Block 39\n0x4ca704\n0x4ca744"]
    BB40["Block 40\n0x4ca748\n0x4ca75c"]
    BB41["Block 41\n0x4ca760\n0x4ca768"]
    BB42["Block 42\n0x4ca76c\n0x4ca774"]
    BB43["Block 43\n0x4ca778\n0x4ca788"]
    BB44["Block 44\n0x4ca78c\n0x4ca78c"]
    BB45["Block 45\n0x4ca790\n0x4ca79c"]
    BB46["Block 46\n0x4ca7a0\n0x4ca7cc"]
    BB47["Block 47\n0x4ca7d0\n0x4cae68"]
    BB48["Block 48\n0x4cad70\n0x4cae68"]
    BB49["Block 49\n0x4ca95c\n0x4ca970"]
    BB50["Block 50\n0x4ca974\n0x4ca978"]
    BB51["Block 51\n0x4ca97c\n0x4ca97c"]
    BB52["Block 52\n0x4ca980\n0x4ca984"]
    BB53["Block 53\n0x4ca984\n0x4ca984"]
    BB54["Block 54\n0x4ca984\n0x4ca9a0"]
    BB55["Block 55\n0x4ca9a0\n0x4ca9a0"]
    BB56["Block 56\n0x4ca9a0\n0x4ca9a8"]
    BB57["Block 57\n0x4ca9ac\n0x4ca9c0"]
    BB58["Block 58\n0x4ca9c4\n0x4ca9c8"]
    BB59["Block 59\n0x4ca9e4\n0x4ca9e8"]
    BB60["Block 60\n0x4ca9cc\n0x4ca9e0"]
    BB61["Block 61\n0x4ca9ec\n0x4ca9ec"]
    BB62["Block 62\n0x4ca9f0\n0x4caa24"]
    BB63["Block 63\n0x4caa4c\n0x4cae68"]
    BB64["Block 64\n0x4caa28\n0x4caa3c"]
    BB65["Block 65\n0x4caa68\n0x4caa6c"]
    BB66["Block 66\n0x4caa40\n0x4caa48"]
    BB67["Block 67\n0x4caa70\n0x4caab4"]
    BB68["Block 68\n0x4caab8\n0x4caacc"]
    BB69["Block 69\n0x4caad0\n0x4caadc"]
    BB70["Block 70\n0x4caae0\n0x4caae4"]
    BB71["Block 71\n0x4caae8\n0x4cab24"]
    BB72["Block 72\n0x4cab28\n0x4cab38"]
    BB73["Block 73\n0x4cab3c\n0x4cab88"]
    BB74["Block 74\n0x4cab8c\n0x4caba0"]
    BB75["Block 75\n0x4caba4\n0x4cabbc"]
    BB76["Block 76\n0x4cabd0\n0x4cabd4"]
    BB77["Block 77\n0x4cabc0\n0x4cabcc"]
    BB78["Block 78\n0x4cabd8\n0x4cabec"]
    BB79["Block 79\n0x4cac4c\n0x4cacb4"]
    BB80["Block 80\n0x4cad78\n0x4cad78"]
    BB81["Block 81\n0x4cabf0\n0x4cac40"]
    BB82["Block 82\n0x4cac44\n0x4cac48"]
    BB83["Block 83\n0x4cacb8\n0x4cacbc"]
    BB84["Block 84\n0x4cad7c\n0x4cada4"]
    BB85["Block 85\n0x4cada4\n0x4cada4"]
    BB86["Block 86\n0x4cada4\n0x4cadb4"]
    BB87["Block 87\n0x4caddc\n0x4caddc"]
    BB88["Block 88\n0x4cadb8\n0x4cadb8"]
    BB89["Block 89\n0x4cadbc\n0x4cadc8"]
    BB90["Block 90\n0x4cadcc\n0x4cadd8"]
    BB91["Block 91\n0x4cade0\n0x4cadf0"]
    BB92["Block 92\n0x4cadf4\n0x4cadf8"]
    BB93["Block 93\n0x4cadfc\n0x4cae1c"]
    BB94["Block 94\n0x4cae6c\n0x4cae88"]
    BB95["Block 95\n0x4cae8c\n0x4caecc"]
    BB96["Block 96\n0x4caed0\n0x4caed4"]
    BB97["Block 97\n0x4cae20\n0x4cae68"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB17
    BB4 -->|"branch false"| BB8
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB6
    BB5 -->|"branch true"| BB7
    BB8 -->|"branch false"| BB16
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB11
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB48
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB48
    BB15 -->|"fallthrough"| BB32
    BB16 -->|"fallthrough"| BB49
    BB17 -->|"branch false"| BB19
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"branch false"| BB23
    BB19 -->|"branch true"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB48
    BB22 -->|"fallthrough"| BB49
    BB23 -->|"branch false"| BB38
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB25
    BB24 -->|"branch true"| BB26
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB48
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB48
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB36
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB36
    BB33 -->|"branch true"| BB34
    BB34 -->|"branch false"| BB36
    BB34 -->|"branch true"| BB35
    BB35 -->|"branch false"| BB36
    BB35 -->|"branch true"| BB48
    BB38 -->|"branch false"| BB49
    BB38 -->|"branch true"| BB39
    BB39 -->|"branch false"| BB46
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB44
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB44
    BB42 -->|"branch true"| BB43
    BB43 -->|"fallthrough"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"branch false"| BB46
    BB45 -->|"branch true"| BB41
    BB46 -->|"branch false"| BB47
    BB46 -->|"branch true"| BB48
    BB49 -->|"branch false"| BB52
    BB49 -->|"branch true"| BB50
    BB50 -->|"branch false"| BB52
    BB50 -->|"branch true"| BB51
    BB51 -->|"fallthrough"| BB52
    BB52 -->|"branch false"| BB54
    BB52 -->|"branch true"| BB54
    BB53 -->|"fallthrough"| BB54
    BB54 -->|"branch false"| BB56
    BB54 -->|"branch true"| BB56
    BB55 -->|"fallthrough"| BB56
    BB56 -->|"branch false"| BB57
    BB56 -->|"branch true"| BB58
    BB57 -->|"branch false"| BB61
    BB57 -->|"branch true"| BB58
    BB58 -->|"branch false"| BB60
    BB58 -->|"branch true"| BB59
    BB59 -->|"fallthrough"| BB62
    BB60 -->|"fallthrough"| BB62
    BB61 -->|"fallthrough"| BB62
    BB62 -->|"branch false"| BB64
    BB62 -->|"branch true"| BB63
    BB64 -->|"branch false"| BB66
    BB64 -->|"branch true"| BB65
    BB65 -->|"fallthrough"| BB67
    BB66 -->|"fallthrough"| BB67
    BB67 -->|"branch false"| BB71
    BB67 -->|"branch true"| BB68
    BB68 -->|"fallthrough"| BB69
    BB69 -->|"branch false"| BB70
    BB69 -->|"branch true"| BB69
    BB70 -->|"fallthrough"| BB71
    BB71 -->|"branch false"| BB73
    BB71 -->|"branch true"| BB72
    BB72 -->|"fallthrough"| BB73
    BB73 -->|"branch false"| BB75
    BB73 -->|"branch true"| BB74
    BB74 -->|"fallthrough"| BB75
    BB75 -->|"branch false"| BB77
    BB75 -->|"branch true"| BB76
    BB76 -->|"fallthrough"| BB78
    BB77 -->|"fallthrough"| BB78
    BB78 -->|"branch false"| BB79
    BB78 -->|"branch true"| BB81
    BB79 -->|"branch false"| BB83
    BB79 -->|"branch true"| BB80
    BB80 -->|"fallthrough"| BB84
    BB81 -->|"branch false"| BB83
    BB81 -->|"branch true"| BB82
    BB82 -->|"fallthrough"| BB84
    BB83 -->|"fallthrough"| BB84
    BB84 -->|"branch false"| BB86
    BB84 -->|"branch true"| BB86
    BB85 -->|"fallthrough"| BB86
    BB86 -->|"branch false"| BB87
    BB86 -->|"branch true"| BB88
    BB87 -->|"fallthrough"| BB91
    BB88 -->|"branch false"| BB91
    BB88 -->|"branch true"| BB89
    BB89 -->|"branch false"| BB91
    BB89 -->|"branch true"| BB90
    BB90 -->|"fallthrough"| BB91
    BB91 -->|"branch false"| BB93
    BB91 -->|"branch true"| BB92
    BB92 -->|"fallthrough"| BB93
    BB93 -->|"branch false"| BB97
    BB93 -->|"branch true"| BB94
    BB94 -->|"branch false"| BB97
    BB94 -->|"branch true"| BB95
    BB95 -->|"branch false"| BB97
    BB95 -->|"branch true"| BB96
    BB96 -->|"fallthrough"| BB97
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4ca600 | 0x4ca650 | 0 | 2 |
| 1 | 0x4ca654 | 0x4ca65c | 1 | 1 |
| 2 | 0x4ca660 | 0x4ca66c | 2 | 2 |
| 3 | 0x4ca670 | 0x4ca674 | 1 | 2 |
| 4 | 0x4ca820 | 0x4ca830 | 2 | 2 |
| 5 | 0x4ca918 | 0x4ca92c | 1 | 2 |
| 6 | 0x4cae44 | 0x4cae68 | 1 | 0 |
| 7 | 0x4ca930 | 0x4cae68 | 1 | 0 |
| 8 | 0x4ca834 | 0x4ca834 | 1 | 2 |
| 9 | 0x4ca838 | 0x4ca878 | 1 | 2 |
| 10 | 0x4ca87c | 0x4ca8c0 | 1 | 1 |
| 11 | 0x4ca8c4 | 0x4ca8cc | 2 | 2 |
| 12 | 0x4cad70 | 0x4cae68 | 1 | 0 |
| 13 | 0x4ca8d0 | 0x4ca8d4 | 1 | 2 |
| 14 | 0x4cad70 | 0x4cae68 | 1 | 0 |
| 15 | 0x4ca8d8 | 0x4ca8dc | 1 | 1 |
| 16 | 0x4ca93c | 0x4ca958 | 1 | 1 |
| 17 | 0x4ca678 | 0x4ca694 | 1 | 2 |
| 18 | 0x4ca698 | 0x4ca6e0 | 1 | 1 |
| 19 | 0x4ca6e4 | 0x4ca6f4 | 2 | 2 |
| 20 | 0x4cacc0 | 0x4cacd0 | 1 | 2 |
| 21 | 0x4cad70 | 0x4cae68 | 1 | 0 |
| 22 | 0x4cacd4 | 0x4cacdc | 1 | 1 |
| 23 | 0x4ca6f8 | 0x4ca6fc | 1 | 2 |
| 24 | 0x4cace0 | 0x4cace8 | 1 | 2 |
| 25 | 0x4cacec | 0x4cacfc | 1 | 2 |
| 26 | 0x4cad00 | 0x4cad30 | 2 | 1 |
| 27 | 0x4cad34 | 0x4cad3c | 2 | 2 |
| 28 | 0x4cad70 | 0x4cae68 | 1 | 0 |
| 29 | 0x4cad40 | 0x4cad44 | 1 | 2 |
| 30 | 0x4cad70 | 0x4cae68 | 1 | 0 |
| 31 | 0x4cad48 | 0x4cad4c | 1 | 1 |
| 32 | 0x4ca8dc | 0x4ca8dc | 2 | 2 |
| 33 | 0x4ca8e0 | 0x4ca8f0 | 1 | 2 |
| 34 | 0x4ca8f4 | 0x4ca908 | 1 | 2 |
| 35 | 0x4ca90c | 0x4ca910 | 1 | 2 |
| 36 | 0x4cad50 | 0x4cae68 | 4 | 0 |
| 37 | 0x4cad70 | 0x4cae68 | 1 | 0 |
| 38 | 0x4ca700 | 0x4ca700 | 1 | 2 |
| 39 | 0x4ca704 | 0x4ca744 | 1 | 2 |
| 40 | 0x4ca748 | 0x4ca75c | 1 | 1 |
| 41 | 0x4ca760 | 0x4ca768 | 2 | 2 |
| 42 | 0x4ca76c | 0x4ca774 | 1 | 2 |
| 43 | 0x4ca778 | 0x4ca788 | 1 | 1 |
| 44 | 0x4ca78c | 0x4ca78c | 3 | 2 |
| 45 | 0x4ca790 | 0x4ca79c | 1 | 2 |
| 46 | 0x4ca7a0 | 0x4ca7cc | 3 | 2 |
| 47 | 0x4ca7d0 | 0x4cae68 | 1 | 0 |
| 48 | 0x4cad70 | 0x4cae68 | 1 | 0 |
| 49 | 0x4ca95c | 0x4ca970 | 3 | 2 |
| 50 | 0x4ca974 | 0x4ca978 | 1 | 2 |
| 51 | 0x4ca97c | 0x4ca97c | 1 | 1 |
| 52 | 0x4ca980 | 0x4ca984 | 3 | 2 |
| 53 | 0x4ca984 | 0x4ca984 | 1 | 1 |
| 54 | 0x4ca984 | 0x4ca9a0 | 2 | 2 |
| 55 | 0x4ca9a0 | 0x4ca9a0 | 1 | 1 |
| 56 | 0x4ca9a0 | 0x4ca9a8 | 2 | 2 |
| 57 | 0x4ca9ac | 0x4ca9c0 | 1 | 2 |
| 58 | 0x4ca9c4 | 0x4ca9c8 | 2 | 2 |
| 59 | 0x4ca9e4 | 0x4ca9e8 | 1 | 1 |
| 60 | 0x4ca9cc | 0x4ca9e0 | 1 | 1 |
| 61 | 0x4ca9ec | 0x4ca9ec | 1 | 1 |
| 62 | 0x4ca9f0 | 0x4caa24 | 3 | 2 |
| 63 | 0x4caa4c | 0x4cae68 | 1 | 0 |
| 64 | 0x4caa28 | 0x4caa3c | 1 | 2 |
| 65 | 0x4caa68 | 0x4caa6c | 1 | 1 |
| 66 | 0x4caa40 | 0x4caa48 | 1 | 1 |
| 67 | 0x4caa70 | 0x4caab4 | 2 | 2 |
| 68 | 0x4caab8 | 0x4caacc | 1 | 1 |
| 69 | 0x4caad0 | 0x4caadc | 2 | 2 |
| 70 | 0x4caae0 | 0x4caae4 | 1 | 1 |
| 71 | 0x4caae8 | 0x4cab24 | 2 | 2 |
| 72 | 0x4cab28 | 0x4cab38 | 1 | 1 |
| 73 | 0x4cab3c | 0x4cab88 | 2 | 2 |
| 74 | 0x4cab8c | 0x4caba0 | 1 | 1 |
| 75 | 0x4caba4 | 0x4cabbc | 2 | 2 |
| 76 | 0x4cabd0 | 0x4cabd4 | 1 | 1 |
| 77 | 0x4cabc0 | 0x4cabcc | 1 | 1 |
| 78 | 0x4cabd8 | 0x4cabec | 2 | 2 |
| 79 | 0x4cac4c | 0x4cacb4 | 1 | 2 |
| 80 | 0x4cad78 | 0x4cad78 | 1 | 1 |
| 81 | 0x4cabf0 | 0x4cac40 | 1 | 2 |
| 82 | 0x4cac44 | 0x4cac48 | 1 | 1 |
| 83 | 0x4cacb8 | 0x4cacbc | 2 | 1 |
| 84 | 0x4cad7c | 0x4cada4 | 3 | 2 |
| 85 | 0x4cada4 | 0x4cada4 | 1 | 1 |
| 86 | 0x4cada4 | 0x4cadb4 | 2 | 2 |
| 87 | 0x4caddc | 0x4caddc | 1 | 1 |
| 88 | 0x4cadb8 | 0x4cadb8 | 1 | 2 |
| 89 | 0x4cadbc | 0x4cadc8 | 1 | 2 |
| 90 | 0x4cadcc | 0x4cadd8 | 1 | 1 |
| 91 | 0x4cade0 | 0x4cadf0 | 4 | 2 |
| 92 | 0x4cadf4 | 0x4cadf8 | 1 | 1 |
| 93 | 0x4cadfc | 0x4cae1c | 2 | 2 |
| 94 | 0x4cae6c | 0x4cae88 | 1 | 2 |
| 95 | 0x4cae8c | 0x4caecc | 1 | 2 |
| 96 | 0x4caed0 | 0x4caed4 | 1 | 1 |
| 97 | 0x4cae20 | 0x4cae68 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 86 | **Edges:** 136

```mermaid
flowchart TD
    BB0["Block 0\n0x4ca600\n0x4ca653"]
    BB1["Block 1\n0x4ca654\n0x4ca65f"]
    BB2["Block 2\n0x4ca660\n0x4ca66f"]
    BB3["Block 3\n0x4ca670\n0x4ca677"]
    BB4["Block 4\n0x4ca678\n0x4ca697"]
    BB5["Block 5\n0x4ca698\n0x4ca6e3"]
    BB6["Block 6\n0x4ca6e4\n0x4ca6f7"]
    BB7["Block 7\n0x4ca6f8\n0x4ca6ff"]
    BB8["Block 8\n0x4ca700\n0x4ca703"]
    BB9["Block 9\n0x4ca704\n0x4ca747"]
    BB10["Block 10\n0x4ca748\n0x4ca75f"]
    BB11["Block 11\n0x4ca760\n0x4ca76b"]
    BB12["Block 12\n0x4ca76c\n0x4ca777"]
    BB13["Block 13\n0x4ca778\n0x4ca78b"]
    BB14["Block 14\n0x4ca78c\n0x4ca78f"]
    BB15["Block 15\n0x4ca790\n0x4ca79f"]
    BB16["Block 16\n0x4ca7a0\n0x4ca7cf"]
    BB17["Block 17\n0x4ca7d0\n0x4ca81f"]
    BB18["Block 18\n0x4ca820\n0x4ca833"]
    BB19["Block 19\n0x4ca834\n0x4ca837"]
    BB20["Block 20\n0x4ca838\n0x4ca87b"]
    BB21["Block 21\n0x4ca87c\n0x4ca8c3"]
    BB22["Block 22\n0x4ca8c4\n0x4ca8cf"]
    BB23["Block 23\n0x4ca8d0\n0x4ca8d7"]
    BB24["Block 24\n0x4ca8d8\n0x4ca8df"]
    BB25["Block 25\n0x4ca8e0\n0x4ca8f3"]
    BB26["Block 26\n0x4ca8f4\n0x4ca90b"]
    BB27["Block 27\n0x4ca90c\n0x4ca913"]
    BB28["Block 28\n0x4ca914\n0x4ca917"]
    BB29["Block 29\n0x4ca918\n0x4ca92f"]
    BB30["Block 30\n0x4ca930\n0x4ca93b"]
    BB31["Block 31\n0x4ca93c\n0x4ca95b"]
    BB32["Block 32\n0x4ca95c\n0x4ca973"]
    BB33["Block 33\n0x4ca974\n0x4ca97b"]
    BB34["Block 34\n0x4ca97c\n0x4ca97f"]
    BB35["Block 35\n0x4ca980\n0x4ca9ab"]
    BB36["Block 36\n0x4ca9ac\n0x4ca9c3"]
    BB37["Block 37\n0x4ca9c4\n0x4ca9cb"]
    BB38["Block 38\n0x4ca9cc\n0x4ca9e3"]
    BB39["Block 39\n0x4ca9e4\n0x4ca9eb"]
    BB40["Block 40\n0x4ca9ec\n0x4ca9ef"]
    BB41["Block 41\n0x4ca9f0\n0x4caa27"]
    BB42["Block 42\n0x4caa28\n0x4caa3f"]
    BB43["Block 43\n0x4caa40\n0x4caa4b"]
    BB44["Block 44\n0x4caa4c\n0x4caa67"]
    BB45["Block 45\n0x4caa68\n0x4caa6f"]
    BB46["Block 46\n0x4caa70\n0x4caab7"]
    BB47["Block 47\n0x4caab8\n0x4caacf"]
    BB48["Block 48\n0x4caad0\n0x4caadf"]
    BB49["Block 49\n0x4caae0\n0x4caae7"]
    BB50["Block 50\n0x4caae8\n0x4cab27"]
    BB51["Block 51\n0x4cab28\n0x4cab3b"]
    BB52["Block 52\n0x4cab3c\n0x4cab8b"]
    BB53["Block 53\n0x4cab8c\n0x4caba3"]
    BB54["Block 54\n0x4caba4\n0x4cabbf"]
    BB55["Block 55\n0x4cabc0\n0x4cabcf"]
    BB56["Block 56\n0x4cabd0\n0x4cabd7"]
    BB57["Block 57\n0x4cabd8\n0x4cabef"]
    BB58["Block 58\n0x4cabf0\n0x4cac43"]
    BB59["Block 59\n0x4cac44\n0x4cac4b"]
    BB60["Block 60\n0x4cac4c\n0x4cacb7"]
    BB61["Block 61\n0x4cacb8\n0x4cacbf"]
    BB62["Block 62\n0x4cacc0\n0x4cacd3"]
    BB63["Block 63\n0x4cacd4\n0x4cacdf"]
    BB64["Block 64\n0x4cace0\n0x4caceb"]
    BB65["Block 65\n0x4cacec\n0x4cacff"]
    BB66["Block 66\n0x4cad00\n0x4cad33"]
    BB67["Block 67\n0x4cad34\n0x4cad3f"]
    BB68["Block 68\n0x4cad40\n0x4cad47"]
    BB69["Block 69\n0x4cad48\n0x4cad4f"]
    BB70["Block 70\n0x4cad50\n0x4cad6f"]
    BB71["Block 71\n0x4cad70\n0x4cad77"]
    BB72["Block 72\n0x4cad78\n0x4cad7b"]
    BB73["Block 73\n0x4cad7c\n0x4cadb7"]
    BB74["Block 74\n0x4cadb8\n0x4cadbb"]
    BB75["Block 75\n0x4cadbc\n0x4cadcb"]
    BB76["Block 76\n0x4cadcc\n0x4caddb"]
    BB77["Block 77\n0x4caddc\n0x4caddf"]
    BB78["Block 78\n0x4cade0\n0x4cadf3"]
    BB79["Block 79\n0x4cadf4\n0x4cadfb"]
    BB80["Block 80\n0x4cadfc\n0x4cae1f"]
    BB81["Block 81\n0x4cae20\n0x4cae43"]
    BB82["Block 82\n0x4cae44\n0x4cae6b"]
    BB83["Block 83\n0x4cae6c\n0x4cae8b"]
    BB84["Block 84\n0x4cae8c\n0x4caecf"]
    BB85["Block 85\n0x4caed0\n0x4caed7"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB18
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB18
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB62
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB64
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB32
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB16
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB14
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB11
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB71
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"UNCONDITIONAL JUMP"| BB82
    BB18 -->|"CONDITIONAL JUMP"| BB29
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB31
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB71
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB71
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB70
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB70
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB70
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB70
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB71
    BB29 -->|"CONDITIONAL JUMP"| BB82
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"UNCONDITIONAL JUMP"| BB82
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB35
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"CONDITIONAL JUMP"| BB37
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB40
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB39
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"UNCONDITIONAL JUMP"| BB41
    BB39 -->|"UNCONDITIONAL JUMP"| BB41
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB44
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB45
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"UNCONDITIONAL JUMP"| BB46
    BB44 -->|"UNCONDITIONAL JUMP"| BB82
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"CONDITIONAL JUMP"| BB50
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
    BB48 -->|"CONDITIONAL JUMP"| BB48
    BB48 -->|"FALL THROUGH"| BB49
    BB49 -->|"FALL THROUGH"| BB50
    BB50 -->|"CONDITIONAL JUMP"| BB52
    BB50 -->|"FALL THROUGH"| BB51
    BB51 -->|"FALL THROUGH"| BB52
    BB52 -->|"CONDITIONAL JUMP"| BB54
    BB52 -->|"FALL THROUGH"| BB53
    BB53 -->|"FALL THROUGH"| BB54
    BB54 -->|"CONDITIONAL JUMP"| BB56
    BB54 -->|"FALL THROUGH"| BB55
    BB55 -->|"UNCONDITIONAL JUMP"| BB57
    BB56 -->|"FALL THROUGH"| BB57
    BB57 -->|"CONDITIONAL JUMP"| BB60
    BB57 -->|"FALL THROUGH"| BB58
    BB58 -->|"CONDITIONAL JUMP"| BB61
    BB58 -->|"FALL THROUGH"| BB59
    BB59 -->|"UNCONDITIONAL JUMP"| BB73
    BB60 -->|"CONDITIONAL JUMP"| BB72
    BB60 -->|"FALL THROUGH"| BB61
    BB61 -->|"UNCONDITIONAL JUMP"| BB73
    BB62 -->|"CONDITIONAL JUMP"| BB71
    BB62 -->|"FALL THROUGH"| BB63
    BB63 -->|"UNCONDITIONAL JUMP"| BB32
    BB64 -->|"CONDITIONAL JUMP"| BB66
    BB64 -->|"FALL THROUGH"| BB65
    BB65 -->|"CONDITIONAL JUMP"| BB67
    BB65 -->|"FALL THROUGH"| BB66
    BB66 -->|"FALL THROUGH"| BB67
    BB67 -->|"CONDITIONAL JUMP"| BB71
    BB67 -->|"FALL THROUGH"| BB68
    BB68 -->|"CONDITIONAL JUMP"| BB71
    BB68 -->|"FALL THROUGH"| BB69
    BB69 -->|"CONDITIONAL JUMP"| BB25
    BB69 -->|"FALL THROUGH"| BB70
    BB70 -->|"UNCONDITIONAL JUMP"| BB82
    BB71 -->|"UNCONDITIONAL JUMP"| BB82
    BB72 -->|"FALL THROUGH"| BB73
    BB73 -->|"CONDITIONAL JUMP"| BB77
    BB73 -->|"FALL THROUGH"| BB74
    BB74 -->|"CONDITIONAL JUMP"| BB78
    BB74 -->|"FALL THROUGH"| BB75
    BB75 -->|"CONDITIONAL JUMP"| BB78
    BB75 -->|"FALL THROUGH"| BB76
    BB76 -->|"UNCONDITIONAL JUMP"| BB78
    BB77 -->|"FALL THROUGH"| BB78
    BB78 -->|"CONDITIONAL JUMP"| BB80
    BB78 -->|"FALL THROUGH"| BB79
    BB79 -->|"FALL THROUGH"| BB80
    BB80 -->|"CONDITIONAL JUMP"| BB83
    BB80 -->|"FALL THROUGH"| BB81
    BB81 -->|"FALL THROUGH"| BB82
    BB83 -->|"CONDITIONAL JUMP"| BB81
    BB83 -->|"FALL THROUGH"| BB84
    BB84 -->|"CONDITIONAL JUMP"| BB81
    BB84 -->|"FALL THROUGH"| BB85
    BB85 -->|"UNCONDITIONAL JUMP"| BB81
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4ca600 | 0x4ca653 | 21 |
| 1 | 0x4ca654 | 0x4ca65f | 3 |
| 2 | 0x4ca660 | 0x4ca66f | 4 |
| 3 | 0x4ca670 | 0x4ca677 | 2 |
| 4 | 0x4ca678 | 0x4ca697 | 8 |
| 5 | 0x4ca698 | 0x4ca6e3 | 19 |
| 6 | 0x4ca6e4 | 0x4ca6f7 | 5 |
| 7 | 0x4ca6f8 | 0x4ca6ff | 2 |
| 8 | 0x4ca700 | 0x4ca703 | 1 |
| 9 | 0x4ca704 | 0x4ca747 | 17 |
| 10 | 0x4ca748 | 0x4ca75f | 6 |
| 11 | 0x4ca760 | 0x4ca76b | 3 |
| 12 | 0x4ca76c | 0x4ca777 | 3 |
| 13 | 0x4ca778 | 0x4ca78b | 5 |
| 14 | 0x4ca78c | 0x4ca78f | 1 |
| 15 | 0x4ca790 | 0x4ca79f | 4 |
| 16 | 0x4ca7a0 | 0x4ca7cf | 12 |
| 17 | 0x4ca7d0 | 0x4ca81f | 20 |
| 18 | 0x4ca820 | 0x4ca833 | 5 |
| 19 | 0x4ca834 | 0x4ca837 | 1 |
| 20 | 0x4ca838 | 0x4ca87b | 17 |
| 21 | 0x4ca87c | 0x4ca8c3 | 18 |
| 22 | 0x4ca8c4 | 0x4ca8cf | 3 |
| 23 | 0x4ca8d0 | 0x4ca8d7 | 2 |
| 24 | 0x4ca8d8 | 0x4ca8df | 2 |
| 25 | 0x4ca8e0 | 0x4ca8f3 | 5 |
| 26 | 0x4ca8f4 | 0x4ca90b | 6 |
| 27 | 0x4ca90c | 0x4ca913 | 2 |
| 28 | 0x4ca914 | 0x4ca917 | 1 |
| 29 | 0x4ca918 | 0x4ca92f | 6 |
| 30 | 0x4ca930 | 0x4ca93b | 3 |
| 31 | 0x4ca93c | 0x4ca95b | 8 |
| 32 | 0x4ca95c | 0x4ca973 | 6 |
| 33 | 0x4ca974 | 0x4ca97b | 2 |
| 34 | 0x4ca97c | 0x4ca97f | 1 |
| 35 | 0x4ca980 | 0x4ca9ab | 11 |
| 36 | 0x4ca9ac | 0x4ca9c3 | 6 |
| 37 | 0x4ca9c4 | 0x4ca9cb | 2 |
| 38 | 0x4ca9cc | 0x4ca9e3 | 6 |
| 39 | 0x4ca9e4 | 0x4ca9eb | 2 |
| 40 | 0x4ca9ec | 0x4ca9ef | 1 |
| 41 | 0x4ca9f0 | 0x4caa27 | 14 |
| 42 | 0x4caa28 | 0x4caa3f | 6 |
| 43 | 0x4caa40 | 0x4caa4b | 3 |
| 44 | 0x4caa4c | 0x4caa67 | 7 |
| 45 | 0x4caa68 | 0x4caa6f | 2 |
| 46 | 0x4caa70 | 0x4caab7 | 18 |
| 47 | 0x4caab8 | 0x4caacf | 6 |
| 48 | 0x4caad0 | 0x4caadf | 4 |
| 49 | 0x4caae0 | 0x4caae7 | 2 |
| 50 | 0x4caae8 | 0x4cab27 | 16 |
| 51 | 0x4cab28 | 0x4cab3b | 5 |
| 52 | 0x4cab3c | 0x4cab8b | 20 |
| 53 | 0x4cab8c | 0x4caba3 | 6 |
| 54 | 0x4caba4 | 0x4cabbf | 7 |
| 55 | 0x4cabc0 | 0x4cabcf | 4 |
| 56 | 0x4cabd0 | 0x4cabd7 | 2 |
| 57 | 0x4cabd8 | 0x4cabef | 6 |
| 58 | 0x4cabf0 | 0x4cac43 | 21 |
| 59 | 0x4cac44 | 0x4cac4b | 2 |
| 60 | 0x4cac4c | 0x4cacb7 | 27 |
| 61 | 0x4cacb8 | 0x4cacbf | 2 |
| 62 | 0x4cacc0 | 0x4cacd3 | 5 |
| 63 | 0x4cacd4 | 0x4cacdf | 3 |
| 64 | 0x4cace0 | 0x4caceb | 3 |
| 65 | 0x4cacec | 0x4cacff | 5 |
| 66 | 0x4cad00 | 0x4cad33 | 13 |
| 67 | 0x4cad34 | 0x4cad3f | 3 |
| 68 | 0x4cad40 | 0x4cad47 | 2 |
| 69 | 0x4cad48 | 0x4cad4f | 2 |
| 70 | 0x4cad50 | 0x4cad6f | 8 |
| 71 | 0x4cad70 | 0x4cad77 | 2 |
| 72 | 0x4cad78 | 0x4cad7b | 1 |
| 73 | 0x4cad7c | 0x4cadb7 | 15 |
| 74 | 0x4cadb8 | 0x4cadbb | 1 |
| 75 | 0x4cadbc | 0x4cadcb | 4 |
| 76 | 0x4cadcc | 0x4caddb | 4 |
| 77 | 0x4caddc | 0x4caddf | 1 |
| 78 | 0x4cade0 | 0x4cadf3 | 5 |
| 79 | 0x4cadf4 | 0x4cadfb | 2 |
| 80 | 0x4cadfc | 0x4cae1f | 9 |
| 81 | 0x4cae20 | 0x4cae43 | 9 |
| 82 | 0x4cae44 | 0x4cae6b | 10 |
| 83 | 0x4cae6c | 0x4cae8b | 8 |
| 84 | 0x4cae8c | 0x4caecf | 17 |
| 85 | 0x4caed0 | 0x4caed7 | 2 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 4 | 8 |
| 8 | 9 |
| 9 | 10 |
| 9 | 11 |
| 11 | 13 |
| 13 | 15 |
| 8 | 16 |
| 3 | 17 |
| 17 | 18 |
| 17 | 19 |
| 19 | 20 |
| 20 | 22 |
| 19 | 23 |
| 23 | 24 |
| 24 | 25 |
| 24 | 26 |
| 24 | 27 |
| 27 | 29 |
| 29 | 31 |
| 2 | 32 |
| 32 | 33 |
| 33 | 34 |
| 34 | 35 |
| 32 | 36 |
| 23 | 38 |
| 38 | 39 |
| 39 | 40 |
| 40 | 41 |
| 41 | 42 |
| 42 | 43 |
| 41 | 44 |
| 44 | 45 |
| 39 | 46 |
| 46 | 47 |
| 2 | 48 |
| 2 | 49 |
| 49 | 50 |
| 50 | 51 |
| 49 | 52 |
| 56 | 57 |
| 56 | 58 |
| 58 | 59 |
| 58 | 60 |
| 57 | 61 |
| 56 | 62 |
| 62 | 63 |
| 62 | 64 |
| 64 | 65 |
| 64 | 66 |
| 64 | 67 |
| 67 | 68 |
| 68 | 69 |
| 69 | 70 |
| 67 | 71 |
| 71 | 72 |
| 71 | 73 |
| 73 | 74 |
| 73 | 75 |
| 75 | 76 |
| 75 | 77 |
| 75 | 78 |
| 78 | 79 |
| 79 | 80 |
| 78 | 81 |
| 81 | 82 |
| 78 | 83 |
| 78 | 84 |
| 86 | 87 |
| 86 | 88 |
| 88 | 89 |
| 89 | 90 |
| 86 | 91 |
| 91 | 92 |
| 91 | 93 |
| 93 | 94 |
| 94 | 95 |
| 95 | 96 |
| 93 | 97 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pPed | CPed * |
| parameter | this | CEntryExit * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323580, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31c260, 8) |
| call_arg | callee: (ram, 0x320530, 8) |
| call_arg | callee: (ram, 0x31a3a0, 8) |
| call_arg | callee: (ram, 0x324d50, 8) |
| call_arg | callee: (ram, 0x323d30, 8) |
| call_arg | callee: (ram, 0x32a000, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x31a3b0, 8) |
| call_arg | callee: (ram, 0x327c00, 8) |
| call_arg | callee: (ram, 0x3196a0, 8) |
| global_write | addr: (unique, 0x10000a99, 8) |
| call_arg | callee: (ram, 0x329410, 8) |
| call_arg | callee: (ram, 0x32f6c0, 8) |
| call_arg | callee: (ram, 0x32d150, 8) |
| call_arg | callee: (ram, 0x329ce0, 8) |
| call_arg | callee: (ram, 0x32ef70, 8) |
| call_arg | callee: (ram, 0x31a3b0, 8) |
| call_arg | callee: (ram, 0x327c00, 8) |
| call_arg | callee: (ram, 0x3196a0, 8) |
| global_write | addr: (unique, 0x10000aa1, 8) |
| call_arg | callee: (ram, 0x329410, 8) |
| call_arg | callee: (ram, 0x32f6c0, 8) |
| call_arg | callee: (ram, 0x32d150, 8) |
| call_arg | callee: (ram, 0x319a00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |

## Call Graph

```mermaid
flowchart LR
    TransitionFinished["TransitionFinished"]
    Update_caller["Update"]
    Update_caller --> TransitionFinished
    GetEntityThatThisPedIsHolding_callee["GetEntityThatThisPedIsHolding"]
    TransitionFinished -->|"call"| GetEntityThatThisPedIsHolding_callee
    AddCollisionNeededAtPosn_callee["AddCollisionNeededAtPosn"]
    TransitionFinished -->|"call"| AddCollisionNeededAtPosn_callee
    AddIplsNeededAtPosn_callee["AddIplsNeededAtPosn"]
    TransitionFinished -->|"call"| AddIplsNeededAtPosn_callee
    AddModelsToRequestList_callee["AddModelsToRequestList"]
    TransitionFinished -->|"call"| AddModelsToRequestList_callee
    RequestObjectsInDirection_callee["RequestObjectsInDirection"]
    TransitionFinished -->|"call"| RequestObjectsInDirection_callee
    SetPathsNeededAtPosition_callee["SetPathsNeededAtPosition"]
    TransitionFinished -->|"call"| SetPathsNeededAtPosition_callee
    GetObjectsInFrustum_callee["GetObjectsInFrustum"]
    TransitionFinished -->|"call"| GetObjectsInFrustum_callee
    FindPlayerPed_callee["FindPlayerPed"]
    TransitionFinished -->|"call"| FindPlayerPed_callee
    GetPedsGroup_callee["GetPedsGroup"]
    TransitionFinished -->|"call"| GetPedsGroup_callee
    operator_new_callee["operator_new"]
    TransitionFinished -->|"call"| operator_new_callee
    CEventAreaCodes_callee["CEventAreaCodes"]
    TransitionFinished -->|"call"| CEventAreaCodes_callee
    CEventGroupEvent_callee["CEventGroupEvent"]
    TransitionFinished -->|"call"| CEventGroupEvent_callee
    AddEvent_callee["AddEvent"]
    TransitionFinished -->|"call"| AddEvent_callee
    _CEventGroupEvent_callee["~CEventGroupEvent"]
    TransitionFinished -->|"call"| _CEventGroupEvent_callee
    SetFadeColour_callee["SetFadeColour"]
    TransitionFinished -->|"call"| SetFadeColour_callee
    Fade_callee["Fade"]
    TransitionFinished -->|"call"| Fade_callee
    GetPedsGroup_callee["GetPedsGroup"]
    TransitionFinished -->|"call"| GetPedsGroup_callee
    operator_new_callee["operator_new"]
    TransitionFinished -->|"call"| operator_new_callee
    CEventAreaCodes_callee["CEventAreaCodes"]
    TransitionFinished -->|"call"| CEventAreaCodes_callee
    CEventGroupEvent_callee["CEventGroupEvent"]
    TransitionFinished -->|"call"| CEventGroupEvent_callee
    AddEvent_callee["AddEvent"]
    TransitionFinished -->|"call"| AddEvent_callee
    _CEventGroupEvent_callee["~CEventGroupEvent"]
    TransitionFinished -->|"call"| _CEventGroupEvent_callee
    GetFading_callee["GetFading"]
    TransitionFinished -->|"call"| GetFading_callee
    GetPad_callee["GetPad"]
    TransitionFinished -->|"call"| GetPad_callee
    RebuildPlayerIfNeeded_callee["RebuildPlayerIfNeeded"]
    TransitionFinished -->|"call"| RebuildPlayerIfNeeded_callee
    RestoreWithJumpCut_callee["RestoreWithJumpCut"]
    TransitionFinished -->|"call"| RestoreWithJumpCut_callee
    Update_callee["Update"]
    TransitionFinished -->|"call"| Update_callee
    FindNearestWaterAndItsFlow_callee["FindNearestWaterAndItsFlow"]
    TransitionFinished -->|"call"| FindNearestWaterAndItsFlow_callee
    CloseHideOutGaragesBeforeSave_callee["CloseHideOutGaragesBeforeSave"]
    TransitionFinished -->|"call"| CloseHideOutGaragesBeforeSave_callee
    SetEntryExitPtr_callee["SetEntryExitPtr"]
    TransitionFinished -->|"call"| SetEntryExitPtr_callee
    RemoveAllRandomPeds_callee["RemoveAllRandomPeds"]
    TransitionFinished -->|"call"| RemoveAllRandomPeds_callee
    RequestAmbientPeds_callee["RequestAmbientPeds"]
    TransitionFinished -->|"call"| RequestAmbientPeds_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    TransitionFinished -->|"call"| LoadAllRequestedModels_callee
    Suspend_callee["Suspend"]
    TransitionFinished -->|"call"| Suspend_callee
    FindFarClipForCoors_callee["FindFarClipForCoors"]
    TransitionFinished -->|"call"| FindFarClipForCoors_callee
    RwCameraSetFarClipPlane_callee["RwCameraSetFarClipPlane"]
    TransitionFinished -->|"call"| RwCameraSetFarClipPlane_callee
    RequestObjectsInDirection_callee["RequestObjectsInDirection"]
    TransitionFinished -->|"call"| RequestObjectsInDirection_callee
    LoadScene_callee["LoadScene"]
    TransitionFinished -->|"call"| LoadScene_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    TransitionFinished -->|"call"| LoadAllRequestedModels_callee
    GenerateAmbientPeds_callee["GenerateAmbientPeds"]
    TransitionFinished -->|"call"| GenerateAmbientPeds_callee
    Update_callee["Update"]
    TransitionFinished -->|"call"| Update_callee
    SetLoadVehiclesInLoadScene_callee["SetLoadVehiclesInLoadScene"]
    TransitionFinished -->|"call"| SetLoadVehiclesInLoadScene_callee
    LoadScene_callee["LoadScene"]
    TransitionFinished -->|"call"| LoadScene_callee
    SetLoadVehiclesInLoadScene_callee["SetLoadVehiclesInLoadScene"]
    TransitionFinished -->|"call"| SetLoadVehiclesInLoadScene_callee
    Resume_callee["Resume"]
    TransitionFinished -->|"call"| Resume_callee
    ClearFlagForAll_callee["ClearFlagForAll"]
    TransitionFinished -->|"call"| ClearFlagForAll_callee
    StartExtraColour_callee["StartExtraColour"]
    TransitionFinished -->|"call"| StartExtraColour_callee
    StopExtraColour_callee["StopExtraColour"]
    TransitionFinished -->|"call"| StopExtraColour_callee
    SetVisibility_callee["SetVisibility"]
    TransitionFinished -->|"call"| SetVisibility_callee
    FindValidTeleportPoint_callee["FindValidTeleportPoint"]
    TransitionFinished -->|"call"| FindValidTeleportPoint_callee
    None_callee[""]
    TransitionFinished --->|"indirect"| None_callee
    None_callee[""]
    TransitionFinished --->|"indirect"| None_callee
    None_callee[""]
    TransitionFinished --->|"indirect"| None_callee
    SetRotateZOnly_callee["SetRotateZOnly"]
    TransitionFinished -->|"call"| SetRotateZOnly_callee
    GetFading_callee["GetFading"]
    TransitionFinished -->|"call"| GetFading_callee
    None_callee[""]
    TransitionFinished --->|"indirect"| None_callee
    SetFadeColour_callee["SetFadeColour"]
    TransitionFinished -->|"call"| SetFadeColour_callee
    Fade_callee["Fade"]
    TransitionFinished -->|"call"| Fade_callee
    Get_callee["Get"]
    TransitionFinished -->|"call"| Get_callee
    SetZoneName_callee["SetZoneName"]
    TransitionFinished -->|"call"| SetZoneName_callee
    Fade_callee["Fade"]
    TransitionFinished -->|"call"| Fade_callee
    ClearSpaceForMissionEntity_callee["ClearSpaceForMissionEntity"]
    TransitionFinished -->|"call"| ClearSpaceForMissionEntity_callee
    LoadShop_callee["LoadShop"]
    TransitionFinished -->|"call"| LoadShop_callee
    RemoveLoadedShop_callee["RemoveLoadedShop"]
    TransitionFinished -->|"call"| RemoveLoadedShop_callee
    ManageAllPopulation_callee["ManageAllPopulation"]
    TransitionFinished -->|"call"| ManageAllPopulation_callee
    Process_callee["Process"]
    TransitionFinished -->|"call"| Process_callee
    WarpGangWithPlayer_callee["WarpGangWithPlayer"]
    TransitionFinished -->|"call"| WarpGangWithPlayer_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update` | `CEntryExitManager` | `0x4ca290` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetEntityThatThisPedIsHolding` | `CPed` | `0x323580` | `0x4ca64c` | No | Yes | GetEntityThatThisPedIsHolding |
| `AddCollisionNeededAtPosn` | `CColStore` | `0x31c260` | `0x4ca67c` | No | Yes | AddCollisionNeededAtPosn |
| `AddIplsNeededAtPosn` | `CIplStore` | `0x320530` | `0x4ca684` | No | Yes | AddIplsNeededAtPosn |
| `AddModelsToRequestList` | `CStreaming` | `0x31a3a0` | `0x4ca6ac` | No | Yes | AddModelsToRequestList |
| `RequestObjectsInDirection` | `CRenderer` | `0x324d50` | `0x4ca6d0` | No | Yes | RequestObjectsInDirection |
| `SetPathsNeededAtPosition` | `CPathFind` | `0x323d30` | `0x4ca6e0` | No | Yes | SetPathsNeededAtPosition |
| `GetObjectsInFrustum` | `CRenderer` | `0x32a000` | `0x4ca71c` | No | Yes | GetObjectsInFrustum |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x4ca728` | No | Yes | FindPlayerPed |
| `GetPedsGroup` | `CPedGroups` | `0x31a3b0` | `0x4ca7c4` | No | Yes | GetPedsGroup |
| `operator_new` | `CEvent` | `0x327c00` | `0x4ca7d4` | No | Yes | operator_new |
| `CEventAreaCodes` | `CEventAreaCodes` | `0x3196a0` | `0x4ca7e0` | No | Yes | CEventAreaCodes |
| `CEventGroupEvent` | `CEventGroupEvent` | `0x329410` | `0x4ca800` | No | Yes | CEventGroupEvent |
| `AddEvent` | `CPedGroupIntelligence` | `0x32f6c0` | `0x4ca80c` | No | Yes | AddEvent |
| `~CEventGroupEvent` | `CEventGroupEvent` | `0x32d150` | `0x4ca814` | No | Yes | ~CEventGroupEvent |
| `SetFadeColour` | `CCamera` | `0x329ce0` | `0x4ca850` | No | Yes | SetFadeColour |
| `Fade` | `CCamera` | `0x32ef70` | `0x4ca860` | No | Yes | Fade |
| `GetPedsGroup` | `CPedGroups` | `0x31a3b0` | `0x4ca870` | No | Yes | GetPedsGroup |
| `operator_new` | `CEvent` | `0x327c00` | `0x4ca880` | No | Yes | operator_new |
| `CEventAreaCodes` | `CEventAreaCodes` | `0x3196a0` | `0x4ca88c` | No | Yes | CEventAreaCodes |
| `CEventGroupEvent` | `CEventGroupEvent` | `0x329410` | `0x4ca8ac` | No | Yes | CEventGroupEvent |
| `AddEvent` | `CPedGroupIntelligence` | `0x32f6c0` | `0x4ca8b8` | No | Yes | AddEvent |
| `~CEventGroupEvent` | `CEventGroupEvent` | `0x32d150` | `0x4ca8c0` | No | Yes | ~CEventGroupEvent |
| `GetFading` | `CCamera` | `0x319a00` | `0x4ca920` | No | Yes | GetFading |
| `GetPad` | `CPad` | `0x32fa20` | `0x4caa04` | No | Yes | GetPad |
| `RebuildPlayerIfNeeded` | `CClothes` | `0x32c5d0` | `0x4caa1c` | No | Yes | RebuildPlayerIfNeeded |
| `RestoreWithJumpCut` | `CCamera` | `0x3263c0` | `0x4caa80` | No | Yes | RestoreWithJumpCut |
| `Update` | `CAudioZones` | `0x31ebb0` | `0x4caa94` | No | Yes | Update |
| `FindNearestWaterAndItsFlow` | `CWaterLevel` | `0x3195a0` | `0x4caa98` | No | Yes | FindNearestWaterAndItsFlow |
| `CloseHideOutGaragesBeforeSave` | `CGarages` | `0x31b7e0` | `0x4caa9c` | No | Yes | CloseHideOutGaragesBeforeSave |
| `SetEntryExitPtr` | `InteriorManager_c` | `0x3213a0` | `0x4caaf4` | No | Yes | SetEntryExitPtr |
| `RemoveAllRandomPeds` | `CPopulation` | `0x32c3c0` | `0x4caaf8` | No | Yes | RemoveAllRandomPeds |
| `RequestAmbientPeds` | `CEntryExit` | `0x4cc46c` | `0x4cab00` | No | No |  |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x4cab14` | No | Yes | LoadAllRequestedModels |
| `Suspend` | `CTimer` | `0x326440` | `0x4cab1c` | No | Yes | Suspend |
| `FindFarClipForCoors` | `CTimeCycle` | `0x326f20` | `0x4cab30` | No | Yes | FindFarClipForCoors |
| `RwCameraSetFarClipPlane` | `—` | `0x32b960` | `0x4cab38` | No | Yes | RwCameraSetFarClipPlane |
| `RequestObjectsInDirection` | `CRenderer` | `0x324d50` | `0x4cab5c` | No | Yes | RequestObjectsInDirection |
| `LoadScene` | `CStreaming` | `0x3281b0` | `0x4cab64` | No | Yes | LoadScene |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x4cab6c` | No | Yes | LoadAllRequestedModels |
| `GenerateAmbientPeds` | `CEntryExit` | `0x4cc58c` | `0x4cab78` | No | No |  |
| `Update` | `InteriorManager_c` | `0x32b1b0` | `0x4cab84` | No | Yes | Update |

---

[Next part →](CEntryExit_TransitionFinished_0x4ca600_2.md)