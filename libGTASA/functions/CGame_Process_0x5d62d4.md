# Function: `Process`

> **Qualified Name:** `CGame::Process`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d62d4` |
| **Signature** | `void Process(void)` |
| **Return Type** | `void` |
| **Namespace** | `CGame` |
| **Class** | `CGame` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 281 |
| **Body Range** | `0x5d62d4` .. `0x5d6737` |

## Function Metadata

**Comment:**

Game.cpp:1458
DWARF DIE: 9d13b7
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d62d4
 * Qualified namespace: CGame
 * Class / struct (namespace): CGame
 * Signature: void Process(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: UpdatePads @ 0x3207a0 | CPad
 * CALLEE: Clear @ 0x328370 | CTouchInterface
 * CALLEE: Update @ 0x327f80 | CHID
 * CALLEE: BeginFrame @ 0x326760 | CLoadMonitor
 * CALLEE: GetCurrentTimeInCycles @ 0x32e740 | CTimer
 * CALLEE: GetCyclesPerMillisecond @ 0x320030 | CTimer
 * CALLEE: Update @ 0x329e40 | CStreaming
 * CALLEE: Update @ 0x32ecd0 | CCutsceneMgr
 * CALLEE: Update @ 0x3196b0 | MobileMenu
 * CALLEE: Update @ 0x3212f0 | CTheZones
 * CALLEE: Update @ 0x323090 | CCover
 * CALLEE: Update @ 0x31ebb0 | CAudioZones
 * CALLEE: SetRecipNearClip @ 0x3272e0 | CSprite2d
 * CALLEE: InitPerFrame @ 0x324930 | CSprite2d
 * CALLEE: InitPerFrame @ 0x329900 | CFont
 * CALLEE: DoCheats @ 0x32f8d0 | CCheat
 * CALLEE: Update @ 0x31be90 | CClock
 * CALLEE: Update @ 0x324780 | CWeather
 * CALLEE: Process @ 0x328710 | CTheScripts
 * CALLEE: Update @ 0x323510 | CCollision
 * CALLEE: UpdateStreaming @ 0x325320 | CPathFind
 * CALLEE: UpdateTrains @ 0x330bf0 | CTrain
 * CALLEE: UpdateHelis @ 0x31a580 | CHeli
 * CALLEE: Update @ 0x32bf10 | CDarkel
 * CALLEE: Update @ 0x3292f0 | CSkidmarks
 * CALLEE: Update @ 0x31a1f0 | CGlass
 * CALLEE: UpdateEachFrame @ 0x32ec90 | CWanted
 * CALLEE: Update @ 0x321b40 | CCreepingFire
 * CALLEE: Update @ 0x31a660 | CSetPieces
 * CALLEE: Update @ 0x31b220 | CFireManager
 * CALLEE: Update @ 0x3222f0 | CPopulation
 * CALLEE: UpdateWeapons @ 0x32b880 | CWeapon
 * TYPE: uint | uint
 * TYPE: CCarCtrl * | CCarCtrl
 * TYPE: CStuntJumpManager * | CStuntJumpManager
 * TYPE: int | int
 * TYPE: typedef uint32 dword | typedef uint32 dword
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: CSimpleTransform * | CSimpleTransform
 * TYPE: RwV3d * | RwV3d
 * TYPE: Char * | Char
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Game.cpp:1458
   DWARF DIE: 9d13b7
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CGame::Process(void)

{
  Char *__s1;
  RwV3d *pRVar1;
  CSimpleTransform *cameraPos;
  uint uVar2;
  Bool8 BVar3;
  uint32 uVar4;
  uint32 uVar5;
  uint32 uVar6;
  uint32 uVar7;
  int iVar8;
  CStuntJumpManager *this;
  CCarCtrl *this_00;
  uint uVar9;
  
                    /* Unresolved local var: bool bCpraceActive@[???]
                       Unresolved local var: uint32 millisecondTimer@[???] */
  CPad::UpdatePads();
  CTouchInterface::Clear();
  CHID::Update();
  CLoadMonitor::BeginFrame(&g_LoadMonitor);
                    /* Begin: inline uint32 GetCurrentTimeInMilleseconds(void) */
  uVar4 = CTimer::GetCurrentTimeInCycles();
  uVar5 = CTimer::GetCyclesPerMillisecond();
  CStreaming::Update();
                    /* Begin: inline uint32 GetCurrentTimeInMilleseconds(void) */
  uVar6 = CTimer::GetCurrentTimeInCycles();
  uVar7 = CTimer::GetCyclesPerMillisecond();
  CCutsceneMgr::Update();
                    /* Begin: inline bool IsCutsceneProcessing(void) */
  if (CTimer::m_CodePause == false && CCutsceneMgr::ms_cutsceneProcessing == false) {
    MobileMenu::Update(&gMobileMenu);
  }
  CTheZones::Update();
  CCover::Update();
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  pRVar1 = (RwV3d *)&TheCamera.super_CPlaceable.m_transform;
  if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
    pRVar1 = (RwV3d *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
  }
  CAudioZones::Update(false,(CVector)*pRVar1);
                    /* Begin: inline void Update(void) */
  CWindModifiers::Number = 0;
  if (CTimer::m_CodePause != false || CTimer::m_UserPause != false) goto LAB_005d66e8;
  uVar2 = 0;
  if (uVar5 != 0) {
    uVar2 = uVar4 / uVar5;
  }
  uVar9 = 0;
  if (uVar7 != 0) {
    uVar9 = uVar6 / uVar7;
  }
  uVar9 = uVar9 - uVar2;
                    /* Begin: lexical_block_4
                       Unresolved local var: int eMode@[???] */
  CSprite2d::SetRecipNearClip();
  CSprite2d::InitPerFrame();
  CFont::InitPerFrame();
  CCheat::DoCheats();
  CClock::Update();
  CWeather::Update();
  CTheScripts::Process();
  CCollision::Update();
  CPathFind::UpdateStreaming(&ThePaths,false);
  CTrain::UpdateTrains();
  CHeli::UpdateHelis();
  CDarkel::Update();
  CSkidmarks::Update();
  CGlass::Update();
  CWanted::UpdateEachFrame();
  CCreepingFire::Update();
  CSetPieces::Update();
  CFireManager::Update(&gFireManager);
  if (uVar9 < 4) {
                    /* Begin: inline uint32 GetCurrentTimeInMilleseconds(void) */
    uVar4 = CTimer::GetCurrentTimeInCycles();
    uVar5 = CTimer::GetCyclesPerMillisecond();
    uVar2 = 0;
    if (uVar5 != 0) {
      uVar2 = uVar4 / uVar5;
    }
    CPopulation::Update(true);
                    /* Begin: inline int32 Get(MobileSetting setting) */
    if (1 < MobileSettings::settings[0].value) {
      CPopulation::Update(true);
    }
                    /* Begin: inline uint32 GetCurrentTimeInMilleseconds(void) */
    uVar4 = CTimer::GetCurrentTimeInCycles();
    uVar5 = CTimer::GetCyclesPerMillisecond();
    uVar9 = 0;
    if (uVar5 != 0) {
      uVar9 = uVar4 / uVar5;
    }
    uVar9 = uVar9 - uVar2;
  }
  else {
    CPopulation::Update(false);
  }
  CWeapon::UpdateWeapons();
                    /* Begin: inline bool IsCutsceneRunning(void) */
  if (CCutsceneMgr::ms_running == false) {
    CTheCarGenerators::Process();
  }
  CCranes::UpdateCranes();
  CClouds::Update();
  CMovingThings::Update();
  CWaterCannons::Update();
  CUserDisplay::Process();
  CWorld::Process();
                    /* Begin: inline int32 Get(MobileSetting setting) */
  if (MobileSettings::settings[4].value == 0) {
    if (Process::eOldMode != 0) {
LAB_005d64fc:
      CCarCtrl::CarDensityMultiplier = 1.0;
    }
  }
  else if (MobileSettings::settings[4].value == 2) {
    if (Process::eOldMode != 2) goto LAB_005d64fc;
  }
  else if (MobileSettings::settings[4].value == 1) {
                    /* Begin: lexical_block_4_5
                       Unresolved local var: Int32 TotalCarsOnMap@[???] */
    CCarCtrl::CarDensityMultiplier = 0.5;
  }
  Process::eOldMode = MobileSettings::settings[4].value;
  BVar3 = CTheScripts::IsPlayerOnAMission();
  if (BVar3 == '\0') {
    Process()::bCpraceActive = '\0';
    Process::bHeist4Active = false;
  }
  else {
    __s1 = CTheScripts::pActiveScripts->ScriptName;
    iVar8 = strcmp((char *)__s1,"cprace");
    if (iVar8 == 0) {
      Process()::bCpraceActive = '\x01';
    }
    iVar8 = strcmp((char *)__s1,"heist4");
    if (iVar8 == 0) {
      Process::bHeist4Active = true;
    }
  }
  if (Process()::bCpraceActive == '\x01') {
    CCarCtrl::CarDensityMultiplier = 0.75;
  }
  if (Process::bHeist4Active != false) {
    CCarCtrl::CarDensityMultiplier = 1.0;
  }
  CLoadMonitor::EndFrame(&g_LoadMonitor);
  if (CTimer::bSkipProcessThisFrame == '\0') {
    CPickups::Update();
    CCarCtrl::PruneVehiclesOfInterest();
    CGarages::Update();
    CEntryExitManager::Update();
    CStuntJumpManager::Update(this);
    CBirds::Update();
    CSpecialFX::Update();
    CRopes::Update();
  }
  CPostEffects::Update();
  CTimeCycle::Update();
  CPopCycle::Update();
                    /* Begin: inline bool IsActive(CInterestingEvents * this) */
  if ((g_InterestingEvents._332_1_ & 1) != 0) {
    CInterestingEvents::ScanForNearbyEntities(&g_InterestingEvents);
  }
  CCamera::Process(&TheCamera);
  CCullZones::Update();
  CGameLogic::Update();
  CGangWars::Update();
  CConversations::Update();
  CPedToPlayerConversations::Update();
  CBridge::Update();
  CCoronas::DoSunAndMoon();
  CCoronas::Update();
  CShadows::UpdatePermanentShadows();
                    /* Begin: inline CVector * GetPosition(CPlaceable * this) */
  cameraPos = &TheCamera.super_CPlaceable.m_transform;
  if (TheCamera.super_CPlaceable.m_pMat != (CMatrix *)0x0) {
    cameraPos = (CSimpleTransform *)&(TheCamera.super_CPlaceable.m_pMat)->tx;
  }
  CPlantMgr::Update(&cameraPos->m_translate);
  CCustomBuildingRenderer::Update();
  if (uVar9 < 4) {
    CCarCtrl::GenerateRandomCars();
  }
  CRoadBlocks::GenerateRoadBlocks();
  CCarCtrl::RemoveDistantCars();
  CCarCtrl::RemoveCarsIfThePoolGetsFull(this_00);
                    /* Begin: inline float GetTimeStepInSeconds(void) */
  Fx_c::Update(&g_fx,TheCamera.m_pRwCamera,CTimer::ms_fTimeStep / 50.0);
  BreakManager_c::Update(&g_breakMan,CTimer::ms_fTimeStep);
  InteriorManager_c::Update(&g_interiorMan);
  ProcObjectMan_c::Update(&g_procObjMan);
                    /* Begin: inline float GetTimeStepInSeconds(void) */
  WaterCreatureManager_c::Update(&g_waterCreatureMan,CTimer::ms_fTimeStep / 50.0);
LAB_005d66e8:
  if (CTimer::m_CodePause != false || CTimer::m_UserPause != false) {
                    /* Begin: inline bool IsActive(MobileMenu * this)
                       Begin: inline uint n(OSArray<MenuScreen_*> * this) */
    if ((gMobileMenu.screenStack.numEntries == 0) &&
       (gMobileMenu.pendingScreen == (MenuScreen *)0x0)) {
      CCamera::Process(&TheCamera);
    }
    CHeli::UpdateHelis();
  }
  CCheat::ProcessAllCheats();
  CWaterLevel::PreRenderWater();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d62f0` | **CALL** | `` | `(ram, 0x3207a0, 8)` | Direct function call |
| 1 | `0x5d62f0` | **INDIRECT** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x5d62f0` | **INDIRECT** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x5d62f0` | **INDIRECT** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x5d62f0` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x5d62f0` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x5d62f0` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5d62f0` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5d62f0` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5d62f0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5d62f0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x5d62f0` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5d62f0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5d62f0` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5d62f0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5d62f0` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5d62f0` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5d62f0` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5d62f0` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5d62f0` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0x24, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x5d62f4` | **CALL** | `` | `(ram, 0x328370, 8)` | Direct function call |
| 21 | `0x5d62f4` | **INDIRECT** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5d62f4` | **INDIRECT** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5d62f4` | **INDIRECT** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5d62f4` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5d62f4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5d62f4` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5d62f4` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5d62f4` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5d62f4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5d62f4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5d62f4` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5d62f4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5d62f4` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5d62f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x5d62f4` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5d62f4` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5d62f4` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5d62f4` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5d62f4` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5d62f8` | **CALL** | `` | `(ram, 0x327f80, 8)` | Direct function call |
| 41 | `0x5d62f8` | **INDIRECT** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5d62f8` | **INDIRECT** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5d62f8` | **INDIRECT** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5d62f8` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5d62f8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5d62f8` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x5d62f8` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x5d62f8` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5d62f8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5d62f8` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5d62f8` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5d62f8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5d62f8` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5d62f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5d62f8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5d62f8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5d62f8` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x5d62f8` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5d62f8` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5d6304` | **CALL** | `` | `(ram, 0x326760, 8), (unique, 0x100003ec, 8)` | Direct function call |
| 61 | `0x5d6304` | **INDIRECT** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5d6304` | **INDIRECT** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5d6304` | **INDIRECT** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x5d6304` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x5d6304` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x5d6304` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x5d6304` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x5d6304` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5d6304` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x5d6304` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x5d6304` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x5d6304` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5d6304` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5d6304` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5d6304` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x5d6304` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5d6304` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5d6304` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5d6304` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0x2d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x5d6304` | **PTRSUB** | `(unique, 0x100003ec, 8)` | `(const, 0x0, 8), (const, 0xcc24b0, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x5d6308` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32e740, 8)` | Direct function call |
| 82 | `0x5d6308` | **INDIRECT** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x5d6308` | **INDIRECT** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x5d6308` | **INDIRECT** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5d6308` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x5d6308` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x5d6308` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x5d6308` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x5d6308` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x5d6308` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x5d6308` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x5d6308` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x5d6308` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x5d6308` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x5d6308` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x5d6308` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x5d6308` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x5d6308` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x5d6308` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x5d6308` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x5d6310` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x320030, 8)` | Direct function call |
| 102 | `0x5d6310` | **INDIRECT** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x5d6310` | **INDIRECT** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x5d6310` | **INDIRECT** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x5d6310` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x5d6310` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x5d6310` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x5d6310` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x5d6310` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x5d6310` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x5d6310` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x5d6310` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x5d6310` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x5d6310` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x5d6310` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x5d6310` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x5d6310` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x5d6310` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x5d6310` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x5d6310` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x5d6318` | **CALL** | `` | `(ram, 0x329e40, 8)` | Direct function call |
| 122 | `0x5d6318` | **INDIRECT** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x5d6318` | **INDIRECT** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x5d6318` | **INDIRECT** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x5d6318` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x5d6318` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x5d6318` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x5d6318` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x5d6318` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x5d6318` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x5d6318` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x5d6318` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x5d6318` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x5d6318` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x5d6318` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x5d6318` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x5d6318` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x5d6318` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x5d6318` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x5d6318` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x5d631c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32e740, 8)` | Direct function call |
| 142 | `0x5d631c` | **INDIRECT** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x5d631c` | **INDIRECT** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x5d631c` | **INDIRECT** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x5d631c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x5d631c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x5d631c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x5d631c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x5d631c` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x5d631c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x5d631c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x5d631c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x5d631c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x5d631c` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x5d631c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x5d631c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x5d631c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x5d631c` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x5d631c` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x5d631c` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0x37, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x5d6324` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x320030, 8)` | Direct function call |
| 162 | `0x5d6324` | **INDIRECT** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x5d6324` | **INDIRECT** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x5d6324` | **INDIRECT** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x5d6324` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x5d6324` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x5d6324` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x5d6324` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x5d6324` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x5d6324` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x5d6324` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x5d6324` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x5d6324` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x5d6324` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x5d6324` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x5d6324` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x5d6324` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x5d6324` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x5d6324` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x5d6324` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0x3a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x5d632c` | **CALL** | `` | `(ram, 0x32ecd0, 8)` | Direct function call |
| 182 | `0x5d632c` | **INDIRECT** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x5d632c` | **INDIRECT** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x5d632c` | **INDIRECT** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x5d632c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x5d632c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x5d632c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x5d632c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x5d632c` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x5d632c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x5d632c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x5d632c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x5d632c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x5d632c` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x5d632c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x5d632c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x5d632c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x5d632c` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x5d632c` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x5d632c` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x5d6350` | **CBRANCH** | `` | `(ram, 0x5d6360, 1), (unique, 0x10000382, 1)` | Conditional branch based on boolean condition |
| 202 | `0x5d6350` | **INT_EQUAL** | `(unique, 0x1000037c, 1)` | `(ram, 0xcdc595, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 203 | `0x5d6350` | **INT_EQUAL** | `(unique, 0x1000037d, 1)` | `(ram, 0xca8926, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 204 | `0x5d6350` | **BOOL_AND** | `(unique, 0x10000382, 1)` | `(unique, 0x1000037c, 1), (unique, 0x1000037d, 1)` | Boolean AND |
| 205 | `0x5d635c` | **CALL** | `` | `(ram, 0x3196b0, 8), (unique, 0x100003ac, 8)` | Direct function call |
| 206 | `0x5d635c` | **INDIRECT** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x5d635c` | **INDIRECT** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x5d635c` | **INDIRECT** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x5d635c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x5d635c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x5d635c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x5d635c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x5d635c` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x5d635c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x5d635c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x5d635c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x5d635c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x5d635c` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x5d635c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x5d635c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x5d635c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x5d635c` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x5d635c` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x5d635c` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x5d635c` | **PTRSUB** | `(unique, 0x100003ac, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 226 | `0x5d6360` | **CALL** | `` | `(ram, 0x3212f0, 8)` | Direct function call |
| 227 | `0x5d6360` | **INDIRECT** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x5d6360` | **MULTIEQUAL** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (ram, 0x985d98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x5d6360` | **INDIRECT** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x5d6360` | **MULTIEQUAL** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (ram, 0xcc2468, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x5d6360` | **INDIRECT** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x5d6360` | **MULTIEQUAL** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (ram, 0xcc246c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x5d6360` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x5d6360` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x5d6360` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x5d6360` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x5d6360` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x5d6360` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x5d6360` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x5d6360` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x5d6360` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x5d6360` | **MULTIEQUAL** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (ram, 0x9bebe8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x5d6360` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x5d6360` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x5d6360` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x5d6360` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x5d6360` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x5d6360` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x5d6360` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x5d6360` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x5d6360` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x5d6360` | **MULTIEQUAL** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (ram, 0xcbb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x5d6360` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x5d6360` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x5d6360` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x5d6360` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x5d6360` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x5d6360` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x5d6360` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x5d6360` | **MULTIEQUAL** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (ram, 0xcdc597, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x5d6360` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x5d6360` | **MULTIEQUAL** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x5d6360` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x5d6360` | **MULTIEQUAL** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (ram, 0xe217f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x5d6364` | **CALL** | `` | `(ram, 0x323090, 8)` | Direct function call |
| 266 | `0x5d6364` | **INDIRECT** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x5d6364` | **INDIRECT** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x5d6364` | **INDIRECT** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x5d6364` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x5d6364` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x5d6364` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x5d6364` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x5d6364` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x5d6364` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x5d6364` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x5d6364` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x5d6364` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x5d6364` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x5d6364` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x5d6364` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x5d6364` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x5d6364` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x5d6364` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x5d6364` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x5d6378` | **PTRSUB** | `(unique, 0x100003d4, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 286 | `0x5d6378` | **PTRSUB** | `(unique, 0x10000424, 8)` | `(unique, 0x100003d4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 287 | `0x5d6378` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000424, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 288 | `0x5d637c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 289 | `0x5d6380` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 290 | `0x5d6384` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 291 | `0x5d6384` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000047c, 8), (unique, 0x10000484, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 292 | `0x5d6384` | **COPY** | `(unique, 0x1000047c, 8)` | `(unique, 0x10000490, 8)` | Direct copy/assignment of a value |
| 293 | `0x5d6384` | **COPY** | `(unique, 0x10000484, 8)` | `(unique, 0x10000498, 8)` | Direct copy/assignment of a value |
| 294 | `0x5d6384` | **CAST** | `(unique, 0x10000490, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 295 | `0x5d6384` | **CAST** | `(unique, 0x10000498, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 296 | `0x5d638c` | **LOAD** | `(unique, 0x1000036d, 12)` | `(const, 0x1b1, 4), (unique, 0x3b500, 8)` | Load value from memory address |
| 297 | `0x5d6390` | **CALL** | `` | `(ram, 0x31ebb0, 8), (const, 0x0, 1), (unique, 0x100004a0, 12)` | Direct function call |
| 298 | `0x5d6390` | **INDIRECT** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x5d6390` | **INDIRECT** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x5d6390` | **INDIRECT** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x5d6390` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x5d6390` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x5d6390` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x5d6390` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x5d6390` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x5d6390` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x5d6390` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x5d6390` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x5d6390` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x5d6390` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x5d6390` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x5d6390` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x5d6390` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x5d6390` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x5d6390` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x5d6390` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x5d6390` | **CAST** | `(unique, 0x100004a0, 12)` | `(unique, 0x1000036d, 12)` | Type cast without changing bit representation |
| 318 | `0x5d63b0` | **COPY** | `(ram, 0xe217f8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 319 | `0x5d63b4` | **BOOL_OR** | `(unique, 0x31300, 1)` | `(unique, 0x1000037e, 1), (unique, 0x1000037f, 1)` | Boolean OR |
| 320 | `0x5d63b4` | **CBRANCH** | `` | `(ram, 0x5d66e8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 321 | `0x5d63b4` | **INT_NOTEQUAL** | `(unique, 0x1000037e, 1)` | `(ram, 0xcdc595, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 322 | `0x5d63b4` | **INT_NOTEQUAL** | `(unique, 0x1000037f, 1)` | `(ram, 0xcdc594, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 323 | `0x5d63b8` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 324 | `0x5d63b8` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 325 | `0x5d63b8` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 326 | `0x5d63b8` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Unsigned integer division |
| 327 | `0x5d63b8` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 328 | `0x5d63bc` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 329 | `0x5d63bc` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 330 | `0x5d63bc` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 331 | `0x5d63bc` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Unsigned integer division |
| 332 | `0x5d63bc` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x5d63c0` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | Integer subtraction |
| 334 | `0x5d63c4` | **CALL** | `` | `(ram, 0x3272e0, 8)` | Direct function call |
| 335 | `0x5d63c4` | **INDIRECT** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x5d63c4` | **INDIRECT** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x5d63c4` | **INDIRECT** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x5d63c4` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x5d63c4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x5d63c4` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x5d63c4` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x5d63c4` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x5d63c4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x5d63c4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x5d63c4` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x5d63c4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 347 | `0x5d63c4` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x5d63c4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x5d63c4` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x5d63c4` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x5d63c4` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x5d63c4` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x5d63c4` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x5d63c8` | **CALL** | `` | `(ram, 0x324930, 8)` | Direct function call |
| 355 | `0x5d63c8` | **INDIRECT** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 356 | `0x5d63c8` | **INDIRECT** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x5d63c8` | **INDIRECT** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x5d63c8` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x5d63c8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x5d63c8` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x5d63c8` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x5d63c8` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x5d63c8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x5d63c8` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 365 | `0x5d63c8` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x5d63c8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x5d63c8` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x5d63c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x5d63c8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x5d63c8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x5d63c8` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x5d63c8` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x5d63c8` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x5d63cc` | **CALL** | `` | `(ram, 0x329900, 8)` | Direct function call |
| 375 | `0x5d63cc` | **INDIRECT** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x5d63cc` | **INDIRECT** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x5d63cc` | **INDIRECT** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x5d63cc` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x5d63cc` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x5d63cc` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x5d63cc` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x5d63cc` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x5d63cc` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x5d63cc` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x5d63cc` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x5d63cc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x5d63cc` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x5d63cc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x5d63cc` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x5d63cc` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x5d63cc` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x5d63cc` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x5d63cc` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x5d63d0` | **CALL** | `` | `(ram, 0x32f8d0, 8)` | Direct function call |
| 395 | `0x5d63d0` | **INDIRECT** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x5d63d0` | **INDIRECT** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x5d63d0` | **INDIRECT** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x5d63d0` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x5d63d0` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x5d63d0` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x5d63d0` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x5d63d0` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x5d63d0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x5d63d0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x5d63d0` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x5d63d0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x5d63d0` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x5d63d0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x5d63d0` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x5d63d0` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x5d63d0` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x5d63d0` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x5d63d0` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x5d63d4` | **CALL** | `` | `(ram, 0x31be90, 8)` | Direct function call |
| 415 | `0x5d63d4` | **INDIRECT** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x5d63d4` | **INDIRECT** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x5d63d4` | **INDIRECT** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x5d63d4` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x5d63d4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x5d63d4` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x5d63d4` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x5d63d4` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x5d63d4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x5d63d4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x5d63d4` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x5d63d4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x5d63d4` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x5d63d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x5d63d4` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x5d63d4` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x5d63d4` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x5d63d4` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x5d63d4` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x5d63d8` | **CALL** | `` | `(ram, 0x324780, 8)` | Direct function call |
| 435 | `0x5d63d8` | **INDIRECT** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x5d63d8` | **INDIRECT** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x5d63d8` | **INDIRECT** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x5d63d8` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x5d63d8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x5d63d8` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x5d63d8` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x5d63d8` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x5d63d8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x5d63d8` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x5d63d8` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x5d63d8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x5d63d8` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x5d63d8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x5d63d8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 450 | `0x5d63d8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x5d63d8` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x5d63d8` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x5d63d8` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x5d63dc` | **CALL** | `` | `(ram, 0x328710, 8)` | Direct function call |
| 455 | `0x5d63dc` | **INDIRECT** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x5d63dc` | **INDIRECT** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x5d63dc` | **INDIRECT** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x5d63dc` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x5d63dc` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x5d63dc` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x5d63dc` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x5d63dc` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x5d63dc` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x5d63dc` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x5d63dc` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x5d63dc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x5d63dc` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x5d63dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x5d63dc` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x5d63dc` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x5d63dc` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x5d63dc` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x5d63dc` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x5d63e0` | **CALL** | `` | `(ram, 0x323510, 8)` | Direct function call |
| 475 | `0x5d63e0` | **INDIRECT** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x5d63e0` | **INDIRECT** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x5d63e0` | **INDIRECT** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x5d63e0` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x5d63e0` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x5d63e0` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x5d63e0` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x5d63e0` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x5d63e0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x5d63e0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x5d63e0` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x5d63e0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x5d63e0` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x5d63e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x5d63e0` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x5d63e0` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x5d63e0` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x5d63e0` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x5d63e0` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0xbe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x5d63f0` | **CALL** | `` | `(ram, 0x325320, 8), (unique, 0x100003b4, 8), (const, 0x0, 1)` | Direct function call |
| 495 | `0x5d63f0` | **INDIRECT** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x5d63f0` | **INDIRECT** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x5d63f0` | **INDIRECT** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x5d63f0` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x5d63f0` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x5d63f0` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x5d63f0` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x5d63f0` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x5d63f0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x5d63f0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x5d63f0` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x5d63f0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x5d63f0` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x5d63f0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x5d63f0` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x5d63f0` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x5d63f0` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x5d63f0` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x5d63f0` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x5d63f0` | **PTRSUB** | `(unique, 0x100003b4, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 515 | `0x5d63f4` | **CALL** | `` | `(ram, 0x330bf0, 8)` | Direct function call |
| 516 | `0x5d63f4` | **INDIRECT** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x5d63f4` | **INDIRECT** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x5d63f4` | **INDIRECT** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x5d63f4` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x5d63f4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x5d63f4` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x5d63f4` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x5d63f4` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x5d63f4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x5d63f4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x5d63f4` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x5d63f4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x5d63f4` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x5d63f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x5d63f4` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x5d63f4` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x5d63f4` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x5d63f4` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x5d63f4` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x5d63f8` | **CALL** | `` | `(ram, 0x31a580, 8)` | Direct function call |
| 536 | `0x5d63f8` | **INDIRECT** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x5d63f8` | **INDIRECT** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x5d63f8` | **INDIRECT** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x5d63f8` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x5d63f8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x5d63f8` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x5d63f8` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x5d63f8` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x5d63f8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x5d63f8` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x5d63f8` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x5d63f8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x5d63f8` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x5d63f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x5d63f8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x5d63f8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x5d63f8` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x5d63f8` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x5d63f8` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x5d63fc` | **CALL** | `` | `(ram, 0x32bf10, 8)` | Direct function call |
| 556 | `0x5d63fc` | **INDIRECT** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x5d63fc` | **INDIRECT** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x5d63fc` | **INDIRECT** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x5d63fc` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x5d63fc` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x5d63fc` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x5d63fc` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x5d63fc` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x5d63fc` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x5d63fc` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x5d63fc` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x5d63fc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x5d63fc` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x5d63fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x5d63fc` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x5d63fc` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x5d63fc` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x5d63fc` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x5d63fc` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x5d6400` | **CALL** | `` | `(ram, 0x3292f0, 8)` | Direct function call |
| 576 | `0x5d6400` | **INDIRECT** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x5d6400` | **INDIRECT** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x5d6400` | **INDIRECT** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x5d6400` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x5d6400` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x5d6400` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x5d6400` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x5d6400` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x5d6400` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x5d6400` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x5d6400` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x5d6400` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x5d6400` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x5d6400` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x5d6400` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x5d6400` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x5d6400` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x5d6400` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x5d6400` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x5d6404` | **CALL** | `` | `(ram, 0x31a1f0, 8)` | Direct function call |
| 596 | `0x5d6404` | **INDIRECT** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x5d6404` | **INDIRECT** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x5d6404` | **INDIRECT** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x5d6404` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x5d6404` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x5d6404` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x5d6404` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x5d6404` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x5d6404` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x5d6404` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x5d6404` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x5d6404` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x5d6404` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x5d6404` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x5d6404` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x5d6404` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x5d6404` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x5d6404` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x5d6404` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x5d6408` | **CALL** | `` | `(ram, 0x32ec90, 8)` | Direct function call |
| 616 | `0x5d6408` | **INDIRECT** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x5d6408` | **INDIRECT** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x5d6408` | **INDIRECT** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x5d6408` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x5d6408` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x5d6408` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x5d6408` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x5d6408` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x5d6408` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x5d6408` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x5d6408` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x5d6408` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x5d6408` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x5d6408` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x5d6408` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x5d6408` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x5d6408` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x5d6408` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x5d6408` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x5d640c` | **CALL** | `` | `(ram, 0x321b40, 8)` | Direct function call |
| 636 | `0x5d640c` | **INDIRECT** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x5d640c` | **INDIRECT** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x5d640c` | **INDIRECT** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x5d640c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x5d640c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x5d640c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x5d640c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x5d640c` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x5d640c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x5d640c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x5d640c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x5d640c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x5d640c` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x5d640c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x5d640c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x5d640c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x5d640c` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x5d640c` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x5d640c` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x5d6410` | **CALL** | `` | `(ram, 0x31a660, 8)` | Direct function call |
| 656 | `0x5d6410` | **INDIRECT** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x5d6410` | **INDIRECT** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x5d6410` | **INDIRECT** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x5d6410` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x5d6410` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x5d6410` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x5d6410` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x5d6410` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x5d6410` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x5d6410` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x5d6410` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x5d6410` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x5d6410` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x5d6410` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x5d6410` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x5d6410` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x5d6410` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x5d6410` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x5d6410` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x5d641c` | **CALL** | `` | `(ram, 0x31b220, 8), (unique, 0x100003e4, 8)` | Direct function call |
| 676 | `0x5d641c` | **INDIRECT** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x5d641c` | **INDIRECT** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x5d641c` | **INDIRECT** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x5d641c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x5d641c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x5d641c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x5d641c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x5d641c` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x5d641c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x5d641c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x5d641c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x5d641c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x5d641c` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x5d641c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x5d641c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x5d641c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x5d641c` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x5d641c` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x5d641c` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0xda, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x5d641c` | **PTRSUB** | `(unique, 0x100003e4, 8)` | `(const, 0x0, 8), (const, 0xcc12d8, 8)` | Pointer subtraction or struct field offset access |
| 696 | `0x5d6424` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(unique, 0x79a00, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 697 | `0x5d6424` | **CBRANCH** | `` | `(ram, 0x5d6474, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 698 | `0x5d6428` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32e740, 8)` | Direct function call |
| 699 | `0x5d6428` | **INDIRECT** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x5d6428` | **INDIRECT** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x5d6428` | **INDIRECT** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x5d6428` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x5d6428` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x5d6428` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x5d6428` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x5d6428` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x5d6428` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x5d6428` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x5d6428` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x5d6428` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x5d6428` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x5d6428` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x5d6428` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x5d6428` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x5d6428` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x5d6428` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x5d6428` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x5d6430` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x320030, 8)` | Direct function call |
| 719 | `0x5d6430` | **INDIRECT** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x5d6430` | **INDIRECT** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x5d6430` | **INDIRECT** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x5d6430` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x5d6430` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x5d6430` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x5d6430` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x5d6430` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x5d6430` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x5d6430` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x5d6430` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x5d6430` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x5d6430` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x5d6430` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x5d6430` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x5d6430` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x5d6430` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x5d6430` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x5d6430` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0xec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x5d6434` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 739 | `0x5d6434` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 740 | `0x5d6434` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 741 | `0x5d6434` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Unsigned integer division |
| 742 | `0x5d6434` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 743 | `0x5d643c` | **CALL** | `` | `(ram, 0x3222f0, 8), (const, 0x1, 1)` | Direct function call |
| 744 | `0x5d643c` | **INDIRECT** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x5d643c` | **INDIRECT** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x5d643c` | **INDIRECT** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x5d643c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x5d643c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x5d643c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x5d643c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x5d643c` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x5d643c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x5d643c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x5d643c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x5d643c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x5d643c` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x5d643c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x5d643c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x5d643c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x5d643c` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x5d643c` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x5d643c` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x5d6450` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x1, 4), (ram, 0x9beb48, 4)` | Signed integer less-than (<) |
| 764 | `0x5d6450` | **CBRANCH** | `` | `(ram, 0x5d645c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 765 | `0x5d6458` | **CALL** | `` | `(ram, 0x3222f0, 8), (const, 0x1, 1)` | Direct function call |
| 766 | `0x5d6458` | **INDIRECT** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x5d6458` | **INDIRECT** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x5d6458` | **INDIRECT** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x5d6458` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 770 | `0x5d6458` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x5d6458` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x5d6458` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x5d6458` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x5d6458` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x5d6458` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x5d6458` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x5d6458` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x5d6458` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x5d6458` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x5d6458` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x5d6458` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x5d6458` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x5d6458` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x5d6458` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x5d645c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x32e740, 8)` | Direct function call |
| 786 | `0x5d645c` | **INDIRECT** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x5d645c` | **MULTIEQUAL** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (ram, 0x985d98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 788 | `0x5d645c` | **INDIRECT** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x5d645c` | **MULTIEQUAL** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (ram, 0xcc2468, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 790 | `0x5d645c` | **INDIRECT** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x5d645c` | **MULTIEQUAL** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (ram, 0xcc246c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 792 | `0x5d645c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x5d645c` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 794 | `0x5d645c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x5d645c` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 796 | `0x5d645c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x5d645c` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 798 | `0x5d645c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x5d645c` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 800 | `0x5d645c` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x5d645c` | **MULTIEQUAL** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (ram, 0x9bebe8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 802 | `0x5d645c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x5d645c` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 804 | `0x5d645c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x5d645c` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 806 | `0x5d645c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x5d645c` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 808 | `0x5d645c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x5d645c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 810 | `0x5d645c` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x5d645c` | **MULTIEQUAL** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (ram, 0xcbb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 812 | `0x5d645c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x5d645c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 814 | `0x5d645c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x5d645c` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 816 | `0x5d645c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x5d645c` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 818 | `0x5d645c` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x5d645c` | **MULTIEQUAL** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (ram, 0xcdc597, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 820 | `0x5d645c` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x5d645c` | **MULTIEQUAL** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 822 | `0x5d645c` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x5d645c` | **MULTIEQUAL** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (ram, 0xe217f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 824 | `0x5d6464` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x320030, 8)` | Direct function call |
| 825 | `0x5d6464` | **INDIRECT** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x5d6464` | **INDIRECT** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x5d6464` | **INDIRECT** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x5d6464` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x5d6464` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x5d6464` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x5d6464` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x5d6464` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x5d6464` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x5d6464` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x5d6464` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x5d6464` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x5d6464` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x5d6464` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x5d6464` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x5d6464` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x5d6464` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x5d6464` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x5d6464` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0x10e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x5d6468` | **COPY** | `(unique, 0x82b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 845 | `0x5d6468` | **INT_NOTEQUAL** | `(unique, 0x82c00, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 846 | `0x5d6468` | **CBRANCH** | `` | `(const, 0x2, 1), (unique, 0x82c00, 1)` | Conditional branch based on boolean condition |
| 847 | `0x5d6468` | **INT_DIV** | `(unique, 0x82b00, 4)` | `(register, 0x4000, 4), (register, 0x4000, 4)` | Unsigned integer division |
| 848 | `0x5d6468` | **MULTIEQUAL** | `(unique, 0x82b00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 849 | `0x5d646c` | **INT_SUB** | `(unique, 0x79a00, 4)` | `(unique, 0x82b00, 4), (unique, 0x82b00, 4)` | Integer subtraction |
| 850 | `0x5d6470` | **BRANCH** | `` | `(ram, 0x5d647c, 1)` | Unconditional jump to target address |
| 851 | `0x5d6478` | **CALL** | `` | `(ram, 0x3222f0, 8), (const, 0x0, 1)` | Direct function call |
| 852 | `0x5d6478` | **INDIRECT** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x5d6478` | **INDIRECT** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x5d6478` | **INDIRECT** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x5d6478` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x5d6478` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x5d6478` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x5d6478` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x5d6478` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x5d6478` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x5d6478` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x5d6478` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x5d6478` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x5d6478` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x5d6478` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x5d6478` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x5d6478` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x5d6478` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x5d6478` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x5d6478` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0x2da, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x5d647c` | **CALL** | `` | `(ram, 0x32b880, 8)` | Direct function call |
| 872 | `0x5d647c` | **MULTIEQUAL** | `(register, 0x40a8, 4)` | `(unique, 0x79a00, 4), (unique, 0x79a00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 873 | `0x5d647c` | **INDIRECT** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x5d647c` | **MULTIEQUAL** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (ram, 0x985d98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 875 | `0x5d647c` | **INDIRECT** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x5d647c` | **MULTIEQUAL** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (ram, 0xcc2468, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 877 | `0x5d647c` | **INDIRECT** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x5d647c` | **MULTIEQUAL** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (ram, 0xcc246c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 879 | `0x5d647c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x5d647c` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 881 | `0x5d647c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x5d647c` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 883 | `0x5d647c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x5d647c` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 885 | `0x5d647c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x5d647c` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 887 | `0x5d647c` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x5d647c` | **MULTIEQUAL** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (ram, 0x9bebe8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 889 | `0x5d647c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x5d647c` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 891 | `0x5d647c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x5d647c` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 893 | `0x5d647c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x5d647c` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 895 | `0x5d647c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x5d647c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 897 | `0x5d647c` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x5d647c` | **MULTIEQUAL** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (ram, 0xcbb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 899 | `0x5d647c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x5d647c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 901 | `0x5d647c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x5d647c` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 903 | `0x5d647c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x5d647c` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 905 | `0x5d647c` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x5d647c` | **MULTIEQUAL** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (ram, 0xcdc597, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 907 | `0x5d647c` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x5d647c` | **MULTIEQUAL** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 909 | `0x5d647c` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0x118, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x5d647c` | **MULTIEQUAL** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (ram, 0xe217f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 911 | `0x5d648c` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xca8925, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 912 | `0x5d648c` | **CBRANCH** | `` | `(ram, 0x5d6494, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 913 | `0x5d6490` | **CALL** | `` | `(ram, 0x31dca0, 8)` | Direct function call |
| 914 | `0x5d6490` | **INDIRECT** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x5d6490` | **INDIRECT** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x5d6490` | **INDIRECT** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x5d6490` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x5d6490` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x5d6490` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x5d6490` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x5d6490` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x5d6490` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x5d6490` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x5d6490` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x5d6490` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x5d6490` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x5d6490` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x5d6490` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x5d6490` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x5d6490` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x5d6490` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x5d6490` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0x122, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x5d6494` | **CALL** | `` | `(ram, 0x327130, 8)` | Direct function call |
| 934 | `0x5d6494` | **INDIRECT** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x5d6494` | **MULTIEQUAL** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (ram, 0x985d98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 936 | `0x5d6494` | **INDIRECT** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x5d6494` | **MULTIEQUAL** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (ram, 0xcc2468, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 938 | `0x5d6494` | **INDIRECT** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x5d6494` | **MULTIEQUAL** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (ram, 0xcc246c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 940 | `0x5d6494` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x5d6494` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 942 | `0x5d6494` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x5d6494` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 944 | `0x5d6494` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x5d6494` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 946 | `0x5d6494` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x5d6494` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 948 | `0x5d6494` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x5d6494` | **MULTIEQUAL** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (ram, 0x9bebe8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 950 | `0x5d6494` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x5d6494` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 952 | `0x5d6494` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x5d6494` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 954 | `0x5d6494` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x5d6494` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 956 | `0x5d6494` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x5d6494` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 958 | `0x5d6494` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x5d6494` | **MULTIEQUAL** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (ram, 0xcbb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 960 | `0x5d6494` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x5d6494` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 962 | `0x5d6494` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x5d6494` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 964 | `0x5d6494` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x5d6494` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 966 | `0x5d6494` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x5d6494` | **MULTIEQUAL** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (ram, 0xcdc597, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 968 | `0x5d6494` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x5d6494` | **MULTIEQUAL** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 970 | `0x5d6494` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x5d6494` | **MULTIEQUAL** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (ram, 0xe217f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 972 | `0x5d6498` | **CALL** | `` | `(ram, 0x31f170, 8)` | Direct function call |
| 973 | `0x5d6498` | **INDIRECT** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x5d6498` | **INDIRECT** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x5d6498` | **INDIRECT** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x5d6498` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x5d6498` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x5d6498` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x5d6498` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x5d6498` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x5d6498` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x5d6498` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x5d6498` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x5d6498` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x5d6498` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x5d6498` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x5d6498` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x5d6498` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x5d6498` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x5d6498` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x5d6498` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x5d649c` | **CALL** | `` | `(ram, 0x324070, 8)` | Direct function call |
| 993 | `0x5d649c` | **INDIRECT** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x5d649c` | **INDIRECT** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x5d649c` | **INDIRECT** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x5d649c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x5d649c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x5d649c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x5d649c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x5d649c` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x5d649c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x5d649c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x5d649c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x5d649c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x5d649c` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x5d649c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x5d649c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x5d649c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x5d649c` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x5d649c` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x5d649c` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x5d64a0` | **CALL** | `` | `(ram, 0x3243e0, 8)` | Direct function call |
| 1013 | `0x5d64a0` | **INDIRECT** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x5d64a0` | **INDIRECT** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x5d64a0` | **INDIRECT** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x5d64a0` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x5d64a0` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x5d64a0` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x5d64a0` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x5d64a0` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x5d64a0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x5d64a0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x5d64a0` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x5d64a0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x5d64a0` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x5d64a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x5d64a0` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x5d64a0` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x5d64a0` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x5d64a0` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x5d64a0` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x5d64a4` | **CALL** | `` | `(ram, 0x32dbd0, 8)` | Direct function call |
| 1033 | `0x5d64a4` | **INDIRECT** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1034 | `0x5d64a4` | **INDIRECT** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1035 | `0x5d64a4` | **INDIRECT** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1036 | `0x5d64a4` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1037 | `0x5d64a4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1038 | `0x5d64a4` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1039 | `0x5d64a4` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1040 | `0x5d64a4` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1041 | `0x5d64a4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1042 | `0x5d64a4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1043 | `0x5d64a4` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x5d64a4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x5d64a4` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x5d64a4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x5d64a4` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x5d64a4` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x5d64a4` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x5d64a4` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x5d64a4` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x5d64a8` | **CALL** | `` | `(ram, 0x325e00, 8)` | Direct function call |
| 1053 | `0x5d64a8` | **INDIRECT** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x5d64a8` | **INDIRECT** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x5d64a8` | **INDIRECT** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x5d64a8` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x5d64a8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x5d64a8` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x5d64a8` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x5d64a8` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x5d64a8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x5d64a8` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x5d64a8` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x5d64a8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x5d64a8` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x5d64a8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x5d64a8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x5d64a8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x5d64a8` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x5d64a8` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x5d64a8` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x5d64b4` | **COPY** | `(unique, 0x48f00, 4)` | `(ram, 0x9bebe8, 4)` | Direct copy/assignment of a value |
| 1073 | `0x5d64b8` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9bebe8, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1074 | `0x5d64b8` | **CBRANCH** | `` | `(ram, 0x5d64dc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1075 | `0x5d64bc` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9bebe8, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1076 | `0x5d64c0` | **CBRANCH** | `` | `(ram, 0x5d64ec, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1077 | `0x5d64c4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0x9bebe8, 4), (const, 0x1, 4)` | Integer equality comparison (==) |
| 1078 | `0x5d64c8` | **CBRANCH** | `` | `(ram, 0x5d650c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1079 | `0x5d64d4` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x3f000000, 4)` | Direct copy/assignment of a value |
| 1080 | `0x5d64d8` | **BRANCH** | `` | `(ram, 0x5d6508, 1)` | Unconditional jump to target address |
| 1081 | `0x5d64e4` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x985d98, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 1082 | `0x5d64e4` | **CBRANCH** | `` | `(ram, 0x5d64fc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1083 | `0x5d64f4` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0x985d98, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 1084 | `0x5d64f8` | **CBRANCH** | `` | `(ram, 0x5d650c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1085 | `0x5d6504` | **COPY** | `(register, 0x4050, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1086 | `0x5d650c` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4), (register...` | SSA phi-node: merge values from multiple control-flow paths |
| 1087 | `0x5d6514` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x321000, 8)` | Direct function call |
| 1088 | `0x5d6514` | **INDIRECT** | `(ram, 0x985d98, 4)` | `(unique, 0x1000048c, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x5d6514` | **INDIRECT** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x5d6514` | **INDIRECT** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x5d6514` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x5d6514` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x5d6514` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x5d6514` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x5d6514` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x5d6514` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x5d6514` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x5d6514` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x5d6514` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x5d6514` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x5d6514` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1102 | `0x5d6514` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1103 | `0x5d6514` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x5d6514` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x5d6514` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x5d6514` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0x15b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x5d6514` | **COPY** | `(unique, 0x1000048c, 4)` | `(unique, 0x48f00, 4)` | Direct copy/assignment of a value |
| 1108 | `0x5d651c` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1109 | `0x5d651c` | **CBRANCH** | `` | `(ram, 0x5d656c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1110 | `0x5d6534` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xaa2028, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 1111 | `0x5d653c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x100004ac, 8), (unique, 0x1000039c, 8)` | Direct function call |
| 1112 | `0x5d653c` | **INDIRECT** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x5d653c` | **INDIRECT** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x5d653c` | **INDIRECT** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x5d653c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x5d653c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x5d653c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x5d653c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x5d653c` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x5d653c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x5d653c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x5d653c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x5d653c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x5d653c` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x5d653c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x5d653c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x5d653c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x5d653c` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x5d653c` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x5d653c` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0x176, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x5d653c` | **COPY** | `(unique, 0x1000039c, 8)` | `(const, 0x85028f, 8)` | Direct copy/assignment of a value |
| 1132 | `0x5d653c` | **CAST** | `(unique, 0x100004ac, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1133 | `0x5d6540` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1134 | `0x5d6540` | **CBRANCH** | `` | `(ram, 0x5d6550, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1135 | `0x5d654c` | **COPY** | `(ram, 0xcc2468, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1136 | `0x5d6550` | **MULTIEQUAL** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (ram, 0xcc2468, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1137 | `0x5d655c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x328660, 8), (unique, 0x100004b4, 8), (unique, 0x100003a4, 8)` | Direct function call |
| 1138 | `0x5d655c` | **INDIRECT** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x5d655c` | **INDIRECT** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x5d655c` | **INDIRECT** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x5d655c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x5d655c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x5d655c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x5d655c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x5d655c` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x5d655c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x5d655c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x5d655c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x5d655c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x5d655c` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x5d655c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x5d655c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x5d655c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x5d655c` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x5d655c` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x5d655c` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0x188, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x5d655c` | **COPY** | `(unique, 0x100003a4, 8)` | `(const, 0x850296, 8)` | Direct copy/assignment of a value |
| 1158 | `0x5d655c` | **CAST** | `(unique, 0x100004b4, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1159 | `0x5d6560` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1160 | `0x5d6560` | **CBRANCH** | `` | `(ram, 0x5d657c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1161 | `0x5d6564` | **COPY** | `(register, 0x4040, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 1162 | `0x5d6568` | **BRANCH** | `` | `(ram, 0x5d6574, 1)` | Unconditional jump to target address |
| 1163 | `0x5d6570` | **COPY** | `(ram, 0xcc2468, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1164 | `0x5d6570` | **COPY** | `(unique, 0x1000039b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1165 | `0x5d657c` | **MULTIEQUAL** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (ram, 0x985d98, 4), (ram, 0x985d98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1166 | `0x5d657c` | **MULTIEQUAL** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (ram, 0xcc2468, 1), (ram, 0xcc2468, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1167 | `0x5d657c` | **MULTIEQUAL** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (register, 0x4040, 1), (unique, 0x1000039b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1168 | `0x5d657c` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1169 | `0x5d657c` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1170 | `0x5d657c` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1171 | `0x5d657c` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1172 | `0x5d657c` | **MULTIEQUAL** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (ram, 0x9bebe8, 4), (ram, 0x9bebe8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1173 | `0x5d657c` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1174 | `0x5d657c` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1175 | `0x5d657c` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1176 | `0x5d657c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1177 | `0x5d657c` | **MULTIEQUAL** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (ram, 0xcbb200, 8), (ram, 0xcbb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1178 | `0x5d657c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1179 | `0x5d657c` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1180 | `0x5d657c` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1181 | `0x5d657c` | **MULTIEQUAL** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (ram, 0xcdc597, 1), (ram, 0xcdc597, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1182 | `0x5d657c` | **MULTIEQUAL** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1183 | `0x5d657c` | **MULTIEQUAL** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (ram, 0xe217f8, 4), (ram, 0xe217f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1184 | `0x5d6584` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xcc2468, 1), (const, 0x1, 1)` | Integer equality comparison (==) |
| 1185 | `0x5d6588` | **CBRANCH** | `` | `(ram, 0x5d659c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1186 | `0x5d6598` | **COPY** | `(ram, 0x95ebf4, 4)` | `(const, 0x3f400000, 4)` | Direct copy/assignment of a value |
| 1187 | `0x5d659c` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1188 | `0x5d65a4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcc246c, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1189 | `0x5d65a4` | **CBRANCH** | `` | `(ram, 0x5d65b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1190 | `0x5d65b4` | **COPY** | `(ram, 0x95ebf4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 1191 | `0x5d65b8` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1192 | `0x5d65c0` | **CALL** | `` | `(ram, 0x32d4e0, 8), (unique, 0x100003f4, 8)` | Direct function call |
| 1193 | `0x5d65c0` | **INDIRECT** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x5d65c0` | **INDIRECT** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x5d65c0` | **INDIRECT** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x5d65c0` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x5d65c0` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x5d65c0` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x5d65c0` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x5d65c0` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x5d65c0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x5d65c0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x5d65c0` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x5d65c0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x5d65c0` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x5d65c0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x5d65c0` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x5d65c0` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x5d65c0` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x5d65c0` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x5d65c0` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0x1b9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x5d65c0` | **PTRSUB** | `(unique, 0x100003f4, 8)` | `(const, 0x0, 8), (const, 0xcc24b0, 8)` | Pointer subtraction or struct field offset access |
| 1213 | `0x5d65d0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcdc597, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1214 | `0x5d65d0` | **CBRANCH** | `` | `(ram, 0x5d65f4, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1215 | `0x5d65d4` | **CALL** | `` | `(ram, 0x318ed0, 8)` | Direct function call |
| 1216 | `0x5d65d4` | **INDIRECT** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x5d65d4` | **INDIRECT** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x5d65d4` | **INDIRECT** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x5d65d4` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x5d65d4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x5d65d4` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x5d65d4` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x5d65d4` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x5d65d4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x5d65d4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x5d65d4` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x5d65d4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x5d65d4` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x5d65d4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x5d65d4` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x5d65d4` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x5d65d4` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x5d65d4` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x5d65d4` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0x1c3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x5d65d8` | **CALL** | `` | `(ram, 0x31b7f0, 8)` | Direct function call |
| 1236 | `0x5d65d8` | **INDIRECT** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x5d65d8` | **INDIRECT** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x5d65d8` | **INDIRECT** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x5d65d8` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x5d65d8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x5d65d8` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x5d65d8` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x5d65d8` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x5d65d8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x5d65d8` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x5d65d8` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x5d65d8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x5d65d8` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x5d65d8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x5d65d8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x5d65d8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x5d65d8` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x5d65d8` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x5d65d8` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0x1c5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x5d65dc` | **CALL** | `` | `(ram, 0x327b90, 8)` | Direct function call |
| 1256 | `0x5d65dc` | **INDIRECT** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x5d65dc` | **INDIRECT** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x5d65dc` | **INDIRECT** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x5d65dc` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x5d65dc` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x5d65dc` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1262 | `0x5d65dc` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1263 | `0x5d65dc` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x5d65dc` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x5d65dc` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x5d65dc` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x5d65dc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x5d65dc` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x5d65dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x5d65dc` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x5d65dc` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x5d65dc` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x5d65dc` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x5d65dc` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x5d65e0` | **CALL** | `` | `(ram, 0x31a8b0, 8)` | Direct function call |
| 1276 | `0x5d65e0` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x5d65e0` | **INDIRECT** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x5d65e0` | **INDIRECT** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x5d65e0` | **INDIRECT** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x5d65e0` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x5d65e0` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x5d65e0` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x5d65e0` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x5d65e0` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x5d65e0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x5d65e0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x5d65e0` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x5d65e0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x5d65e0` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x5d65e0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x5d65e0` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x5d65e0` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x5d65e0` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x5d65e0` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x5d65e0` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0x1c9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x5d65e4` | **CALL** | `` | `(ram, 0x3291d0, 8), (register, 0x4000, 8)` | Direct function call |
| 1297 | `0x5d65e4` | **INDIRECT** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x5d65e4` | **INDIRECT** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x5d65e4` | **INDIRECT** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x5d65e4` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x5d65e4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x5d65e4` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x5d65e4` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x5d65e4` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x5d65e4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x5d65e4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x5d65e4` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x5d65e4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x5d65e4` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x5d65e4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x5d65e4` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x5d65e4` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x5d65e4` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x5d65e4` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x5d65e4` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0x1cb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x5d65e8` | **CALL** | `` | `(ram, 0x320b80, 8)` | Direct function call |
| 1317 | `0x5d65e8` | **INDIRECT** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x5d65e8` | **INDIRECT** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x5d65e8` | **INDIRECT** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x5d65e8` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x5d65e8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x5d65e8` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x5d65e8` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x5d65e8` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x5d65e8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x5d65e8` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x5d65e8` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x5d65e8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x5d65e8` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x5d65e8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x5d65e8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x5d65e8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x5d65e8` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x5d65e8` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x5d65e8` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0x1cd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x5d65ec` | **CALL** | `` | `(ram, 0x31d3c0, 8)` | Direct function call |
| 1337 | `0x5d65ec` | **INDIRECT** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x5d65ec` | **INDIRECT** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x5d65ec` | **INDIRECT** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x5d65ec` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x5d65ec` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x5d65ec` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x5d65ec` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x5d65ec` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x5d65ec` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x5d65ec` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x5d65ec` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x5d65ec` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x5d65ec` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x5d65ec` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x5d65ec` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x5d65ec` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x5d65ec` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x5d65ec` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x5d65ec` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0x1cf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x5d65f0` | **CALL** | `` | `(ram, 0x31e9e0, 8)` | Direct function call |
| 1357 | `0x5d65f0` | **INDIRECT** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x5d65f0` | **INDIRECT** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x5d65f0` | **INDIRECT** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x5d65f0` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x5d65f0` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x5d65f0` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x5d65f0` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x5d65f0` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x5d65f0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x5d65f0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x5d65f0` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x5d65f0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x5d65f0` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x5d65f0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x5d65f0` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x5d65f0` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x5d65f0` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x5d65f0` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x5d65f0` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0x1d1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x5d65f4` | **CALL** | `` | `(ram, 0x3246b0, 8)` | Direct function call |
| 1377 | `0x5d65f4` | **INDIRECT** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x5d65f4` | **MULTIEQUAL** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (ram, 0x985d98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1379 | `0x5d65f4` | **INDIRECT** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x5d65f4` | **MULTIEQUAL** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (ram, 0xcc2468, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1381 | `0x5d65f4` | **INDIRECT** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x5d65f4` | **MULTIEQUAL** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (ram, 0xcc246c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1383 | `0x5d65f4` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x5d65f4` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1385 | `0x5d65f4` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x5d65f4` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1387 | `0x5d65f4` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x5d65f4` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1389 | `0x5d65f4` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x5d65f4` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1391 | `0x5d65f4` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x5d65f4` | **MULTIEQUAL** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (ram, 0x9bebe8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1393 | `0x5d65f4` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x5d65f4` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1395 | `0x5d65f4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x5d65f4` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1397 | `0x5d65f4` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x5d65f4` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1399 | `0x5d65f4` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x5d65f4` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1401 | `0x5d65f4` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x5d65f4` | **MULTIEQUAL** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (ram, 0xcbb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1403 | `0x5d65f4` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x5d65f4` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1405 | `0x5d65f4` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x5d65f4` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1407 | `0x5d65f4` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x5d65f4` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1409 | `0x5d65f4` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x5d65f4` | **MULTIEQUAL** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (ram, 0xcdc597, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1411 | `0x5d65f4` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x5d65f4` | **MULTIEQUAL** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1413 | `0x5d65f4` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0x1d3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x5d65f4` | **MULTIEQUAL** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (ram, 0xe217f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1415 | `0x5d65f8` | **CALL** | `` | `(ram, 0x32a400, 8)` | Direct function call |
| 1416 | `0x5d65f8` | **INDIRECT** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x5d65f8` | **INDIRECT** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x5d65f8` | **INDIRECT** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x5d65f8` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1420 | `0x5d65f8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x5d65f8` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x5d65f8` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x5d65f8` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x5d65f8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x5d65f8` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x5d65f8` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x5d65f8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x5d65f8` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x5d65f8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x5d65f8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x5d65f8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x5d65f8` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x5d65f8` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x5d65f8` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0x1d5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x5d65fc` | **CALL** | `` | `(ram, 0x31faa0, 8)` | Direct function call |
| 1436 | `0x5d65fc` | **INDIRECT** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x5d65fc` | **INDIRECT** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x5d65fc` | **INDIRECT** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x5d65fc` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x5d65fc` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x5d65fc` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x5d65fc` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x5d65fc` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x5d65fc` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x5d65fc` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x5d65fc` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x5d65fc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x5d65fc` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x5d65fc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x5d65fc` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x5d65fc` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x5d65fc` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x5d65fc` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x5d65fc` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0x1d7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x5d660c` | **INT_NOTEQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x1000037a, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1456 | `0x5d660c` | **CBRANCH** | `` | `(ram, 0x5d661c, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 1457 | `0x5d660c` | **INT_AND** | `(unique, 0x1000037a, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x1, 1)` | Bitwise AND |
| 1458 | `0x5d6618` | **CALL** | `` | `(ram, 0x319ea0, 8), (unique, 0x10000414, 8)` | Direct function call |
| 1459 | `0x5d6618` | **INDIRECT** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x5d6618` | **INDIRECT** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x5d6618` | **INDIRECT** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x5d6618` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x5d6618` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x5d6618` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x5d6618` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x5d6618` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x5d6618` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x5d6618` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x5d6618` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x5d6618` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x5d6618` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x5d6618` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x5d6618` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x5d6618` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x5d6618` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x5d6618` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x5d6618` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0x1e7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x5d6618` | **PTRSUB** | `(unique, 0x10000414, 8)` | `(const, 0x0, 8), (const, 0xd8c180, 8)` | Pointer subtraction or struct field offset access |
| 1479 | `0x5d661c` | **MULTIEQUAL** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (ram, 0x985d98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1480 | `0x5d661c` | **MULTIEQUAL** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (ram, 0xcc2468, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1481 | `0x5d661c` | **MULTIEQUAL** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (ram, 0xcc246c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1482 | `0x5d661c` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1483 | `0x5d661c` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1484 | `0x5d661c` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1485 | `0x5d661c` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1486 | `0x5d661c` | **MULTIEQUAL** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (ram, 0x9bebe8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1487 | `0x5d661c` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1488 | `0x5d661c` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1489 | `0x5d661c` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1490 | `0x5d661c` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1491 | `0x5d661c` | **MULTIEQUAL** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (ram, 0xcbb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1492 | `0x5d661c` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1493 | `0x5d661c` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1494 | `0x5d661c` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1495 | `0x5d661c` | **MULTIEQUAL** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (ram, 0xcdc597, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1496 | `0x5d661c` | **MULTIEQUAL** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1497 | `0x5d661c` | **MULTIEQUAL** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (ram, 0xe217f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1498 | `0x5d6620` | **CALL** | `` | `(ram, 0x323250, 8), (unique, 0x100003c4, 8)` | Direct function call |
| 1499 | `0x5d6620` | **INDIRECT** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x5d6620` | **INDIRECT** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x5d6620` | **INDIRECT** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x5d6620` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x5d6620` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x5d6620` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x5d6620` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x5d6620` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x5d6620` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x5d6620` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x5d6620` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x5d6620` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x5d6620` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x5d6620` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x5d6620` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x5d6620` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x5d6620` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x5d6620` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x5d6620` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0x1ea, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x5d6620` | **PTRSUB** | `(unique, 0x100003c4, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 1519 | `0x5d6624` | **CALL** | `` | `(ram, 0x325250, 8)` | Direct function call |
| 1520 | `0x5d6624` | **INDIRECT** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x5d6624` | **INDIRECT** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x5d6624` | **INDIRECT** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x5d6624` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x5d6624` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x5d6624` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x5d6624` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x5d6624` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x5d6624` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x5d6624` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x5d6624` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x5d6624` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x5d6624` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x5d6624` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x5d6624` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x5d6624` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x5d6624` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1537 | `0x5d6624` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x5d6624` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0x1ec, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x5d6628` | **CALL** | `` | `(ram, 0x326ca0, 8)` | Direct function call |
| 1540 | `0x5d6628` | **INDIRECT** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x5d6628` | **INDIRECT** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x5d6628` | **INDIRECT** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x5d6628` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x5d6628` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x5d6628` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x5d6628` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x5d6628` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x5d6628` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x5d6628` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x5d6628` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x5d6628` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x5d6628` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x5d6628` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x5d6628` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x5d6628` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x5d6628` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x5d6628` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x5d6628` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x5d662c` | **CALL** | `` | `(ram, 0x331690, 8)` | Direct function call |
| 1560 | `0x5d662c` | **INDIRECT** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x5d662c` | **INDIRECT** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x5d662c` | **INDIRECT** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x5d662c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x5d662c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x5d662c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x5d662c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x5d662c` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x5d662c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x5d662c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x5d662c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x5d662c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x5d662c` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x5d662c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x5d662c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x5d662c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1576 | `0x5d662c` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x5d662c` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x5d662c` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0x1f0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x5d6630` | **CALL** | `` | `(ram, 0x32b0d0, 8)` | Direct function call |
| 1580 | `0x5d6630` | **INDIRECT** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x5d6630` | **INDIRECT** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x5d6630` | **INDIRECT** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x5d6630` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x5d6630` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x5d6630` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x5d6630` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x5d6630` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x5d6630` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x5d6630` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x5d6630` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x5d6630` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x5d6630` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x5d6630` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x5d6630` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x5d6630` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x5d6630` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x5d6630` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x5d6630` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x5d6634` | **CALL** | `` | `(ram, 0x319430, 8)` | Direct function call |
| 1600 | `0x5d6634` | **INDIRECT** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x5d6634` | **INDIRECT** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x5d6634` | **INDIRECT** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x5d6634` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x5d6634` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x5d6634` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x5d6634` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x5d6634` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x5d6634` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x5d6634` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x5d6634` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x5d6634` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x5d6634` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x5d6634` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x5d6634` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1615 | `0x5d6634` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x5d6634` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x5d6634` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x5d6634` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0x1f4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x5d6638` | **CALL** | `` | `(ram, 0x31a1b0, 8)` | Direct function call |
| 1620 | `0x5d6638` | **INDIRECT** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x5d6638` | **INDIRECT** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x5d6638` | **INDIRECT** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x5d6638` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x5d6638` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x5d6638` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x5d6638` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x5d6638` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x5d6638` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x5d6638` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x5d6638` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x5d6638` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x5d6638` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x5d6638` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x5d6638` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x5d6638` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x5d6638` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x5d6638` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x5d6638` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0x1f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x5d663c` | **CALL** | `` | `(ram, 0x32ff40, 8)` | Direct function call |
| 1640 | `0x5d663c` | **INDIRECT** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x5d663c` | **INDIRECT** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x5d663c` | **INDIRECT** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x5d663c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x5d663c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x5d663c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x5d663c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x5d663c` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x5d663c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x5d663c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x5d663c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x5d663c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x5d663c` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x5d663c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1654 | `0x5d663c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x5d663c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x5d663c` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x5d663c` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x5d663c` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x5d6640` | **CALL** | `` | `(ram, 0x330970, 8)` | Direct function call |
| 1660 | `0x5d6640` | **INDIRECT** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x5d6640` | **INDIRECT** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x5d6640` | **INDIRECT** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x5d6640` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x5d6640` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x5d6640` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x5d6640` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x5d6640` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x5d6640` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x5d6640` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x5d6640` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x5d6640` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x5d6640` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x5d6640` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x5d6640` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x5d6640` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x5d6640` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x5d6640` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x5d6640` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0x1fa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x5d6644` | **CALL** | `` | `(ram, 0x32b320, 8)` | Direct function call |
| 1680 | `0x5d6644` | **INDIRECT** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x5d6644` | **INDIRECT** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x5d6644` | **INDIRECT** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x5d6644` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x5d6644` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x5d6644` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x5d6644` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x5d6644` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x5d6644` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x5d6644` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x5d6644` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x5d6644` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x5d6644` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1693 | `0x5d6644` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x5d6644` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x5d6644` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x5d6644` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x5d6644` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x5d6644` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0x1fc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x5d664c` | **PTRSUB** | `(unique, 0x100003dc, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 1700 | `0x5d664c` | **PTRSUB** | `(unique, 0x10000444, 8)` | `(unique, 0x100003dc, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1701 | `0x5d664c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000444, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 1702 | `0x5d6650` | **PTRSUB** | `(unique, 0x23700, 8)` | `(ram, 0xcba8e8, 8), (const, 0x30, 8)` | Pointer subtraction or struct field offset access |
| 1703 | `0x5d6654` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xcba8e8, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 1704 | `0x5d6658` | **CBRANCH** | `` | `(const, 0x2, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 1705 | `0x5d6658` | **MULTIEQUAL** | `(unique, 0x3b500, 8)` | `(unique, 0x1000046c, 8), (unique, 0x10000474, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1706 | `0x5d6658` | **COPY** | `(unique, 0x1000046c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 1707 | `0x5d6658` | **COPY** | `(unique, 0x10000474, 8)` | `(unique, 0x100004bc, 8)` | Direct copy/assignment of a value |
| 1708 | `0x5d6658` | **CAST** | `(unique, 0x100004bc, 8)` | `(unique, 0x23700, 8)` | Type cast without changing bit representation |
| 1709 | `0x5d665c` | **CALL** | `` | `(ram, 0x32ebb0, 8), (unique, 0x100004c4, 8)` | Direct function call |
| 1710 | `0x5d665c` | **INDIRECT** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x5d665c` | **INDIRECT** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x5d665c` | **INDIRECT** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x5d665c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x5d665c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x5d665c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x5d665c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x5d665c` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x5d665c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x5d665c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x5d665c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x5d665c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1722 | `0x5d665c` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1723 | `0x5d665c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x5d665c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x5d665c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x5d665c` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x5d665c` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x5d665c` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0x21c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x5d665c` | **PTRSUB** | `(unique, 0x100004c4, 8)` | `(unique, 0x3b500, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 1730 | `0x5d6660` | **CALL** | `` | `(ram, 0x32f240, 8)` | Direct function call |
| 1731 | `0x5d6660` | **INDIRECT** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1732 | `0x5d6660` | **INDIRECT** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1733 | `0x5d6660` | **INDIRECT** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1734 | `0x5d6660` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1735 | `0x5d6660` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1736 | `0x5d6660` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1737 | `0x5d6660` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1738 | `0x5d6660` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1739 | `0x5d6660` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1740 | `0x5d6660` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1741 | `0x5d6660` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1742 | `0x5d6660` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1743 | `0x5d6660` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x5d6660` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1745 | `0x5d6660` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x5d6660` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1747 | `0x5d6660` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x5d6660` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1749 | `0x5d6660` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0x21e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x5d6668` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x40a8, 4), (const, 0x4, 4)` | Unsigned integer less-than (<) |
| 1751 | `0x5d6668` | **CBRANCH** | `` | `(ram, 0x5d6670, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 1752 | `0x5d666c` | **CALL** | `` | `(ram, 0x31be40, 8)` | Direct function call |
| 1753 | `0x5d666c` | **INDIRECT** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x5d666c` | **INDIRECT** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1755 | `0x5d666c` | **INDIRECT** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x5d666c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1757 | `0x5d666c` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x5d666c` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1759 | `0x5d666c` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x5d666c` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1761 | `0x5d666c` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x5d666c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1763 | `0x5d666c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x5d666c` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1765 | `0x5d666c` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x5d666c` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1767 | `0x5d666c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x5d666c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1769 | `0x5d666c` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x5d666c` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1771 | `0x5d666c` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0x22d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x5d6670` | **CALL** | `` | `(ram, 0x32cce0, 8)` | Direct function call |
| 1773 | `0x5d6670` | **INDIRECT** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x5d6670` | **MULTIEQUAL** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (ram, 0x985d98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1775 | `0x5d6670` | **INDIRECT** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x5d6670` | **MULTIEQUAL** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (ram, 0xcc2468, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1777 | `0x5d6670` | **INDIRECT** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x5d6670` | **MULTIEQUAL** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (ram, 0xcc246c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1779 | `0x5d6670` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x5d6670` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1781 | `0x5d6670` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x5d6670` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1783 | `0x5d6670` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x5d6670` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1785 | `0x5d6670` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x5d6670` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1787 | `0x5d6670` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x5d6670` | **MULTIEQUAL** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (ram, 0x9bebe8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1789 | `0x5d6670` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x5d6670` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1791 | `0x5d6670` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x5d6670` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1793 | `0x5d6670` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x5d6670` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1795 | `0x5d6670` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x5d6670` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1797 | `0x5d6670` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x5d6670` | **MULTIEQUAL** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (ram, 0xcbb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1799 | `0x5d6670` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x5d6670` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1801 | `0x5d6670` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x5d6670` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1803 | `0x5d6670` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x5d6670` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1805 | `0x5d6670` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x5d6670` | **MULTIEQUAL** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (ram, 0xcdc597, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1807 | `0x5d6670` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x5d6670` | **MULTIEQUAL** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1809 | `0x5d6670` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0x22f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x5d6670` | **MULTIEQUAL** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (ram, 0xe217f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1811 | `0x5d6674` | **CALL** | `` | `(ram, 0x31f320, 8)` | Direct function call |
| 1812 | `0x5d6674` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1813 | `0x5d6674` | **INDIRECT** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x5d6674` | **INDIRECT** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1815 | `0x5d6674` | **INDIRECT** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x5d6674` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1817 | `0x5d6674` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x5d6674` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1819 | `0x5d6674` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1820 | `0x5d6674` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1821 | `0x5d6674` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1822 | `0x5d6674` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1823 | `0x5d6674` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1824 | `0x5d6674` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1825 | `0x5d6674` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1826 | `0x5d6674` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1827 | `0x5d6674` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1828 | `0x5d6674` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1829 | `0x5d6674` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1830 | `0x5d6674` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1831 | `0x5d6674` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0x231, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1832 | `0x5d6678` | **CALL** | `` | `(ram, 0x325c90, 8), (register, 0x4000, 8)` | Direct function call |
| 1833 | `0x5d6678` | **INDIRECT** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1834 | `0x5d6678` | **INDIRECT** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1835 | `0x5d6678` | **INDIRECT** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1836 | `0x5d6678` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1837 | `0x5d6678` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1838 | `0x5d6678` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1839 | `0x5d6678` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1840 | `0x5d6678` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1841 | `0x5d6678` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1842 | `0x5d6678` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1843 | `0x5d6678` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1844 | `0x5d6678` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1845 | `0x5d6678` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1846 | `0x5d6678` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1847 | `0x5d6678` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1848 | `0x5d6678` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1849 | `0x5d6678` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1850 | `0x5d6678` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1851 | `0x5d6678` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0x233, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1852 | `0x5d669c` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 1853 | `0x5d66a0` | **CALL** | `` | `(ram, 0x32e890, 8), (unique, 0x100003bc, 8), (ram, 0xcbb200, 8), (reg...` | Direct function call |
| 1854 | `0x5d66a0` | **INDIRECT** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1855 | `0x5d66a0` | **INDIRECT** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1856 | `0x5d66a0` | **INDIRECT** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1857 | `0x5d66a0` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1858 | `0x5d66a0` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1859 | `0x5d66a0` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1860 | `0x5d66a0` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1861 | `0x5d66a0` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1862 | `0x5d66a0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1863 | `0x5d66a0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1864 | `0x5d66a0` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1865 | `0x5d66a0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1866 | `0x5d66a0` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1867 | `0x5d66a0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1868 | `0x5d66a0` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1869 | `0x5d66a0` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1870 | `0x5d66a0` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1871 | `0x5d66a0` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1872 | `0x5d66a0` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0x24f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1873 | `0x5d66a0` | **PTRSUB** | `(unique, 0x100003bc, 8)` | `(const, 0x0, 8), (const, 0xb062a8, 8)` | Pointer subtraction or struct field offset access |
| 1874 | `0x5d66b0` | **CALL** | `` | `(ram, 0x3217d0, 8), (unique, 0x10000404, 8), (ram, 0xcdc580, 4)` | Direct function call |
| 1875 | `0x5d66b0` | **INDIRECT** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1876 | `0x5d66b0` | **INDIRECT** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1877 | `0x5d66b0` | **INDIRECT** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1878 | `0x5d66b0` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1879 | `0x5d66b0` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1880 | `0x5d66b0` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1881 | `0x5d66b0` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1882 | `0x5d66b0` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1883 | `0x5d66b0` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1884 | `0x5d66b0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1885 | `0x5d66b0` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1886 | `0x5d66b0` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1887 | `0x5d66b0` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1888 | `0x5d66b0` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1889 | `0x5d66b0` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1890 | `0x5d66b0` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1891 | `0x5d66b0` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1892 | `0x5d66b0` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1893 | `0x5d66b0` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0x25a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1894 | `0x5d66b0` | **PTRSUB** | `(unique, 0x10000404, 8)` | `(const, 0x0, 8), (const, 0xd31cf0, 8)` | Pointer subtraction or struct field offset access |
| 1895 | `0x5d66bc` | **CALL** | `` | `(ram, 0x32b1b0, 8), (unique, 0x100003fc, 8)` | Direct function call |
| 1896 | `0x5d66bc` | **INDIRECT** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1897 | `0x5d66bc` | **INDIRECT** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1898 | `0x5d66bc` | **INDIRECT** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1899 | `0x5d66bc` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1900 | `0x5d66bc` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1901 | `0x5d66bc` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1902 | `0x5d66bc` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1903 | `0x5d66bc` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1904 | `0x5d66bc` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1905 | `0x5d66bc` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1906 | `0x5d66bc` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1907 | `0x5d66bc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1908 | `0x5d66bc` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1909 | `0x5d66bc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1910 | `0x5d66bc` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1911 | `0x5d66bc` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1912 | `0x5d66bc` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1913 | `0x5d66bc` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1914 | `0x5d66bc` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0x25f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1915 | `0x5d66bc` | **PTRSUB** | `(unique, 0x100003fc, 8)` | `(const, 0x0, 8), (const, 0xd2c588, 8)` | Pointer subtraction or struct field offset access |
| 1916 | `0x5d66c8` | **CALL** | `` | `(ram, 0x32d990, 8), (unique, 0x1000040c, 8)` | Direct function call |
| 1917 | `0x5d66c8` | **INDIRECT** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1918 | `0x5d66c8` | **INDIRECT** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1919 | `0x5d66c8` | **INDIRECT** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1920 | `0x5d66c8` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1921 | `0x5d66c8` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1922 | `0x5d66c8` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1923 | `0x5d66c8` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1924 | `0x5d66c8` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1925 | `0x5d66c8` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1926 | `0x5d66c8` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1927 | `0x5d66c8` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1928 | `0x5d66c8` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1929 | `0x5d66c8` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1930 | `0x5d66c8` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1931 | `0x5d66c8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1932 | `0x5d66c8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1933 | `0x5d66c8` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1934 | `0x5d66c8` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1935 | `0x5d66c8` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0x264, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1936 | `0x5d66c8` | **PTRSUB** | `(unique, 0x1000040c, 8)` | `(const, 0x0, 8), (const, 0xd36618, 8)` | Pointer subtraction or struct field offset access |
| 1937 | `0x5d66d8` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0xcdc580, 4), (const, 0x42480000, 4)` | Floating-point division |
| 1938 | `0x5d66dc` | **CALL** | `` | `(ram, 0x3319f0, 8), (unique, 0x1000041c, 8), (register, 0x5000, 4)` | Direct function call |
| 1939 | `0x5d66dc` | **INDIRECT** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1940 | `0x5d66dc` | **INDIRECT** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1941 | `0x5d66dc` | **INDIRECT** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1942 | `0x5d66dc` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1943 | `0x5d66dc` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1944 | `0x5d66dc` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1945 | `0x5d66dc` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1946 | `0x5d66dc` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1947 | `0x5d66dc` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1948 | `0x5d66dc` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1949 | `0x5d66dc` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1950 | `0x5d66dc` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1951 | `0x5d66dc` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1952 | `0x5d66dc` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1953 | `0x5d66dc` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1954 | `0x5d66dc` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1955 | `0x5d66dc` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1956 | `0x5d66dc` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1957 | `0x5d66dc` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0x274, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1958 | `0x5d66dc` | **PTRSUB** | `(unique, 0x1000041c, 8)` | `(const, 0x0, 8), (const, 0xdb4540, 8)` | Pointer subtraction or struct field offset access |
| 1959 | `0x5d66e8` | **MULTIEQUAL** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (ram, 0x985d98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1960 | `0x5d66e8` | **MULTIEQUAL** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (ram, 0xcc2468, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1961 | `0x5d66e8` | **MULTIEQUAL** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (ram, 0xcc246c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1962 | `0x5d66e8` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1963 | `0x5d66e8` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1964 | `0x5d66e8` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1965 | `0x5d66e8` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1966 | `0x5d66e8` | **MULTIEQUAL** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (ram, 0x9bebe8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1967 | `0x5d66e8` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1968 | `0x5d66e8` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1969 | `0x5d66e8` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1970 | `0x5d66e8` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1971 | `0x5d66e8` | **MULTIEQUAL** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (ram, 0xcbb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1972 | `0x5d66e8` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1973 | `0x5d66e8` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1974 | `0x5d66e8` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1975 | `0x5d66e8` | **MULTIEQUAL** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (ram, 0xcdc597, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1976 | `0x5d66e8` | **MULTIEQUAL** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1977 | `0x5d66e8` | **MULTIEQUAL** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (ram, 0xe217f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1978 | `0x5d66ec` | **CBRANCH** | `` | `(ram, 0x5d6718, 1), (unique, 0x10000396, 1)` | Conditional branch based on boolean condition |
| 1979 | `0x5d66ec` | **INT_NOTEQUAL** | `(unique, 0x10000380, 1)` | `(ram, 0xcdc595, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1980 | `0x5d66ec` | **INT_NOTEQUAL** | `(unique, 0x10000381, 1)` | `(ram, 0xcdc594, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1981 | `0x5d66ec` | **BOOL_OR** | `(unique, 0x10000396, 1)` | `(unique, 0x10000380, 1), (unique, 0x10000381, 1)` | Boolean OR |
| 1982 | `0x5d66fc` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x9be7a4, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 1983 | `0x5d66fc` | **CBRANCH** | `` | `(ram, 0x5d6714, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1984 | `0x5d6704` | **INT_EQUAL** | `(unique, 0x31400, 1)` | `(ram, 0x9be7b0, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 1985 | `0x5d6704` | **CBRANCH** | `` | `(ram, 0x5d6714, 1), (unique, 0x31400, 1)` | Conditional branch based on boolean condition |
| 1986 | `0x5d6710` | **CALL** | `` | `(ram, 0x323250, 8), (unique, 0x100003cc, 8)` | Direct function call |
| 1987 | `0x5d6710` | **INDIRECT** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1988 | `0x5d6710` | **INDIRECT** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1989 | `0x5d6710` | **INDIRECT** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1990 | `0x5d6710` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1991 | `0x5d6710` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1992 | `0x5d6710` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1993 | `0x5d6710` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1994 | `0x5d6710` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1995 | `0x5d6710` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1996 | `0x5d6710` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1997 | `0x5d6710` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1998 | `0x5d6710` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1999 | `0x5d6710` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2000 | `0x5d6710` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2001 | `0x5d6710` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2002 | `0x5d6710` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2003 | `0x5d6710` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2004 | `0x5d6710` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2005 | `0x5d6710` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0x28f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2006 | `0x5d6710` | **PTRSUB** | `(unique, 0x100003cc, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 2007 | `0x5d6714` | **CALL** | `` | `(ram, 0x31a580, 8)` | Direct function call |
| 2008 | `0x5d6714` | **INDIRECT** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2009 | `0x5d6714` | **MULTIEQUAL** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (ram, 0x985d98, 4), (ram, 0x985d98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2010 | `0x5d6714` | **INDIRECT** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2011 | `0x5d6714` | **MULTIEQUAL** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (ram, 0xcc2468, 1), (ram, 0xcc2468, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2012 | `0x5d6714` | **INDIRECT** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2013 | `0x5d6714` | **MULTIEQUAL** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (ram, 0xcc246c, 1), (ram, 0xcc246c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2014 | `0x5d6714` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2015 | `0x5d6714` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2016 | `0x5d6714` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2017 | `0x5d6714` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2018 | `0x5d6714` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2019 | `0x5d6714` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2020 | `0x5d6714` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2021 | `0x5d6714` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2022 | `0x5d6714` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2023 | `0x5d6714` | **MULTIEQUAL** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (ram, 0x9bebe8, 4), (ram, 0x9bebe8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2024 | `0x5d6714` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2025 | `0x5d6714` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2026 | `0x5d6714` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2027 | `0x5d6714` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2028 | `0x5d6714` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2029 | `0x5d6714` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2030 | `0x5d6714` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2031 | `0x5d6714` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2032 | `0x5d6714` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2033 | `0x5d6714` | **MULTIEQUAL** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (ram, 0xcbb200, 8), (ram, 0xcbb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2034 | `0x5d6714` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2035 | `0x5d6714` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2036 | `0x5d6714` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2037 | `0x5d6714` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2038 | `0x5d6714` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2039 | `0x5d6714` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2040 | `0x5d6714` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2041 | `0x5d6714` | **MULTIEQUAL** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (ram, 0xcdc597, 1), (ram, 0xcdc597, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2042 | `0x5d6714` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2043 | `0x5d6714` | **MULTIEQUAL** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2044 | `0x5d6714` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0x291, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2045 | `0x5d6714` | **MULTIEQUAL** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (ram, 0xe217f8, 4), (ram, 0xe217f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2046 | `0x5d6718` | **CALL** | `` | `(ram, 0x32ede0, 8)` | Direct function call |
| 2047 | `0x5d6718` | **INDIRECT** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2048 | `0x5d6718` | **MULTIEQUAL** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (ram, 0x985d98, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2049 | `0x5d6718` | **INDIRECT** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2050 | `0x5d6718` | **MULTIEQUAL** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (ram, 0xcc2468, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2051 | `0x5d6718` | **INDIRECT** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2052 | `0x5d6718` | **MULTIEQUAL** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (ram, 0xcc246c, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2053 | `0x5d6718` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2054 | `0x5d6718` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2055 | `0x5d6718` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2056 | `0x5d6718` | **MULTIEQUAL** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2057 | `0x5d6718` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2058 | `0x5d6718` | **MULTIEQUAL** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2059 | `0x5d6718` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2060 | `0x5d6718` | **MULTIEQUAL** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (ram, 0x9beb48, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2061 | `0x5d6718` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2062 | `0x5d6718` | **MULTIEQUAL** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (ram, 0x9bebe8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2063 | `0x5d6718` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2064 | `0x5d6718` | **MULTIEQUAL** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (ram, 0xaa2028, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2065 | `0x5d6718` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2066 | `0x5d6718` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2067 | `0x5d6718` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2068 | `0x5d6718` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2069 | `0x5d6718` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2070 | `0x5d6718` | **MULTIEQUAL** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2071 | `0x5d6718` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2072 | `0x5d6718` | **MULTIEQUAL** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (ram, 0xcbb200, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 2073 | `0x5d6718` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2074 | `0x5d6718` | **MULTIEQUAL** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (ram, 0xcdc580, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2075 | `0x5d6718` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2076 | `0x5d6718` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2077 | `0x5d6718` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2078 | `0x5d6718` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2079 | `0x5d6718` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2080 | `0x5d6718` | **MULTIEQUAL** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (ram, 0xcdc597, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2081 | `0x5d6718` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2082 | `0x5d6718` | **MULTIEQUAL** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 2083 | `0x5d6718` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0x293, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2084 | `0x5d6718` | **MULTIEQUAL** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (ram, 0xe217f8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 2085 | `0x5d6734` | **CALL** | `` | `(ram, 0x326520, 8)` | Direct function call |
| 2086 | `0x5d6734` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 2087 | `0x5d6734` | **INDIRECT** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2088 | `0x5d6734` | **COPY** | `(ram, 0x985d98, 4)` | `(ram, 0x985d98, 4)` | Direct copy/assignment of a value |
| 2089 | `0x5d6734` | **INDIRECT** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2090 | `0x5d6734` | **COPY** | `(ram, 0xcc2468, 1)` | `(ram, 0xcc2468, 1)` | Direct copy/assignment of a value |
| 2091 | `0x5d6734` | **INDIRECT** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2092 | `0x5d6734` | **COPY** | `(ram, 0xcc246c, 1)` | `(ram, 0xcc246c, 1)` | Direct copy/assignment of a value |
| 2093 | `0x5d6734` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2094 | `0x5d6734` | **COPY** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4)` | Direct copy/assignment of a value |
| 2095 | `0x5d6734` | **INDIRECT** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2096 | `0x5d6734` | **COPY** | `(ram, 0x9be7a4, 4)` | `(ram, 0x9be7a4, 4)` | Direct copy/assignment of a value |
| 2097 | `0x5d6734` | **INDIRECT** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2098 | `0x5d6734` | **COPY** | `(ram, 0x9be7b0, 8)` | `(ram, 0x9be7b0, 8)` | Direct copy/assignment of a value |
| 2099 | `0x5d6734` | **INDIRECT** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2100 | `0x5d6734` | **COPY** | `(ram, 0x9beb48, 4)` | `(ram, 0x9beb48, 4)` | Direct copy/assignment of a value |
| 2101 | `0x5d6734` | **INDIRECT** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2102 | `0x5d6734` | **COPY** | `(ram, 0x9bebe8, 4)` | `(ram, 0x9bebe8, 4)` | Direct copy/assignment of a value |
| 2103 | `0x5d6734` | **INDIRECT** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2104 | `0x5d6734` | **COPY** | `(ram, 0xaa2028, 8)` | `(ram, 0xaa2028, 8)` | Direct copy/assignment of a value |
| 2105 | `0x5d6734` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2106 | `0x5d6734` | **COPY** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1)` | Direct copy/assignment of a value |
| 2107 | `0x5d6734` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2108 | `0x5d6734` | **COPY** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1)` | Direct copy/assignment of a value |
| 2109 | `0x5d6734` | **INDIRECT** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2110 | `0x5d6734` | **COPY** | `(ram, 0xcba8e8, 8)` | `(ram, 0xcba8e8, 8)` | Direct copy/assignment of a value |
| 2111 | `0x5d6734` | **INDIRECT** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2112 | `0x5d6734` | **COPY** | `(ram, 0xcbb200, 8)` | `(ram, 0xcbb200, 8)` | Direct copy/assignment of a value |
| 2113 | `0x5d6734` | **INDIRECT** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2114 | `0x5d6734` | **COPY** | `(ram, 0xcdc580, 4)` | `(ram, 0xcdc580, 4)` | Direct copy/assignment of a value |
| 2115 | `0x5d6734` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2116 | `0x5d6734` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 2117 | `0x5d6734` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2118 | `0x5d6734` | **COPY** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1)` | Direct copy/assignment of a value |
| 2119 | `0x5d6734` | **INDIRECT** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2120 | `0x5d6734` | **COPY** | `(ram, 0xcdc597, 1)` | `(ram, 0xcdc597, 1)` | Direct copy/assignment of a value |
| 2121 | `0x5d6734` | **INDIRECT** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2122 | `0x5d6734` | **COPY** | `(ram, 0xd8c2cc, 1)` | `(ram, 0xd8c2cc, 1)` | Direct copy/assignment of a value |
| 2123 | `0x5d6734` | **INDIRECT** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4), (const, 0x2b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2124 | `0x5d6734` | **COPY** | `(ram, 0xe217f8, 4)` | `(ram, 0xe217f8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| BOOL_AND | Boolean AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| BOOL_OR | Boolean OR |
| INT_DIV | Unsigned integer division |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_SLESS | Signed integer less-than (<) |
| BRANCH | Unconditional jump to target address |
| INT_AND | Bitwise AND |
| FLOAT_DIV | Floating-point division |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| uVar9 | (unique, 0x79a00, 4) | ? | — | 276 | 4427 | 4151 |
| uVar9 | (unique, 0x79a00, 4) | ? | — | 173 | 4427 | 4254 |
| uVar9 | (unique, 0x82b00, 4) | ? | — | 173 | 1032 | 859 |
| uVar9 | (unique, 0x82b00, 4) | ? | — | 168 | 1032 | 864 |
| uVar9 | (unique, 0x82b00, 4) | ? | — | 171 | 1032 | 861 |
| uVar9 | (unique, 0x82b00, 4) | ? | — | 276 | 1028 | 752 |
| uVar9 | (unique, 0x82b00, 4) | ? | — | 271 | 1028 | 757 |
| uVar9 | (unique, 0x82b00, 4) | ? | — | 274 | 1028 | 754 |
| uVar9 | (register, 0x40a8, 4) | ? | — | 554 | 4427 | 3873 |
| this_00 | (register, 0x4000, 8) | ? | — | 563 | 1993 | 1430 |
| this | (register, 0x4000, 8) | ? | — | 459 | 1970 | 1511 |
| iVar8 | (register, 0x4000, 4) | ? | — | 374 | 375 | 1 |
| iVar8 | (register, 0x4000, 4) | ? | — | 392 | 393 | 1 |
| uVar7 | (register, 0x4000, 4) | ? | — | 58 | 171 | 113 |
| uVar6 | (register, 0x4000, 4) | ? | — | 55 | 171 | 116 |
| uVar5 | (register, 0x4000, 4) | ? | — | 50 | 166 | 116 |
| uVar5 | (register, 0x4000, 4) | ? | — | 236 | 240 | 4 |
| uVar5 | (register, 0x4000, 4) | ? | — | 270 | 274 | 4 |
| uVar4 | (register, 0x4000, 4) | ? | — | 47 | 166 | 119 |
| uVar4 | (register, 0x4000, 4) | ? | — | 233 | 240 | 7 |
| uVar4 | (register, 0x4000, 4) | ? | — | 267 | 274 | 7 |
| BVar3 | (register, 0x4000, 1) | ? | — | 347 | 350 | 3 |
| uVar2 | (unique, 0x82b00, 4) | ? | — | 173 | 1033 | 860 |
| uVar2 | (unique, 0x82b00, 4) | ? | — | 163 | 1033 | 870 |
| uVar2 | (unique, 0x82b00, 4) | ? | — | 166 | 1033 | 867 |
| uVar2 | (unique, 0x82b00, 4) | ? | — | 276 | 1030 | 754 |
| uVar2 | (unique, 0x82b00, 4) | ? | — | 237 | 1030 | 793 |
| uVar2 | (unique, 0x82b00, 4) | ? | — | 240 | 1030 | 790 |
| cameraPos | (unique, 0x3b500, 8) | ? | — | 1004 | 7502 | 6498 |
| cameraPos | (unique, 0x1000046c, 8) | ? | — | 1004 | 7491 | 6487 |
| cameraPos | (unique, 0x10000474, 8) | ? | — | 1004 | 7492 | 6488 |
| pRVar1 | (unique, 0x3b500, 8) | ? | — | 1006 | 4480 | 3474 |
| pRVar1 | (unique, 0x1000047c, 8) | ? | — | 1006 | 7493 | 6487 |
| pRVar1 | (unique, 0x10000484, 8) | ? | — | 1006 | 7494 | 6488 |
| __s1 | (unique, 0x23700, 8) | ? | — | 7485 | 7500 | 15 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| uVar9 | (unique, 0x82b00, 4) | 0x5d63bc | INT_SUB@0x5d63c0 |
| uVar9 | (unique, 0x82b00, 4) | 0x5d6468 | INT_SUB@0x5d646c |
| uVar9 | (register, 0x40a8, 4) | 0x5d647c | INT_LESS@0x5d6668 |
| uVar2 | (unique, 0x82b00, 4) | 0x5d63b8 | INT_SUB@0x5d63c0 |
| uVar2 | (unique, 0x82b00, 4) | 0x5d6434 | INT_SUB@0x5d646c |
| cameraPos | (unique, 0x3b500, 8) | 0x5d6658 | PTRSUB@0x5d665c |
| pRVar1 | (unique, 0x3b500, 8) | 0x5d6384 | LOAD@0x5d638c |

### SSA Def-Use Graph

Nodes: 35 | Edges: 76

## Decompiler AST

Nodes: 4303 | Edges: 4302

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d62d4 | — |
| block_1 | BlockNode | B1 | 0x5d6354 | — |
| block_2 | BlockNode | B2 | 0x5d6360 | — |
| block_3 | BlockNode | B3 | 0x5d6384 | — |
| block_4 | BlockNode | B4 | 0x5d6384 | — |
| block_5 | BlockNode | B5 | 0x5d63b8 | — |
| block_6 | BlockNode | B6 | 0x5d63b8 | — |
| block_7 | BlockNode | B7 | 0x5d63b8 | — |
| block_8 | BlockNode | B8 | 0x5d63bc | — |
| block_9 | BlockNode | B9 | 0x5d63bc | — |
| block_10 | BlockNode | B10 | 0x5d6474 | — |
| block_11 | BlockNode | B11 | 0x5d6428 | — |
| block_12 | BlockNode | B12 | 0x5d6434 | — |
| block_13 | BlockNode | B13 | 0x5d6434 | — |
| block_14 | BlockNode | B14 | 0x5d6454 | — |
| block_15 | BlockNode | B15 | 0x5d645c | — |
| block_16 | BlockNode | B16 | 0x5d6468 | — |
| block_17 | BlockNode | B17 | 0x5d6468 | — |
| block_18 | BlockNode | B18 | 0x5d647c | — |
| block_19 | BlockNode | B19 | 0x5d6490 | — |
| block_20 | BlockNode | B20 | 0x5d6494 | — |
| block_21 | BlockNode | B21 | 0x5d64dc | — |
| block_22 | BlockNode | B22 | 0x5d64bc | — |
| block_23 | BlockNode | B23 | 0x5d64ec | — |
| block_24 | BlockNode | B24 | 0x5d64fc | — |
| block_25 | BlockNode | B25 | 0x5d64c4 | — |
| block_26 | BlockNode | B26 | 0x5d64cc | — |
| block_27 | BlockNode | B27 | 0x5d650c | — |
| block_28 | BlockNode | B28 | 0x5d656c | — |
| block_29 | BlockNode | B29 | 0x5d6520 | — |
| block_30 | BlockNode | B30 | 0x5d6544 | — |
| block_31 | BlockNode | B31 | 0x5d6550 | — |
| block_32 | BlockNode | B32 | 0x5d6564 | — |
| block_33 | BlockNode | B33 | 0x5d657c | — |
| block_34 | BlockNode | B34 | 0x5d658c | — |
| block_35 | BlockNode | B35 | 0x5d659c | — |
| block_36 | BlockNode | B36 | 0x5d65a8 | — |
| block_37 | BlockNode | B37 | 0x5d65b8 | — |
| block_38 | BlockNode | B38 | 0x5d65d4 | — |
| block_39 | BlockNode | B39 | 0x5d65f4 | — |
| block_40 | BlockNode | B40 | 0x5d6610 | — |
| block_41 | BlockNode | B41 | 0x5d661c | — |
| block_42 | BlockNode | B42 | 0x5d6658 | — |
| block_43 | BlockNode | B43 | 0x5d6658 | — |
| block_44 | BlockNode | B44 | 0x5d666c | — |
| block_45 | BlockNode | B45 | 0x5d6670 | — |
| block_46 | BlockNode | B46 | 0x5d66e8 | — |
| block_47 | BlockNode | B47 | 0x5d66f0 | — |
| block_48 | BlockNode | B48 | 0x5d6700 | — |
| block_49 | BlockNode | B49 | 0x5d6708 | — |
| block_50 | BlockNode | B50 | 0x5d6714 | — |
| block_51 | BlockNode | B51 | 0x5d6718 | — |
| stmt_0 | StmtNode | call | 0x5d62f0 | 0 |
| expr_1 | ExprNode | None (ram, 0x3207a0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5d62f0 | 1 |
| expr_3 | ExprNode | (ram, 0x985d98, 4) (ram, 0x985d98, 4), (const, 0x24, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5d62f0 | 2 |
| expr_5 | ExprNode | (ram, 0xcc2468, 1) (ram, 0xcc2468, 1), (const, 0x24, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d62f0 | 3 |
| expr_7 | ExprNode | (ram, 0xcc246c, 1) (ram, 0xcc246c, 1), (const, 0x24, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5d62f0 | 4 |
| expr_9 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0x24, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5d62f0 | 5 |
| expr_11 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x24, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5d62f0 | 6 |
| expr_13 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x24, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5d62f0 | 7 |
| expr_15 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x24, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5d62f0 | 8 |
| expr_17 | ExprNode | (ram, 0x9bebe8, 4) (ram, 0x9bebe8, 4), (const, 0x24, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5d62f0 | 9 |
| expr_19 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x24, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x5d62f0 | 10 |
| expr_21 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x24, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x5d62f0 | 11 |
| expr_23 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (const, 0x24, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5d62f0 | 12 |
| expr_25 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x24, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5d62f0 | 13 |
| expr_27 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x24, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5d62f0 | 14 |
| expr_29 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x24, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5d62f0 | 15 |
| expr_31 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x24, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5d62f0 | 16 |
| expr_33 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x24, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5d62f0 | 17 |
| expr_35 | ExprNode | (ram, 0xcdc597, 1) (ram, 0xcdc597, 1), (const, 0x24, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5d62f0 | 18 |
| expr_37 | ExprNode | (ram, 0xd8c2cc, 1) (ram, 0xd8c2cc, 1), (const, 0x24, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5d62f0 | 19 |
| expr_39 | ExprNode | (ram, 0xe217f8, 4) (ram, 0xe217f8, 4), (const, 0x24, 4) | — | — |
| stmt_40 | StmtNode | call | 0x5d62f4 | 20 |
| expr_41 | ExprNode | None (ram, 0x328370, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x5d62f4 | 21 |
| expr_43 | ExprNode | (ram, 0x985d98, 4) (ram, 0x985d98, 4), (const, 0x26, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5d62f4 | 22 |
| expr_45 | ExprNode | (ram, 0xcc2468, 1) (ram, 0xcc2468, 1), (const, 0x26, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5d62f4 | 23 |
| expr_47 | ExprNode | (ram, 0xcc246c, 1) (ram, 0xcc246c, 1), (const, 0x26, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5d62f4 | 24 |
| expr_49 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0x26, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5d62f4 | 25 |
| expr_51 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x26, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5d62f4 | 26 |
| expr_53 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x26, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5d62f4 | 27 |
| expr_55 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x26, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5d62f4 | 28 |
| expr_57 | ExprNode | (ram, 0x9bebe8, 4) (ram, 0x9bebe8, 4), (const, 0x26, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5d62f4 | 29 |
| expr_59 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x26, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5d62f4 | 30 |
| expr_61 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x26, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5d62f4 | 31 |
| expr_63 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (const, 0x26, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5d62f4 | 32 |
| expr_65 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x26, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5d62f4 | 33 |
| expr_67 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x26, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5d62f4 | 34 |
| expr_69 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x26, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5d62f4 | 35 |
| expr_71 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x26, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5d62f4 | 36 |
| expr_73 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x26, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x5d62f4 | 37 |
| expr_75 | ExprNode | (ram, 0xcdc597, 1) (ram, 0xcdc597, 1), (const, 0x26, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5d62f4 | 38 |
| expr_77 | ExprNode | (ram, 0xd8c2cc, 1) (ram, 0xd8c2cc, 1), (const, 0x26, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5d62f4 | 39 |
| expr_79 | ExprNode | (ram, 0xe217f8, 4) (ram, 0xe217f8, 4), (const, 0x26, 4) | — | — |
| stmt_80 | StmtNode | call | 0x5d62f8 | 40 |
| expr_81 | ExprNode | None (ram, 0x327f80, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x5d62f8 | 41 |
| expr_83 | ExprNode | (ram, 0x985d98, 4) (ram, 0x985d98, 4), (const, 0x28, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5d62f8 | 42 |
| expr_85 | ExprNode | (ram, 0xcc2468, 1) (ram, 0xcc2468, 1), (const, 0x28, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5d62f8 | 43 |
| expr_87 | ExprNode | (ram, 0xcc246c, 1) (ram, 0xcc246c, 1), (const, 0x28, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5d62f8 | 44 |
| expr_89 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0x28, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5d62f8 | 45 |
| expr_91 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x28, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5d62f8 | 46 |
| expr_93 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x28, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5d62f8 | 47 |
| expr_95 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x28, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x5d62f8 | 48 |
| expr_97 | ExprNode | (ram, 0x9bebe8, 4) (ram, 0x9bebe8, 4), (const, 0x28, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5d62f8 | 49 |
| expr_99 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x28, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5d62f8 | 50 |
| expr_101 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x28, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5d62f8 | 51 |
| expr_103 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (const, 0x28, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5d62f8 | 52 |
| expr_105 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x28, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5d62f8 | 53 |
| expr_107 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x28, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5d62f8 | 54 |
| expr_109 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x28, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5d62f8 | 55 |
| expr_111 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x28, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5d62f8 | 56 |
| expr_113 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x28, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5d62f8 | 57 |
| expr_115 | ExprNode | (ram, 0xcdc597, 1) (ram, 0xcdc597, 1), (const, 0x28, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x5d62f8 | 58 |
| expr_117 | ExprNode | (ram, 0xd8c2cc, 1) (ram, 0xd8c2cc, 1), (const, 0x28, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5d62f8 | 59 |
| expr_119 | ExprNode | (ram, 0xe217f8, 4) (ram, 0xe217f8, 4), (const, 0x28, 4) | — | — |
| stmt_120 | StmtNode | call | 0x5d6304 | 60 |
| expr_121 | ExprNode | None (ram, 0x326760, 8), (unique, 0x100003ec, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x5d6304 | 61 |
| expr_123 | ExprNode | (ram, 0x985d98, 4) (ram, 0x985d98, 4), (const, 0x2d, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5d6304 | 62 |
| expr_125 | ExprNode | (ram, 0xcc2468, 1) (ram, 0xcc2468, 1), (const, 0x2d, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5d6304 | 63 |
| expr_127 | ExprNode | (ram, 0xcc246c, 1) (ram, 0xcc246c, 1), (const, 0x2d, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5d6304 | 64 |
| expr_129 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0x2d, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5d6304 | 65 |
| expr_131 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x2d, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5d6304 | 66 |
| expr_133 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x2d, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5d6304 | 67 |
| expr_135 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x2d, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5d6304 | 68 |
| expr_137 | ExprNode | (ram, 0x9bebe8, 4) (ram, 0x9bebe8, 4), (const, 0x2d, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5d6304 | 69 |
| expr_139 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x2d, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5d6304 | 70 |
| expr_141 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x2d, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5d6304 | 71 |
| expr_143 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (const, 0x2d, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5d6304 | 72 |
| expr_145 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x2d, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5d6304 | 73 |
| expr_147 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x2d, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5d6304 | 74 |
| expr_149 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x2d, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5d6304 | 75 |
| expr_151 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x2d, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x5d6304 | 76 |
| expr_153 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x2d, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5d6304 | 77 |
| expr_155 | ExprNode | (ram, 0xcdc597, 1) (ram, 0xcdc597, 1), (const, 0x2d, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5d6304 | 78 |
| expr_157 | ExprNode | (ram, 0xd8c2cc, 1) (ram, 0xd8c2cc, 1), (const, 0x2d, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5d6304 | 79 |
| expr_159 | ExprNode | (ram, 0xe217f8, 4) (ram, 0xe217f8, 4), (const, 0x2d, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5d6304 | 80 |
| expr_161 | ExprNode | (unique, 0x100003ec, 8) (const, 0x0, 8), (const, 0xcc24b0, 8) | — | — |
| stmt_162 | StmtNode | call | 0x5d6308 | 81 |
| expr_163 | ExprNode | (register, 0x4000, 4) (ram, 0x32e740, 8) | — | — |
| stmt_164 | StmtNode | assignment | 0x5d6308 | 82 |
| expr_165 | ExprNode | (ram, 0x985d98, 4) (ram, 0x985d98, 4), (const, 0x2f, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5d6308 | 83 |
| expr_167 | ExprNode | (ram, 0xcc2468, 1) (ram, 0xcc2468, 1), (const, 0x2f, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x5d6308 | 84 |
| expr_169 | ExprNode | (ram, 0xcc246c, 1) (ram, 0xcc246c, 1), (const, 0x2f, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5d6308 | 85 |
| expr_171 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0x2f, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5d6308 | 86 |
| expr_173 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x2f, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5d6308 | 87 |
| expr_175 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x2f, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5d6308 | 88 |
| expr_177 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x2f, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5d6308 | 89 |
| expr_179 | ExprNode | (ram, 0x9bebe8, 4) (ram, 0x9bebe8, 4), (const, 0x2f, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5d6308 | 90 |
| expr_181 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x2f, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5d6308 | 91 |
| expr_183 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x2f, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5d6308 | 92 |
| expr_185 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (const, 0x2f, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5d6308 | 93 |
| expr_187 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x2f, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5d6308 | 94 |
| expr_189 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x2f, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5d6308 | 95 |
| expr_191 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x2f, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5d6308 | 96 |
| expr_193 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x2f, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5d6308 | 97 |
| expr_195 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x2f, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5d6308 | 98 |
| expr_197 | ExprNode | (ram, 0xcdc597, 1) (ram, 0xcdc597, 1), (const, 0x2f, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5d6308 | 99 |
| expr_199 | ExprNode | (ram, 0xd8c2cc, 1) (ram, 0xd8c2cc, 1), (const, 0x2f, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5d6308 | 100 |
| expr_201 | ExprNode | (ram, 0xe217f8, 4) (ram, 0xe217f8, 4), (const, 0x2f, 4) | — | — |
| stmt_202 | StmtNode | call | 0x5d6310 | 101 |
| expr_203 | ExprNode | (register, 0x4000, 4) (ram, 0x320030, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x5d6310 | 102 |
| expr_205 | ExprNode | (ram, 0x985d98, 4) (ram, 0x985d98, 4), (const, 0x32, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5d6310 | 103 |
| expr_207 | ExprNode | (ram, 0xcc2468, 1) (ram, 0xcc2468, 1), (const, 0x32, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5d6310 | 104 |
| expr_209 | ExprNode | (ram, 0xcc246c, 1) (ram, 0xcc246c, 1), (const, 0x32, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5d6310 | 105 |
| expr_211 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0x32, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5d6310 | 106 |
| expr_213 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x32, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5d6310 | 107 |
| expr_215 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x32, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5d6310 | 108 |
| expr_217 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x32, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5d6310 | 109 |
| expr_219 | ExprNode | (ram, 0x9bebe8, 4) (ram, 0x9bebe8, 4), (const, 0x32, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5d6310 | 110 |
| expr_221 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x32, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5d6310 | 111 |
| expr_223 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x32, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5d6310 | 112 |
| expr_225 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (const, 0x32, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5d6310 | 113 |
| expr_227 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x32, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5d6310 | 114 |
| expr_229 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x32, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5d6310 | 115 |
| expr_231 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x32, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5d6310 | 116 |
| expr_233 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x32, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5d6310 | 117 |
| expr_235 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x32, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5d6310 | 118 |
| expr_237 | ExprNode | (ram, 0xcdc597, 1) (ram, 0xcdc597, 1), (const, 0x32, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5d6310 | 119 |
| expr_239 | ExprNode | (ram, 0xd8c2cc, 1) (ram, 0xd8c2cc, 1), (const, 0x32, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5d6310 | 120 |
| expr_241 | ExprNode | (ram, 0xe217f8, 4) (ram, 0xe217f8, 4), (const, 0x32, 4) | — | — |
| stmt_242 | StmtNode | call | 0x5d6318 | 121 |
| expr_243 | ExprNode | None (ram, 0x329e40, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x5d6318 | 122 |
| expr_245 | ExprNode | (ram, 0x985d98, 4) (ram, 0x985d98, 4), (const, 0x35, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5d6318 | 123 |
| expr_247 | ExprNode | (ram, 0xcc2468, 1) (ram, 0xcc2468, 1), (const, 0x35, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5d6318 | 124 |
| expr_249 | ExprNode | (ram, 0xcc246c, 1) (ram, 0xcc246c, 1), (const, 0x35, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5d6318 | 125 |
| expr_251 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0x35, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5d6318 | 126 |
| expr_253 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x35, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5d6318 | 127 |
| expr_255 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x35, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5d6318 | 128 |
| expr_257 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x35, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5d6318 | 129 |
| expr_259 | ExprNode | (ram, 0x9bebe8, 4) (ram, 0x9bebe8, 4), (const, 0x35, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x5d6318 | 130 |
| expr_261 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x35, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x5d6318 | 131 |
| expr_263 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x35, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5d6318 | 132 |
| expr_265 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (const, 0x35, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5d6318 | 133 |
| expr_267 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x35, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5d6318 | 134 |
| expr_269 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x35, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5d6318 | 135 |
| expr_271 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x35, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5d6318 | 136 |
| expr_273 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x35, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5d6318 | 137 |
| expr_275 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x35, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5d6318 | 138 |
| expr_277 | ExprNode | (ram, 0xcdc597, 1) (ram, 0xcdc597, 1), (const, 0x35, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5d6318 | 139 |
| expr_279 | ExprNode | (ram, 0xd8c2cc, 1) (ram, 0xd8c2cc, 1), (const, 0x35, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5d6318 | 140 |
| expr_281 | ExprNode | (ram, 0xe217f8, 4) (ram, 0xe217f8, 4), (const, 0x35, 4) | — | — |
| stmt_282 | StmtNode | call | 0x5d631c | 141 |
| expr_283 | ExprNode | (register, 0x4000, 4) (ram, 0x32e740, 8) | — | — |
| stmt_284 | StmtNode | assignment | 0x5d631c | 142 |
| expr_285 | ExprNode | (ram, 0x985d98, 4) (ram, 0x985d98, 4), (const, 0x37, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5d631c | 143 |
| expr_287 | ExprNode | (ram, 0xcc2468, 1) (ram, 0xcc2468, 1), (const, 0x37, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5d631c | 144 |
| expr_289 | ExprNode | (ram, 0xcc246c, 1) (ram, 0xcc246c, 1), (const, 0x37, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5d631c | 145 |
| expr_291 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0x37, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5d631c | 146 |
| expr_293 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x37, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5d631c | 147 |
| expr_295 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x37, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x5d631c | 148 |
| expr_297 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x37, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x5d631c | 149 |
| expr_299 | ExprNode | (ram, 0x9bebe8, 4) (ram, 0x9bebe8, 4), (const, 0x37, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5d631c | 150 |
| expr_301 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x37, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5d631c | 151 |
| expr_303 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x37, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5d631c | 152 |
| expr_305 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (const, 0x37, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5d631c | 153 |
| expr_307 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x37, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5d631c | 154 |
| expr_309 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x37, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5d631c | 155 |
| expr_311 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x37, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5d631c | 156 |
| expr_313 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x37, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5d631c | 157 |
| expr_315 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x37, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x5d631c | 158 |
| expr_317 | ExprNode | (ram, 0xcdc597, 1) (ram, 0xcdc597, 1), (const, 0x37, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x5d631c | 159 |
| expr_319 | ExprNode | (ram, 0xd8c2cc, 1) (ram, 0xd8c2cc, 1), (const, 0x37, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5d631c | 160 |
| expr_321 | ExprNode | (ram, 0xe217f8, 4) (ram, 0xe217f8, 4), (const, 0x37, 4) | — | — |
| stmt_322 | StmtNode | call | 0x5d6324 | 161 |
| expr_323 | ExprNode | (register, 0x4000, 4) (ram, 0x320030, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x5d6324 | 162 |
| expr_325 | ExprNode | (ram, 0x985d98, 4) (ram, 0x985d98, 4), (const, 0x3a, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5d6324 | 163 |
| expr_327 | ExprNode | (ram, 0xcc2468, 1) (ram, 0xcc2468, 1), (const, 0x3a, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5d6324 | 164 |
| expr_329 | ExprNode | (ram, 0xcc246c, 1) (ram, 0xcc246c, 1), (const, 0x3a, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5d6324 | 165 |
| expr_331 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0x3a, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5d6324 | 166 |
| expr_333 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x3a, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x5d6324 | 167 |
| expr_335 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x3a, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x5d6324 | 168 |
| expr_337 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x3a, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5d6324 | 169 |
| expr_339 | ExprNode | (ram, 0x9bebe8, 4) (ram, 0x9bebe8, 4), (const, 0x3a, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5d6324 | 170 |
| expr_341 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x3a, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5d6324 | 171 |
| expr_343 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x3a, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5d6324 | 172 |
| expr_345 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (const, 0x3a, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5d6324 | 173 |
| expr_347 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x3a, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5d6324 | 174 |
| expr_349 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x3a, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5d6324 | 175 |
| expr_351 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x3a, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x5d6324 | 176 |
| expr_353 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x3a, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x5d6324 | 177 |
| expr_355 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x3a, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5d6324 | 178 |
| expr_357 | ExprNode | (ram, 0xcdc597, 1) (ram, 0xcdc597, 1), (const, 0x3a, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x5d6324 | 179 |
| expr_359 | ExprNode | (ram, 0xd8c2cc, 1) (ram, 0xd8c2cc, 1), (const, 0x3a, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x5d6324 | 180 |
| expr_361 | ExprNode | (ram, 0xe217f8, 4) (ram, 0xe217f8, 4), (const, 0x3a, 4) | — | — |
| stmt_362 | StmtNode | call | 0x5d632c | 181 |
| expr_363 | ExprNode | None (ram, 0x32ecd0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x5d632c | 182 |
| expr_365 | ExprNode | (ram, 0x985d98, 4) (ram, 0x985d98, 4), (const, 0x3d, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x5d632c | 183 |
| expr_367 | ExprNode | (ram, 0xcc2468, 1) (ram, 0xcc2468, 1), (const, 0x3d, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5d632c | 184 |
| expr_369 | ExprNode | (ram, 0xcc246c, 1) (ram, 0xcc246c, 1), (const, 0x3d, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x5d632c | 185 |
| expr_371 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0x3d, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5d632c | 186 |
| expr_373 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x3d, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x5d632c | 187 |
| expr_375 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x3d, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x5d632c | 188 |
| expr_377 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x3d, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x5d632c | 189 |
| expr_379 | ExprNode | (ram, 0x9bebe8, 4) (ram, 0x9bebe8, 4), (const, 0x3d, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x5d632c | 190 |
| expr_381 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x3d, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5d632c | 191 |
| expr_383 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x3d, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5d632c | 192 |
| expr_385 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (const, 0x3d, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5d632c | 193 |
| expr_387 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x3d, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5d632c | 194 |
| expr_389 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x3d, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x5d632c | 195 |
| expr_391 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x3d, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x5d632c | 196 |
| expr_393 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x3d, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x5d632c | 197 |
| expr_395 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x3d, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x5d632c | 198 |
| expr_397 | ExprNode | (ram, 0xcdc597, 1) (ram, 0xcdc597, 1), (const, 0x3d, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x5d632c | 199 |
| expr_399 | ExprNode | (ram, 0xd8c2cc, 1) (ram, 0xd8c2cc, 1), (const, 0x3d, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x5d632c | 200 |
| expr_401 | ExprNode | (ram, 0xe217f8, 4) (ram, 0xe217f8, 4), (const, 0x3d, 4) | — | — |
| stmt_402 | StmtNode | branch | 0x5d6350 | 201 |
| expr_403 | ExprNode | None (ram, 0x5d6360, 1), (unique, 0x10000382, 1) | — | — |
| stmt_404 | StmtNode | assignment | 0x5d6350 | 202 |
| expr_405 | ExprNode | (unique, 0x1000037c, 1) (ram, 0xcdc595, 1), (const, 0x0, 1) | — | — |
| stmt_406 | StmtNode | assignment | 0x5d6350 | 203 |
| expr_407 | ExprNode | (unique, 0x1000037d, 1) (ram, 0xca8926, 1), (const, 0x0, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x5d6350 | 204 |
| expr_409 | ExprNode | (unique, 0x10000382, 1) (unique, 0x1000037c, 1), (unique, 0x1000037d, 1) | — | — |
| stmt_410 | StmtNode | call | 0x5d635c | 205 |
| expr_411 | ExprNode | None (ram, 0x3196b0, 8), (unique, 0x100003ac, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x5d635c | 206 |
| expr_413 | ExprNode | (ram, 0x985d98, 4) (ram, 0x985d98, 4), (const, 0x54, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x5d635c | 207 |
| expr_415 | ExprNode | (ram, 0xcc2468, 1) (ram, 0xcc2468, 1), (const, 0x54, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x5d635c | 208 |
| expr_417 | ExprNode | (ram, 0xcc246c, 1) (ram, 0xcc246c, 1), (const, 0x54, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x5d635c | 209 |
| expr_419 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0x54, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x5d635c | 210 |
| expr_421 | ExprNode | (ram, 0x9be7a4, 4) (ram, 0x9be7a4, 4), (const, 0x54, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x5d635c | 211 |
| expr_423 | ExprNode | (ram, 0x9be7b0, 8) (ram, 0x9be7b0, 8), (const, 0x54, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x5d635c | 212 |
| expr_425 | ExprNode | (ram, 0x9beb48, 4) (ram, 0x9beb48, 4), (const, 0x54, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x5d635c | 213 |
| expr_427 | ExprNode | (ram, 0x9bebe8, 4) (ram, 0x9bebe8, 4), (const, 0x54, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x5d635c | 214 |
| expr_429 | ExprNode | (ram, 0xaa2028, 8) (ram, 0xaa2028, 8), (const, 0x54, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x5d635c | 215 |
| expr_431 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x54, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x5d635c | 216 |
| expr_433 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (const, 0x54, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x5d635c | 217 |
| expr_435 | ExprNode | (ram, 0xcba8e8, 8) (ram, 0xcba8e8, 8), (const, 0x54, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x5d635c | 218 |
| expr_437 | ExprNode | (ram, 0xcbb200, 8) (ram, 0xcbb200, 8), (const, 0x54, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x5d635c | 219 |
| expr_439 | ExprNode | (ram, 0xcdc580, 4) (ram, 0xcdc580, 4), (const, 0x54, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x5d635c | 220 |
| expr_441 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x54, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x5d635c | 221 |
| expr_443 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x54, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x5d635c | 222 |
| expr_445 | ExprNode | (ram, 0xcdc597, 1) (ram, 0xcdc597, 1), (const, 0x54, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x5d635c | 223 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d62f0 | (ram, 0x3207a0, 8)() |  | (ram, 0x3207a0, 8) | inferred |
| 1 | 0x5d62f0 | (ram, 0x985d98, 4) = indirect((ram, 0x985d98, 4), (const, 0x24, 4)) | (ram, 0x985d98, 4) | (ram, 0x985d98, 4), (const, 0x24, 4) | inferred |
| 2 | 0x5d62f0 | (ram, 0xcc2468, 1) = indirect((ram, 0xcc2468, 1), (const, 0x24, 4)) | (ram, 0xcc2468, 1) | (ram, 0xcc2468, 1), (const, 0x24, 4) | inferred |
| 3 | 0x5d62f0 | (ram, 0xcc246c, 1) = indirect((ram, 0xcc246c, 1), (const, 0x24, 4)) | (ram, 0xcc246c, 1) | (ram, 0xcc246c, 1), (const, 0x24, 4) | inferred |
| 4 | 0x5d62f0 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x24, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x24, 4) | inferred |
| 5 | 0x5d62f0 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x24, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x24, 4) | inferred |
| 6 | 0x5d62f0 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x24, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x24, 4) | inferred |
| 7 | 0x5d62f0 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x24, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x24, 4) | inferred |
| 8 | 0x5d62f0 | (ram, 0x9bebe8, 4) = indirect((ram, 0x9bebe8, 4), (const, 0x24, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4), (const, 0x24, 4) | inferred |
| 9 | 0x5d62f0 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x24, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x24, 4) | inferred |
| 10 | 0x5d62f0 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x24, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x24, 4) | inferred |
| 11 | 0x5d62f0 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x24, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x24, 4) | inferred |
| 12 | 0x5d62f0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x24, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x24, 4) | inferred |
| 13 | 0x5d62f0 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x24, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x24, 4) | inferred |
| 14 | 0x5d62f0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x24, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x24, 4) | inferred |
| 15 | 0x5d62f0 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x24, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x24, 4) | inferred |
| 16 | 0x5d62f0 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x24, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x24, 4) | inferred |
| 17 | 0x5d62f0 | (ram, 0xcdc597, 1) = indirect((ram, 0xcdc597, 1), (const, 0x24, 4)) | (ram, 0xcdc597, 1) | (ram, 0xcdc597, 1), (const, 0x24, 4) | inferred |
| 18 | 0x5d62f0 | (ram, 0xd8c2cc, 1) = indirect((ram, 0xd8c2cc, 1), (const, 0x24, 4)) | (ram, 0xd8c2cc, 1) | (ram, 0xd8c2cc, 1), (const, 0x24, 4) | inferred |
| 19 | 0x5d62f0 | (ram, 0xe217f8, 4) = indirect((ram, 0xe217f8, 4), (const, 0x24, 4)) | (ram, 0xe217f8, 4) | (ram, 0xe217f8, 4), (const, 0x24, 4) | inferred |
| 20 | 0x5d62f4 | (ram, 0x328370, 8)() |  | (ram, 0x328370, 8) | inferred |
| 21 | 0x5d62f4 | (ram, 0x985d98, 4) = indirect((ram, 0x985d98, 4), (const, 0x26, 4)) | (ram, 0x985d98, 4) | (ram, 0x985d98, 4), (const, 0x26, 4) | inferred |
| 22 | 0x5d62f4 | (ram, 0xcc2468, 1) = indirect((ram, 0xcc2468, 1), (const, 0x26, 4)) | (ram, 0xcc2468, 1) | (ram, 0xcc2468, 1), (const, 0x26, 4) | inferred |
| 23 | 0x5d62f4 | (ram, 0xcc246c, 1) = indirect((ram, 0xcc246c, 1), (const, 0x26, 4)) | (ram, 0xcc246c, 1) | (ram, 0xcc246c, 1), (const, 0x26, 4) | inferred |
| 24 | 0x5d62f4 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x26, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x26, 4) | inferred |
| 25 | 0x5d62f4 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x26, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x26, 4) | inferred |
| 26 | 0x5d62f4 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x26, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x26, 4) | inferred |
| 27 | 0x5d62f4 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x26, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x26, 4) | inferred |
| 28 | 0x5d62f4 | (ram, 0x9bebe8, 4) = indirect((ram, 0x9bebe8, 4), (const, 0x26, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4), (const, 0x26, 4) | inferred |
| 29 | 0x5d62f4 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x26, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x26, 4) | inferred |
| 30 | 0x5d62f4 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x26, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x26, 4) | inferred |
| 31 | 0x5d62f4 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x26, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x26, 4) | inferred |
| 32 | 0x5d62f4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x26, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x26, 4) | inferred |
| 33 | 0x5d62f4 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x26, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x26, 4) | inferred |
| 34 | 0x5d62f4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x26, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x26, 4) | inferred |
| 35 | 0x5d62f4 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x26, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x26, 4) | inferred |
| 36 | 0x5d62f4 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x26, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x26, 4) | inferred |
| 37 | 0x5d62f4 | (ram, 0xcdc597, 1) = indirect((ram, 0xcdc597, 1), (const, 0x26, 4)) | (ram, 0xcdc597, 1) | (ram, 0xcdc597, 1), (const, 0x26, 4) | inferred |
| 38 | 0x5d62f4 | (ram, 0xd8c2cc, 1) = indirect((ram, 0xd8c2cc, 1), (const, 0x26, 4)) | (ram, 0xd8c2cc, 1) | (ram, 0xd8c2cc, 1), (const, 0x26, 4) | inferred |
| 39 | 0x5d62f4 | (ram, 0xe217f8, 4) = indirect((ram, 0xe217f8, 4), (const, 0x26, 4)) | (ram, 0xe217f8, 4) | (ram, 0xe217f8, 4), (const, 0x26, 4) | inferred |
| 40 | 0x5d62f8 | (ram, 0x327f80, 8)() |  | (ram, 0x327f80, 8) | inferred |
| 41 | 0x5d62f8 | (ram, 0x985d98, 4) = indirect((ram, 0x985d98, 4), (const, 0x28, 4)) | (ram, 0x985d98, 4) | (ram, 0x985d98, 4), (const, 0x28, 4) | inferred |
| 42 | 0x5d62f8 | (ram, 0xcc2468, 1) = indirect((ram, 0xcc2468, 1), (const, 0x28, 4)) | (ram, 0xcc2468, 1) | (ram, 0xcc2468, 1), (const, 0x28, 4) | inferred |
| 43 | 0x5d62f8 | (ram, 0xcc246c, 1) = indirect((ram, 0xcc246c, 1), (const, 0x28, 4)) | (ram, 0xcc246c, 1) | (ram, 0xcc246c, 1), (const, 0x28, 4) | inferred |
| 44 | 0x5d62f8 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x28, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x28, 4) | inferred |
| 45 | 0x5d62f8 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x28, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x28, 4) | inferred |
| 46 | 0x5d62f8 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x28, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x28, 4) | inferred |
| 47 | 0x5d62f8 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x28, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x28, 4) | inferred |
| 48 | 0x5d62f8 | (ram, 0x9bebe8, 4) = indirect((ram, 0x9bebe8, 4), (const, 0x28, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4), (const, 0x28, 4) | inferred |
| 49 | 0x5d62f8 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x28, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x28, 4) | inferred |
| 50 | 0x5d62f8 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x28, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x28, 4) | inferred |
| 51 | 0x5d62f8 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x28, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x28, 4) | inferred |
| 52 | 0x5d62f8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x28, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x28, 4) | inferred |
| 53 | 0x5d62f8 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x28, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x28, 4) | inferred |
| 54 | 0x5d62f8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x28, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x28, 4) | inferred |
| 55 | 0x5d62f8 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x28, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x28, 4) | inferred |
| 56 | 0x5d62f8 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x28, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x28, 4) | inferred |
| 57 | 0x5d62f8 | (ram, 0xcdc597, 1) = indirect((ram, 0xcdc597, 1), (const, 0x28, 4)) | (ram, 0xcdc597, 1) | (ram, 0xcdc597, 1), (const, 0x28, 4) | inferred |
| 58 | 0x5d62f8 | (ram, 0xd8c2cc, 1) = indirect((ram, 0xd8c2cc, 1), (const, 0x28, 4)) | (ram, 0xd8c2cc, 1) | (ram, 0xd8c2cc, 1), (const, 0x28, 4) | inferred |
| 59 | 0x5d62f8 | (ram, 0xe217f8, 4) = indirect((ram, 0xe217f8, 4), (const, 0x28, 4)) | (ram, 0xe217f8, 4) | (ram, 0xe217f8, 4), (const, 0x28, 4) | inferred |
| 60 | 0x5d6304 | (ram, 0x326760, 8)((unique, 0x100003ec, 8)) |  | (ram, 0x326760, 8), (unique, 0x100003ec, 8) | inferred |
| 61 | 0x5d6304 | (ram, 0x985d98, 4) = indirect((ram, 0x985d98, 4), (const, 0x2d, 4)) | (ram, 0x985d98, 4) | (ram, 0x985d98, 4), (const, 0x2d, 4) | inferred |
| 62 | 0x5d6304 | (ram, 0xcc2468, 1) = indirect((ram, 0xcc2468, 1), (const, 0x2d, 4)) | (ram, 0xcc2468, 1) | (ram, 0xcc2468, 1), (const, 0x2d, 4) | inferred |
| 63 | 0x5d6304 | (ram, 0xcc246c, 1) = indirect((ram, 0xcc246c, 1), (const, 0x2d, 4)) | (ram, 0xcc246c, 1) | (ram, 0xcc246c, 1), (const, 0x2d, 4) | inferred |
| 64 | 0x5d6304 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x2d, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x2d, 4) | inferred |
| 65 | 0x5d6304 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x2d, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x2d, 4) | inferred |
| 66 | 0x5d6304 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x2d, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x2d, 4) | inferred |
| 67 | 0x5d6304 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x2d, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x2d, 4) | inferred |
| 68 | 0x5d6304 | (ram, 0x9bebe8, 4) = indirect((ram, 0x9bebe8, 4), (const, 0x2d, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4), (const, 0x2d, 4) | inferred |
| 69 | 0x5d6304 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x2d, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x2d, 4) | inferred |
| 70 | 0x5d6304 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x2d, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x2d, 4) | inferred |
| 71 | 0x5d6304 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x2d, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x2d, 4) | inferred |
| 72 | 0x5d6304 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x2d, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x2d, 4) | inferred |
| 73 | 0x5d6304 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x2d, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x2d, 4) | inferred |
| 74 | 0x5d6304 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2d, 4) | inferred |
| 75 | 0x5d6304 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x2d, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x2d, 4) | inferred |
| 76 | 0x5d6304 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x2d, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x2d, 4) | inferred |
| 77 | 0x5d6304 | (ram, 0xcdc597, 1) = indirect((ram, 0xcdc597, 1), (const, 0x2d, 4)) | (ram, 0xcdc597, 1) | (ram, 0xcdc597, 1), (const, 0x2d, 4) | inferred |
| 78 | 0x5d6304 | (ram, 0xd8c2cc, 1) = indirect((ram, 0xd8c2cc, 1), (const, 0x2d, 4)) | (ram, 0xd8c2cc, 1) | (ram, 0xd8c2cc, 1), (const, 0x2d, 4) | inferred |
| 79 | 0x5d6304 | (ram, 0xe217f8, 4) = indirect((ram, 0xe217f8, 4), (const, 0x2d, 4)) | (ram, 0xe217f8, 4) | (ram, 0xe217f8, 4), (const, 0x2d, 4) | inferred |
| 80 | 0x5d6304 | (unique, 0x100003ec, 8) = ptrsub((const, 0x0, 8), (const, 0xcc24b0, 8)) | (unique, 0x100003ec, 8) | (const, 0x0, 8), (const, 0xcc24b0, 8) | inferred |
| 81 | 0x5d6308 | (register, 0x4000, 4) = (ram, 0x32e740, 8)() | (register, 0x4000, 4) | (ram, 0x32e740, 8) | inferred |
| 82 | 0x5d6308 | (ram, 0x985d98, 4) = indirect((ram, 0x985d98, 4), (const, 0x2f, 4)) | (ram, 0x985d98, 4) | (ram, 0x985d98, 4), (const, 0x2f, 4) | inferred |
| 83 | 0x5d6308 | (ram, 0xcc2468, 1) = indirect((ram, 0xcc2468, 1), (const, 0x2f, 4)) | (ram, 0xcc2468, 1) | (ram, 0xcc2468, 1), (const, 0x2f, 4) | inferred |
| 84 | 0x5d6308 | (ram, 0xcc246c, 1) = indirect((ram, 0xcc246c, 1), (const, 0x2f, 4)) | (ram, 0xcc246c, 1) | (ram, 0xcc246c, 1), (const, 0x2f, 4) | inferred |
| 85 | 0x5d6308 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x2f, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x2f, 4) | inferred |
| 86 | 0x5d6308 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x2f, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x2f, 4) | inferred |
| 87 | 0x5d6308 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x2f, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x2f, 4) | inferred |
| 88 | 0x5d6308 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x2f, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x2f, 4) | inferred |
| 89 | 0x5d6308 | (ram, 0x9bebe8, 4) = indirect((ram, 0x9bebe8, 4), (const, 0x2f, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4), (const, 0x2f, 4) | inferred |
| 90 | 0x5d6308 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x2f, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x2f, 4) | inferred |
| 91 | 0x5d6308 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x2f, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x2f, 4) | inferred |
| 92 | 0x5d6308 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x2f, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x2f, 4) | inferred |
| 93 | 0x5d6308 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x2f, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x2f, 4) | inferred |
| 94 | 0x5d6308 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x2f, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x2f, 4) | inferred |
| 95 | 0x5d6308 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x2f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x2f, 4) | inferred |
| 96 | 0x5d6308 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x2f, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x2f, 4) | inferred |
| 97 | 0x5d6308 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x2f, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x2f, 4) | inferred |
| 98 | 0x5d6308 | (ram, 0xcdc597, 1) = indirect((ram, 0xcdc597, 1), (const, 0x2f, 4)) | (ram, 0xcdc597, 1) | (ram, 0xcdc597, 1), (const, 0x2f, 4) | inferred |
| 99 | 0x5d6308 | (ram, 0xd8c2cc, 1) = indirect((ram, 0xd8c2cc, 1), (const, 0x2f, 4)) | (ram, 0xd8c2cc, 1) | (ram, 0xd8c2cc, 1), (const, 0x2f, 4) | inferred |
| 100 | 0x5d6308 | (ram, 0xe217f8, 4) = indirect((ram, 0xe217f8, 4), (const, 0x2f, 4)) | (ram, 0xe217f8, 4) | (ram, 0xe217f8, 4), (const, 0x2f, 4) | inferred |
| 101 | 0x5d6310 | (register, 0x4000, 4) = (ram, 0x320030, 8)() | (register, 0x4000, 4) | (ram, 0x320030, 8) | inferred |
| 102 | 0x5d6310 | (ram, 0x985d98, 4) = indirect((ram, 0x985d98, 4), (const, 0x32, 4)) | (ram, 0x985d98, 4) | (ram, 0x985d98, 4), (const, 0x32, 4) | inferred |
| 103 | 0x5d6310 | (ram, 0xcc2468, 1) = indirect((ram, 0xcc2468, 1), (const, 0x32, 4)) | (ram, 0xcc2468, 1) | (ram, 0xcc2468, 1), (const, 0x32, 4) | inferred |
| 104 | 0x5d6310 | (ram, 0xcc246c, 1) = indirect((ram, 0xcc246c, 1), (const, 0x32, 4)) | (ram, 0xcc246c, 1) | (ram, 0xcc246c, 1), (const, 0x32, 4) | inferred |
| 105 | 0x5d6310 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x32, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x32, 4) | inferred |
| 106 | 0x5d6310 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x32, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x32, 4) | inferred |
| 107 | 0x5d6310 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x32, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x32, 4) | inferred |
| 108 | 0x5d6310 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x32, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x32, 4) | inferred |
| 109 | 0x5d6310 | (ram, 0x9bebe8, 4) = indirect((ram, 0x9bebe8, 4), (const, 0x32, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4), (const, 0x32, 4) | inferred |
| 110 | 0x5d6310 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x32, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x32, 4) | inferred |
| 111 | 0x5d6310 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x32, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x32, 4) | inferred |
| 112 | 0x5d6310 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x32, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x32, 4) | inferred |
| 113 | 0x5d6310 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x32, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x32, 4) | inferred |
| 114 | 0x5d6310 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x32, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x32, 4) | inferred |
| 115 | 0x5d6310 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x32, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x32, 4) | inferred |
| 116 | 0x5d6310 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x32, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x32, 4) | inferred |
| 117 | 0x5d6310 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x32, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x32, 4) | inferred |
| 118 | 0x5d6310 | (ram, 0xcdc597, 1) = indirect((ram, 0xcdc597, 1), (const, 0x32, 4)) | (ram, 0xcdc597, 1) | (ram, 0xcdc597, 1), (const, 0x32, 4) | inferred |
| 119 | 0x5d6310 | (ram, 0xd8c2cc, 1) = indirect((ram, 0xd8c2cc, 1), (const, 0x32, 4)) | (ram, 0xd8c2cc, 1) | (ram, 0xd8c2cc, 1), (const, 0x32, 4) | inferred |
| 120 | 0x5d6310 | (ram, 0xe217f8, 4) = indirect((ram, 0xe217f8, 4), (const, 0x32, 4)) | (ram, 0xe217f8, 4) | (ram, 0xe217f8, 4), (const, 0x32, 4) | inferred |
| 121 | 0x5d6318 | (ram, 0x329e40, 8)() |  | (ram, 0x329e40, 8) | inferred |
| 122 | 0x5d6318 | (ram, 0x985d98, 4) = indirect((ram, 0x985d98, 4), (const, 0x35, 4)) | (ram, 0x985d98, 4) | (ram, 0x985d98, 4), (const, 0x35, 4) | inferred |
| 123 | 0x5d6318 | (ram, 0xcc2468, 1) = indirect((ram, 0xcc2468, 1), (const, 0x35, 4)) | (ram, 0xcc2468, 1) | (ram, 0xcc2468, 1), (const, 0x35, 4) | inferred |
| 124 | 0x5d6318 | (ram, 0xcc246c, 1) = indirect((ram, 0xcc246c, 1), (const, 0x35, 4)) | (ram, 0xcc246c, 1) | (ram, 0xcc246c, 1), (const, 0x35, 4) | inferred |
| 125 | 0x5d6318 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x35, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x35, 4) | inferred |
| 126 | 0x5d6318 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x35, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x35, 4) | inferred |
| 127 | 0x5d6318 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x35, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x35, 4) | inferred |
| 128 | 0x5d6318 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x35, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x35, 4) | inferred |
| 129 | 0x5d6318 | (ram, 0x9bebe8, 4) = indirect((ram, 0x9bebe8, 4), (const, 0x35, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4), (const, 0x35, 4) | inferred |
| 130 | 0x5d6318 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x35, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x35, 4) | inferred |
| 131 | 0x5d6318 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x35, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x35, 4) | inferred |
| 132 | 0x5d6318 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x35, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x35, 4) | inferred |
| 133 | 0x5d6318 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x35, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x35, 4) | inferred |
| 134 | 0x5d6318 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x35, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x35, 4) | inferred |
| 135 | 0x5d6318 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x35, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x35, 4) | inferred |
| 136 | 0x5d6318 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x35, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x35, 4) | inferred |
| 137 | 0x5d6318 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x35, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x35, 4) | inferred |
| 138 | 0x5d6318 | (ram, 0xcdc597, 1) = indirect((ram, 0xcdc597, 1), (const, 0x35, 4)) | (ram, 0xcdc597, 1) | (ram, 0xcdc597, 1), (const, 0x35, 4) | inferred |
| 139 | 0x5d6318 | (ram, 0xd8c2cc, 1) = indirect((ram, 0xd8c2cc, 1), (const, 0x35, 4)) | (ram, 0xd8c2cc, 1) | (ram, 0xd8c2cc, 1), (const, 0x35, 4) | inferred |
| 140 | 0x5d6318 | (ram, 0xe217f8, 4) = indirect((ram, 0xe217f8, 4), (const, 0x35, 4)) | (ram, 0xe217f8, 4) | (ram, 0xe217f8, 4), (const, 0x35, 4) | inferred |
| 141 | 0x5d631c | (register, 0x4000, 4) = (ram, 0x32e740, 8)() | (register, 0x4000, 4) | (ram, 0x32e740, 8) | inferred |
| 142 | 0x5d631c | (ram, 0x985d98, 4) = indirect((ram, 0x985d98, 4), (const, 0x37, 4)) | (ram, 0x985d98, 4) | (ram, 0x985d98, 4), (const, 0x37, 4) | inferred |
| 143 | 0x5d631c | (ram, 0xcc2468, 1) = indirect((ram, 0xcc2468, 1), (const, 0x37, 4)) | (ram, 0xcc2468, 1) | (ram, 0xcc2468, 1), (const, 0x37, 4) | inferred |
| 144 | 0x5d631c | (ram, 0xcc246c, 1) = indirect((ram, 0xcc246c, 1), (const, 0x37, 4)) | (ram, 0xcc246c, 1) | (ram, 0xcc246c, 1), (const, 0x37, 4) | inferred |
| 145 | 0x5d631c | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x37, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x37, 4) | inferred |
| 146 | 0x5d631c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x37, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x37, 4) | inferred |
| 147 | 0x5d631c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x37, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x37, 4) | inferred |
| 148 | 0x5d631c | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x37, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x37, 4) | inferred |
| 149 | 0x5d631c | (ram, 0x9bebe8, 4) = indirect((ram, 0x9bebe8, 4), (const, 0x37, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4), (const, 0x37, 4) | inferred |
| 150 | 0x5d631c | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x37, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x37, 4) | inferred |
| 151 | 0x5d631c | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x37, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x37, 4) | inferred |
| 152 | 0x5d631c | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x37, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x37, 4) | inferred |
| 153 | 0x5d631c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x37, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x37, 4) | inferred |
| 154 | 0x5d631c | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x37, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x37, 4) | inferred |
| 155 | 0x5d631c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x37, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x37, 4) | inferred |
| 156 | 0x5d631c | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x37, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x37, 4) | inferred |
| 157 | 0x5d631c | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x37, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x37, 4) | inferred |
| 158 | 0x5d631c | (ram, 0xcdc597, 1) = indirect((ram, 0xcdc597, 1), (const, 0x37, 4)) | (ram, 0xcdc597, 1) | (ram, 0xcdc597, 1), (const, 0x37, 4) | inferred |
| 159 | 0x5d631c | (ram, 0xd8c2cc, 1) = indirect((ram, 0xd8c2cc, 1), (const, 0x37, 4)) | (ram, 0xd8c2cc, 1) | (ram, 0xd8c2cc, 1), (const, 0x37, 4) | inferred |
| 160 | 0x5d631c | (ram, 0xe217f8, 4) = indirect((ram, 0xe217f8, 4), (const, 0x37, 4)) | (ram, 0xe217f8, 4) | (ram, 0xe217f8, 4), (const, 0x37, 4) | inferred |
| 161 | 0x5d6324 | (register, 0x4000, 4) = (ram, 0x320030, 8)() | (register, 0x4000, 4) | (ram, 0x320030, 8) | inferred |
| 162 | 0x5d6324 | (ram, 0x985d98, 4) = indirect((ram, 0x985d98, 4), (const, 0x3a, 4)) | (ram, 0x985d98, 4) | (ram, 0x985d98, 4), (const, 0x3a, 4) | inferred |
| 163 | 0x5d6324 | (ram, 0xcc2468, 1) = indirect((ram, 0xcc2468, 1), (const, 0x3a, 4)) | (ram, 0xcc2468, 1) | (ram, 0xcc2468, 1), (const, 0x3a, 4) | inferred |
| 164 | 0x5d6324 | (ram, 0xcc246c, 1) = indirect((ram, 0xcc246c, 1), (const, 0x3a, 4)) | (ram, 0xcc246c, 1) | (ram, 0xcc246c, 1), (const, 0x3a, 4) | inferred |
| 165 | 0x5d6324 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x3a, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x3a, 4) | inferred |
| 166 | 0x5d6324 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x3a, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x3a, 4) | inferred |
| 167 | 0x5d6324 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x3a, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x3a, 4) | inferred |
| 168 | 0x5d6324 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x3a, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x3a, 4) | inferred |
| 169 | 0x5d6324 | (ram, 0x9bebe8, 4) = indirect((ram, 0x9bebe8, 4), (const, 0x3a, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4), (const, 0x3a, 4) | inferred |
| 170 | 0x5d6324 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x3a, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x3a, 4) | inferred |
| 171 | 0x5d6324 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x3a, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x3a, 4) | inferred |
| 172 | 0x5d6324 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x3a, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x3a, 4) | inferred |
| 173 | 0x5d6324 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x3a, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x3a, 4) | inferred |
| 174 | 0x5d6324 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x3a, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x3a, 4) | inferred |
| 175 | 0x5d6324 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3a, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3a, 4) | inferred |
| 176 | 0x5d6324 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x3a, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x3a, 4) | inferred |
| 177 | 0x5d6324 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x3a, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x3a, 4) | inferred |
| 178 | 0x5d6324 | (ram, 0xcdc597, 1) = indirect((ram, 0xcdc597, 1), (const, 0x3a, 4)) | (ram, 0xcdc597, 1) | (ram, 0xcdc597, 1), (const, 0x3a, 4) | inferred |
| 179 | 0x5d6324 | (ram, 0xd8c2cc, 1) = indirect((ram, 0xd8c2cc, 1), (const, 0x3a, 4)) | (ram, 0xd8c2cc, 1) | (ram, 0xd8c2cc, 1), (const, 0x3a, 4) | inferred |
| 180 | 0x5d6324 | (ram, 0xe217f8, 4) = indirect((ram, 0xe217f8, 4), (const, 0x3a, 4)) | (ram, 0xe217f8, 4) | (ram, 0xe217f8, 4), (const, 0x3a, 4) | inferred |
| 181 | 0x5d632c | (ram, 0x32ecd0, 8)() |  | (ram, 0x32ecd0, 8) | inferred |
| 182 | 0x5d632c | (ram, 0x985d98, 4) = indirect((ram, 0x985d98, 4), (const, 0x3d, 4)) | (ram, 0x985d98, 4) | (ram, 0x985d98, 4), (const, 0x3d, 4) | inferred |
| 183 | 0x5d632c | (ram, 0xcc2468, 1) = indirect((ram, 0xcc2468, 1), (const, 0x3d, 4)) | (ram, 0xcc2468, 1) | (ram, 0xcc2468, 1), (const, 0x3d, 4) | inferred |
| 184 | 0x5d632c | (ram, 0xcc246c, 1) = indirect((ram, 0xcc246c, 1), (const, 0x3d, 4)) | (ram, 0xcc246c, 1) | (ram, 0xcc246c, 1), (const, 0x3d, 4) | inferred |
| 185 | 0x5d632c | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x3d, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x3d, 4) | inferred |
| 186 | 0x5d632c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x3d, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x3d, 4) | inferred |
| 187 | 0x5d632c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x3d, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x3d, 4) | inferred |
| 188 | 0x5d632c | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x3d, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x3d, 4) | inferred |
| 189 | 0x5d632c | (ram, 0x9bebe8, 4) = indirect((ram, 0x9bebe8, 4), (const, 0x3d, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4), (const, 0x3d, 4) | inferred |
| 190 | 0x5d632c | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x3d, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x3d, 4) | inferred |
| 191 | 0x5d632c | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x3d, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x3d, 4) | inferred |
| 192 | 0x5d632c | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x3d, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x3d, 4) | inferred |
| 193 | 0x5d632c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x3d, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x3d, 4) | inferred |
| 194 | 0x5d632c | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x3d, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x3d, 4) | inferred |
| 195 | 0x5d632c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x3d, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x3d, 4) | inferred |
| 196 | 0x5d632c | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x3d, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x3d, 4) | inferred |
| 197 | 0x5d632c | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x3d, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x3d, 4) | inferred |
| 198 | 0x5d632c | (ram, 0xcdc597, 1) = indirect((ram, 0xcdc597, 1), (const, 0x3d, 4)) | (ram, 0xcdc597, 1) | (ram, 0xcdc597, 1), (const, 0x3d, 4) | inferred |
| 199 | 0x5d632c | (ram, 0xd8c2cc, 1) = indirect((ram, 0xd8c2cc, 1), (const, 0x3d, 4)) | (ram, 0xd8c2cc, 1) | (ram, 0xd8c2cc, 1), (const, 0x3d, 4) | inferred |
| 200 | 0x5d632c | (ram, 0xe217f8, 4) = indirect((ram, 0xe217f8, 4), (const, 0x3d, 4)) | (ram, 0xe217f8, 4) | (ram, 0xe217f8, 4), (const, 0x3d, 4) | inferred |
| 201 | 0x5d6350 | if ((unique, 0x10000382, 1)) goto (ram, 0x5d6360, 1) |  | (ram, 0x5d6360, 1), (unique, 0x10000382, 1) | inferred |
| 202 | 0x5d6350 | (unique, 0x1000037c, 1) = int_equal((ram, 0xcdc595, 1), (const, 0x0, 1)) | (unique, 0x1000037c, 1) | (ram, 0xcdc595, 1), (const, 0x0, 1) | inferred |
| 203 | 0x5d6350 | (unique, 0x1000037d, 1) = int_equal((ram, 0xca8926, 1), (const, 0x0, 1)) | (unique, 0x1000037d, 1) | (ram, 0xca8926, 1), (const, 0x0, 1) | inferred |
| 204 | 0x5d6350 | (unique, 0x10000382, 1) = bool_and((unique, 0x1000037c, 1), (unique, 0x1000037d, 1)) | (unique, 0x10000382, 1) | (unique, 0x1000037c, 1), (unique, 0x1000037d, 1) | inferred |
| 205 | 0x5d635c | (ram, 0x3196b0, 8)((unique, 0x100003ac, 8)) |  | (ram, 0x3196b0, 8), (unique, 0x100003ac, 8) | inferred |
| 206 | 0x5d635c | (ram, 0x985d98, 4) = indirect((ram, 0x985d98, 4), (const, 0x54, 4)) | (ram, 0x985d98, 4) | (ram, 0x985d98, 4), (const, 0x54, 4) | inferred |
| 207 | 0x5d635c | (ram, 0xcc2468, 1) = indirect((ram, 0xcc2468, 1), (const, 0x54, 4)) | (ram, 0xcc2468, 1) | (ram, 0xcc2468, 1), (const, 0x54, 4) | inferred |
| 208 | 0x5d635c | (ram, 0xcc246c, 1) = indirect((ram, 0xcc246c, 1), (const, 0x54, 4)) | (ram, 0xcc246c, 1) | (ram, 0xcc246c, 1), (const, 0x54, 4) | inferred |
| 209 | 0x5d635c | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x54, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x54, 4) | inferred |
| 210 | 0x5d635c | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x54, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x54, 4) | inferred |
| 211 | 0x5d635c | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x54, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x54, 4) | inferred |
| 212 | 0x5d635c | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x54, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x54, 4) | inferred |
| 213 | 0x5d635c | (ram, 0x9bebe8, 4) = indirect((ram, 0x9bebe8, 4), (const, 0x54, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4), (const, 0x54, 4) | inferred |
| 214 | 0x5d635c | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x54, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x54, 4) | inferred |
| 215 | 0x5d635c | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x54, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x54, 4) | inferred |
| 216 | 0x5d635c | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x54, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x54, 4) | inferred |
| 217 | 0x5d635c | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x54, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x54, 4) | inferred |
| 218 | 0x5d635c | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x54, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x54, 4) | inferred |
| 219 | 0x5d635c | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x54, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x54, 4) | inferred |
| 220 | 0x5d635c | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x54, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x54, 4) | inferred |
| 221 | 0x5d635c | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x54, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x54, 4) | inferred |
| 222 | 0x5d635c | (ram, 0xcdc597, 1) = indirect((ram, 0xcdc597, 1), (const, 0x54, 4)) | (ram, 0xcdc597, 1) | (ram, 0xcdc597, 1), (const, 0x54, 4) | inferred |
| 223 | 0x5d635c | (ram, 0xd8c2cc, 1) = indirect((ram, 0xd8c2cc, 1), (const, 0x54, 4)) | (ram, 0xd8c2cc, 1) | (ram, 0xd8c2cc, 1), (const, 0x54, 4) | inferred |
| 224 | 0x5d635c | (ram, 0xe217f8, 4) = indirect((ram, 0xe217f8, 4), (const, 0x54, 4)) | (ram, 0xe217f8, 4) | (ram, 0xe217f8, 4), (const, 0x54, 4) | inferred |
| 225 | 0x5d635c | (unique, 0x100003ac, 8) = ptrsub((const, 0x0, 8), (const, 0x9be780, 8)) | (unique, 0x100003ac, 8) | (const, 0x0, 8), (const, 0x9be780, 8) | inferred |
| 226 | 0x5d6360 | (ram, 0x3212f0, 8)() |  | (ram, 0x3212f0, 8) | inferred |
| 227 | 0x5d6360 | (ram, 0x985d98, 4) = indirect((ram, 0x985d98, 4), (const, 0x56, 4)) | (ram, 0x985d98, 4) | (ram, 0x985d98, 4), (const, 0x56, 4) | inferred |
| 228 | 0x5d6360 | (ram, 0x985d98, 4) = phi((ram, 0x985d98, 4), (ram, 0x985d98, 4)) | (ram, 0x985d98, 4) | (ram, 0x985d98, 4), (ram, 0x985d98, 4) | inferred |
| 229 | 0x5d6360 | (ram, 0xcc2468, 1) = indirect((ram, 0xcc2468, 1), (const, 0x56, 4)) | (ram, 0xcc2468, 1) | (ram, 0xcc2468, 1), (const, 0x56, 4) | inferred |
| 230 | 0x5d6360 | (ram, 0xcc2468, 1) = phi((ram, 0xcc2468, 1), (ram, 0xcc2468, 1)) | (ram, 0xcc2468, 1) | (ram, 0xcc2468, 1), (ram, 0xcc2468, 1) | inferred |
| 231 | 0x5d6360 | (ram, 0xcc246c, 1) = indirect((ram, 0xcc246c, 1), (const, 0x56, 4)) | (ram, 0xcc246c, 1) | (ram, 0xcc246c, 1), (const, 0x56, 4) | inferred |
| 232 | 0x5d6360 | (ram, 0xcc246c, 1) = phi((ram, 0xcc246c, 1), (ram, 0xcc246c, 1)) | (ram, 0xcc246c, 1) | (ram, 0xcc246c, 1), (ram, 0xcc246c, 1) | inferred |
| 233 | 0x5d6360 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x56, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x56, 4) | inferred |
| 234 | 0x5d6360 | (ram, 0x95ebf4, 4) = phi((ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4) | inferred |
| 235 | 0x5d6360 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x56, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x56, 4) | inferred |
| 236 | 0x5d6360 | (ram, 0x9be7a4, 4) = phi((ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (ram, 0x9be7a4, 4) | inferred |
| 237 | 0x5d6360 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x56, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x56, 4) | inferred |
| 238 | 0x5d6360 | (ram, 0x9be7b0, 8) = phi((ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (ram, 0x9be7b0, 8) | inferred |
| 239 | 0x5d6360 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x56, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x56, 4) | inferred |
| 240 | 0x5d6360 | (ram, 0x9beb48, 4) = phi((ram, 0x9beb48, 4), (ram, 0x9beb48, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (ram, 0x9beb48, 4) | inferred |
| 241 | 0x5d6360 | (ram, 0x9bebe8, 4) = indirect((ram, 0x9bebe8, 4), (const, 0x56, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4), (const, 0x56, 4) | inferred |
| 242 | 0x5d6360 | (ram, 0x9bebe8, 4) = phi((ram, 0x9bebe8, 4), (ram, 0x9bebe8, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4), (ram, 0x9bebe8, 4) | inferred |
| 243 | 0x5d6360 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x56, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x56, 4) | inferred |
| 244 | 0x5d6360 | (ram, 0xaa2028, 8) = phi((ram, 0xaa2028, 8), (ram, 0xaa2028, 8)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (ram, 0xaa2028, 8) | inferred |
| 245 | 0x5d6360 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x56, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x56, 4) | inferred |
| 246 | 0x5d6360 | (ram, 0xca8925, 1) = phi((ram, 0xca8925, 1), (ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (ram, 0xca8925, 1) | inferred |
| 247 | 0x5d6360 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x56, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x56, 4) | inferred |
| 248 | 0x5d6360 | (ram, 0xca8926, 1) = phi((ram, 0xca8926, 1), (ram, 0xca8926, 1)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (ram, 0xca8926, 1) | inferred |
| 249 | 0x5d6360 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x56, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x56, 4) | inferred |
| 250 | 0x5d6360 | (ram, 0xcba8e8, 8) = phi((ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (ram, 0xcba8e8, 8) | inferred |
| 251 | 0x5d6360 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x56, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x56, 4) | inferred |
| 252 | 0x5d6360 | (ram, 0xcbb200, 8) = phi((ram, 0xcbb200, 8), (ram, 0xcbb200, 8)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (ram, 0xcbb200, 8) | inferred |
| 253 | 0x5d6360 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x56, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x56, 4) | inferred |
| 254 | 0x5d6360 | (ram, 0xcdc580, 4) = phi((ram, 0xcdc580, 4), (ram, 0xcdc580, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (ram, 0xcdc580, 4) | inferred |
| 255 | 0x5d6360 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x56, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x56, 4) | inferred |
| 256 | 0x5d6360 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 257 | 0x5d6360 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x56, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x56, 4) | inferred |
| 258 | 0x5d6360 | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 259 | 0x5d6360 | (ram, 0xcdc597, 1) = indirect((ram, 0xcdc597, 1), (const, 0x56, 4)) | (ram, 0xcdc597, 1) | (ram, 0xcdc597, 1), (const, 0x56, 4) | inferred |
| 260 | 0x5d6360 | (ram, 0xcdc597, 1) = phi((ram, 0xcdc597, 1), (ram, 0xcdc597, 1)) | (ram, 0xcdc597, 1) | (ram, 0xcdc597, 1), (ram, 0xcdc597, 1) | inferred |
| 261 | 0x5d6360 | (ram, 0xd8c2cc, 1) = indirect((ram, 0xd8c2cc, 1), (const, 0x56, 4)) | (ram, 0xd8c2cc, 1) | (ram, 0xd8c2cc, 1), (const, 0x56, 4) | inferred |
| 262 | 0x5d6360 | (ram, 0xd8c2cc, 1) = phi((ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1)) | (ram, 0xd8c2cc, 1) | (ram, 0xd8c2cc, 1), (ram, 0xd8c2cc, 1) | inferred |
| 263 | 0x5d6360 | (ram, 0xe217f8, 4) = indirect((ram, 0xe217f8, 4), (const, 0x56, 4)) | (ram, 0xe217f8, 4) | (ram, 0xe217f8, 4), (const, 0x56, 4) | inferred |
| 264 | 0x5d6360 | (ram, 0xe217f8, 4) = phi((ram, 0xe217f8, 4), (ram, 0xe217f8, 4)) | (ram, 0xe217f8, 4) | (ram, 0xe217f8, 4), (ram, 0xe217f8, 4) | inferred |
| 265 | 0x5d6364 | (ram, 0x323090, 8)() |  | (ram, 0x323090, 8) | inferred |
| 266 | 0x5d6364 | (ram, 0x985d98, 4) = indirect((ram, 0x985d98, 4), (const, 0x58, 4)) | (ram, 0x985d98, 4) | (ram, 0x985d98, 4), (const, 0x58, 4) | inferred |
| 267 | 0x5d6364 | (ram, 0xcc2468, 1) = indirect((ram, 0xcc2468, 1), (const, 0x58, 4)) | (ram, 0xcc2468, 1) | (ram, 0xcc2468, 1), (const, 0x58, 4) | inferred |
| 268 | 0x5d6364 | (ram, 0xcc246c, 1) = indirect((ram, 0xcc246c, 1), (const, 0x58, 4)) | (ram, 0xcc246c, 1) | (ram, 0xcc246c, 1), (const, 0x58, 4) | inferred |
| 269 | 0x5d6364 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x58, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x58, 4) | inferred |
| 270 | 0x5d6364 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x58, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x58, 4) | inferred |
| 271 | 0x5d6364 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x58, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x58, 4) | inferred |
| 272 | 0x5d6364 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x58, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x58, 4) | inferred |
| 273 | 0x5d6364 | (ram, 0x9bebe8, 4) = indirect((ram, 0x9bebe8, 4), (const, 0x58, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4), (const, 0x58, 4) | inferred |
| 274 | 0x5d6364 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x58, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x58, 4) | inferred |
| 275 | 0x5d6364 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x58, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x58, 4) | inferred |
| 276 | 0x5d6364 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x58, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x58, 4) | inferred |
| 277 | 0x5d6364 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x58, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x58, 4) | inferred |
| 278 | 0x5d6364 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x58, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x58, 4) | inferred |
| 279 | 0x5d6364 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x58, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x58, 4) | inferred |
| 280 | 0x5d6364 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x58, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x58, 4) | inferred |
| 281 | 0x5d6364 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x58, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x58, 4) | inferred |
| 282 | 0x5d6364 | (ram, 0xcdc597, 1) = indirect((ram, 0xcdc597, 1), (const, 0x58, 4)) | (ram, 0xcdc597, 1) | (ram, 0xcdc597, 1), (const, 0x58, 4) | inferred |
| 283 | 0x5d6364 | (ram, 0xd8c2cc, 1) = indirect((ram, 0xd8c2cc, 1), (const, 0x58, 4)) | (ram, 0xd8c2cc, 1) | (ram, 0xd8c2cc, 1), (const, 0x58, 4) | inferred |
| 284 | 0x5d6364 | (ram, 0xe217f8, 4) = indirect((ram, 0xe217f8, 4), (const, 0x58, 4)) | (ram, 0xe217f8, 4) | (ram, 0xe217f8, 4), (const, 0x58, 4) | inferred |
| 285 | 0x5d6378 | (unique, 0x100003d4, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100003d4, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 286 | 0x5d6378 | (unique, 0x10000424, 8) = ptrsub((unique, 0x100003d4, 8), (const, 0x0, 8)) | (unique, 0x10000424, 8) | (unique, 0x100003d4, 8), (const, 0x0, 8) | inferred |
| 287 | 0x5d6378 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000424, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (unique, 0x10000424, 8), (const, 0x8, 8) | inferred |
| 288 | 0x5d637c | (unique, 0x23700, 8) = ptrsub((ram, 0xcba8e8, 8), (const, 0x30, 8)) | (unique, 0x23700, 8) | (ram, 0xcba8e8, 8), (const, 0x30, 8) | inferred |
| 289 | 0x5d6380 | (register, 0x108, 1) = int_notequal((ram, 0xcba8e8, 8), (const, 0x0, 8)) | (register, 0x108, 1) | (ram, 0xcba8e8, 8), (const, 0x0, 8) | inferred |
| 290 | 0x5d6384 | if ((register, 0x108, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (register, 0x108, 1) | inferred |
| 291 | 0x5d6384 | (unique, 0x3b500, 8) = phi((unique, 0x1000047c, 8), (unique, 0x10000484, 8)) | (unique, 0x3b500, 8) | (unique, 0x1000047c, 8), (unique, 0x10000484, 8) | inferred |
| 292 | 0x5d6384 | (unique, 0x1000047c, 8) = copy((unique, 0x10000490, 8)) | (unique, 0x1000047c, 8) | (unique, 0x10000490, 8) | inferred |
| 293 | 0x5d6384 | (unique, 0x10000484, 8) = copy((unique, 0x10000498, 8)) | (unique, 0x10000484, 8) | (unique, 0x10000498, 8) | inferred |
| 294 | 0x5d6384 | (unique, 0x10000490, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000490, 8) | (unique, 0x23700, 8) | inferred |
| 295 | 0x5d6384 | (unique, 0x10000498, 8) = cast((unique, 0x23700, 8)) | (unique, 0x10000498, 8) | (unique, 0x23700, 8) | inferred |
| 296 | 0x5d638c | (unique, 0x1000036d, 12) = *((const, 0x1b1, 4)) | (unique, 0x1000036d, 12) | (const, 0x1b1, 4), (unique, 0x3b500, 8) | exact |
| 297 | 0x5d6390 | (ram, 0x31ebb0, 8)((const, 0x0, 1), (unique, 0x100004a0, 12)) |  | (ram, 0x31ebb0, 8), (const, 0x0, 1), (unique, 0x100004a0, 12) | inferred |
| 298 | 0x5d6390 | (ram, 0x985d98, 4) = indirect((ram, 0x985d98, 4), (const, 0x8f, 4)) | (ram, 0x985d98, 4) | (ram, 0x985d98, 4), (const, 0x8f, 4) | inferred |
| 299 | 0x5d6390 | (ram, 0xcc2468, 1) = indirect((ram, 0xcc2468, 1), (const, 0x8f, 4)) | (ram, 0xcc2468, 1) | (ram, 0xcc2468, 1), (const, 0x8f, 4) | inferred |
| 300 | 0x5d6390 | (ram, 0xcc246c, 1) = indirect((ram, 0xcc246c, 1), (const, 0x8f, 4)) | (ram, 0xcc246c, 1) | (ram, 0xcc246c, 1), (const, 0x8f, 4) | inferred |
| 301 | 0x5d6390 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x8f, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x8f, 4) | inferred |
| 302 | 0x5d6390 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0x8f, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0x8f, 4) | inferred |
| 303 | 0x5d6390 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0x8f, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0x8f, 4) | inferred |
| 304 | 0x5d6390 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0x8f, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0x8f, 4) | inferred |
| 305 | 0x5d6390 | (ram, 0x9bebe8, 4) = indirect((ram, 0x9bebe8, 4), (const, 0x8f, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4), (const, 0x8f, 4) | inferred |
| 306 | 0x5d6390 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0x8f, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0x8f, 4) | inferred |
| 307 | 0x5d6390 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x8f, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x8f, 4) | inferred |
| 308 | 0x5d6390 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x8f, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x8f, 4) | inferred |
| 309 | 0x5d6390 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0x8f, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0x8f, 4) | inferred |
| 310 | 0x5d6390 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0x8f, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0x8f, 4) | inferred |
| 311 | 0x5d6390 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0x8f, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0x8f, 4) | inferred |
| 312 | 0x5d6390 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x8f, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x8f, 4) | inferred |
| 313 | 0x5d6390 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x8f, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x8f, 4) | inferred |
| 314 | 0x5d6390 | (ram, 0xcdc597, 1) = indirect((ram, 0xcdc597, 1), (const, 0x8f, 4)) | (ram, 0xcdc597, 1) | (ram, 0xcdc597, 1), (const, 0x8f, 4) | inferred |
| 315 | 0x5d6390 | (ram, 0xd8c2cc, 1) = indirect((ram, 0xd8c2cc, 1), (const, 0x8f, 4)) | (ram, 0xd8c2cc, 1) | (ram, 0xd8c2cc, 1), (const, 0x8f, 4) | inferred |
| 316 | 0x5d6390 | (ram, 0xe217f8, 4) = indirect((ram, 0xe217f8, 4), (const, 0x8f, 4)) | (ram, 0xe217f8, 4) | (ram, 0xe217f8, 4), (const, 0x8f, 4) | inferred |
| 317 | 0x5d6390 | (unique, 0x100004a0, 12) = cast((unique, 0x1000036d, 12)) | (unique, 0x100004a0, 12) | (unique, 0x1000036d, 12) | inferred |
| 318 | 0x5d63b0 | (ram, 0xe217f8, 4) = copy((const, 0x0, 4)) | (ram, 0xe217f8, 4) | (const, 0x0, 4) | inferred |
| 319 | 0x5d63b4 | (unique, 0x31300, 1) = bool_or((unique, 0x1000037e, 1), (unique, 0x1000037f, 1)) | (unique, 0x31300, 1) | (unique, 0x1000037e, 1), (unique, 0x1000037f, 1) | inferred |
| 320 | 0x5d63b4 | if ((unique, 0x31300, 1)) goto (ram, 0x5d66e8, 1) |  | (ram, 0x5d66e8, 1), (unique, 0x31300, 1) | inferred |
| 321 | 0x5d63b4 | (unique, 0x1000037e, 1) = int_notequal((ram, 0xcdc595, 1), (const, 0x0, 1)) | (unique, 0x1000037e, 1) | (ram, 0xcdc595, 1), (const, 0x0, 1) | inferred |
| 322 | 0x5d63b4 | (unique, 0x1000037f, 1) = int_notequal((ram, 0xcdc594, 1), (const, 0x0, 1)) | (unique, 0x1000037f, 1) | (ram, 0xcdc594, 1), (const, 0x0, 1) | inferred |
| 323 | 0x5d63b8 | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 324 | 0x5d63b8 | (unique, 0x82c00, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 325 | 0x5d63b8 | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 326 | 0x5d63b8 | (unique, 0x82b00, 4) = int_div((register, 0x4000, 4), (register, 0x4000, 4)) | (unique, 0x82b00, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 327 | 0x5d63b8 | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 328 | 0x5d63bc | (unique, 0x82b00, 4) = copy((const, 0x0, 4)) | (unique, 0x82b00, 4) | (const, 0x0, 4) | inferred |
| 329 | 0x5d63bc | (unique, 0x82c00, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x82c00, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 330 | 0x5d63bc | if ((unique, 0x82c00, 1)) goto (const, 0x2, 1) |  | (const, 0x2, 1), (unique, 0x82c00, 1) | inferred |
| 331 | 0x5d63bc | (unique, 0x82b00, 4) = int_div((register, 0x4000, 4), (register, 0x4000, 4)) | (unique, 0x82b00, 4) | (register, 0x4000, 4), (register, 0x4000, 4) | inferred |
| 332 | 0x5d63bc | (unique, 0x82b00, 4) = phi((unique, 0x82b00, 4), (unique, 0x82b00, 4)) | (unique, 0x82b00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | inferred |
| 333 | 0x5d63c0 | (unique, 0x79a00, 4) = (unique, 0x82b00, 4) - (unique, 0x82b00, 4) | (unique, 0x79a00, 4) | (unique, 0x82b00, 4), (unique, 0x82b00, 4) | exact |
| 334 | 0x5d63c4 | (ram, 0x3272e0, 8)() |  | (ram, 0x3272e0, 8) | inferred |
| 335 | 0x5d63c4 | (ram, 0x985d98, 4) = indirect((ram, 0x985d98, 4), (const, 0xb0, 4)) | (ram, 0x985d98, 4) | (ram, 0x985d98, 4), (const, 0xb0, 4) | inferred |
| 336 | 0x5d63c4 | (ram, 0xcc2468, 1) = indirect((ram, 0xcc2468, 1), (const, 0xb0, 4)) | (ram, 0xcc2468, 1) | (ram, 0xcc2468, 1), (const, 0xb0, 4) | inferred |
| 337 | 0x5d63c4 | (ram, 0xcc246c, 1) = indirect((ram, 0xcc246c, 1), (const, 0xb0, 4)) | (ram, 0xcc246c, 1) | (ram, 0xcc246c, 1), (const, 0xb0, 4) | inferred |
| 338 | 0x5d63c4 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0xb0, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0xb0, 4) | inferred |
| 339 | 0x5d63c4 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xb0, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xb0, 4) | inferred |
| 340 | 0x5d63c4 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xb0, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xb0, 4) | inferred |
| 341 | 0x5d63c4 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0xb0, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0xb0, 4) | inferred |
| 342 | 0x5d63c4 | (ram, 0x9bebe8, 4) = indirect((ram, 0x9bebe8, 4), (const, 0xb0, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4), (const, 0xb0, 4) | inferred |
| 343 | 0x5d63c4 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0xb0, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0xb0, 4) | inferred |
| 344 | 0x5d63c4 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0xb0, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0xb0, 4) | inferred |
| 345 | 0x5d63c4 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0xb0, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0xb0, 4) | inferred |
| 346 | 0x5d63c4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xb0, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xb0, 4) | inferred |
| 347 | 0x5d63c4 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0xb0, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0xb0, 4) | inferred |
| 348 | 0x5d63c4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xb0, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xb0, 4) | inferred |
| 349 | 0x5d63c4 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xb0, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xb0, 4) | inferred |
| 350 | 0x5d63c4 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xb0, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xb0, 4) | inferred |
| 351 | 0x5d63c4 | (ram, 0xcdc597, 1) = indirect((ram, 0xcdc597, 1), (const, 0xb0, 4)) | (ram, 0xcdc597, 1) | (ram, 0xcdc597, 1), (const, 0xb0, 4) | inferred |
| 352 | 0x5d63c4 | (ram, 0xd8c2cc, 1) = indirect((ram, 0xd8c2cc, 1), (const, 0xb0, 4)) | (ram, 0xd8c2cc, 1) | (ram, 0xd8c2cc, 1), (const, 0xb0, 4) | inferred |
| 353 | 0x5d63c4 | (ram, 0xe217f8, 4) = indirect((ram, 0xe217f8, 4), (const, 0xb0, 4)) | (ram, 0xe217f8, 4) | (ram, 0xe217f8, 4), (const, 0xb0, 4) | inferred |
| 354 | 0x5d63c8 | (ram, 0x324930, 8)() |  | (ram, 0x324930, 8) | inferred |
| 355 | 0x5d63c8 | (ram, 0x985d98, 4) = indirect((ram, 0x985d98, 4), (const, 0xb2, 4)) | (ram, 0x985d98, 4) | (ram, 0x985d98, 4), (const, 0xb2, 4) | inferred |
| 356 | 0x5d63c8 | (ram, 0xcc2468, 1) = indirect((ram, 0xcc2468, 1), (const, 0xb2, 4)) | (ram, 0xcc2468, 1) | (ram, 0xcc2468, 1), (const, 0xb2, 4) | inferred |
| 357 | 0x5d63c8 | (ram, 0xcc246c, 1) = indirect((ram, 0xcc246c, 1), (const, 0xb2, 4)) | (ram, 0xcc246c, 1) | (ram, 0xcc246c, 1), (const, 0xb2, 4) | inferred |
| 358 | 0x5d63c8 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0xb2, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0xb2, 4) | inferred |
| 359 | 0x5d63c8 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xb2, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xb2, 4) | inferred |
| 360 | 0x5d63c8 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xb2, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xb2, 4) | inferred |
| 361 | 0x5d63c8 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0xb2, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0xb2, 4) | inferred |
| 362 | 0x5d63c8 | (ram, 0x9bebe8, 4) = indirect((ram, 0x9bebe8, 4), (const, 0xb2, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4), (const, 0xb2, 4) | inferred |
| 363 | 0x5d63c8 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0xb2, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0xb2, 4) | inferred |
| 364 | 0x5d63c8 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0xb2, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0xb2, 4) | inferred |
| 365 | 0x5d63c8 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0xb2, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0xb2, 4) | inferred |
| 366 | 0x5d63c8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xb2, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xb2, 4) | inferred |
| 367 | 0x5d63c8 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0xb2, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0xb2, 4) | inferred |
| 368 | 0x5d63c8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xb2, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xb2, 4) | inferred |
| 369 | 0x5d63c8 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xb2, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xb2, 4) | inferred |
| 370 | 0x5d63c8 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xb2, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xb2, 4) | inferred |
| 371 | 0x5d63c8 | (ram, 0xcdc597, 1) = indirect((ram, 0xcdc597, 1), (const, 0xb2, 4)) | (ram, 0xcdc597, 1) | (ram, 0xcdc597, 1), (const, 0xb2, 4) | inferred |
| 372 | 0x5d63c8 | (ram, 0xd8c2cc, 1) = indirect((ram, 0xd8c2cc, 1), (const, 0xb2, 4)) | (ram, 0xd8c2cc, 1) | (ram, 0xd8c2cc, 1), (const, 0xb2, 4) | inferred |
| 373 | 0x5d63c8 | (ram, 0xe217f8, 4) = indirect((ram, 0xe217f8, 4), (const, 0xb2, 4)) | (ram, 0xe217f8, 4) | (ram, 0xe217f8, 4), (const, 0xb2, 4) | inferred |
| 374 | 0x5d63cc | (ram, 0x329900, 8)() |  | (ram, 0x329900, 8) | inferred |
| 375 | 0x5d63cc | (ram, 0x985d98, 4) = indirect((ram, 0x985d98, 4), (const, 0xb4, 4)) | (ram, 0x985d98, 4) | (ram, 0x985d98, 4), (const, 0xb4, 4) | inferred |
| 376 | 0x5d63cc | (ram, 0xcc2468, 1) = indirect((ram, 0xcc2468, 1), (const, 0xb4, 4)) | (ram, 0xcc2468, 1) | (ram, 0xcc2468, 1), (const, 0xb4, 4) | inferred |
| 377 | 0x5d63cc | (ram, 0xcc246c, 1) = indirect((ram, 0xcc246c, 1), (const, 0xb4, 4)) | (ram, 0xcc246c, 1) | (ram, 0xcc246c, 1), (const, 0xb4, 4) | inferred |
| 378 | 0x5d63cc | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0xb4, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0xb4, 4) | inferred |
| 379 | 0x5d63cc | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xb4, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xb4, 4) | inferred |
| 380 | 0x5d63cc | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xb4, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xb4, 4) | inferred |
| 381 | 0x5d63cc | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0xb4, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0xb4, 4) | inferred |
| 382 | 0x5d63cc | (ram, 0x9bebe8, 4) = indirect((ram, 0x9bebe8, 4), (const, 0xb4, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4), (const, 0xb4, 4) | inferred |
| 383 | 0x5d63cc | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0xb4, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0xb4, 4) | inferred |
| 384 | 0x5d63cc | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0xb4, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0xb4, 4) | inferred |
| 385 | 0x5d63cc | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0xb4, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0xb4, 4) | inferred |
| 386 | 0x5d63cc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xb4, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xb4, 4) | inferred |
| 387 | 0x5d63cc | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0xb4, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0xb4, 4) | inferred |
| 388 | 0x5d63cc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xb4, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xb4, 4) | inferred |
| 389 | 0x5d63cc | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xb4, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xb4, 4) | inferred |
| 390 | 0x5d63cc | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xb4, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xb4, 4) | inferred |
| 391 | 0x5d63cc | (ram, 0xcdc597, 1) = indirect((ram, 0xcdc597, 1), (const, 0xb4, 4)) | (ram, 0xcdc597, 1) | (ram, 0xcdc597, 1), (const, 0xb4, 4) | inferred |
| 392 | 0x5d63cc | (ram, 0xd8c2cc, 1) = indirect((ram, 0xd8c2cc, 1), (const, 0xb4, 4)) | (ram, 0xd8c2cc, 1) | (ram, 0xd8c2cc, 1), (const, 0xb4, 4) | inferred |
| 393 | 0x5d63cc | (ram, 0xe217f8, 4) = indirect((ram, 0xe217f8, 4), (const, 0xb4, 4)) | (ram, 0xe217f8, 4) | (ram, 0xe217f8, 4), (const, 0xb4, 4) | inferred |
| 394 | 0x5d63d0 | (ram, 0x32f8d0, 8)() |  | (ram, 0x32f8d0, 8) | inferred |
| 395 | 0x5d63d0 | (ram, 0x985d98, 4) = indirect((ram, 0x985d98, 4), (const, 0xb6, 4)) | (ram, 0x985d98, 4) | (ram, 0x985d98, 4), (const, 0xb6, 4) | inferred |
| 396 | 0x5d63d0 | (ram, 0xcc2468, 1) = indirect((ram, 0xcc2468, 1), (const, 0xb6, 4)) | (ram, 0xcc2468, 1) | (ram, 0xcc2468, 1), (const, 0xb6, 4) | inferred |
| 397 | 0x5d63d0 | (ram, 0xcc246c, 1) = indirect((ram, 0xcc246c, 1), (const, 0xb6, 4)) | (ram, 0xcc246c, 1) | (ram, 0xcc246c, 1), (const, 0xb6, 4) | inferred |
| 398 | 0x5d63d0 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0xb6, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0xb6, 4) | inferred |
| 399 | 0x5d63d0 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xb6, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xb6, 4) | inferred |
| 400 | 0x5d63d0 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xb6, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xb6, 4) | inferred |
| 401 | 0x5d63d0 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0xb6, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0xb6, 4) | inferred |
| 402 | 0x5d63d0 | (ram, 0x9bebe8, 4) = indirect((ram, 0x9bebe8, 4), (const, 0xb6, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4), (const, 0xb6, 4) | inferred |
| 403 | 0x5d63d0 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0xb6, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0xb6, 4) | inferred |
| 404 | 0x5d63d0 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0xb6, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0xb6, 4) | inferred |
| 405 | 0x5d63d0 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0xb6, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0xb6, 4) | inferred |
| 406 | 0x5d63d0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xb6, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xb6, 4) | inferred |
| 407 | 0x5d63d0 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0xb6, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0xb6, 4) | inferred |
| 408 | 0x5d63d0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xb6, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xb6, 4) | inferred |
| 409 | 0x5d63d0 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xb6, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xb6, 4) | inferred |
| 410 | 0x5d63d0 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xb6, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xb6, 4) | inferred |
| 411 | 0x5d63d0 | (ram, 0xcdc597, 1) = indirect((ram, 0xcdc597, 1), (const, 0xb6, 4)) | (ram, 0xcdc597, 1) | (ram, 0xcdc597, 1), (const, 0xb6, 4) | inferred |
| 412 | 0x5d63d0 | (ram, 0xd8c2cc, 1) = indirect((ram, 0xd8c2cc, 1), (const, 0xb6, 4)) | (ram, 0xd8c2cc, 1) | (ram, 0xd8c2cc, 1), (const, 0xb6, 4) | inferred |
| 413 | 0x5d63d0 | (ram, 0xe217f8, 4) = indirect((ram, 0xe217f8, 4), (const, 0xb6, 4)) | (ram, 0xe217f8, 4) | (ram, 0xe217f8, 4), (const, 0xb6, 4) | inferred |
| 414 | 0x5d63d4 | (ram, 0x31be90, 8)() |  | (ram, 0x31be90, 8) | inferred |
| 415 | 0x5d63d4 | (ram, 0x985d98, 4) = indirect((ram, 0x985d98, 4), (const, 0xb8, 4)) | (ram, 0x985d98, 4) | (ram, 0x985d98, 4), (const, 0xb8, 4) | inferred |
| 416 | 0x5d63d4 | (ram, 0xcc2468, 1) = indirect((ram, 0xcc2468, 1), (const, 0xb8, 4)) | (ram, 0xcc2468, 1) | (ram, 0xcc2468, 1), (const, 0xb8, 4) | inferred |
| 417 | 0x5d63d4 | (ram, 0xcc246c, 1) = indirect((ram, 0xcc246c, 1), (const, 0xb8, 4)) | (ram, 0xcc246c, 1) | (ram, 0xcc246c, 1), (const, 0xb8, 4) | inferred |
| 418 | 0x5d63d4 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0xb8, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0xb8, 4) | inferred |
| 419 | 0x5d63d4 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xb8, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xb8, 4) | inferred |
| 420 | 0x5d63d4 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xb8, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xb8, 4) | inferred |
| 421 | 0x5d63d4 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0xb8, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0xb8, 4) | inferred |
| 422 | 0x5d63d4 | (ram, 0x9bebe8, 4) = indirect((ram, 0x9bebe8, 4), (const, 0xb8, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4), (const, 0xb8, 4) | inferred |
| 423 | 0x5d63d4 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0xb8, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0xb8, 4) | inferred |
| 424 | 0x5d63d4 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0xb8, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0xb8, 4) | inferred |
| 425 | 0x5d63d4 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0xb8, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0xb8, 4) | inferred |
| 426 | 0x5d63d4 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xb8, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xb8, 4) | inferred |
| 427 | 0x5d63d4 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0xb8, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0xb8, 4) | inferred |
| 428 | 0x5d63d4 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xb8, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xb8, 4) | inferred |
| 429 | 0x5d63d4 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xb8, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xb8, 4) | inferred |
| 430 | 0x5d63d4 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xb8, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xb8, 4) | inferred |
| 431 | 0x5d63d4 | (ram, 0xcdc597, 1) = indirect((ram, 0xcdc597, 1), (const, 0xb8, 4)) | (ram, 0xcdc597, 1) | (ram, 0xcdc597, 1), (const, 0xb8, 4) | inferred |
| 432 | 0x5d63d4 | (ram, 0xd8c2cc, 1) = indirect((ram, 0xd8c2cc, 1), (const, 0xb8, 4)) | (ram, 0xd8c2cc, 1) | (ram, 0xd8c2cc, 1), (const, 0xb8, 4) | inferred |
| 433 | 0x5d63d4 | (ram, 0xe217f8, 4) = indirect((ram, 0xe217f8, 4), (const, 0xb8, 4)) | (ram, 0xe217f8, 4) | (ram, 0xe217f8, 4), (const, 0xb8, 4) | inferred |
| 434 | 0x5d63d8 | (ram, 0x324780, 8)() |  | (ram, 0x324780, 8) | inferred |
| 435 | 0x5d63d8 | (ram, 0x985d98, 4) = indirect((ram, 0x985d98, 4), (const, 0xba, 4)) | (ram, 0x985d98, 4) | (ram, 0x985d98, 4), (const, 0xba, 4) | inferred |
| 436 | 0x5d63d8 | (ram, 0xcc2468, 1) = indirect((ram, 0xcc2468, 1), (const, 0xba, 4)) | (ram, 0xcc2468, 1) | (ram, 0xcc2468, 1), (const, 0xba, 4) | inferred |
| 437 | 0x5d63d8 | (ram, 0xcc246c, 1) = indirect((ram, 0xcc246c, 1), (const, 0xba, 4)) | (ram, 0xcc246c, 1) | (ram, 0xcc246c, 1), (const, 0xba, 4) | inferred |
| 438 | 0x5d63d8 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0xba, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0xba, 4) | inferred |
| 439 | 0x5d63d8 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xba, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xba, 4) | inferred |
| 440 | 0x5d63d8 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xba, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xba, 4) | inferred |
| 441 | 0x5d63d8 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0xba, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0xba, 4) | inferred |
| 442 | 0x5d63d8 | (ram, 0x9bebe8, 4) = indirect((ram, 0x9bebe8, 4), (const, 0xba, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4), (const, 0xba, 4) | inferred |
| 443 | 0x5d63d8 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0xba, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0xba, 4) | inferred |
| 444 | 0x5d63d8 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0xba, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0xba, 4) | inferred |
| 445 | 0x5d63d8 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0xba, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0xba, 4) | inferred |
| 446 | 0x5d63d8 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xba, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xba, 4) | inferred |
| 447 | 0x5d63d8 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0xba, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0xba, 4) | inferred |
| 448 | 0x5d63d8 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xba, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xba, 4) | inferred |
| 449 | 0x5d63d8 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xba, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xba, 4) | inferred |
| 450 | 0x5d63d8 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xba, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xba, 4) | inferred |
| 451 | 0x5d63d8 | (ram, 0xcdc597, 1) = indirect((ram, 0xcdc597, 1), (const, 0xba, 4)) | (ram, 0xcdc597, 1) | (ram, 0xcdc597, 1), (const, 0xba, 4) | inferred |
| 452 | 0x5d63d8 | (ram, 0xd8c2cc, 1) = indirect((ram, 0xd8c2cc, 1), (const, 0xba, 4)) | (ram, 0xd8c2cc, 1) | (ram, 0xd8c2cc, 1), (const, 0xba, 4) | inferred |
| 453 | 0x5d63d8 | (ram, 0xe217f8, 4) = indirect((ram, 0xe217f8, 4), (const, 0xba, 4)) | (ram, 0xe217f8, 4) | (ram, 0xe217f8, 4), (const, 0xba, 4) | inferred |
| 454 | 0x5d63dc | (ram, 0x328710, 8)() |  | (ram, 0x328710, 8) | inferred |
| 455 | 0x5d63dc | (ram, 0x985d98, 4) = indirect((ram, 0x985d98, 4), (const, 0xbc, 4)) | (ram, 0x985d98, 4) | (ram, 0x985d98, 4), (const, 0xbc, 4) | inferred |
| 456 | 0x5d63dc | (ram, 0xcc2468, 1) = indirect((ram, 0xcc2468, 1), (const, 0xbc, 4)) | (ram, 0xcc2468, 1) | (ram, 0xcc2468, 1), (const, 0xbc, 4) | inferred |
| 457 | 0x5d63dc | (ram, 0xcc246c, 1) = indirect((ram, 0xcc246c, 1), (const, 0xbc, 4)) | (ram, 0xcc246c, 1) | (ram, 0xcc246c, 1), (const, 0xbc, 4) | inferred |
| 458 | 0x5d63dc | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0xbc, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0xbc, 4) | inferred |
| 459 | 0x5d63dc | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xbc, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xbc, 4) | inferred |
| 460 | 0x5d63dc | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xbc, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xbc, 4) | inferred |
| 461 | 0x5d63dc | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0xbc, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0xbc, 4) | inferred |
| 462 | 0x5d63dc | (ram, 0x9bebe8, 4) = indirect((ram, 0x9bebe8, 4), (const, 0xbc, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4), (const, 0xbc, 4) | inferred |
| 463 | 0x5d63dc | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0xbc, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0xbc, 4) | inferred |
| 464 | 0x5d63dc | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0xbc, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0xbc, 4) | inferred |
| 465 | 0x5d63dc | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0xbc, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0xbc, 4) | inferred |
| 466 | 0x5d63dc | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xbc, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xbc, 4) | inferred |
| 467 | 0x5d63dc | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0xbc, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0xbc, 4) | inferred |
| 468 | 0x5d63dc | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xbc, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xbc, 4) | inferred |
| 469 | 0x5d63dc | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xbc, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xbc, 4) | inferred |
| 470 | 0x5d63dc | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xbc, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xbc, 4) | inferred |
| 471 | 0x5d63dc | (ram, 0xcdc597, 1) = indirect((ram, 0xcdc597, 1), (const, 0xbc, 4)) | (ram, 0xcdc597, 1) | (ram, 0xcdc597, 1), (const, 0xbc, 4) | inferred |
| 472 | 0x5d63dc | (ram, 0xd8c2cc, 1) = indirect((ram, 0xd8c2cc, 1), (const, 0xbc, 4)) | (ram, 0xd8c2cc, 1) | (ram, 0xd8c2cc, 1), (const, 0xbc, 4) | inferred |
| 473 | 0x5d63dc | (ram, 0xe217f8, 4) = indirect((ram, 0xe217f8, 4), (const, 0xbc, 4)) | (ram, 0xe217f8, 4) | (ram, 0xe217f8, 4), (const, 0xbc, 4) | inferred |
| 474 | 0x5d63e0 | (ram, 0x323510, 8)() |  | (ram, 0x323510, 8) | inferred |
| 475 | 0x5d63e0 | (ram, 0x985d98, 4) = indirect((ram, 0x985d98, 4), (const, 0xbe, 4)) | (ram, 0x985d98, 4) | (ram, 0x985d98, 4), (const, 0xbe, 4) | inferred |
| 476 | 0x5d63e0 | (ram, 0xcc2468, 1) = indirect((ram, 0xcc2468, 1), (const, 0xbe, 4)) | (ram, 0xcc2468, 1) | (ram, 0xcc2468, 1), (const, 0xbe, 4) | inferred |
| 477 | 0x5d63e0 | (ram, 0xcc246c, 1) = indirect((ram, 0xcc246c, 1), (const, 0xbe, 4)) | (ram, 0xcc246c, 1) | (ram, 0xcc246c, 1), (const, 0xbe, 4) | inferred |
| 478 | 0x5d63e0 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0xbe, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0xbe, 4) | inferred |
| 479 | 0x5d63e0 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xbe, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xbe, 4) | inferred |
| 480 | 0x5d63e0 | (ram, 0x9be7b0, 8) = indirect((ram, 0x9be7b0, 8), (const, 0xbe, 4)) | (ram, 0x9be7b0, 8) | (ram, 0x9be7b0, 8), (const, 0xbe, 4) | inferred |
| 481 | 0x5d63e0 | (ram, 0x9beb48, 4) = indirect((ram, 0x9beb48, 4), (const, 0xbe, 4)) | (ram, 0x9beb48, 4) | (ram, 0x9beb48, 4), (const, 0xbe, 4) | inferred |
| 482 | 0x5d63e0 | (ram, 0x9bebe8, 4) = indirect((ram, 0x9bebe8, 4), (const, 0xbe, 4)) | (ram, 0x9bebe8, 4) | (ram, 0x9bebe8, 4), (const, 0xbe, 4) | inferred |
| 483 | 0x5d63e0 | (ram, 0xaa2028, 8) = indirect((ram, 0xaa2028, 8), (const, 0xbe, 4)) | (ram, 0xaa2028, 8) | (ram, 0xaa2028, 8), (const, 0xbe, 4) | inferred |
| 484 | 0x5d63e0 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0xbe, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0xbe, 4) | inferred |
| 485 | 0x5d63e0 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0xbe, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0xbe, 4) | inferred |
| 486 | 0x5d63e0 | (ram, 0xcba8e8, 8) = indirect((ram, 0xcba8e8, 8), (const, 0xbe, 4)) | (ram, 0xcba8e8, 8) | (ram, 0xcba8e8, 8), (const, 0xbe, 4) | inferred |
| 487 | 0x5d63e0 | (ram, 0xcbb200, 8) = indirect((ram, 0xcbb200, 8), (const, 0xbe, 4)) | (ram, 0xcbb200, 8) | (ram, 0xcbb200, 8), (const, 0xbe, 4) | inferred |
| 488 | 0x5d63e0 | (ram, 0xcdc580, 4) = indirect((ram, 0xcdc580, 4), (const, 0xbe, 4)) | (ram, 0xcdc580, 4) | (ram, 0xcdc580, 4), (const, 0xbe, 4) | inferred |
| 489 | 0x5d63e0 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xbe, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xbe, 4) | inferred |
| 490 | 0x5d63e0 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xbe, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xbe, 4) | inferred |
| 491 | 0x5d63e0 | (ram, 0xcdc597, 1) = indirect((ram, 0xcdc597, 1), (const, 0xbe, 4)) | (ram, 0xcdc597, 1) | (ram, 0xcdc597, 1), (const, 0xbe, 4) | inferred |
| 492 | 0x5d63e0 | (ram, 0xd8c2cc, 1) = indirect((ram, 0xd8c2cc, 1), (const, 0xbe, 4)) | (ram, 0xd8c2cc, 1) | (ram, 0xd8c2cc, 1), (const, 0xbe, 4) | inferred |
| 493 | 0x5d63e0 | (ram, 0xe217f8, 4) = indirect((ram, 0xe217f8, 4), (const, 0xbe, 4)) | (ram, 0xe217f8, 4) | (ram, 0xe217f8, 4), (const, 0xbe, 4) | inferred |
| 494 | 0x5d63f0 | (ram, 0x325320, 8)((unique, 0x100003b4, 8), (const, 0x0, 1)) |  | (ram, 0x325320, 8), (unique, 0x100003b4, 8), (const, 0x0, 1) | inferred |
| 495 | 0x5d63f0 | (ram, 0x985d98, 4) = indirect((ram, 0x985d98, 4), (const, 0xc5, 4)) | (ram, 0x985d98, 4) | (ram, 0x985d98, 4), (const, 0xc5, 4) | inferred |
| 496 | 0x5d63f0 | (ram, 0xcc2468, 1) = indirect((ram, 0xcc2468, 1), (const, 0xc5, 4)) | (ram, 0xcc2468, 1) | (ram, 0xcc2468, 1), (const, 0xc5, 4) | inferred |
| 497 | 0x5d63f0 | (ram, 0xcc246c, 1) = indirect((ram, 0xcc246c, 1), (const, 0xc5, 4)) | (ram, 0xcc246c, 1) | (ram, 0xcc246c, 1), (const, 0xc5, 4) | inferred |
| 498 | 0x5d63f0 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0xc5, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0xc5, 4) | inferred |
| 499 | 0x5d63f0 | (ram, 0x9be7a4, 4) = indirect((ram, 0x9be7a4, 4), (const, 0xc5, 4)) | (ram, 0x9be7a4, 4) | (ram, 0x9be7a4, 4), (const, 0xc5, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 52 | **Edges:** 78

```mermaid
flowchart TD
    BB0["Block 0\n0x5d62d4\n0x5d6350"]
    BB1["Block 1\n0x5d6354\n0x5d635c"]
    BB2["Block 2\n0x5d6360\n0x5d6384"]
    BB3["Block 3\n0x5d6384\n0x5d6384"]
    BB4["Block 4\n0x5d6384\n0x5d63b4"]
    BB5["Block 5\n0x5d63b8\n0x5d63b8"]
    BB6["Block 6\n0x5d63b8\n0x5d63b8"]
    BB7["Block 7\n0x5d63b8\n0x5d63bc"]
    BB8["Block 8\n0x5d63bc\n0x5d63bc"]
    BB9["Block 9\n0x5d63bc\n0x5d6424"]
    BB10["Block 10\n0x5d6474\n0x5d6478"]
    BB11["Block 11\n0x5d6428\n0x5d6434"]
    BB12["Block 12\n0x5d6434\n0x5d6434"]
    BB13["Block 13\n0x5d6434\n0x5d6450"]
    BB14["Block 14\n0x5d6454\n0x5d6458"]
    BB15["Block 15\n0x5d645c\n0x5d6468"]
    BB16["Block 16\n0x5d6468\n0x5d6468"]
    BB17["Block 17\n0x5d6468\n0x5d6470"]
    BB18["Block 18\n0x5d647c\n0x5d648c"]
    BB19["Block 19\n0x5d6490\n0x5d6490"]
    BB20["Block 20\n0x5d6494\n0x5d64b8"]
    BB21["Block 21\n0x5d64dc\n0x5d64e4"]
    BB22["Block 22\n0x5d64bc\n0x5d64c0"]
    BB23["Block 23\n0x5d64ec\n0x5d64f8"]
    BB24["Block 24\n0x5d64fc\n0x5d6504"]
    BB25["Block 25\n0x5d64c4\n0x5d64c8"]
    BB26["Block 26\n0x5d64cc\n0x5d64d8"]
    BB27["Block 27\n0x5d650c\n0x5d651c"]
    BB28["Block 28\n0x5d656c\n0x5d6570"]
    BB29["Block 29\n0x5d6520\n0x5d6540"]
    BB30["Block 30\n0x5d6544\n0x5d654c"]
    BB31["Block 31\n0x5d6550\n0x5d6560"]
    BB32["Block 32\n0x5d6564\n0x5d6568"]
    BB33["Block 33\n0x5d657c\n0x5d6588"]
    BB34["Block 34\n0x5d658c\n0x5d6598"]
    BB35["Block 35\n0x5d659c\n0x5d65a4"]
    BB36["Block 36\n0x5d65a8\n0x5d65b4"]
    BB37["Block 37\n0x5d65b8\n0x5d65d0"]
    BB38["Block 38\n0x5d65d4\n0x5d65f0"]
    BB39["Block 39\n0x5d65f4\n0x5d660c"]
    BB40["Block 40\n0x5d6610\n0x5d6618"]
    BB41["Block 41\n0x5d661c\n0x5d6658"]
    BB42["Block 42\n0x5d6658\n0x5d6658"]
    BB43["Block 43\n0x5d6658\n0x5d6668"]
    BB44["Block 44\n0x5d666c\n0x5d666c"]
    BB45["Block 45\n0x5d6670\n0x5d66e4"]
    BB46["Block 46\n0x5d66e8\n0x5d66ec"]
    BB47["Block 47\n0x5d66f0\n0x5d66fc"]
    BB48["Block 48\n0x5d6700\n0x5d6704"]
    BB49["Block 49\n0x5d6708\n0x5d6710"]
    BB50["Block 50\n0x5d6714\n0x5d6714"]
    BB51["Block 51\n0x5d6718\n0x5d6734"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB7
    BB4 -->|"branch true"| BB46
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB7
    BB6 -->|"fallthrough"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB11
    BB10 -->|"fallthrough"| BB18
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB13
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB17
    BB15 -->|"branch true"| BB17
    BB16 -->|"fallthrough"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"branch false"| BB20
    BB18 -->|"branch true"| BB19
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"branch false"| BB27
    BB21 -->|"branch true"| BB24
    BB22 -->|"branch false"| BB25
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB27
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB27
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB29
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB33
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB33
    BB31 -->|"branch true"| BB32
    BB32 -->|"fallthrough"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"branch false"| BB39
    BB37 -->|"branch true"| BB38
    BB38 -->|"fallthrough"| BB39
    BB39 -->|"branch false"| BB41
    BB39 -->|"branch true"| BB40
    BB40 -->|"fallthrough"| BB41
    BB41 -->|"branch false"| BB43
    BB41 -->|"branch true"| BB43
    BB42 -->|"fallthrough"| BB43
    BB43 -->|"branch false"| BB45
    BB43 -->|"branch true"| BB44
    BB44 -->|"fallthrough"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB51
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB50
    BB47 -->|"branch true"| BB48
    BB48 -->|"branch false"| BB50
    BB48 -->|"branch true"| BB49
    BB49 -->|"fallthrough"| BB50
    BB50 -->|"fallthrough"| BB51
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d62d4 | 0x5d6350 | 0 | 2 |
| 1 | 0x5d6354 | 0x5d635c | 1 | 1 |
| 2 | 0x5d6360 | 0x5d6384 | 2 | 2 |
| 3 | 0x5d6384 | 0x5d6384 | 1 | 1 |
| 4 | 0x5d6384 | 0x5d63b4 | 2 | 2 |
| 5 | 0x5d63b8 | 0x5d63b8 | 1 | 2 |
| 6 | 0x5d63b8 | 0x5d63b8 | 1 | 1 |
| 7 | 0x5d63b8 | 0x5d63bc | 2 | 2 |
| 8 | 0x5d63bc | 0x5d63bc | 1 | 1 |
| 9 | 0x5d63bc | 0x5d6424 | 2 | 2 |
| 10 | 0x5d6474 | 0x5d6478 | 1 | 1 |
| 11 | 0x5d6428 | 0x5d6434 | 1 | 2 |
| 12 | 0x5d6434 | 0x5d6434 | 1 | 1 |
| 13 | 0x5d6434 | 0x5d6450 | 2 | 2 |
| 14 | 0x5d6454 | 0x5d6458 | 1 | 1 |
| 15 | 0x5d645c | 0x5d6468 | 2 | 2 |
| 16 | 0x5d6468 | 0x5d6468 | 1 | 1 |
| 17 | 0x5d6468 | 0x5d6470 | 2 | 1 |
| 18 | 0x5d647c | 0x5d648c | 2 | 2 |
| 19 | 0x5d6490 | 0x5d6490 | 1 | 1 |
| 20 | 0x5d6494 | 0x5d64b8 | 2 | 2 |
| 21 | 0x5d64dc | 0x5d64e4 | 1 | 2 |
| 22 | 0x5d64bc | 0x5d64c0 | 1 | 2 |
| 23 | 0x5d64ec | 0x5d64f8 | 1 | 2 |
| 24 | 0x5d64fc | 0x5d6504 | 2 | 1 |
| 25 | 0x5d64c4 | 0x5d64c8 | 1 | 2 |
| 26 | 0x5d64cc | 0x5d64d8 | 1 | 1 |
| 27 | 0x5d650c | 0x5d651c | 5 | 2 |
| 28 | 0x5d656c | 0x5d6570 | 1 | 1 |
| 29 | 0x5d6520 | 0x5d6540 | 1 | 2 |
| 30 | 0x5d6544 | 0x5d654c | 1 | 1 |
| 31 | 0x5d6550 | 0x5d6560 | 2 | 2 |
| 32 | 0x5d6564 | 0x5d6568 | 1 | 1 |
| 33 | 0x5d657c | 0x5d6588 | 3 | 2 |
| 34 | 0x5d658c | 0x5d6598 | 1 | 1 |
| 35 | 0x5d659c | 0x5d65a4 | 2 | 2 |
| 36 | 0x5d65a8 | 0x5d65b4 | 1 | 1 |
| 37 | 0x5d65b8 | 0x5d65d0 | 2 | 2 |
| 38 | 0x5d65d4 | 0x5d65f0 | 1 | 1 |
| 39 | 0x5d65f4 | 0x5d660c | 2 | 2 |
| 40 | 0x5d6610 | 0x5d6618 | 1 | 1 |
| 41 | 0x5d661c | 0x5d6658 | 2 | 2 |
| 42 | 0x5d6658 | 0x5d6658 | 1 | 1 |
| 43 | 0x5d6658 | 0x5d6668 | 2 | 2 |
| 44 | 0x5d666c | 0x5d666c | 1 | 1 |
| 45 | 0x5d6670 | 0x5d66e4 | 2 | 1 |
| 46 | 0x5d66e8 | 0x5d66ec | 2 | 2 |
| 47 | 0x5d66f0 | 0x5d66fc | 1 | 2 |
| 48 | 0x5d6700 | 0x5d6704 | 1 | 2 |
| 49 | 0x5d6708 | 0x5d6710 | 1 | 1 |
| 50 | 0x5d6714 | 0x5d6714 | 3 | 1 |
| 51 | 0x5d6718 | 0x5d6734 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 43 | **Edges:** 63

```mermaid
flowchart TD
    BB0["Block 0\n0x5d62d4\n0x5d6353"]
    BB1["Block 1\n0x5d6354\n0x5d635f"]
    BB2["Block 2\n0x5d6360\n0x5d63b7"]
    BB3["Block 3\n0x5d63b8\n0x5d6427"]
    BB4["Block 4\n0x5d6428\n0x5d6453"]
    BB5["Block 5\n0x5d6454\n0x5d645b"]
    BB6["Block 6\n0x5d645c\n0x5d6473"]
    BB7["Block 7\n0x5d6474\n0x5d647b"]
    BB8["Block 8\n0x5d647c\n0x5d648f"]
    BB9["Block 9\n0x5d6490\n0x5d6493"]
    BB10["Block 10\n0x5d6494\n0x5d64bb"]
    BB11["Block 11\n0x5d64bc\n0x5d64c3"]
    BB12["Block 12\n0x5d64c4\n0x5d64cb"]
    BB13["Block 13\n0x5d64cc\n0x5d64db"]
    BB14["Block 14\n0x5d64dc\n0x5d64e7"]
    BB15["Block 15\n0x5d64e8\n0x5d64eb"]
    BB16["Block 16\n0x5d64ec\n0x5d64fb"]
    BB17["Block 17\n0x5d64fc\n0x5d6507"]
    BB18["Block 18\n0x5d6508\n0x5d650b"]
    BB19["Block 19\n0x5d650c\n0x5d651f"]
    BB20["Block 20\n0x5d6520\n0x5d6543"]
    BB21["Block 21\n0x5d6544\n0x5d654f"]
    BB22["Block 22\n0x5d6550\n0x5d6563"]
    BB23["Block 23\n0x5d6564\n0x5d656b"]
    BB24["Block 24\n0x5d656c\n0x5d6573"]
    BB25["Block 25\n0x5d6574\n0x5d657b"]
    BB26["Block 26\n0x5d657c\n0x5d658b"]
    BB27["Block 27\n0x5d658c\n0x5d659b"]
    BB28["Block 28\n0x5d659c\n0x5d65a7"]
    BB29["Block 29\n0x5d65a8\n0x5d65b7"]
    BB30["Block 30\n0x5d65b8\n0x5d65d3"]
    BB31["Block 31\n0x5d65d4\n0x5d65f3"]
    BB32["Block 32\n0x5d65f4\n0x5d660f"]
    BB33["Block 33\n0x5d6610\n0x5d661b"]
    BB34["Block 34\n0x5d661c\n0x5d666b"]
    BB35["Block 35\n0x5d666c\n0x5d666f"]
    BB36["Block 36\n0x5d6670\n0x5d66e7"]
    BB37["Block 37\n0x5d66e8\n0x5d66ef"]
    BB38["Block 38\n0x5d66f0\n0x5d66ff"]
    BB39["Block 39\n0x5d6700\n0x5d6707"]
    BB40["Block 40\n0x5d6708\n0x5d6713"]
    BB41["Block 41\n0x5d6714\n0x5d6717"]
    BB42["Block 42\n0x5d6718\n0x5d6737"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB37
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB7
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"UNCONDITIONAL JUMP"| BB8
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB10
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB14
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB16
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB19
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB18
    BB14 -->|"CONDITIONAL JUMP"| BB17
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB19
    BB16 -->|"CONDITIONAL JUMP"| BB19
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB24
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB22
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB26
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"UNCONDITIONAL JUMP"| BB25
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB32
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB36
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB42
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB41
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB41
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"FALL THROUGH"| BB42
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d62d4 | 0x5d6353 | 32 |
| 1 | 0x5d6354 | 0x5d635f | 3 |
| 2 | 0x5d6360 | 0x5d63b7 | 22 |
| 3 | 0x5d63b8 | 0x5d6427 | 28 |
| 4 | 0x5d6428 | 0x5d6453 | 11 |
| 5 | 0x5d6454 | 0x5d645b | 2 |
| 6 | 0x5d645c | 0x5d6473 | 6 |
| 7 | 0x5d6474 | 0x5d647b | 2 |
| 8 | 0x5d647c | 0x5d648f | 5 |
| 9 | 0x5d6490 | 0x5d6493 | 1 |
| 10 | 0x5d6494 | 0x5d64bb | 10 |
| 11 | 0x5d64bc | 0x5d64c3 | 2 |
| 12 | 0x5d64c4 | 0x5d64cb | 2 |
| 13 | 0x5d64cc | 0x5d64db | 4 |
| 14 | 0x5d64dc | 0x5d64e7 | 3 |
| 15 | 0x5d64e8 | 0x5d64eb | 1 |
| 16 | 0x5d64ec | 0x5d64fb | 4 |
| 17 | 0x5d64fc | 0x5d6507 | 3 |
| 18 | 0x5d6508 | 0x5d650b | 1 |
| 19 | 0x5d650c | 0x5d651f | 5 |
| 20 | 0x5d6520 | 0x5d6543 | 9 |
| 21 | 0x5d6544 | 0x5d654f | 3 |
| 22 | 0x5d6550 | 0x5d6563 | 5 |
| 23 | 0x5d6564 | 0x5d656b | 2 |
| 24 | 0x5d656c | 0x5d6573 | 2 |
| 25 | 0x5d6574 | 0x5d657b | 2 |
| 26 | 0x5d657c | 0x5d658b | 4 |
| 27 | 0x5d658c | 0x5d659b | 4 |
| 28 | 0x5d659c | 0x5d65a7 | 3 |
| 29 | 0x5d65a8 | 0x5d65b7 | 4 |
| 30 | 0x5d65b8 | 0x5d65d3 | 7 |
| 31 | 0x5d65d4 | 0x5d65f3 | 8 |
| 32 | 0x5d65f4 | 0x5d660f | 7 |
| 33 | 0x5d6610 | 0x5d661b | 3 |
| 34 | 0x5d661c | 0x5d666b | 20 |
| 35 | 0x5d666c | 0x5d666f | 1 |
| 36 | 0x5d6670 | 0x5d66e7 | 30 |
| 37 | 0x5d66e8 | 0x5d66ef | 2 |
| 38 | 0x5d66f0 | 0x5d66ff | 4 |
| 39 | 0x5d6700 | 0x5d6707 | 2 |
| 40 | 0x5d6708 | 0x5d6713 | 3 |
| 41 | 0x5d6714 | 0x5d6717 | 1 |
| 42 | 0x5d6718 | 0x5d6737 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 9 | 10 |
| 9 | 11 |
| 13 | 14 |
| 13 | 15 |
| 18 | 19 |
| 18 | 20 |
| 20 | 21 |
| 20 | 22 |
| 22 | 23 |
| 20 | 24 |
| 22 | 25 |
| 25 | 26 |
| 20 | 27 |
| 27 | 28 |
| 27 | 29 |
| 29 | 30 |
| 29 | 31 |
| 31 | 32 |
| 27 | 33 |
| 33 | 34 |
| 33 | 35 |
| 35 | 36 |
| 35 | 37 |
| 37 | 38 |
| 37 | 39 |
| 39 | 40 |
| 39 | 41 |
| 43 | 44 |
| 43 | 45 |
| 46 | 47 |
| 47 | 48 |
| 48 | 49 |
| 47 | 50 |
| 46 | 51 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3207a0, 8) |
| call_arg | callee: (ram, 0x328370, 8) |
| call_arg | callee: (ram, 0x327f80, 8) |
| call_arg | callee: (ram, 0x326760, 8) |
| call_arg | callee: (ram, 0x32e740, 8) |
| call_arg | callee: (ram, 0x320030, 8) |
| call_arg | callee: (ram, 0x329e40, 8) |
| call_arg | callee: (ram, 0x32e740, 8) |
| call_arg | callee: (ram, 0x320030, 8) |
| call_arg | callee: (ram, 0x32ecd0, 8) |
| call_arg | callee: (ram, 0x3196b0, 8) |
| call_arg | callee: (ram, 0x3212f0, 8) |
| call_arg | callee: (ram, 0x323090, 8) |
| call_arg | callee: (ram, 0x31ebb0, 8) |
| call_arg | callee: (ram, 0x3272e0, 8) |
| call_arg | callee: (ram, 0x324930, 8) |
| call_arg | callee: (ram, 0x329900, 8) |
| call_arg | callee: (ram, 0x32f8d0, 8) |
| call_arg | callee: (ram, 0x31be90, 8) |
| call_arg | callee: (ram, 0x324780, 8) |
| call_arg | callee: (ram, 0x328710, 8) |
| call_arg | callee: (ram, 0x323510, 8) |
| call_arg | callee: (ram, 0x325320, 8) |
| call_arg | callee: (ram, 0x330bf0, 8) |
| call_arg | callee: (ram, 0x31a580, 8) |
| call_arg | callee: (ram, 0x32bf10, 8) |
| call_arg | callee: (ram, 0x3292f0, 8) |
| call_arg | callee: (ram, 0x31a1f0, 8) |
| call_arg | callee: (ram, 0x32ec90, 8) |
| call_arg | callee: (ram, 0x321b40, 8) |

## Call Graph

```mermaid
flowchart LR
    Process["Process"]
    Process_caller["Process"]
    Process_caller --> Process
    UpdatePads_callee["UpdatePads"]
    Process -->|"call"| UpdatePads_callee
    Clear_callee["Clear"]
    Process -->|"call"| Clear_callee
    Update_callee["Update"]
    Process -->|"call"| Update_callee
    BeginFrame_callee["BeginFrame"]
    Process -->|"call"| BeginFrame_callee
    GetCurrentTimeInCycles_callee["GetCurrentTimeInCycles"]
    Process -->|"call"| GetCurrentTimeInCycles_callee
    GetCyclesPerMillisecond_callee["GetCyclesPerMillisecond"]
    Process -->|"call"| GetCyclesPerMillisecond_callee
    Update_callee["Update"]
    Process -->|"call"| Update_callee
    GetCurrentTimeInCycles_callee["GetCurrentTimeInCycles"]
    Process -->|"call"| GetCurrentTimeInCycles_callee
    GetCyclesPerMillisecond_callee["GetCyclesPerMillisecond"]
    Process -->|"call"| GetCyclesPerMillisecond_callee
    Update_callee["Update"]
    Process -->|"call"| Update_callee
    Update_callee["Update"]
    Process -->|"call"| Update_callee
    Update_callee["Update"]
    Process -->|"call"| Update_callee
    Update_callee["Update"]
    Process -->|"call"| Update_callee
    Update_callee["Update"]
    Process -->|"call"| Update_callee
    SetRecipNearClip_callee["SetRecipNearClip"]
    Process -->|"call"| SetRecipNearClip_callee
    InitPerFrame_callee["InitPerFrame"]
    Process -->|"call"| InitPerFrame_callee
    InitPerFrame_callee["InitPerFrame"]
    Process -->|"call"| InitPerFrame_callee
    DoCheats_callee["DoCheats"]
    Process -->|"call"| DoCheats_callee
    Update_callee["Update"]
    Process -->|"call"| Update_callee
    Update_callee["Update"]
    Process -->|"call"| Update_callee
    Process_callee["Process"]
    Process -->|"call"| Process_callee
    Update_callee["Update"]
    Process -->|"call"| Update_callee
    UpdateStreaming_callee["UpdateStreaming"]
    Process -->|"call"| UpdateStreaming_callee
    UpdateTrains_callee["UpdateTrains"]
    Process -->|"call"| UpdateTrains_callee
    UpdateHelis_callee["UpdateHelis"]
    Process -->|"call"| UpdateHelis_callee
    Update_callee["Update"]
    Process -->|"call"| Update_callee
    Update_callee["Update"]
    Process -->|"call"| Update_callee
    Update_callee["Update"]
    Process -->|"call"| Update_callee
    UpdateEachFrame_callee["UpdateEachFrame"]
    Process -->|"call"| UpdateEachFrame_callee
    Update_callee["Update"]
    Process -->|"call"| Update_callee
    Update_callee["Update"]
    Process -->|"call"| Update_callee
    Update_callee["Update"]
    Process -->|"call"| Update_callee
    GetCurrentTimeInCycles_callee["GetCurrentTimeInCycles"]
    Process -->|"call"| GetCurrentTimeInCycles_callee
    GetCyclesPerMillisecond_callee["GetCyclesPerMillisecond"]
    Process -->|"call"| GetCyclesPerMillisecond_callee
    Update_callee["Update"]
    Process -->|"call"| Update_callee
    Update_callee["Update"]
    Process -->|"call"| Update_callee
    GetCurrentTimeInCycles_callee["GetCurrentTimeInCycles"]
    Process -->|"call"| GetCurrentTimeInCycles_callee
    GetCyclesPerMillisecond_callee["GetCyclesPerMillisecond"]
    Process -->|"call"| GetCyclesPerMillisecond_callee
    Update_callee["Update"]
    Process -->|"call"| Update_callee
    UpdateWeapons_callee["UpdateWeapons"]
    Process -->|"call"| UpdateWeapons_callee
    Process_callee["Process"]
    Process -->|"call"| Process_callee
    UpdateCranes_callee["UpdateCranes"]
    Process -->|"call"| UpdateCranes_callee
    Update_callee["Update"]
    Process -->|"call"| Update_callee
    Update_callee["Update"]
    Process -->|"call"| Update_callee
    Update_callee["Update"]
    Process -->|"call"| Update_callee
    Process_callee["Process"]
    Process -->|"call"| Process_callee
    Process_callee["Process"]
    Process -->|"call"| Process_callee
    IsPlayerOnAMission_callee["IsPlayerOnAMission"]
    Process -->|"call"| IsPlayerOnAMission_callee
    strcmp_callee["strcmp"]
    Process -->|"call"| strcmp_callee
    strcmp_callee["strcmp"]
    Process -->|"call"| strcmp_callee
    EndFrame_callee["EndFrame"]
    Process -->|"call"| EndFrame_callee
    Update_callee["Update"]
    Process -->|"call"| Update_callee
    PruneVehiclesOfInterest_callee["PruneVehiclesOfInterest"]
    Process -->|"call"| PruneVehiclesOfInterest_callee
    Update_callee["Update"]
    Process -->|"call"| Update_callee
    Update_callee["Update"]
    Process -->|"call"| Update_callee
    Update_callee["Update"]
    Process -->|"call"| Update_callee
    Update_callee["Update"]
    Process -->|"call"| Update_callee
    Update_callee["Update"]
    Process -->|"call"| Update_callee
    Update_callee["Update"]
    Process -->|"call"| Update_callee
    Update_callee["Update"]
    Process -->|"call"| Update_callee
    Update_callee["Update"]
    Process -->|"call"| Update_callee
    Update_callee["Update"]
    Process -->|"call"| Update_callee
    ScanForNearbyEntities_callee["ScanForNearbyEntities"]
    Process -->|"call"| ScanForNearbyEntities_callee
    Process_callee["Process"]
    Process -->|"call"| Process_callee
    Update_callee["Update"]
    Process -->|"call"| Update_callee
    Update_callee["Update"]
    Process -->|"call"| Update_callee
    Update_callee["Update"]
    Process -->|"call"| Update_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Process` | `CGame` | `0x31e1d0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `UpdatePads` | `CPad` | `0x3207a0` | `0x5d62f0` | No | Yes | UpdatePads |
| `Clear` | `CTouchInterface` | `0x328370` | `0x5d62f4` | No | Yes | Clear |
| `Update` | `CHID` | `0x327f80` | `0x5d62f8` | No | Yes | Update |
| `BeginFrame` | `CLoadMonitor` | `0x326760` | `0x5d6304` | No | Yes | BeginFrame |
| `GetCurrentTimeInCycles` | `CTimer` | `0x32e740` | `0x5d6308` | No | Yes | GetCurrentTimeInCycles |
| `GetCyclesPerMillisecond` | `CTimer` | `0x320030` | `0x5d6310` | No | Yes | GetCyclesPerMillisecond |
| `Update` | `CStreaming` | `0x329e40` | `0x5d6318` | No | Yes | Update |
| `GetCurrentTimeInCycles` | `CTimer` | `0x32e740` | `0x5d631c` | No | Yes | GetCurrentTimeInCycles |
| `GetCyclesPerMillisecond` | `CTimer` | `0x320030` | `0x5d6324` | No | Yes | GetCyclesPerMillisecond |
| `Update` | `CCutsceneMgr` | `0x32ecd0` | `0x5d632c` | No | Yes | Update |
| `Update` | `MobileMenu` | `0x3196b0` | `0x5d635c` | No | Yes | Update |
| `Update` | `CTheZones` | `0x3212f0` | `0x5d6360` | No | Yes | Update |
| `Update` | `CCover` | `0x323090` | `0x5d6364` | No | Yes | Update |
| `Update` | `CAudioZones` | `0x31ebb0` | `0x5d6390` | No | Yes | Update |
| `SetRecipNearClip` | `CSprite2d` | `0x3272e0` | `0x5d63c4` | No | Yes | SetRecipNearClip |
| `InitPerFrame` | `CSprite2d` | `0x324930` | `0x5d63c8` | No | Yes | InitPerFrame |
| `InitPerFrame` | `CFont` | `0x329900` | `0x5d63cc` | No | Yes | InitPerFrame |
| `DoCheats` | `CCheat` | `0x32f8d0` | `0x5d63d0` | No | Yes | DoCheats |
| `Update` | `CClock` | `0x31be90` | `0x5d63d4` | No | Yes | Update |
| `Update` | `CWeather` | `0x324780` | `0x5d63d8` | No | Yes | Update |
| `Process` | `CTheScripts` | `0x328710` | `0x5d63dc` | No | Yes | Process |
| `Update` | `CCollision` | `0x323510` | `0x5d63e0` | No | Yes | Update |
| `UpdateStreaming` | `CPathFind` | `0x325320` | `0x5d63f0` | No | Yes | UpdateStreaming |
| `UpdateTrains` | `CTrain` | `0x330bf0` | `0x5d63f4` | No | Yes | UpdateTrains |
| `UpdateHelis` | `CHeli` | `0x31a580` | `0x5d63f8` | No | Yes | UpdateHelis |
| `Update` | `CDarkel` | `0x32bf10` | `0x5d63fc` | No | Yes | Update |
| `Update` | `CSkidmarks` | `0x3292f0` | `0x5d6400` | No | Yes | Update |
| `Update` | `CGlass` | `0x31a1f0` | `0x5d6404` | No | Yes | Update |
| `UpdateEachFrame` | `CWanted` | `0x32ec90` | `0x5d6408` | No | Yes | UpdateEachFrame |
| `Update` | `CCreepingFire` | `0x321b40` | `0x5d640c` | No | Yes | Update |
| `Update` | `CSetPieces` | `0x31a660` | `0x5d6410` | No | Yes | Update |
| `Update` | `CFireManager` | `0x31b220` | `0x5d641c` | No | Yes | Update |
| `GetCurrentTimeInCycles` | `CTimer` | `0x32e740` | `0x5d6428` | No | Yes | GetCurrentTimeInCycles |
| `GetCyclesPerMillisecond` | `CTimer` | `0x320030` | `0x5d6430` | No | Yes | GetCyclesPerMillisecond |
| `Update` | `CPopulation` | `0x3222f0` | `0x5d643c` | No | Yes | Update |
| `Update` | `CPopulation` | `0x3222f0` | `0x5d6458` | No | Yes | Update |
| `GetCurrentTimeInCycles` | `CTimer` | `0x32e740` | `0x5d645c` | No | Yes | GetCurrentTimeInCycles |
| `GetCyclesPerMillisecond` | `CTimer` | `0x320030` | `0x5d6464` | No | Yes | GetCyclesPerMillisecond |
| `Update` | `CPopulation` | `0x3222f0` | `0x5d6478` | No | Yes | Update |
| `UpdateWeapons` | `CWeapon` | `0x32b880` | `0x5d647c` | No | Yes | UpdateWeapons |
| `Process` | `CTheCarGenerators` | `0x31dca0` | `0x5d6490` | No | Yes | Process |
| `UpdateCranes` | `CCranes` | `0x327130` | `0x5d6494` | No | Yes | UpdateCranes |
| `Update` | `CClouds` | `0x31f170` | `0x5d6498` | No | Yes | Update |
| `Update` | `CMovingThings` | `0x324070` | `0x5d649c` | No | Yes | Update |
| `Update` | `CWaterCannons` | `0x3243e0` | `0x5d64a0` | No | Yes | Update |
| `Process` | `CUserDisplay` | `0x32dbd0` | `0x5d64a4` | No | Yes | Process |
| `Process` | `CWorld` | `0x325e00` | `0x5d64a8` | No | Yes | Process |
| `IsPlayerOnAMission` | `CTheScripts` | `0x321000` | `0x5d6514` | No | Yes | IsPlayerOnAMission |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x5d653c` | No | Yes | strcmp |
| `strcmp` | `<EXTERNAL>` | `0x328660` | `0x5d655c` | No | Yes | strcmp |
| `EndFrame` | `CLoadMonitor` | `0x32d4e0` | `0x5d65c0` | No | Yes | EndFrame |
| `Update` | `CPickups` | `0x318ed0` | `0x5d65d4` | No | Yes | Update |
| `PruneVehiclesOfInterest` | `CCarCtrl` | `0x31b7f0` | `0x5d65d8` | No | Yes | PruneVehiclesOfInterest |
| `Update` | `CGarages` | `0x327b90` | `0x5d65dc` | No | Yes | Update |
| `Update` | `CEntryExitManager` | `0x31a8b0` | `0x5d65e0` | No | Yes | Update |
| `Update` | `CStuntJumpManager` | `0x3291d0` | `0x5d65e4` | No | Yes | Update |
| `Update` | `CBirds` | `0x320b80` | `0x5d65e8` | No | Yes | Update |
| `Update` | `CSpecialFX` | `0x31d3c0` | `0x5d65ec` | No | Yes | Update |
| `Update` | `CRopes` | `0x31e9e0` | `0x5d65f0` | No | Yes | Update |
| `Update` | `CPostEffects` | `0x3246b0` | `0x5d65f4` | No | Yes | Update |
| `Update` | `CTimeCycle` | `0x32a400` | `0x5d65f8` | No | Yes | Update |
| `Update` | `CPopCycle` | `0x31faa0` | `0x5d65fc` | No | Yes | Update |
| `ScanForNearbyEntities` | `CInterestingEvents` | `0x319ea0` | `0x5d6618` | No | Yes | ScanForNearbyEntities |
| `Process` | `CCamera` | `0x323250` | `0x5d6620` | No | Yes | Process |
| `Update` | `CCullZones` | `0x325250` | `0x5d6624` | No | Yes | Update |
| `Update` | `CGameLogic` | `0x326ca0` | `0x5d6628` | No | Yes | Update |
| `Update` | `CGangWars` | `0x331690` | `0x5d662c` | No | Yes | Update |
| `Update` | `CConversations` | `0x32b0d0` | `0x5d6630` | No | Yes | Update |
| `Update` | `CPedToPlayerConversations` | `0x319430` | `0x5d6634` | No | Yes | Update |
| `Update` | `CBridge` | `0x31a1b0` | `0x5d6638` | No | Yes | Update |
| `DoSunAndMoon` | `CCoronas` | `0x32ff40` | `0x5d663c` | No | Yes | DoSunAndMoon |
| `Update` | `CCoronas` | `0x330970` | `0x5d6640` | No | Yes | Update |
| `UpdatePermanentShadows` | `CShadows` | `0x32b320` | `0x5d6644` | No | Yes | UpdatePermanentShadows |
| `Update` | `CPlantMgr` | `0x32ebb0` | `0x5d665c` | No | Yes | Update |
| `Update` | `CCustomBuildingRenderer` | `0x32f240` | `0x5d6660` | No | Yes | Update |
| `GenerateRandomCars` | `CCarCtrl` | `0x31be40` | `0x5d666c` | No | Yes | GenerateRandomCars |
| `GenerateRoadBlocks` | `CRoadBlocks` | `0x32cce0` | `0x5d6670` | No | Yes | GenerateRoadBlocks |
| `RemoveDistantCars` | `CCarCtrl` | `0x31f320` | `0x5d6674` | No | Yes | RemoveDistantCars |
| `RemoveCarsIfThePoolGetsFull` | `CCarCtrl` | `0x325c90` | `0x5d6678` | No | Yes | RemoveCarsIfThePoolGetsFull |
| `Update` | `Fx_c` | `0x32e890` | `0x5d66a0` | No | Yes | Update |
| `Update` | `BreakManager_c` | `0x3217d0` | `0x5d66b0` | No | Yes | Update |
| `Update` | `InteriorManager_c` | `0x32b1b0` | `0x5d66bc` | No | Yes | Update |
| `Update` | `ProcObjectMan_c` | `0x32d990` | `0x5d66c8` | No | Yes | Update |
| `Update` | `WaterCreatureManager_c` | `0x3319f0` | `0x5d66dc` | No | Yes | Update |
| `Process` | `CCamera` | `0x323250` | `0x5d6710` | No | Yes | Process |
| `UpdateHelis` | `CHeli` | `0x31a580` | `0x5d6714` | No | Yes | UpdateHelis |
| `ProcessAllCheats` | `CCheat` | `0x32ede0` | `0x5d6718` | No | Yes | ProcessAllCheats |
| `PreRenderWater` | `CWaterLevel` | `0x326520` | `0x5d6734` | No | Yes | PreRenderWater |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x940198` | — | — | DATA | No | Yes |
| `0x31e1dc` | CGame::Process | CGame | COMPUTED_CALL | Yes | Yes |
| `0x8786f8` | — | — | INDIRECTION | No | Yes |
| `0x8cfd20` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffb0` | — | CGame::Process | CGame | WRITE | Yes | Yes |

## Class Context: `CGame`

```mermaid
classDiagram
    class CGame {
        undefined ?
        Init1()
        Process()
        Initialise()
        FinalShutdown()
        CanSeeWaterFromCurrArea()
    }
    note "No inheritance relations found"
```

