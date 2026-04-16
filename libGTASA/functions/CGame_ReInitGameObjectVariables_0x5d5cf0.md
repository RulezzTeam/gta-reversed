# Function: `ReInitGameObjectVariables`

> **Qualified Name:** `CGame::ReInitGameObjectVariables`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d5cf0` |
| **Signature** | `void ReInitGameObjectVariables(void)` |
| **Return Type** | `void` |
| **Namespace** | `CGame` |
| **Class** | `CGame` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 128 |
| **Body Range** | `0x5d5cf0` .. `0x5d5eef` |

## Function Metadata

**Comment:**

Game.cpp:954
DWARF DIE: 9db772
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d5cf0
 * Qualified namespace: CGame
 * Class / struct (namespace): CGame
 * Signature: void ReInitGameObjectVariables(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Init @ 0x323710 | CCamera
 * CALLEE: InitAtStartOfGame @ 0x31ca10 | CGameLogic
 * CALLEE: InitAtStartOfGame @ 0x32cea0 | CGangWars
 * CALLEE: InitialiseStaticVariables @ 0x323bd0 | CWanted
 * CALLEE: SetRwCamera @ 0x329850 | CCamera
 * CALLEE: Clear @ 0x32b520 | CSkidmarks
 * CALLEE: Init @ 0x327180 | CWeather
 * CALLEE: Init @ 0x323f40 | CCover
 * CALLEE: Init @ 0x327090 | CUserDisplay
 * CALLEE: Init @ 0x31c380 | CMessages
 * CALLEE: Initialise @ 0x32b8b0 | CRestart
 * CALLEE: ScriptResetForEffects @ 0x31ed60 | CPostEffects
 * CALLEE: ReInitialise @ 0x32c590 | CHud
 * CALLEE: Initialise @ 0x32b300 | CRadar
 * CALLEE: ReInit @ 0x327360 | CCarCtrl
 * CALLEE: ReInit @ 0x328f30 | CPathFind
 * CALLEE: Initialise @ 0x32d350 | CTimeCycle
 * CALLEE: Initialise @ 0x329220 | CPopCycle
 * CALLEE: SetFOV @ 0x32afd0 | CDraw
 * CALLEE: Initialise @ 0x31e2d0 | CPed
 * CALLEE: InitialiseWeapons @ 0x320f80 | CWeapon
 * CALLEE: Initialise @ 0x327e60 | CPopulation
 * CALLEE: Clear @ 0x32d5f0 | CPlayerInfo
 * CALLEE: Init @ 0x31a4d0 | CGlass
 * CALLEE: Init @ 0x323e20 | CTheScripts
 * CALLEE: Initialise @ 0x322580 | CMenuSystem
 * CALLEE: Initialise @ 0x3283f0 | CGangs
 * CALLEE: Initialise @ 0x3292d0 | CTimer
 * CALLEE: Initialise @ 0x32f5f0 | CClock
 * CALLEE: Init @ 0x31d600 | CTheCarGenerators
 * CALLEE: InitHelis @ 0x31f200 | CHeli
 * CALLEE: Init @ 0x321e00 | CMovingThings
 * TYPE: CPad * | CPad
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Game.cpp:954
   DWARF DIE: 9db772
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CGame::ReInitGameObjectVariables(void)

{
  CPad *pCVar1;
  
  CCamera::Init(&TheCamera);
  CGameLogic::InitAtStartOfGame();
  CGangWars::InitAtStartOfGame();
  CWanted::InitialiseStaticVariables();
  CCamera::Init(&TheCamera);
  CCamera::SetRwCamera(&TheCamera,Scene.camera);
  CSkidmarks::Clear();
  CWeather::Init();
  CCover::Init();
  CUserDisplay::Init();
  CMessages::Init();
  CRestart::Initialise();
  CPostEffects::ScriptResetForEffects();
  CWorld::bDoingCarCollisions = '\0';
  CHud::ReInitialise();
  CRadar::Initialise();
  CCarCtrl::ReInit();
  CPathFind::ReInit(&ThePaths);
  CTimeCycle::Initialise(false);
  CPopCycle::Initialise();
  CDraw::SetFOV(120.0,false);
                    /* Begin: inline void SetLODDistance(float LODDistance) */
  CDraw::ms_fLODDistance = 500.0;
  currArea = AREA_MAIN_MAP;
  CPed::Initialise();
  CWeapon::InitialiseWeapons();
  CPopulation::Initialise();
                    /* Begin: lexical_block_2
                       Unresolved local var: Int16 C@[???] */
  CPlayerInfo::Clear(CWorld::Players);
  CPlayerInfo::Clear(CWorld::Players + 1);
  CWorld::PlayerInFocus = '\0';
  CGlass::Init();
  gbLARiots_NoPoliceCars = false;
  gbLARiots = false;
  CTheScripts::Init();
  CMenuSystem::Initialise();
  CGangs::Initialise();
  CTimer::Initialise();
  CClock::Initialise(1000);
  CTheCarGenerators::Init();
  CHeli::InitHelis();
  CMovingThings::Init();
  CDarkel::Init();
  CStats::Init();
  CGarages::Init_AfterRestart();
  CRoadBlocks::Init();
  CStreaming::DisableCopBikes(false);
  CSpecialFX::Init();
  CRopes::Init();
  CWaterCannons::Init();
  CDecisionMakerTypesFileLoader::ReStart();
  CVehicleRecording::Init();
  CFireManager::Init(&gFireManager);
  InteriorManager_c::Init(&g_interiorMan);
  ProcObjectMan_c::Init(&g_procObjMan);
  WaterCreatureManager_c::Init(&g_waterCreatureMan);
  CRealTimeShadowManager::Init(&g_realTimeShadowMan);
  CStreaming::RemoveInappropriatePedModels();
  CAudioEngine::ResetStatistics(&AudioEngine);
  if (gMobileMenu.WantsToLoad == false) {
    CCranes::InitCranes();
    CTheScripts::StartTestScript();
    CTheScripts::Process();
    CCamera::Process(&TheCamera);
    CTrain::InitTrains();
  }
  pCVar1 = CPad::GetPad(0);
  CPad::Clear(pCVar1,true,true);
  pCVar1 = CPad::GetPad(1);
  CPad::Clear(pCVar1,true,true);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d5d08` | **CALL** | `` | `(ram, 0x323710, 8), (unique, 0x1000022d, 8)` | Direct function call |
| 1 | `0x5d5d08` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x5d5d08` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x5d5d08` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x5d5d08` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x5d5d08` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x5d5d08` | **INDIRECT** | `(ram, 0xcdcae9, 1)` | `(ram, 0xcdcae9, 1), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5d5d08` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5d5d08` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0x15, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5d5d08` | **PTRSUB** | `(unique, 0x1000022d, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x5d5d0c` | **CALL** | `` | `(ram, 0x31ca10, 8)` | Direct function call |
| 11 | `0x5d5d0c` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5d5d0c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5d5d0c` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5d5d0c` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5d5d0c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5d5d0c` | **INDIRECT** | `(ram, 0xcdcae9, 1)` | `(ram, 0xcdcae9, 1), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5d5d0c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5d5d0c` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0x17, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5d5d10` | **CALL** | `` | `(ram, 0x32cea0, 8)` | Direct function call |
| 20 | `0x5d5d10` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x5d5d10` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x5d5d10` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x5d5d10` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x5d5d10` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x5d5d10` | **INDIRECT** | `(ram, 0xcdcae9, 1)` | `(ram, 0xcdcae9, 1), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5d5d10` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5d5d10` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0x19, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5d5d14` | **CALL** | `` | `(ram, 0x323bd0, 8)` | Direct function call |
| 29 | `0x5d5d14` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5d5d14` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5d5d14` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5d5d14` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5d5d14` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x5d5d14` | **INDIRECT** | `(ram, 0xcdcae9, 1)` | `(ram, 0xcdcae9, 1), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x5d5d14` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x5d5d14` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0x1b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x5d5d1c` | **CALL** | `` | `(ram, 0x323710, 8), (unique, 0x10000235, 8)` | Direct function call |
| 38 | `0x5d5d1c` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5d5d1c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5d5d1c` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5d5d1c` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5d5d1c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5d5d1c` | **INDIRECT** | `(ram, 0xcdcae9, 1)` | `(ram, 0xcdcae9, 1), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5d5d1c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5d5d1c` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0x1e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x5d5d1c` | **PTRSUB** | `(unique, 0x10000235, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x5d5d30` | **CALL** | `` | `(ram, 0x329850, 8), (unique, 0x1000023d, 8), (ram, 0xd9b378, 8)` | Direct function call |
| 48 | `0x5d5d30` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5d5d30` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x5d5d30` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5d5d30` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x5d5d30` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5d5d30` | **INDIRECT** | `(ram, 0xcdcae9, 1)` | `(ram, 0xcdcae9, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x5d5d30` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5d5d30` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x5d5d30` | **PTRSUB** | `(unique, 0x1000023d, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x5d5d34` | **CALL** | `` | `(ram, 0x32b520, 8)` | Direct function call |
| 58 | `0x5d5d34` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5d5d34` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x5d5d34` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5d5d34` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x5d5d34` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x5d5d34` | **INDIRECT** | `(ram, 0xcdcae9, 1)` | `(ram, 0xcdcae9, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x5d5d34` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x5d5d34` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x5d5d38` | **CALL** | `` | `(ram, 0x327180, 8)` | Direct function call |
| 67 | `0x5d5d38` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x5d5d38` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5d5d38` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x5d5d38` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x5d5d38` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x5d5d38` | **INDIRECT** | `(ram, 0xcdcae9, 1)` | `(ram, 0xcdcae9, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5d5d38` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x5d5d38` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5d5d3c` | **CALL** | `` | `(ram, 0x323f40, 8)` | Direct function call |
| 76 | `0x5d5d3c` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5d5d3c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x5d5d3c` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5d5d3c` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x5d5d3c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5d5d3c` | **INDIRECT** | `(ram, 0xcdcae9, 1)` | `(ram, 0xcdcae9, 1), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x5d5d3c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x5d5d3c` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0x2c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x5d5d40` | **CALL** | `` | `(ram, 0x327090, 8)` | Direct function call |
| 85 | `0x5d5d40` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x5d5d40` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x5d5d40` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x5d5d40` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x5d5d40` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x5d5d40` | **INDIRECT** | `(ram, 0xcdcae9, 1)` | `(ram, 0xcdcae9, 1), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x5d5d40` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x5d5d40` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0x2e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x5d5d44` | **CALL** | `` | `(ram, 0x31c380, 8)` | Direct function call |
| 94 | `0x5d5d44` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x5d5d44` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x5d5d44` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x5d5d44` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x5d5d44` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x5d5d44` | **INDIRECT** | `(ram, 0xcdcae9, 1)` | `(ram, 0xcdcae9, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x5d5d44` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x5d5d44` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x5d5d48` | **CALL** | `` | `(ram, 0x32b8b0, 8)` | Direct function call |
| 103 | `0x5d5d48` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x5d5d48` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x5d5d48` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x5d5d48` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x5d5d48` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x5d5d48` | **INDIRECT** | `(ram, 0xcdcae9, 1)` | `(ram, 0xcdcae9, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x5d5d48` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x5d5d48` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x5d5d4c` | **CALL** | `` | `(ram, 0x31ed60, 8)` | Direct function call |
| 112 | `0x5d5d4c` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x5d5d4c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x5d5d4c` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x5d5d4c` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x5d5d4c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x5d5d4c` | **INDIRECT** | `(ram, 0xcdcae9, 1)` | `(ram, 0xcdcae9, 1), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x5d5d4c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x5d5d4c` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x5d5d58` | **COPY** | `(ram, 0xcdcae9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 121 | `0x5d5d5c` | **CALL** | `` | `(ram, 0x32c590, 8)` | Direct function call |
| 122 | `0x5d5d5c` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x5d5d5c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x5d5d5c` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x5d5d5c` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x5d5d5c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x5d5d5c` | **INDIRECT** | `(ram, 0xcdcae9, 1)` | `(ram, 0xcdcae9, 1), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x5d5d5c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x5d5d5c` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0x3d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x5d5d60` | **CALL** | `` | `(ram, 0x32b300, 8)` | Direct function call |
| 131 | `0x5d5d60` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x5d5d60` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x5d5d60` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x5d5d60` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x5d5d60` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x5d5d60` | **INDIRECT** | `(ram, 0xcdcae9, 1)` | `(ram, 0xcdcae9, 1), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x5d5d60` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x5d5d60` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0x3f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x5d5d64` | **CALL** | `` | `(ram, 0x327360, 8)` | Direct function call |
| 140 | `0x5d5d64` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x5d5d64` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x5d5d64` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x5d5d64` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x5d5d64` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x5d5d64` | **INDIRECT** | `(ram, 0xcdcae9, 1)` | `(ram, 0xcdcae9, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x5d5d64` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x5d5d64` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x5d5d70` | **CALL** | `` | `(ram, 0x328f30, 8), (unique, 0x1000021d, 8)` | Direct function call |
| 149 | `0x5d5d70` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x5d5d70` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x5d5d70` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x5d5d70` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x5d5d70` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x5d5d70` | **INDIRECT** | `(ram, 0xcdcae9, 1)` | `(ram, 0xcdcae9, 1), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x5d5d70` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x5d5d70` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0x46, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x5d5d70` | **PTRSUB** | `(unique, 0x1000021d, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x5d5d78` | **CALL** | `` | `(ram, 0x32d350, 8), (const, 0x0, 1)` | Direct function call |
| 159 | `0x5d5d78` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x5d5d78` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x5d5d78` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x5d5d78` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x5d5d78` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x5d5d78` | **INDIRECT** | `(ram, 0xcdcae9, 1)` | `(ram, 0xcdcae9, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x5d5d78` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x5d5d78` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x5d5d7c` | **CALL** | `` | `(ram, 0x329220, 8)` | Direct function call |
| 168 | `0x5d5d7c` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x5d5d7c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x5d5d7c` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x5d5d7c` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x5d5d7c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x5d5d7c` | **INDIRECT** | `(ram, 0xcdcae9, 1)` | `(ram, 0xcdcae9, 1), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x5d5d7c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x5d5d7c` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0x4c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x5d5d8c` | **CALL** | `` | `(ram, 0x32afd0, 8), (const, 0x42f00000, 4), (const, 0x0, 1)` | Direct function call |
| 177 | `0x5d5d8c` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x5d5d8c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x5d5d8c` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x5d5d8c` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x5d5d8c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x5d5d8c` | **INDIRECT** | `(ram, 0xcdcae9, 1)` | `(ram, 0xcdcae9, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x5d5d8c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x5d5d8c` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x5d5da4` | **COPY** | `(ram, 0xdc7efc, 4)` | `(const, 0x43fa0000, 4)` | Direct copy/assignment of a value |
| 186 | `0x5d5da8` | **COPY** | `(ram, 0xcc2418, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 187 | `0x5d5dac` | **CALL** | `` | `(ram, 0x31e2d0, 8)` | Direct function call |
| 188 | `0x5d5dac` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x5d5dac` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x5d5dac` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x5d5dac` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x5d5dac` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x5d5dac` | **INDIRECT** | `(ram, 0xcdcae9, 1)` | `(ram, 0xcdcae9, 1), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x5d5dac` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x5d5dac` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0x65, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x5d5db0` | **CALL** | `` | `(ram, 0x320f80, 8)` | Direct function call |
| 197 | `0x5d5db0` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x5d5db0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x5d5db0` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x5d5db0` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x5d5db0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x5d5db0` | **INDIRECT** | `(ram, 0xcdcae9, 1)` | `(ram, 0xcdcae9, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x5d5db0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x5d5db0` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x5d5db4` | **CALL** | `` | `(ram, 0x327e60, 8)` | Direct function call |
| 206 | `0x5d5db4` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x5d5db4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x5d5db4` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x5d5db4` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x5d5db4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x5d5db4` | **INDIRECT** | `(ram, 0xcdcae9, 1)` | `(ram, 0xcdcae9, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x5d5db4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x5d5db4` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x5d5dc4` | **CALL** | `` | `(ram, 0x32d5f0, 8), (unique, 0x10000255, 8)` | Direct function call |
| 215 | `0x5d5dc4` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x5d5dc4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x5d5dc4` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x5d5dc4` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x5d5dc4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x5d5dc4` | **INDIRECT** | `(ram, 0xcdcae9, 1)` | `(ram, 0xcdcae9, 1), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x5d5dc4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x5d5dc4` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0x6f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x5d5dc4` | **PTRSUB** | `(unique, 0x10000255, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 224 | `0x5d5dcc` | **CALL** | `` | `(ram, 0x32d5f0, 8), (unique, 0x10000265, 8)` | Direct function call |
| 225 | `0x5d5dcc` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x5d5dcc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x5d5dcc` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x5d5dcc` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x5d5dcc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x5d5dcc` | **INDIRECT** | `(ram, 0xcdcae9, 1)` | `(ram, 0xcdcae9, 1), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x5d5dcc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x5d5dcc` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0x78, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x5d5dcc` | **PTRSUB** | `(unique, 0x1000025d, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 234 | `0x5d5dcc` | **PTRADD** | `(unique, 0x10000265, 8)` | `(unique, 0x1000025d, 8), (const, 0x1, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 235 | `0x5d5dd8` | **COPY** | `(ram, 0xcdcae8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 236 | `0x5d5ddc` | **CALL** | `` | `(ram, 0x31a4d0, 8)` | Direct function call |
| 237 | `0x5d5ddc` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x5d5ddc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x5d5ddc` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x5d5ddc` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x5d5ddc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x5d5ddc` | **INDIRECT** | `(ram, 0xcdcae9, 1)` | `(ram, 0xcdcae9, 1), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x5d5ddc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x5d5ddc` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0x81, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x5d5df0` | **COPY** | `(ram, 0xcc24a9, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 246 | `0x5d5df4` | **COPY** | `(ram, 0xcc24a8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 247 | `0x5d5df8` | **CALL** | `` | `(ram, 0x323e20, 8)` | Direct function call |
| 248 | `0x5d5df8` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x5d5df8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x5d5df8` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x5d5df8` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x5d5df8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x5d5df8` | **INDIRECT** | `(ram, 0xcdcae9, 1)` | `(ram, 0xcdcae9, 1), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x5d5df8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x5d5df8` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0x91, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x5d5dfc` | **CALL** | `` | `(ram, 0x322580, 8)` | Direct function call |
| 257 | `0x5d5dfc` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x5d5dfc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x5d5dfc` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x5d5dfc` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x5d5dfc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x5d5dfc` | **INDIRECT** | `(ram, 0xcdcae9, 1)` | `(ram, 0xcdcae9, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x5d5dfc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x5d5dfc` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x5d5e00` | **CALL** | `` | `(ram, 0x3283f0, 8)` | Direct function call |
| 266 | `0x5d5e00` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x5d5e00` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x5d5e00` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x5d5e00` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x5d5e00` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x5d5e00` | **INDIRECT** | `(ram, 0xcdcae9, 1)` | `(ram, 0xcdcae9, 1), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x5d5e00` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x5d5e00` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0x95, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x5d5e04` | **CALL** | `` | `(ram, 0x3292d0, 8)` | Direct function call |
| 275 | `0x5d5e04` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x5d5e04` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x5d5e04` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x5d5e04` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x5d5e04` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x5d5e04` | **INDIRECT** | `(ram, 0xcdcae9, 1)` | `(ram, 0xcdcae9, 1), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x5d5e04` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x5d5e04` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0x97, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x5d5e0c` | **CALL** | `` | `(ram, 0x32f5f0, 8), (const, 0x3e8, 4)` | Direct function call |
| 284 | `0x5d5e0c` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x5d5e0c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x5d5e0c` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x5d5e0c` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x5d5e0c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x5d5e0c` | **INDIRECT** | `(ram, 0xcdcae9, 1)` | `(ram, 0xcdcae9, 1), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x5d5e0c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x5d5e0c` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0x9a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x5d5e10` | **CALL** | `` | `(ram, 0x31d600, 8)` | Direct function call |
| 293 | `0x5d5e10` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x5d5e10` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x5d5e10` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x5d5e10` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x5d5e10` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x5d5e10` | **INDIRECT** | `(ram, 0xcdcae9, 1)` | `(ram, 0xcdcae9, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x5d5e10` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x5d5e10` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x5d5e14` | **CALL** | `` | `(ram, 0x31f200, 8)` | Direct function call |
| 302 | `0x5d5e14` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x5d5e14` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x5d5e14` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x5d5e14` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x5d5e14` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x5d5e14` | **INDIRECT** | `(ram, 0xcdcae9, 1)` | `(ram, 0xcdcae9, 1), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x5d5e14` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x5d5e14` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0x9e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x5d5e18` | **CALL** | `` | `(ram, 0x321e00, 8)` | Direct function call |
| 311 | `0x5d5e18` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x5d5e18` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x5d5e18` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x5d5e18` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x5d5e18` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x5d5e18` | **INDIRECT** | `(ram, 0xcdcae9, 1)` | `(ram, 0xcdcae9, 1), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x5d5e18` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x5d5e18` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0xa0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x5d5e1c` | **CALL** | `` | `(ram, 0x31c090, 8)` | Direct function call |
| 320 | `0x5d5e1c` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x5d5e1c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x5d5e1c` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x5d5e1c` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x5d5e1c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x5d5e1c` | **INDIRECT** | `(ram, 0xcdcae9, 1)` | `(ram, 0xcdcae9, 1), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x5d5e1c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x5d5e1c` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x5d5e20` | **CALL** | `` | `(ram, 0x31b970, 8)` | Direct function call |
| 329 | `0x5d5e20` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x5d5e20` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x5d5e20` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x5d5e20` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x5d5e20` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x5d5e20` | **INDIRECT** | `(ram, 0xcdcae9, 1)` | `(ram, 0xcdcae9, 1), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x5d5e20` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x5d5e20` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0xa4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x5d5e24` | **CALL** | `` | `(ram, 0x31fdc0, 8)` | Direct function call |
| 338 | `0x5d5e24` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x5d5e24` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x5d5e24` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x5d5e24` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x5d5e24` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x5d5e24` | **INDIRECT** | `(ram, 0xcdcae9, 1)` | `(ram, 0xcdcae9, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x5d5e24` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x5d5e24` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x5d5e28` | **CALL** | `` | `(ram, 0x31d270, 8)` | Direct function call |
| 347 | `0x5d5e28` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 348 | `0x5d5e28` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 349 | `0x5d5e28` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 350 | `0x5d5e28` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 351 | `0x5d5e28` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 352 | `0x5d5e28` | **INDIRECT** | `(ram, 0xcdcae9, 1)` | `(ram, 0xcdcae9, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 353 | `0x5d5e28` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 354 | `0x5d5e28` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 355 | `0x5d5e30` | **CALL** | `` | `(ram, 0x31d050, 8), (const, 0x0, 1)` | Direct function call |
| 356 | `0x5d5e30` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 357 | `0x5d5e30` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 358 | `0x5d5e30` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 359 | `0x5d5e30` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 360 | `0x5d5e30` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 361 | `0x5d5e30` | **INDIRECT** | `(ram, 0xcdcae9, 1)` | `(ram, 0xcdcae9, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 362 | `0x5d5e30` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 363 | `0x5d5e30` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 364 | `0x5d5e34` | **CALL** | `` | `(ram, 0x3190d0, 8)` | Direct function call |
| 365 | `0x5d5e34` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 366 | `0x5d5e34` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x5d5e34` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x5d5e34` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x5d5e34` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x5d5e34` | **INDIRECT** | `(ram, 0xcdcae9, 1)` | `(ram, 0xcdcae9, 1), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x5d5e34` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x5d5e34` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0xae, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x5d5e38` | **CALL** | `` | `(ram, 0x32a9c0, 8)` | Direct function call |
| 374 | `0x5d5e38` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x5d5e38` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x5d5e38` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x5d5e38` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x5d5e38` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x5d5e38` | **INDIRECT** | `(ram, 0xcdcae9, 1)` | `(ram, 0xcdcae9, 1), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x5d5e38` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x5d5e38` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x5d5e3c` | **CALL** | `` | `(ram, 0x325fa0, 8)` | Direct function call |
| 383 | `0x5d5e3c` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x5d5e3c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x5d5e3c` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x5d5e3c` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x5d5e3c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x5d5e3c` | **INDIRECT** | `(ram, 0xcdcae9, 1)` | `(ram, 0xcdcae9, 1), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x5d5e3c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x5d5e3c` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0xb2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x5d5e40` | **CALL** | `` | `(ram, 0x3209f0, 8)` | Direct function call |
| 392 | `0x5d5e40` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x5d5e40` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x5d5e40` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x5d5e40` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x5d5e40` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x5d5e40` | **INDIRECT** | `(ram, 0xcdcae9, 1)` | `(ram, 0xcdcae9, 1), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x5d5e40` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x5d5e40` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0xb4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x5d5e44` | **CALL** | `` | `(ram, 0x330bd0, 8)` | Direct function call |
| 401 | `0x5d5e44` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x5d5e44` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x5d5e44` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x5d5e44` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x5d5e44` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x5d5e44` | **INDIRECT** | `(ram, 0xcdcae9, 1)` | `(ram, 0xcdcae9, 1), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x5d5e44` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x5d5e44` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0xb6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x5d5e50` | **CALL** | `` | `(ram, 0x327ae0, 8), (unique, 0x1000024d, 8)` | Direct function call |
| 410 | `0x5d5e50` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x5d5e50` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x5d5e50` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x5d5e50` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x5d5e50` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x5d5e50` | **INDIRECT** | `(ram, 0xcdcae9, 1)` | `(ram, 0xcdcae9, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x5d5e50` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x5d5e50` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x5d5e50` | **PTRSUB** | `(unique, 0x1000024d, 8)` | `(const, 0x0, 8), (const, 0xcc12d8, 8)` | Pointer subtraction or struct field offset access |
| 419 | `0x5d5e5c` | **CALL** | `` | `(ram, 0x31c160, 8), (unique, 0x1000026d, 8)` | Direct function call |
| 420 | `0x5d5e5c` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x5d5e5c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x5d5e5c` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x5d5e5c` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x5d5e5c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x5d5e5c` | **INDIRECT** | `(ram, 0xcdcae9, 1)` | `(ram, 0xcdcae9, 1), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x5d5e5c` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x5d5e5c` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0xc0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x5d5e5c` | **PTRSUB** | `(unique, 0x1000026d, 8)` | `(const, 0x0, 8), (const, 0xd2c588, 8)` | Pointer subtraction or struct field offset access |
| 429 | `0x5d5e68` | **CALL** | `` | `(ram, 0x31b9f0, 8), (unique, 0x10000275, 8)` | Direct function call |
| 430 | `0x5d5e68` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x5d5e68` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x5d5e68` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x5d5e68` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x5d5e68` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x5d5e68` | **INDIRECT** | `(ram, 0xcdcae9, 1)` | `(ram, 0xcdcae9, 1), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x5d5e68` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x5d5e68` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0xc5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x5d5e68` | **PTRSUB** | `(unique, 0x10000275, 8)` | `(const, 0x0, 8), (const, 0xd36618, 8)` | Pointer subtraction or struct field offset access |
| 439 | `0x5d5e74` | **CALL** | `` | `(ram, 0x329650, 8), (unique, 0x1000027d, 8)` | Direct function call |
| 440 | `0x5d5e74` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x5d5e74` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x5d5e74` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x5d5e74` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x5d5e74` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x5d5e74` | **INDIRECT** | `(ram, 0xcdcae9, 1)` | `(ram, 0xcdcae9, 1), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x5d5e74` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x5d5e74` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0xca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x5d5e74` | **PTRSUB** | `(unique, 0x1000027d, 8)` | `(const, 0x0, 8), (const, 0xdb4540, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x5d5e80` | **CALL** | `` | `(ram, 0x326b90, 8), (unique, 0x10000285, 8)` | Direct function call |
| 450 | `0x5d5e80` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 451 | `0x5d5e80` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x5d5e80` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x5d5e80` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x5d5e80` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x5d5e80` | **INDIRECT** | `(ram, 0xcdcae9, 1)` | `(ram, 0xcdcae9, 1), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x5d5e80` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x5d5e80` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0xcf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x5d5e80` | **PTRSUB** | `(unique, 0x10000285, 8)` | `(const, 0x0, 8), (const, 0xdeb040, 8)` | Pointer subtraction or struct field offset access |
| 459 | `0x5d5e84` | **CALL** | `` | `(ram, 0x31a880, 8)` | Direct function call |
| 460 | `0x5d5e84` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x5d5e84` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x5d5e84` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x5d5e84` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x5d5e84` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x5d5e84` | **INDIRECT** | `(ram, 0xcdcae9, 1)` | `(ram, 0xcdcae9, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x5d5e84` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x5d5e84` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x5d5e90` | **CALL** | `` | `(ram, 0x32a160, 8), (unique, 0x10000225, 8)` | Direct function call |
| 469 | `0x5d5e90` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x5d5e90` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x5d5e90` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x5d5e90` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x5d5e90` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x5d5e90` | **INDIRECT** | `(ram, 0xcdcae9, 1)` | `(ram, 0xcdcae9, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x5d5e90` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x5d5e90` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x5d5e90` | **PTRSUB** | `(unique, 0x10000225, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 478 | `0x5d5ea0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0x9be7ed, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 479 | `0x5d5ea0` | **CBRANCH** | `` | `(ram, 0x5d5ec0, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 480 | `0x5d5ea4` | **CALL** | `` | `(ram, 0x31b110, 8)` | Direct function call |
| 481 | `0x5d5ea4` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x5d5ea4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x5d5ea4` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x5d5ea4` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x5d5ea4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x5d5ea4` | **INDIRECT** | `(ram, 0xcdcae9, 1)` | `(ram, 0xcdcae9, 1), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x5d5ea4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x5d5ea4` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0xe0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x5d5ea8` | **CALL** | `` | `(ram, 0x3306e0, 8)` | Direct function call |
| 490 | `0x5d5ea8` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x5d5ea8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x5d5ea8` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x5d5ea8` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x5d5ea8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x5d5ea8` | **INDIRECT** | `(ram, 0xcdcae9, 1)` | `(ram, 0xcdcae9, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x5d5ea8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x5d5ea8` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x5d5eac` | **CALL** | `` | `(ram, 0x328710, 8)` | Direct function call |
| 499 | `0x5d5eac` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x5d5eac` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x5d5eac` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x5d5eac` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x5d5eac` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x5d5eac` | **INDIRECT** | `(ram, 0xcdcae9, 1)` | `(ram, 0xcdcae9, 1), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x5d5eac` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x5d5eac` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0xe4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x5d5eb8` | **CALL** | `` | `(ram, 0x323250, 8), (unique, 0x10000245, 8)` | Direct function call |
| 508 | `0x5d5eb8` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x5d5eb8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x5d5eb8` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x5d5eb8` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x5d5eb8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x5d5eb8` | **INDIRECT** | `(ram, 0xcdcae9, 1)` | `(ram, 0xcdcae9, 1), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x5d5eb8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x5d5eb8` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0xe9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x5d5eb8` | **PTRSUB** | `(unique, 0x10000245, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x5d5ebc` | **CALL** | `` | `(ram, 0x31beb0, 8)` | Direct function call |
| 518 | `0x5d5ebc` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x5d5ebc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x5d5ebc` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x5d5ebc` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x5d5ebc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x5d5ebc` | **INDIRECT** | `(ram, 0xcdcae9, 1)` | `(ram, 0xcdcae9, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x5d5ebc` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x5d5ebc` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x5d5ec0` | **MULTIEQUAL** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x5d5ec0` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x5d5ec0` | **MULTIEQUAL** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (ram, 0xcc24a8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x5d5ec0` | **MULTIEQUAL** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (ram, 0xcc24a9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x5d5ec0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x5d5ec0` | **MULTIEQUAL** | `(ram, 0xcdcae9, 1)` | `(ram, 0xcdcae9, 1), (ram, 0xcdcae9, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 532 | `0x5d5ec0` | **MULTIEQUAL** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (ram, 0xd9b378, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 533 | `0x5d5ec0` | **MULTIEQUAL** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (ram, 0xdc7efc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 534 | `0x5d5ec4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 535 | `0x5d5ec4` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x5d5ec4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x5d5ec4` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x5d5ec4` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x5d5ec4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x5d5ec4` | **INDIRECT** | `(ram, 0xcdcae9, 1)` | `(ram, 0xcdcae9, 1), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x5d5ec4` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x5d5ec4` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0xef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x5d5ed0` | **CALL** | `` | `(ram, 0x329680, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0...` | Direct function call |
| 544 | `0x5d5ed0` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x5d5ed0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x5d5ed0` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x5d5ed0` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x5d5ed0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x5d5ed0` | **INDIRECT** | `(ram, 0xcdcae9, 1)` | `(ram, 0xcdcae9, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x5d5ed0` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x5d5ed0` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x5d5ed8` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x1, 4)` | Direct function call |
| 553 | `0x5d5ed8` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x5d5ed8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x5d5ed8` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x5d5ed8` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x5d5ed8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x5d5ed8` | **INDIRECT** | `(ram, 0xcdcae9, 1)` | `(ram, 0xcdcae9, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x5d5ed8` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x5d5ed8` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x5d5eec` | **CALL** | `` | `(ram, 0x329680, 8), (register, 0x4000, 8), (const, 0x1, 1), (const, 0...` | Direct function call |
| 562 | `0x5d5eec` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 563 | `0x5d5eec` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x5d5eec` | **COPY** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1)` | Direct copy/assignment of a value |
| 565 | `0x5d5eec` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x5d5eec` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 567 | `0x5d5eec` | **INDIRECT** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x5d5eec` | **COPY** | `(ram, 0xcc24a8, 1)` | `(ram, 0xcc24a8, 1)` | Direct copy/assignment of a value |
| 569 | `0x5d5eec` | **INDIRECT** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x5d5eec` | **COPY** | `(ram, 0xcc24a9, 1)` | `(ram, 0xcc24a9, 1)` | Direct copy/assignment of a value |
| 571 | `0x5d5eec` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x5d5eec` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 573 | `0x5d5eec` | **INDIRECT** | `(ram, 0xcdcae9, 1)` | `(ram, 0xcdcae9, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x5d5eec` | **COPY** | `(ram, 0xcdcae9, 1)` | `(ram, 0xcdcae9, 1)` | Direct copy/assignment of a value |
| 575 | `0x5d5eec` | **INDIRECT** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x5d5eec` | **COPY** | `(ram, 0xd9b378, 8)` | `(ram, 0xd9b378, 8)` | Direct copy/assignment of a value |
| 577 | `0x5d5eec` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x5d5eec` | **COPY** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| COPY | Direct copy/assignment of a value |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 239 | 243 | 4 |
| pCVar1 | (register, 0x4000, 8) | ? | — | 246 | 258 | 12 |

### SSA Def-Use Graph

Nodes: 2 | Edges: 4

## Decompiler AST

Nodes: 1162 | Edges: 1161

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d5cf0 | — |
| block_1 | BlockNode | B1 | 0x5d5ea4 | — |
| block_2 | BlockNode | B2 | 0x5d5ec0 | — |
| stmt_0 | StmtNode | call | 0x5d5d08 | 0 |
| expr_1 | ExprNode | None (ram, 0x323710, 8), (unique, 0x1000022d, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x5d5d08 | 1 |
| expr_3 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x15, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x5d5d08 | 2 |
| expr_5 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x15, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d5d08 | 3 |
| expr_7 | ExprNode | (ram, 0xcc24a8, 1) (ram, 0xcc24a8, 1), (const, 0x15, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5d5d08 | 4 |
| expr_9 | ExprNode | (ram, 0xcc24a9, 1) (ram, 0xcc24a9, 1), (const, 0x15, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5d5d08 | 5 |
| expr_11 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x15, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5d5d08 | 6 |
| expr_13 | ExprNode | (ram, 0xcdcae9, 1) (ram, 0xcdcae9, 1), (const, 0x15, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5d5d08 | 7 |
| expr_15 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x15, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5d5d08 | 8 |
| expr_17 | ExprNode | (ram, 0xdc7efc, 4) (ram, 0xdc7efc, 4), (const, 0x15, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5d5d08 | 9 |
| expr_19 | ExprNode | (unique, 0x1000022d, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_20 | StmtNode | call | 0x5d5d0c | 10 |
| expr_21 | ExprNode | None (ram, 0x31ca10, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5d5d0c | 11 |
| expr_23 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x17, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5d5d0c | 12 |
| expr_25 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x17, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5d5d0c | 13 |
| expr_27 | ExprNode | (ram, 0xcc24a8, 1) (ram, 0xcc24a8, 1), (const, 0x17, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5d5d0c | 14 |
| expr_29 | ExprNode | (ram, 0xcc24a9, 1) (ram, 0xcc24a9, 1), (const, 0x17, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5d5d0c | 15 |
| expr_31 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x17, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5d5d0c | 16 |
| expr_33 | ExprNode | (ram, 0xcdcae9, 1) (ram, 0xcdcae9, 1), (const, 0x17, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5d5d0c | 17 |
| expr_35 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x17, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5d5d0c | 18 |
| expr_37 | ExprNode | (ram, 0xdc7efc, 4) (ram, 0xdc7efc, 4), (const, 0x17, 4) | — | — |
| stmt_38 | StmtNode | call | 0x5d5d10 | 19 |
| expr_39 | ExprNode | None (ram, 0x32cea0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x5d5d10 | 20 |
| expr_41 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x19, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x5d5d10 | 21 |
| expr_43 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x19, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x5d5d10 | 22 |
| expr_45 | ExprNode | (ram, 0xcc24a8, 1) (ram, 0xcc24a8, 1), (const, 0x19, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x5d5d10 | 23 |
| expr_47 | ExprNode | (ram, 0xcc24a9, 1) (ram, 0xcc24a9, 1), (const, 0x19, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x5d5d10 | 24 |
| expr_49 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x19, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x5d5d10 | 25 |
| expr_51 | ExprNode | (ram, 0xcdcae9, 1) (ram, 0xcdcae9, 1), (const, 0x19, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5d5d10 | 26 |
| expr_53 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x19, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5d5d10 | 27 |
| expr_55 | ExprNode | (ram, 0xdc7efc, 4) (ram, 0xdc7efc, 4), (const, 0x19, 4) | — | — |
| stmt_56 | StmtNode | call | 0x5d5d14 | 28 |
| expr_57 | ExprNode | None (ram, 0x323bd0, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x5d5d14 | 29 |
| expr_59 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x1b, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5d5d14 | 30 |
| expr_61 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x1b, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5d5d14 | 31 |
| expr_63 | ExprNode | (ram, 0xcc24a8, 1) (ram, 0xcc24a8, 1), (const, 0x1b, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5d5d14 | 32 |
| expr_65 | ExprNode | (ram, 0xcc24a9, 1) (ram, 0xcc24a9, 1), (const, 0x1b, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x5d5d14 | 33 |
| expr_67 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x1b, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x5d5d14 | 34 |
| expr_69 | ExprNode | (ram, 0xcdcae9, 1) (ram, 0xcdcae9, 1), (const, 0x1b, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x5d5d14 | 35 |
| expr_71 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x1b, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x5d5d14 | 36 |
| expr_73 | ExprNode | (ram, 0xdc7efc, 4) (ram, 0xdc7efc, 4), (const, 0x1b, 4) | — | — |
| stmt_74 | StmtNode | call | 0x5d5d1c | 37 |
| expr_75 | ExprNode | None (ram, 0x323710, 8), (unique, 0x10000235, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x5d5d1c | 38 |
| expr_77 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x1e, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5d5d1c | 39 |
| expr_79 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x1e, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5d5d1c | 40 |
| expr_81 | ExprNode | (ram, 0xcc24a8, 1) (ram, 0xcc24a8, 1), (const, 0x1e, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5d5d1c | 41 |
| expr_83 | ExprNode | (ram, 0xcc24a9, 1) (ram, 0xcc24a9, 1), (const, 0x1e, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5d5d1c | 42 |
| expr_85 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x1e, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5d5d1c | 43 |
| expr_87 | ExprNode | (ram, 0xcdcae9, 1) (ram, 0xcdcae9, 1), (const, 0x1e, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5d5d1c | 44 |
| expr_89 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x1e, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x5d5d1c | 45 |
| expr_91 | ExprNode | (ram, 0xdc7efc, 4) (ram, 0xdc7efc, 4), (const, 0x1e, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x5d5d1c | 46 |
| expr_93 | ExprNode | (unique, 0x10000235, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_94 | StmtNode | call | 0x5d5d30 | 47 |
| expr_95 | ExprNode | None (ram, 0x329850, 8), (unique, 0x1000023d, 8), (ram, 0xd9b378, 8) | — | — |
| stmt_96 | StmtNode | assignment | 0x5d5d30 | 48 |
| expr_97 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x26, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5d5d30 | 49 |
| expr_99 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x26, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x5d5d30 | 50 |
| expr_101 | ExprNode | (ram, 0xcc24a8, 1) (ram, 0xcc24a8, 1), (const, 0x26, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5d5d30 | 51 |
| expr_103 | ExprNode | (ram, 0xcc24a9, 1) (ram, 0xcc24a9, 1), (const, 0x26, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x5d5d30 | 52 |
| expr_105 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x26, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5d5d30 | 53 |
| expr_107 | ExprNode | (ram, 0xcdcae9, 1) (ram, 0xcdcae9, 1), (const, 0x26, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x5d5d30 | 54 |
| expr_109 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x26, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5d5d30 | 55 |
| expr_111 | ExprNode | (ram, 0xdc7efc, 4) (ram, 0xdc7efc, 4), (const, 0x26, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5d5d30 | 56 |
| expr_113 | ExprNode | (unique, 0x1000023d, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_114 | StmtNode | call | 0x5d5d34 | 57 |
| expr_115 | ExprNode | None (ram, 0x32b520, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x5d5d34 | 58 |
| expr_117 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x28, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5d5d34 | 59 |
| expr_119 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x28, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5d5d34 | 60 |
| expr_121 | ExprNode | (ram, 0xcc24a8, 1) (ram, 0xcc24a8, 1), (const, 0x28, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5d5d34 | 61 |
| expr_123 | ExprNode | (ram, 0xcc24a9, 1) (ram, 0xcc24a9, 1), (const, 0x28, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x5d5d34 | 62 |
| expr_125 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x28, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x5d5d34 | 63 |
| expr_127 | ExprNode | (ram, 0xcdcae9, 1) (ram, 0xcdcae9, 1), (const, 0x28, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5d5d34 | 64 |
| expr_129 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x28, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5d5d34 | 65 |
| expr_131 | ExprNode | (ram, 0xdc7efc, 4) (ram, 0xdc7efc, 4), (const, 0x28, 4) | — | — |
| stmt_132 | StmtNode | call | 0x5d5d38 | 66 |
| expr_133 | ExprNode | None (ram, 0x327180, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x5d5d38 | 67 |
| expr_135 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x2a, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5d5d38 | 68 |
| expr_137 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x2a, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5d5d38 | 69 |
| expr_139 | ExprNode | (ram, 0xcc24a8, 1) (ram, 0xcc24a8, 1), (const, 0x2a, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5d5d38 | 70 |
| expr_141 | ExprNode | (ram, 0xcc24a9, 1) (ram, 0xcc24a9, 1), (const, 0x2a, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x5d5d38 | 71 |
| expr_143 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x2a, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x5d5d38 | 72 |
| expr_145 | ExprNode | (ram, 0xcdcae9, 1) (ram, 0xcdcae9, 1), (const, 0x2a, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5d5d38 | 73 |
| expr_147 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x2a, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x5d5d38 | 74 |
| expr_149 | ExprNode | (ram, 0xdc7efc, 4) (ram, 0xdc7efc, 4), (const, 0x2a, 4) | — | — |
| stmt_150 | StmtNode | call | 0x5d5d3c | 75 |
| expr_151 | ExprNode | None (ram, 0x323f40, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x5d5d3c | 76 |
| expr_153 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x2c, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5d5d3c | 77 |
| expr_155 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x2c, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x5d5d3c | 78 |
| expr_157 | ExprNode | (ram, 0xcc24a8, 1) (ram, 0xcc24a8, 1), (const, 0x2c, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5d5d3c | 79 |
| expr_159 | ExprNode | (ram, 0xcc24a9, 1) (ram, 0xcc24a9, 1), (const, 0x2c, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x5d5d3c | 80 |
| expr_161 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x2c, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5d5d3c | 81 |
| expr_163 | ExprNode | (ram, 0xcdcae9, 1) (ram, 0xcdcae9, 1), (const, 0x2c, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5d5d3c | 82 |
| expr_165 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x2c, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5d5d3c | 83 |
| expr_167 | ExprNode | (ram, 0xdc7efc, 4) (ram, 0xdc7efc, 4), (const, 0x2c, 4) | — | — |
| stmt_168 | StmtNode | call | 0x5d5d40 | 84 |
| expr_169 | ExprNode | None (ram, 0x327090, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x5d5d40 | 85 |
| expr_171 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x2e, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5d5d40 | 86 |
| expr_173 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x2e, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5d5d40 | 87 |
| expr_175 | ExprNode | (ram, 0xcc24a8, 1) (ram, 0xcc24a8, 1), (const, 0x2e, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x5d5d40 | 88 |
| expr_177 | ExprNode | (ram, 0xcc24a9, 1) (ram, 0xcc24a9, 1), (const, 0x2e, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x5d5d40 | 89 |
| expr_179 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x2e, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5d5d40 | 90 |
| expr_181 | ExprNode | (ram, 0xcdcae9, 1) (ram, 0xcdcae9, 1), (const, 0x2e, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5d5d40 | 91 |
| expr_183 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x2e, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5d5d40 | 92 |
| expr_185 | ExprNode | (ram, 0xdc7efc, 4) (ram, 0xdc7efc, 4), (const, 0x2e, 4) | — | — |
| stmt_186 | StmtNode | call | 0x5d5d44 | 93 |
| expr_187 | ExprNode | None (ram, 0x31c380, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x5d5d44 | 94 |
| expr_189 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x30, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5d5d44 | 95 |
| expr_191 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x30, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5d5d44 | 96 |
| expr_193 | ExprNode | (ram, 0xcc24a8, 1) (ram, 0xcc24a8, 1), (const, 0x30, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x5d5d44 | 97 |
| expr_195 | ExprNode | (ram, 0xcc24a9, 1) (ram, 0xcc24a9, 1), (const, 0x30, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x5d5d44 | 98 |
| expr_197 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x30, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5d5d44 | 99 |
| expr_199 | ExprNode | (ram, 0xcdcae9, 1) (ram, 0xcdcae9, 1), (const, 0x30, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5d5d44 | 100 |
| expr_201 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x30, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5d5d44 | 101 |
| expr_203 | ExprNode | (ram, 0xdc7efc, 4) (ram, 0xdc7efc, 4), (const, 0x30, 4) | — | — |
| stmt_204 | StmtNode | call | 0x5d5d48 | 102 |
| expr_205 | ExprNode | None (ram, 0x32b8b0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x5d5d48 | 103 |
| expr_207 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x32, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5d5d48 | 104 |
| expr_209 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x32, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5d5d48 | 105 |
| expr_211 | ExprNode | (ram, 0xcc24a8, 1) (ram, 0xcc24a8, 1), (const, 0x32, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x5d5d48 | 106 |
| expr_213 | ExprNode | (ram, 0xcc24a9, 1) (ram, 0xcc24a9, 1), (const, 0x32, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x5d5d48 | 107 |
| expr_215 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x32, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5d5d48 | 108 |
| expr_217 | ExprNode | (ram, 0xcdcae9, 1) (ram, 0xcdcae9, 1), (const, 0x32, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5d5d48 | 109 |
| expr_219 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x32, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5d5d48 | 110 |
| expr_221 | ExprNode | (ram, 0xdc7efc, 4) (ram, 0xdc7efc, 4), (const, 0x32, 4) | — | — |
| stmt_222 | StmtNode | call | 0x5d5d4c | 111 |
| expr_223 | ExprNode | None (ram, 0x31ed60, 8) | — | — |
| stmt_224 | StmtNode | assignment | 0x5d5d4c | 112 |
| expr_225 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x34, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5d5d4c | 113 |
| expr_227 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x34, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5d5d4c | 114 |
| expr_229 | ExprNode | (ram, 0xcc24a8, 1) (ram, 0xcc24a8, 1), (const, 0x34, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5d5d4c | 115 |
| expr_231 | ExprNode | (ram, 0xcc24a9, 1) (ram, 0xcc24a9, 1), (const, 0x34, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x5d5d4c | 116 |
| expr_233 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x34, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x5d5d4c | 117 |
| expr_235 | ExprNode | (ram, 0xcdcae9, 1) (ram, 0xcdcae9, 1), (const, 0x34, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x5d5d4c | 118 |
| expr_237 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x34, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x5d5d4c | 119 |
| expr_239 | ExprNode | (ram, 0xdc7efc, 4) (ram, 0xdc7efc, 4), (const, 0x34, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x5d5d58 | 120 |
| expr_241 | ExprNode | (ram, 0xcdcae9, 1) (const, 0x0, 1) | — | — |
| stmt_242 | StmtNode | call | 0x5d5d5c | 121 |
| expr_243 | ExprNode | None (ram, 0x32c590, 8) | — | — |
| stmt_244 | StmtNode | assignment | 0x5d5d5c | 122 |
| expr_245 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x3d, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5d5d5c | 123 |
| expr_247 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x3d, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5d5d5c | 124 |
| expr_249 | ExprNode | (ram, 0xcc24a8, 1) (ram, 0xcc24a8, 1), (const, 0x3d, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5d5d5c | 125 |
| expr_251 | ExprNode | (ram, 0xcc24a9, 1) (ram, 0xcc24a9, 1), (const, 0x3d, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5d5d5c | 126 |
| expr_253 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x3d, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5d5d5c | 127 |
| expr_255 | ExprNode | (ram, 0xcdcae9, 1) (ram, 0xcdcae9, 1), (const, 0x3d, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x5d5d5c | 128 |
| expr_257 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x3d, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x5d5d5c | 129 |
| expr_259 | ExprNode | (ram, 0xdc7efc, 4) (ram, 0xdc7efc, 4), (const, 0x3d, 4) | — | — |
| stmt_260 | StmtNode | call | 0x5d5d60 | 130 |
| expr_261 | ExprNode | None (ram, 0x32b300, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x5d5d60 | 131 |
| expr_263 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x3f, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x5d5d60 | 132 |
| expr_265 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x3f, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5d5d60 | 133 |
| expr_267 | ExprNode | (ram, 0xcc24a8, 1) (ram, 0xcc24a8, 1), (const, 0x3f, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5d5d60 | 134 |
| expr_269 | ExprNode | (ram, 0xcc24a9, 1) (ram, 0xcc24a9, 1), (const, 0x3f, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5d5d60 | 135 |
| expr_271 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x3f, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5d5d60 | 136 |
| expr_273 | ExprNode | (ram, 0xcdcae9, 1) (ram, 0xcdcae9, 1), (const, 0x3f, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5d5d60 | 137 |
| expr_275 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x3f, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5d5d60 | 138 |
| expr_277 | ExprNode | (ram, 0xdc7efc, 4) (ram, 0xdc7efc, 4), (const, 0x3f, 4) | — | — |
| stmt_278 | StmtNode | call | 0x5d5d64 | 139 |
| expr_279 | ExprNode | None (ram, 0x327360, 8) | — | — |
| stmt_280 | StmtNode | assignment | 0x5d5d64 | 140 |
| expr_281 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x41, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x5d5d64 | 141 |
| expr_283 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x41, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x5d5d64 | 142 |
| expr_285 | ExprNode | (ram, 0xcc24a8, 1) (ram, 0xcc24a8, 1), (const, 0x41, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x5d5d64 | 143 |
| expr_287 | ExprNode | (ram, 0xcc24a9, 1) (ram, 0xcc24a9, 1), (const, 0x41, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x5d5d64 | 144 |
| expr_289 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x41, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5d5d64 | 145 |
| expr_291 | ExprNode | (ram, 0xcdcae9, 1) (ram, 0xcdcae9, 1), (const, 0x41, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x5d5d64 | 146 |
| expr_293 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x41, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5d5d64 | 147 |
| expr_295 | ExprNode | (ram, 0xdc7efc, 4) (ram, 0xdc7efc, 4), (const, 0x41, 4) | — | — |
| stmt_296 | StmtNode | call | 0x5d5d70 | 148 |
| expr_297 | ExprNode | None (ram, 0x328f30, 8), (unique, 0x1000021d, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x5d5d70 | 149 |
| expr_299 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x46, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5d5d70 | 150 |
| expr_301 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x46, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5d5d70 | 151 |
| expr_303 | ExprNode | (ram, 0xcc24a8, 1) (ram, 0xcc24a8, 1), (const, 0x46, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5d5d70 | 152 |
| expr_305 | ExprNode | (ram, 0xcc24a9, 1) (ram, 0xcc24a9, 1), (const, 0x46, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5d5d70 | 153 |
| expr_307 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x46, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5d5d70 | 154 |
| expr_309 | ExprNode | (ram, 0xcdcae9, 1) (ram, 0xcdcae9, 1), (const, 0x46, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5d5d70 | 155 |
| expr_311 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x46, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5d5d70 | 156 |
| expr_313 | ExprNode | (ram, 0xdc7efc, 4) (ram, 0xdc7efc, 4), (const, 0x46, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5d5d70 | 157 |
| expr_315 | ExprNode | (unique, 0x1000021d, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_316 | StmtNode | call | 0x5d5d78 | 158 |
| expr_317 | ExprNode | None (ram, 0x32d350, 8), (const, 0x0, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x5d5d78 | 159 |
| expr_319 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x4a, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5d5d78 | 160 |
| expr_321 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x4a, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5d5d78 | 161 |
| expr_323 | ExprNode | (ram, 0xcc24a8, 1) (ram, 0xcc24a8, 1), (const, 0x4a, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5d5d78 | 162 |
| expr_325 | ExprNode | (ram, 0xcc24a9, 1) (ram, 0xcc24a9, 1), (const, 0x4a, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5d5d78 | 163 |
| expr_327 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x4a, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5d5d78 | 164 |
| expr_329 | ExprNode | (ram, 0xcdcae9, 1) (ram, 0xcdcae9, 1), (const, 0x4a, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5d5d78 | 165 |
| expr_331 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x4a, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5d5d78 | 166 |
| expr_333 | ExprNode | (ram, 0xdc7efc, 4) (ram, 0xdc7efc, 4), (const, 0x4a, 4) | — | — |
| stmt_334 | StmtNode | call | 0x5d5d7c | 167 |
| expr_335 | ExprNode | None (ram, 0x329220, 8) | — | — |
| stmt_336 | StmtNode | assignment | 0x5d5d7c | 168 |
| expr_337 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x4c, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x5d5d7c | 169 |
| expr_339 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x4c, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5d5d7c | 170 |
| expr_341 | ExprNode | (ram, 0xcc24a8, 1) (ram, 0xcc24a8, 1), (const, 0x4c, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5d5d7c | 171 |
| expr_343 | ExprNode | (ram, 0xcc24a9, 1) (ram, 0xcc24a9, 1), (const, 0x4c, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5d5d7c | 172 |
| expr_345 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x4c, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5d5d7c | 173 |
| expr_347 | ExprNode | (ram, 0xcdcae9, 1) (ram, 0xcdcae9, 1), (const, 0x4c, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5d5d7c | 174 |
| expr_349 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x4c, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5d5d7c | 175 |
| expr_351 | ExprNode | (ram, 0xdc7efc, 4) (ram, 0xdc7efc, 4), (const, 0x4c, 4) | — | — |
| stmt_352 | StmtNode | call | 0x5d5d8c | 176 |
| expr_353 | ExprNode | None (ram, 0x32afd0, 8), (const, 0x42f00000, 4), (const, 0x0, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x5d5d8c | 177 |
| expr_355 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x57, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5d5d8c | 178 |
| expr_357 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x57, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x5d5d8c | 179 |
| expr_359 | ExprNode | (ram, 0xcc24a8, 1) (ram, 0xcc24a8, 1), (const, 0x57, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x5d5d8c | 180 |
| expr_361 | ExprNode | (ram, 0xcc24a9, 1) (ram, 0xcc24a9, 1), (const, 0x57, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x5d5d8c | 181 |
| expr_363 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x57, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x5d5d8c | 182 |
| expr_365 | ExprNode | (ram, 0xcdcae9, 1) (ram, 0xcdcae9, 1), (const, 0x57, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x5d5d8c | 183 |
| expr_367 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x57, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x5d5d8c | 184 |
| expr_369 | ExprNode | (ram, 0xdc7efc, 4) (ram, 0xdc7efc, 4), (const, 0x57, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x5d5da4 | 185 |
| expr_371 | ExprNode | (ram, 0xdc7efc, 4) (const, 0x43fa0000, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5d5da8 | 186 |
| expr_373 | ExprNode | (ram, 0xcc2418, 4) (const, 0x0, 4) | — | — |
| stmt_374 | StmtNode | call | 0x5d5dac | 187 |
| expr_375 | ExprNode | None (ram, 0x31e2d0, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x5d5dac | 188 |
| expr_377 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x65, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x5d5dac | 189 |
| expr_379 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x65, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x5d5dac | 190 |
| expr_381 | ExprNode | (ram, 0xcc24a8, 1) (ram, 0xcc24a8, 1), (const, 0x65, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x5d5dac | 191 |
| expr_383 | ExprNode | (ram, 0xcc24a9, 1) (ram, 0xcc24a9, 1), (const, 0x65, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x5d5dac | 192 |
| expr_385 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x65, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x5d5dac | 193 |
| expr_387 | ExprNode | (ram, 0xcdcae9, 1) (ram, 0xcdcae9, 1), (const, 0x65, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x5d5dac | 194 |
| expr_389 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x65, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x5d5dac | 195 |
| expr_391 | ExprNode | (ram, 0xdc7efc, 4) (ram, 0xdc7efc, 4), (const, 0x65, 4) | — | — |
| stmt_392 | StmtNode | call | 0x5d5db0 | 196 |
| expr_393 | ExprNode | None (ram, 0x320f80, 8) | — | — |
| stmt_394 | StmtNode | assignment | 0x5d5db0 | 197 |
| expr_395 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x67, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x5d5db0 | 198 |
| expr_397 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x67, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x5d5db0 | 199 |
| expr_399 | ExprNode | (ram, 0xcc24a8, 1) (ram, 0xcc24a8, 1), (const, 0x67, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x5d5db0 | 200 |
| expr_401 | ExprNode | (ram, 0xcc24a9, 1) (ram, 0xcc24a9, 1), (const, 0x67, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x5d5db0 | 201 |
| expr_403 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x67, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x5d5db0 | 202 |
| expr_405 | ExprNode | (ram, 0xcdcae9, 1) (ram, 0xcdcae9, 1), (const, 0x67, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x5d5db0 | 203 |
| expr_407 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x67, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x5d5db0 | 204 |
| expr_409 | ExprNode | (ram, 0xdc7efc, 4) (ram, 0xdc7efc, 4), (const, 0x67, 4) | — | — |
| stmt_410 | StmtNode | call | 0x5d5db4 | 205 |
| expr_411 | ExprNode | None (ram, 0x327e60, 8) | — | — |
| stmt_412 | StmtNode | assignment | 0x5d5db4 | 206 |
| expr_413 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x69, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x5d5db4 | 207 |
| expr_415 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x69, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x5d5db4 | 208 |
| expr_417 | ExprNode | (ram, 0xcc24a8, 1) (ram, 0xcc24a8, 1), (const, 0x69, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x5d5db4 | 209 |
| expr_419 | ExprNode | (ram, 0xcc24a9, 1) (ram, 0xcc24a9, 1), (const, 0x69, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x5d5db4 | 210 |
| expr_421 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x69, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x5d5db4 | 211 |
| expr_423 | ExprNode | (ram, 0xcdcae9, 1) (ram, 0xcdcae9, 1), (const, 0x69, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x5d5db4 | 212 |
| expr_425 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x69, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x5d5db4 | 213 |
| expr_427 | ExprNode | (ram, 0xdc7efc, 4) (ram, 0xdc7efc, 4), (const, 0x69, 4) | — | — |
| stmt_428 | StmtNode | call | 0x5d5dc4 | 214 |
| expr_429 | ExprNode | None (ram, 0x32d5f0, 8), (unique, 0x10000255, 8) | — | — |
| stmt_430 | StmtNode | assignment | 0x5d5dc4 | 215 |
| expr_431 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x6f, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x5d5dc4 | 216 |
| expr_433 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x6f, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x5d5dc4 | 217 |
| expr_435 | ExprNode | (ram, 0xcc24a8, 1) (ram, 0xcc24a8, 1), (const, 0x6f, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x5d5dc4 | 218 |
| expr_437 | ExprNode | (ram, 0xcc24a9, 1) (ram, 0xcc24a9, 1), (const, 0x6f, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x5d5dc4 | 219 |
| expr_439 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x6f, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x5d5dc4 | 220 |
| expr_441 | ExprNode | (ram, 0xcdcae9, 1) (ram, 0xcdcae9, 1), (const, 0x6f, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x5d5dc4 | 221 |
| expr_443 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x6f, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x5d5dc4 | 222 |
| expr_445 | ExprNode | (ram, 0xdc7efc, 4) (ram, 0xdc7efc, 4), (const, 0x6f, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x5d5dc4 | 223 |
| expr_447 | ExprNode | (unique, 0x10000255, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_448 | StmtNode | call | 0x5d5dcc | 224 |
| expr_449 | ExprNode | None (ram, 0x32d5f0, 8), (unique, 0x10000265, 8) | — | — |
| stmt_450 | StmtNode | assignment | 0x5d5dcc | 225 |
| expr_451 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x78, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x5d5dcc | 226 |
| expr_453 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x78, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x5d5dcc | 227 |
| expr_455 | ExprNode | (ram, 0xcc24a8, 1) (ram, 0xcc24a8, 1), (const, 0x78, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x5d5dcc | 228 |
| expr_457 | ExprNode | (ram, 0xcc24a9, 1) (ram, 0xcc24a9, 1), (const, 0x78, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x5d5dcc | 229 |
| expr_459 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x78, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x5d5dcc | 230 |
| expr_461 | ExprNode | (ram, 0xcdcae9, 1) (ram, 0xcdcae9, 1), (const, 0x78, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x5d5dcc | 231 |
| expr_463 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x78, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x5d5dcc | 232 |
| expr_465 | ExprNode | (ram, 0xdc7efc, 4) (ram, 0xdc7efc, 4), (const, 0x78, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x5d5dcc | 233 |
| expr_467 | ExprNode | (unique, 0x1000025d, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x5d5dcc | 234 |
| expr_469 | ExprNode | (unique, 0x10000265, 8) (unique, 0x1000025d, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_470 | StmtNode | assignment | 0x5d5dd8 | 235 |
| expr_471 | ExprNode | (ram, 0xcdcae8, 1) (const, 0x0, 1) | — | — |
| stmt_472 | StmtNode | call | 0x5d5ddc | 236 |
| expr_473 | ExprNode | None (ram, 0x31a4d0, 8) | — | — |
| stmt_474 | StmtNode | assignment | 0x5d5ddc | 237 |
| expr_475 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x81, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x5d5ddc | 238 |
| expr_477 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x81, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x5d5ddc | 239 |
| expr_479 | ExprNode | (ram, 0xcc24a8, 1) (ram, 0xcc24a8, 1), (const, 0x81, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x5d5ddc | 240 |
| expr_481 | ExprNode | (ram, 0xcc24a9, 1) (ram, 0xcc24a9, 1), (const, 0x81, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x5d5ddc | 241 |
| expr_483 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x81, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x5d5ddc | 242 |
| expr_485 | ExprNode | (ram, 0xcdcae9, 1) (ram, 0xcdcae9, 1), (const, 0x81, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x5d5ddc | 243 |
| expr_487 | ExprNode | (ram, 0xd9b378, 8) (ram, 0xd9b378, 8), (const, 0x81, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x5d5ddc | 244 |
| expr_489 | ExprNode | (ram, 0xdc7efc, 4) (ram, 0xdc7efc, 4), (const, 0x81, 4) | — | — |
| stmt_490 | StmtNode | assignment | 0x5d5df0 | 245 |
| expr_491 | ExprNode | (ram, 0xcc24a9, 1) (const, 0x0, 1) | — | — |
| stmt_492 | StmtNode | assignment | 0x5d5df4 | 246 |
| expr_493 | ExprNode | (ram, 0xcc24a8, 1) (const, 0x0, 1) | — | — |
| stmt_494 | StmtNode | call | 0x5d5df8 | 247 |
| expr_495 | ExprNode | None (ram, 0x323e20, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d5d08 | (ram, 0x323710, 8)((unique, 0x1000022d, 8)) |  | (ram, 0x323710, 8), (unique, 0x1000022d, 8) | inferred |
| 1 | 0x5d5d08 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x15, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x15, 4) | inferred |
| 2 | 0x5d5d08 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x15, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x15, 4) | inferred |
| 3 | 0x5d5d08 | (ram, 0xcc24a8, 1) = indirect((ram, 0xcc24a8, 1), (const, 0x15, 4)) | (ram, 0xcc24a8, 1) | (ram, 0xcc24a8, 1), (const, 0x15, 4) | inferred |
| 4 | 0x5d5d08 | (ram, 0xcc24a9, 1) = indirect((ram, 0xcc24a9, 1), (const, 0x15, 4)) | (ram, 0xcc24a9, 1) | (ram, 0xcc24a9, 1), (const, 0x15, 4) | inferred |
| 5 | 0x5d5d08 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x15, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x15, 4) | inferred |
| 6 | 0x5d5d08 | (ram, 0xcdcae9, 1) = indirect((ram, 0xcdcae9, 1), (const, 0x15, 4)) | (ram, 0xcdcae9, 1) | (ram, 0xcdcae9, 1), (const, 0x15, 4) | inferred |
| 7 | 0x5d5d08 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x15, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x15, 4) | inferred |
| 8 | 0x5d5d08 | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0x15, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0x15, 4) | inferred |
| 9 | 0x5d5d08 | (unique, 0x1000022d, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000022d, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 10 | 0x5d5d0c | (ram, 0x31ca10, 8)() |  | (ram, 0x31ca10, 8) | inferred |
| 11 | 0x5d5d0c | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x17, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x17, 4) | inferred |
| 12 | 0x5d5d0c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x17, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x17, 4) | inferred |
| 13 | 0x5d5d0c | (ram, 0xcc24a8, 1) = indirect((ram, 0xcc24a8, 1), (const, 0x17, 4)) | (ram, 0xcc24a8, 1) | (ram, 0xcc24a8, 1), (const, 0x17, 4) | inferred |
| 14 | 0x5d5d0c | (ram, 0xcc24a9, 1) = indirect((ram, 0xcc24a9, 1), (const, 0x17, 4)) | (ram, 0xcc24a9, 1) | (ram, 0xcc24a9, 1), (const, 0x17, 4) | inferred |
| 15 | 0x5d5d0c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x17, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x17, 4) | inferred |
| 16 | 0x5d5d0c | (ram, 0xcdcae9, 1) = indirect((ram, 0xcdcae9, 1), (const, 0x17, 4)) | (ram, 0xcdcae9, 1) | (ram, 0xcdcae9, 1), (const, 0x17, 4) | inferred |
| 17 | 0x5d5d0c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x17, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x17, 4) | inferred |
| 18 | 0x5d5d0c | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0x17, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0x17, 4) | inferred |
| 19 | 0x5d5d10 | (ram, 0x32cea0, 8)() |  | (ram, 0x32cea0, 8) | inferred |
| 20 | 0x5d5d10 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x19, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x19, 4) | inferred |
| 21 | 0x5d5d10 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x19, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x19, 4) | inferred |
| 22 | 0x5d5d10 | (ram, 0xcc24a8, 1) = indirect((ram, 0xcc24a8, 1), (const, 0x19, 4)) | (ram, 0xcc24a8, 1) | (ram, 0xcc24a8, 1), (const, 0x19, 4) | inferred |
| 23 | 0x5d5d10 | (ram, 0xcc24a9, 1) = indirect((ram, 0xcc24a9, 1), (const, 0x19, 4)) | (ram, 0xcc24a9, 1) | (ram, 0xcc24a9, 1), (const, 0x19, 4) | inferred |
| 24 | 0x5d5d10 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x19, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x19, 4) | inferred |
| 25 | 0x5d5d10 | (ram, 0xcdcae9, 1) = indirect((ram, 0xcdcae9, 1), (const, 0x19, 4)) | (ram, 0xcdcae9, 1) | (ram, 0xcdcae9, 1), (const, 0x19, 4) | inferred |
| 26 | 0x5d5d10 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x19, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x19, 4) | inferred |
| 27 | 0x5d5d10 | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0x19, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0x19, 4) | inferred |
| 28 | 0x5d5d14 | (ram, 0x323bd0, 8)() |  | (ram, 0x323bd0, 8) | inferred |
| 29 | 0x5d5d14 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x1b, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x1b, 4) | inferred |
| 30 | 0x5d5d14 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1b, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1b, 4) | inferred |
| 31 | 0x5d5d14 | (ram, 0xcc24a8, 1) = indirect((ram, 0xcc24a8, 1), (const, 0x1b, 4)) | (ram, 0xcc24a8, 1) | (ram, 0xcc24a8, 1), (const, 0x1b, 4) | inferred |
| 32 | 0x5d5d14 | (ram, 0xcc24a9, 1) = indirect((ram, 0xcc24a9, 1), (const, 0x1b, 4)) | (ram, 0xcc24a9, 1) | (ram, 0xcc24a9, 1), (const, 0x1b, 4) | inferred |
| 33 | 0x5d5d14 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1b, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1b, 4) | inferred |
| 34 | 0x5d5d14 | (ram, 0xcdcae9, 1) = indirect((ram, 0xcdcae9, 1), (const, 0x1b, 4)) | (ram, 0xcdcae9, 1) | (ram, 0xcdcae9, 1), (const, 0x1b, 4) | inferred |
| 35 | 0x5d5d14 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x1b, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x1b, 4) | inferred |
| 36 | 0x5d5d14 | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0x1b, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0x1b, 4) | inferred |
| 37 | 0x5d5d1c | (ram, 0x323710, 8)((unique, 0x10000235, 8)) |  | (ram, 0x323710, 8), (unique, 0x10000235, 8) | inferred |
| 38 | 0x5d5d1c | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x1e, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x1e, 4) | inferred |
| 39 | 0x5d5d1c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x1e, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x1e, 4) | inferred |
| 40 | 0x5d5d1c | (ram, 0xcc24a8, 1) = indirect((ram, 0xcc24a8, 1), (const, 0x1e, 4)) | (ram, 0xcc24a8, 1) | (ram, 0xcc24a8, 1), (const, 0x1e, 4) | inferred |
| 41 | 0x5d5d1c | (ram, 0xcc24a9, 1) = indirect((ram, 0xcc24a9, 1), (const, 0x1e, 4)) | (ram, 0xcc24a9, 1) | (ram, 0xcc24a9, 1), (const, 0x1e, 4) | inferred |
| 42 | 0x5d5d1c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1e, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1e, 4) | inferred |
| 43 | 0x5d5d1c | (ram, 0xcdcae9, 1) = indirect((ram, 0xcdcae9, 1), (const, 0x1e, 4)) | (ram, 0xcdcae9, 1) | (ram, 0xcdcae9, 1), (const, 0x1e, 4) | inferred |
| 44 | 0x5d5d1c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x1e, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x1e, 4) | inferred |
| 45 | 0x5d5d1c | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0x1e, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0x1e, 4) | inferred |
| 46 | 0x5d5d1c | (unique, 0x10000235, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000235, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 47 | 0x5d5d30 | (ram, 0x329850, 8)((unique, 0x1000023d, 8), (ram, 0xd9b378, 8)) |  | (ram, 0x329850, 8), (unique, 0x1000023d, 8), (ram, 0xd9b378, 8) | inferred |
| 48 | 0x5d5d30 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x26, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x26, 4) | inferred |
| 49 | 0x5d5d30 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x26, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x26, 4) | inferred |
| 50 | 0x5d5d30 | (ram, 0xcc24a8, 1) = indirect((ram, 0xcc24a8, 1), (const, 0x26, 4)) | (ram, 0xcc24a8, 1) | (ram, 0xcc24a8, 1), (const, 0x26, 4) | inferred |
| 51 | 0x5d5d30 | (ram, 0xcc24a9, 1) = indirect((ram, 0xcc24a9, 1), (const, 0x26, 4)) | (ram, 0xcc24a9, 1) | (ram, 0xcc24a9, 1), (const, 0x26, 4) | inferred |
| 52 | 0x5d5d30 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x26, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x26, 4) | inferred |
| 53 | 0x5d5d30 | (ram, 0xcdcae9, 1) = indirect((ram, 0xcdcae9, 1), (const, 0x26, 4)) | (ram, 0xcdcae9, 1) | (ram, 0xcdcae9, 1), (const, 0x26, 4) | inferred |
| 54 | 0x5d5d30 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x26, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x26, 4) | inferred |
| 55 | 0x5d5d30 | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0x26, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0x26, 4) | inferred |
| 56 | 0x5d5d30 | (unique, 0x1000023d, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x1000023d, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 57 | 0x5d5d34 | (ram, 0x32b520, 8)() |  | (ram, 0x32b520, 8) | inferred |
| 58 | 0x5d5d34 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x28, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x28, 4) | inferred |
| 59 | 0x5d5d34 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x28, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x28, 4) | inferred |
| 60 | 0x5d5d34 | (ram, 0xcc24a8, 1) = indirect((ram, 0xcc24a8, 1), (const, 0x28, 4)) | (ram, 0xcc24a8, 1) | (ram, 0xcc24a8, 1), (const, 0x28, 4) | inferred |
| 61 | 0x5d5d34 | (ram, 0xcc24a9, 1) = indirect((ram, 0xcc24a9, 1), (const, 0x28, 4)) | (ram, 0xcc24a9, 1) | (ram, 0xcc24a9, 1), (const, 0x28, 4) | inferred |
| 62 | 0x5d5d34 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x28, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x28, 4) | inferred |
| 63 | 0x5d5d34 | (ram, 0xcdcae9, 1) = indirect((ram, 0xcdcae9, 1), (const, 0x28, 4)) | (ram, 0xcdcae9, 1) | (ram, 0xcdcae9, 1), (const, 0x28, 4) | inferred |
| 64 | 0x5d5d34 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x28, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x28, 4) | inferred |
| 65 | 0x5d5d34 | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0x28, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0x28, 4) | inferred |
| 66 | 0x5d5d38 | (ram, 0x327180, 8)() |  | (ram, 0x327180, 8) | inferred |
| 67 | 0x5d5d38 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x2a, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x2a, 4) | inferred |
| 68 | 0x5d5d38 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x2a, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x2a, 4) | inferred |
| 69 | 0x5d5d38 | (ram, 0xcc24a8, 1) = indirect((ram, 0xcc24a8, 1), (const, 0x2a, 4)) | (ram, 0xcc24a8, 1) | (ram, 0xcc24a8, 1), (const, 0x2a, 4) | inferred |
| 70 | 0x5d5d38 | (ram, 0xcc24a9, 1) = indirect((ram, 0xcc24a9, 1), (const, 0x2a, 4)) | (ram, 0xcc24a9, 1) | (ram, 0xcc24a9, 1), (const, 0x2a, 4) | inferred |
| 71 | 0x5d5d38 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x2a, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x2a, 4) | inferred |
| 72 | 0x5d5d38 | (ram, 0xcdcae9, 1) = indirect((ram, 0xcdcae9, 1), (const, 0x2a, 4)) | (ram, 0xcdcae9, 1) | (ram, 0xcdcae9, 1), (const, 0x2a, 4) | inferred |
| 73 | 0x5d5d38 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x2a, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x2a, 4) | inferred |
| 74 | 0x5d5d38 | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0x2a, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0x2a, 4) | inferred |
| 75 | 0x5d5d3c | (ram, 0x323f40, 8)() |  | (ram, 0x323f40, 8) | inferred |
| 76 | 0x5d5d3c | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x2c, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x2c, 4) | inferred |
| 77 | 0x5d5d3c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x2c, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x2c, 4) | inferred |
| 78 | 0x5d5d3c | (ram, 0xcc24a8, 1) = indirect((ram, 0xcc24a8, 1), (const, 0x2c, 4)) | (ram, 0xcc24a8, 1) | (ram, 0xcc24a8, 1), (const, 0x2c, 4) | inferred |
| 79 | 0x5d5d3c | (ram, 0xcc24a9, 1) = indirect((ram, 0xcc24a9, 1), (const, 0x2c, 4)) | (ram, 0xcc24a9, 1) | (ram, 0xcc24a9, 1), (const, 0x2c, 4) | inferred |
| 80 | 0x5d5d3c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x2c, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x2c, 4) | inferred |
| 81 | 0x5d5d3c | (ram, 0xcdcae9, 1) = indirect((ram, 0xcdcae9, 1), (const, 0x2c, 4)) | (ram, 0xcdcae9, 1) | (ram, 0xcdcae9, 1), (const, 0x2c, 4) | inferred |
| 82 | 0x5d5d3c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x2c, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x2c, 4) | inferred |
| 83 | 0x5d5d3c | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0x2c, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0x2c, 4) | inferred |
| 84 | 0x5d5d40 | (ram, 0x327090, 8)() |  | (ram, 0x327090, 8) | inferred |
| 85 | 0x5d5d40 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x2e, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x2e, 4) | inferred |
| 86 | 0x5d5d40 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x2e, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x2e, 4) | inferred |
| 87 | 0x5d5d40 | (ram, 0xcc24a8, 1) = indirect((ram, 0xcc24a8, 1), (const, 0x2e, 4)) | (ram, 0xcc24a8, 1) | (ram, 0xcc24a8, 1), (const, 0x2e, 4) | inferred |
| 88 | 0x5d5d40 | (ram, 0xcc24a9, 1) = indirect((ram, 0xcc24a9, 1), (const, 0x2e, 4)) | (ram, 0xcc24a9, 1) | (ram, 0xcc24a9, 1), (const, 0x2e, 4) | inferred |
| 89 | 0x5d5d40 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x2e, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x2e, 4) | inferred |
| 90 | 0x5d5d40 | (ram, 0xcdcae9, 1) = indirect((ram, 0xcdcae9, 1), (const, 0x2e, 4)) | (ram, 0xcdcae9, 1) | (ram, 0xcdcae9, 1), (const, 0x2e, 4) | inferred |
| 91 | 0x5d5d40 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x2e, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x2e, 4) | inferred |
| 92 | 0x5d5d40 | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0x2e, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0x2e, 4) | inferred |
| 93 | 0x5d5d44 | (ram, 0x31c380, 8)() |  | (ram, 0x31c380, 8) | inferred |
| 94 | 0x5d5d44 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x30, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x30, 4) | inferred |
| 95 | 0x5d5d44 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x30, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x30, 4) | inferred |
| 96 | 0x5d5d44 | (ram, 0xcc24a8, 1) = indirect((ram, 0xcc24a8, 1), (const, 0x30, 4)) | (ram, 0xcc24a8, 1) | (ram, 0xcc24a8, 1), (const, 0x30, 4) | inferred |
| 97 | 0x5d5d44 | (ram, 0xcc24a9, 1) = indirect((ram, 0xcc24a9, 1), (const, 0x30, 4)) | (ram, 0xcc24a9, 1) | (ram, 0xcc24a9, 1), (const, 0x30, 4) | inferred |
| 98 | 0x5d5d44 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x30, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x30, 4) | inferred |
| 99 | 0x5d5d44 | (ram, 0xcdcae9, 1) = indirect((ram, 0xcdcae9, 1), (const, 0x30, 4)) | (ram, 0xcdcae9, 1) | (ram, 0xcdcae9, 1), (const, 0x30, 4) | inferred |
| 100 | 0x5d5d44 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x30, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x30, 4) | inferred |
| 101 | 0x5d5d44 | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0x30, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0x30, 4) | inferred |
| 102 | 0x5d5d48 | (ram, 0x32b8b0, 8)() |  | (ram, 0x32b8b0, 8) | inferred |
| 103 | 0x5d5d48 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x32, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x32, 4) | inferred |
| 104 | 0x5d5d48 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x32, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x32, 4) | inferred |
| 105 | 0x5d5d48 | (ram, 0xcc24a8, 1) = indirect((ram, 0xcc24a8, 1), (const, 0x32, 4)) | (ram, 0xcc24a8, 1) | (ram, 0xcc24a8, 1), (const, 0x32, 4) | inferred |
| 106 | 0x5d5d48 | (ram, 0xcc24a9, 1) = indirect((ram, 0xcc24a9, 1), (const, 0x32, 4)) | (ram, 0xcc24a9, 1) | (ram, 0xcc24a9, 1), (const, 0x32, 4) | inferred |
| 107 | 0x5d5d48 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x32, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x32, 4) | inferred |
| 108 | 0x5d5d48 | (ram, 0xcdcae9, 1) = indirect((ram, 0xcdcae9, 1), (const, 0x32, 4)) | (ram, 0xcdcae9, 1) | (ram, 0xcdcae9, 1), (const, 0x32, 4) | inferred |
| 109 | 0x5d5d48 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x32, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x32, 4) | inferred |
| 110 | 0x5d5d48 | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0x32, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0x32, 4) | inferred |
| 111 | 0x5d5d4c | (ram, 0x31ed60, 8)() |  | (ram, 0x31ed60, 8) | inferred |
| 112 | 0x5d5d4c | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x34, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x34, 4) | inferred |
| 113 | 0x5d5d4c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x34, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x34, 4) | inferred |
| 114 | 0x5d5d4c | (ram, 0xcc24a8, 1) = indirect((ram, 0xcc24a8, 1), (const, 0x34, 4)) | (ram, 0xcc24a8, 1) | (ram, 0xcc24a8, 1), (const, 0x34, 4) | inferred |
| 115 | 0x5d5d4c | (ram, 0xcc24a9, 1) = indirect((ram, 0xcc24a9, 1), (const, 0x34, 4)) | (ram, 0xcc24a9, 1) | (ram, 0xcc24a9, 1), (const, 0x34, 4) | inferred |
| 116 | 0x5d5d4c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x34, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x34, 4) | inferred |
| 117 | 0x5d5d4c | (ram, 0xcdcae9, 1) = indirect((ram, 0xcdcae9, 1), (const, 0x34, 4)) | (ram, 0xcdcae9, 1) | (ram, 0xcdcae9, 1), (const, 0x34, 4) | inferred |
| 118 | 0x5d5d4c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x34, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x34, 4) | inferred |
| 119 | 0x5d5d4c | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0x34, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0x34, 4) | inferred |
| 120 | 0x5d5d58 | (ram, 0xcdcae9, 1) = copy((const, 0x0, 1)) | (ram, 0xcdcae9, 1) | (const, 0x0, 1) | inferred |
| 121 | 0x5d5d5c | (ram, 0x32c590, 8)() |  | (ram, 0x32c590, 8) | inferred |
| 122 | 0x5d5d5c | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x3d, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x3d, 4) | inferred |
| 123 | 0x5d5d5c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x3d, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x3d, 4) | inferred |
| 124 | 0x5d5d5c | (ram, 0xcc24a8, 1) = indirect((ram, 0xcc24a8, 1), (const, 0x3d, 4)) | (ram, 0xcc24a8, 1) | (ram, 0xcc24a8, 1), (const, 0x3d, 4) | inferred |
| 125 | 0x5d5d5c | (ram, 0xcc24a9, 1) = indirect((ram, 0xcc24a9, 1), (const, 0x3d, 4)) | (ram, 0xcc24a9, 1) | (ram, 0xcc24a9, 1), (const, 0x3d, 4) | inferred |
| 126 | 0x5d5d5c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x3d, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x3d, 4) | inferred |
| 127 | 0x5d5d5c | (ram, 0xcdcae9, 1) = indirect((ram, 0xcdcae9, 1), (const, 0x3d, 4)) | (ram, 0xcdcae9, 1) | (ram, 0xcdcae9, 1), (const, 0x3d, 4) | inferred |
| 128 | 0x5d5d5c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x3d, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x3d, 4) | inferred |
| 129 | 0x5d5d5c | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0x3d, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0x3d, 4) | inferred |
| 130 | 0x5d5d60 | (ram, 0x32b300, 8)() |  | (ram, 0x32b300, 8) | inferred |
| 131 | 0x5d5d60 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x3f, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x3f, 4) | inferred |
| 132 | 0x5d5d60 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x3f, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x3f, 4) | inferred |
| 133 | 0x5d5d60 | (ram, 0xcc24a8, 1) = indirect((ram, 0xcc24a8, 1), (const, 0x3f, 4)) | (ram, 0xcc24a8, 1) | (ram, 0xcc24a8, 1), (const, 0x3f, 4) | inferred |
| 134 | 0x5d5d60 | (ram, 0xcc24a9, 1) = indirect((ram, 0xcc24a9, 1), (const, 0x3f, 4)) | (ram, 0xcc24a9, 1) | (ram, 0xcc24a9, 1), (const, 0x3f, 4) | inferred |
| 135 | 0x5d5d60 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x3f, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x3f, 4) | inferred |
| 136 | 0x5d5d60 | (ram, 0xcdcae9, 1) = indirect((ram, 0xcdcae9, 1), (const, 0x3f, 4)) | (ram, 0xcdcae9, 1) | (ram, 0xcdcae9, 1), (const, 0x3f, 4) | inferred |
| 137 | 0x5d5d60 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x3f, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x3f, 4) | inferred |
| 138 | 0x5d5d60 | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0x3f, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0x3f, 4) | inferred |
| 139 | 0x5d5d64 | (ram, 0x327360, 8)() |  | (ram, 0x327360, 8) | inferred |
| 140 | 0x5d5d64 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x41, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x41, 4) | inferred |
| 141 | 0x5d5d64 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x41, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x41, 4) | inferred |
| 142 | 0x5d5d64 | (ram, 0xcc24a8, 1) = indirect((ram, 0xcc24a8, 1), (const, 0x41, 4)) | (ram, 0xcc24a8, 1) | (ram, 0xcc24a8, 1), (const, 0x41, 4) | inferred |
| 143 | 0x5d5d64 | (ram, 0xcc24a9, 1) = indirect((ram, 0xcc24a9, 1), (const, 0x41, 4)) | (ram, 0xcc24a9, 1) | (ram, 0xcc24a9, 1), (const, 0x41, 4) | inferred |
| 144 | 0x5d5d64 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x41, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x41, 4) | inferred |
| 145 | 0x5d5d64 | (ram, 0xcdcae9, 1) = indirect((ram, 0xcdcae9, 1), (const, 0x41, 4)) | (ram, 0xcdcae9, 1) | (ram, 0xcdcae9, 1), (const, 0x41, 4) | inferred |
| 146 | 0x5d5d64 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x41, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x41, 4) | inferred |
| 147 | 0x5d5d64 | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0x41, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0x41, 4) | inferred |
| 148 | 0x5d5d70 | (ram, 0x328f30, 8)((unique, 0x1000021d, 8)) |  | (ram, 0x328f30, 8), (unique, 0x1000021d, 8) | inferred |
| 149 | 0x5d5d70 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x46, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x46, 4) | inferred |
| 150 | 0x5d5d70 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x46, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x46, 4) | inferred |
| 151 | 0x5d5d70 | (ram, 0xcc24a8, 1) = indirect((ram, 0xcc24a8, 1), (const, 0x46, 4)) | (ram, 0xcc24a8, 1) | (ram, 0xcc24a8, 1), (const, 0x46, 4) | inferred |
| 152 | 0x5d5d70 | (ram, 0xcc24a9, 1) = indirect((ram, 0xcc24a9, 1), (const, 0x46, 4)) | (ram, 0xcc24a9, 1) | (ram, 0xcc24a9, 1), (const, 0x46, 4) | inferred |
| 153 | 0x5d5d70 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x46, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x46, 4) | inferred |
| 154 | 0x5d5d70 | (ram, 0xcdcae9, 1) = indirect((ram, 0xcdcae9, 1), (const, 0x46, 4)) | (ram, 0xcdcae9, 1) | (ram, 0xcdcae9, 1), (const, 0x46, 4) | inferred |
| 155 | 0x5d5d70 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x46, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x46, 4) | inferred |
| 156 | 0x5d5d70 | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0x46, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0x46, 4) | inferred |
| 157 | 0x5d5d70 | (unique, 0x1000021d, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x1000021d, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 158 | 0x5d5d78 | (ram, 0x32d350, 8)((const, 0x0, 1)) |  | (ram, 0x32d350, 8), (const, 0x0, 1) | inferred |
| 159 | 0x5d5d78 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x4a, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x4a, 4) | inferred |
| 160 | 0x5d5d78 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x4a, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x4a, 4) | inferred |
| 161 | 0x5d5d78 | (ram, 0xcc24a8, 1) = indirect((ram, 0xcc24a8, 1), (const, 0x4a, 4)) | (ram, 0xcc24a8, 1) | (ram, 0xcc24a8, 1), (const, 0x4a, 4) | inferred |
| 162 | 0x5d5d78 | (ram, 0xcc24a9, 1) = indirect((ram, 0xcc24a9, 1), (const, 0x4a, 4)) | (ram, 0xcc24a9, 1) | (ram, 0xcc24a9, 1), (const, 0x4a, 4) | inferred |
| 163 | 0x5d5d78 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x4a, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x4a, 4) | inferred |
| 164 | 0x5d5d78 | (ram, 0xcdcae9, 1) = indirect((ram, 0xcdcae9, 1), (const, 0x4a, 4)) | (ram, 0xcdcae9, 1) | (ram, 0xcdcae9, 1), (const, 0x4a, 4) | inferred |
| 165 | 0x5d5d78 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x4a, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x4a, 4) | inferred |
| 166 | 0x5d5d78 | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0x4a, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0x4a, 4) | inferred |
| 167 | 0x5d5d7c | (ram, 0x329220, 8)() |  | (ram, 0x329220, 8) | inferred |
| 168 | 0x5d5d7c | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x4c, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x4c, 4) | inferred |
| 169 | 0x5d5d7c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x4c, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x4c, 4) | inferred |
| 170 | 0x5d5d7c | (ram, 0xcc24a8, 1) = indirect((ram, 0xcc24a8, 1), (const, 0x4c, 4)) | (ram, 0xcc24a8, 1) | (ram, 0xcc24a8, 1), (const, 0x4c, 4) | inferred |
| 171 | 0x5d5d7c | (ram, 0xcc24a9, 1) = indirect((ram, 0xcc24a9, 1), (const, 0x4c, 4)) | (ram, 0xcc24a9, 1) | (ram, 0xcc24a9, 1), (const, 0x4c, 4) | inferred |
| 172 | 0x5d5d7c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x4c, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x4c, 4) | inferred |
| 173 | 0x5d5d7c | (ram, 0xcdcae9, 1) = indirect((ram, 0xcdcae9, 1), (const, 0x4c, 4)) | (ram, 0xcdcae9, 1) | (ram, 0xcdcae9, 1), (const, 0x4c, 4) | inferred |
| 174 | 0x5d5d7c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x4c, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x4c, 4) | inferred |
| 175 | 0x5d5d7c | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0x4c, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0x4c, 4) | inferred |
| 176 | 0x5d5d8c | (ram, 0x32afd0, 8)((const, 0x42f00000, 4), (const, 0x0, 1)) |  | (ram, 0x32afd0, 8), (const, 0x42f00000, 4), (const, 0x0, 1) | inferred |
| 177 | 0x5d5d8c | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x57, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x57, 4) | inferred |
| 178 | 0x5d5d8c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x57, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x57, 4) | inferred |
| 179 | 0x5d5d8c | (ram, 0xcc24a8, 1) = indirect((ram, 0xcc24a8, 1), (const, 0x57, 4)) | (ram, 0xcc24a8, 1) | (ram, 0xcc24a8, 1), (const, 0x57, 4) | inferred |
| 180 | 0x5d5d8c | (ram, 0xcc24a9, 1) = indirect((ram, 0xcc24a9, 1), (const, 0x57, 4)) | (ram, 0xcc24a9, 1) | (ram, 0xcc24a9, 1), (const, 0x57, 4) | inferred |
| 181 | 0x5d5d8c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x57, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x57, 4) | inferred |
| 182 | 0x5d5d8c | (ram, 0xcdcae9, 1) = indirect((ram, 0xcdcae9, 1), (const, 0x57, 4)) | (ram, 0xcdcae9, 1) | (ram, 0xcdcae9, 1), (const, 0x57, 4) | inferred |
| 183 | 0x5d5d8c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x57, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x57, 4) | inferred |
| 184 | 0x5d5d8c | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0x57, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0x57, 4) | inferred |
| 185 | 0x5d5da4 | (ram, 0xdc7efc, 4) = copy((const, 0x43fa0000, 4)) | (ram, 0xdc7efc, 4) | (const, 0x43fa0000, 4) | inferred |
| 186 | 0x5d5da8 | (ram, 0xcc2418, 4) = copy((const, 0x0, 4)) | (ram, 0xcc2418, 4) | (const, 0x0, 4) | inferred |
| 187 | 0x5d5dac | (ram, 0x31e2d0, 8)() |  | (ram, 0x31e2d0, 8) | inferred |
| 188 | 0x5d5dac | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x65, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x65, 4) | inferred |
| 189 | 0x5d5dac | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x65, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x65, 4) | inferred |
| 190 | 0x5d5dac | (ram, 0xcc24a8, 1) = indirect((ram, 0xcc24a8, 1), (const, 0x65, 4)) | (ram, 0xcc24a8, 1) | (ram, 0xcc24a8, 1), (const, 0x65, 4) | inferred |
| 191 | 0x5d5dac | (ram, 0xcc24a9, 1) = indirect((ram, 0xcc24a9, 1), (const, 0x65, 4)) | (ram, 0xcc24a9, 1) | (ram, 0xcc24a9, 1), (const, 0x65, 4) | inferred |
| 192 | 0x5d5dac | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x65, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x65, 4) | inferred |
| 193 | 0x5d5dac | (ram, 0xcdcae9, 1) = indirect((ram, 0xcdcae9, 1), (const, 0x65, 4)) | (ram, 0xcdcae9, 1) | (ram, 0xcdcae9, 1), (const, 0x65, 4) | inferred |
| 194 | 0x5d5dac | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x65, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x65, 4) | inferred |
| 195 | 0x5d5dac | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0x65, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0x65, 4) | inferred |
| 196 | 0x5d5db0 | (ram, 0x320f80, 8)() |  | (ram, 0x320f80, 8) | inferred |
| 197 | 0x5d5db0 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x67, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x67, 4) | inferred |
| 198 | 0x5d5db0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x67, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x67, 4) | inferred |
| 199 | 0x5d5db0 | (ram, 0xcc24a8, 1) = indirect((ram, 0xcc24a8, 1), (const, 0x67, 4)) | (ram, 0xcc24a8, 1) | (ram, 0xcc24a8, 1), (const, 0x67, 4) | inferred |
| 200 | 0x5d5db0 | (ram, 0xcc24a9, 1) = indirect((ram, 0xcc24a9, 1), (const, 0x67, 4)) | (ram, 0xcc24a9, 1) | (ram, 0xcc24a9, 1), (const, 0x67, 4) | inferred |
| 201 | 0x5d5db0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x67, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x67, 4) | inferred |
| 202 | 0x5d5db0 | (ram, 0xcdcae9, 1) = indirect((ram, 0xcdcae9, 1), (const, 0x67, 4)) | (ram, 0xcdcae9, 1) | (ram, 0xcdcae9, 1), (const, 0x67, 4) | inferred |
| 203 | 0x5d5db0 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x67, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x67, 4) | inferred |
| 204 | 0x5d5db0 | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0x67, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0x67, 4) | inferred |
| 205 | 0x5d5db4 | (ram, 0x327e60, 8)() |  | (ram, 0x327e60, 8) | inferred |
| 206 | 0x5d5db4 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x69, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x69, 4) | inferred |
| 207 | 0x5d5db4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x69, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x69, 4) | inferred |
| 208 | 0x5d5db4 | (ram, 0xcc24a8, 1) = indirect((ram, 0xcc24a8, 1), (const, 0x69, 4)) | (ram, 0xcc24a8, 1) | (ram, 0xcc24a8, 1), (const, 0x69, 4) | inferred |
| 209 | 0x5d5db4 | (ram, 0xcc24a9, 1) = indirect((ram, 0xcc24a9, 1), (const, 0x69, 4)) | (ram, 0xcc24a9, 1) | (ram, 0xcc24a9, 1), (const, 0x69, 4) | inferred |
| 210 | 0x5d5db4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x69, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x69, 4) | inferred |
| 211 | 0x5d5db4 | (ram, 0xcdcae9, 1) = indirect((ram, 0xcdcae9, 1), (const, 0x69, 4)) | (ram, 0xcdcae9, 1) | (ram, 0xcdcae9, 1), (const, 0x69, 4) | inferred |
| 212 | 0x5d5db4 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x69, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x69, 4) | inferred |
| 213 | 0x5d5db4 | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0x69, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0x69, 4) | inferred |
| 214 | 0x5d5dc4 | (ram, 0x32d5f0, 8)((unique, 0x10000255, 8)) |  | (ram, 0x32d5f0, 8), (unique, 0x10000255, 8) | inferred |
| 215 | 0x5d5dc4 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x6f, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x6f, 4) | inferred |
| 216 | 0x5d5dc4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x6f, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x6f, 4) | inferred |
| 217 | 0x5d5dc4 | (ram, 0xcc24a8, 1) = indirect((ram, 0xcc24a8, 1), (const, 0x6f, 4)) | (ram, 0xcc24a8, 1) | (ram, 0xcc24a8, 1), (const, 0x6f, 4) | inferred |
| 218 | 0x5d5dc4 | (ram, 0xcc24a9, 1) = indirect((ram, 0xcc24a9, 1), (const, 0x6f, 4)) | (ram, 0xcc24a9, 1) | (ram, 0xcc24a9, 1), (const, 0x6f, 4) | inferred |
| 219 | 0x5d5dc4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x6f, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x6f, 4) | inferred |
| 220 | 0x5d5dc4 | (ram, 0xcdcae9, 1) = indirect((ram, 0xcdcae9, 1), (const, 0x6f, 4)) | (ram, 0xcdcae9, 1) | (ram, 0xcdcae9, 1), (const, 0x6f, 4) | inferred |
| 221 | 0x5d5dc4 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x6f, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x6f, 4) | inferred |
| 222 | 0x5d5dc4 | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0x6f, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0x6f, 4) | inferred |
| 223 | 0x5d5dc4 | (unique, 0x10000255, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000255, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 224 | 0x5d5dcc | (ram, 0x32d5f0, 8)((unique, 0x10000265, 8)) |  | (ram, 0x32d5f0, 8), (unique, 0x10000265, 8) | inferred |
| 225 | 0x5d5dcc | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x78, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x78, 4) | inferred |
| 226 | 0x5d5dcc | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x78, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x78, 4) | inferred |
| 227 | 0x5d5dcc | (ram, 0xcc24a8, 1) = indirect((ram, 0xcc24a8, 1), (const, 0x78, 4)) | (ram, 0xcc24a8, 1) | (ram, 0xcc24a8, 1), (const, 0x78, 4) | inferred |
| 228 | 0x5d5dcc | (ram, 0xcc24a9, 1) = indirect((ram, 0xcc24a9, 1), (const, 0x78, 4)) | (ram, 0xcc24a9, 1) | (ram, 0xcc24a9, 1), (const, 0x78, 4) | inferred |
| 229 | 0x5d5dcc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x78, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x78, 4) | inferred |
| 230 | 0x5d5dcc | (ram, 0xcdcae9, 1) = indirect((ram, 0xcdcae9, 1), (const, 0x78, 4)) | (ram, 0xcdcae9, 1) | (ram, 0xcdcae9, 1), (const, 0x78, 4) | inferred |
| 231 | 0x5d5dcc | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x78, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x78, 4) | inferred |
| 232 | 0x5d5dcc | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0x78, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0x78, 4) | inferred |
| 233 | 0x5d5dcc | (unique, 0x1000025d, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x1000025d, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 234 | 0x5d5dcc | (unique, 0x10000265, 8) = ptradd((unique, 0x1000025d, 8), (const, 0x1, 8), (const, 0x1d8, 8)) | (unique, 0x10000265, 8) | (unique, 0x1000025d, 8), (const, 0x1, 8), (const, 0x1d8, 8) | inferred |
| 235 | 0x5d5dd8 | (ram, 0xcdcae8, 1) = copy((const, 0x0, 1)) | (ram, 0xcdcae8, 1) | (const, 0x0, 1) | inferred |
| 236 | 0x5d5ddc | (ram, 0x31a4d0, 8)() |  | (ram, 0x31a4d0, 8) | inferred |
| 237 | 0x5d5ddc | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x81, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x81, 4) | inferred |
| 238 | 0x5d5ddc | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x81, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x81, 4) | inferred |
| 239 | 0x5d5ddc | (ram, 0xcc24a8, 1) = indirect((ram, 0xcc24a8, 1), (const, 0x81, 4)) | (ram, 0xcc24a8, 1) | (ram, 0xcc24a8, 1), (const, 0x81, 4) | inferred |
| 240 | 0x5d5ddc | (ram, 0xcc24a9, 1) = indirect((ram, 0xcc24a9, 1), (const, 0x81, 4)) | (ram, 0xcc24a9, 1) | (ram, 0xcc24a9, 1), (const, 0x81, 4) | inferred |
| 241 | 0x5d5ddc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x81, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x81, 4) | inferred |
| 242 | 0x5d5ddc | (ram, 0xcdcae9, 1) = indirect((ram, 0xcdcae9, 1), (const, 0x81, 4)) | (ram, 0xcdcae9, 1) | (ram, 0xcdcae9, 1), (const, 0x81, 4) | inferred |
| 243 | 0x5d5ddc | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x81, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x81, 4) | inferred |
| 244 | 0x5d5ddc | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0x81, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0x81, 4) | inferred |
| 245 | 0x5d5df0 | (ram, 0xcc24a9, 1) = copy((const, 0x0, 1)) | (ram, 0xcc24a9, 1) | (const, 0x0, 1) | inferred |
| 246 | 0x5d5df4 | (ram, 0xcc24a8, 1) = copy((const, 0x0, 1)) | (ram, 0xcc24a8, 1) | (const, 0x0, 1) | inferred |
| 247 | 0x5d5df8 | (ram, 0x323e20, 8)() |  | (ram, 0x323e20, 8) | inferred |
| 248 | 0x5d5df8 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x91, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x91, 4) | inferred |
| 249 | 0x5d5df8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x91, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x91, 4) | inferred |
| 250 | 0x5d5df8 | (ram, 0xcc24a8, 1) = indirect((ram, 0xcc24a8, 1), (const, 0x91, 4)) | (ram, 0xcc24a8, 1) | (ram, 0xcc24a8, 1), (const, 0x91, 4) | inferred |
| 251 | 0x5d5df8 | (ram, 0xcc24a9, 1) = indirect((ram, 0xcc24a9, 1), (const, 0x91, 4)) | (ram, 0xcc24a9, 1) | (ram, 0xcc24a9, 1), (const, 0x91, 4) | inferred |
| 252 | 0x5d5df8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x91, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x91, 4) | inferred |
| 253 | 0x5d5df8 | (ram, 0xcdcae9, 1) = indirect((ram, 0xcdcae9, 1), (const, 0x91, 4)) | (ram, 0xcdcae9, 1) | (ram, 0xcdcae9, 1), (const, 0x91, 4) | inferred |
| 254 | 0x5d5df8 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x91, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x91, 4) | inferred |
| 255 | 0x5d5df8 | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0x91, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0x91, 4) | inferred |
| 256 | 0x5d5dfc | (ram, 0x322580, 8)() |  | (ram, 0x322580, 8) | inferred |
| 257 | 0x5d5dfc | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x93, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x93, 4) | inferred |
| 258 | 0x5d5dfc | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x93, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x93, 4) | inferred |
| 259 | 0x5d5dfc | (ram, 0xcc24a8, 1) = indirect((ram, 0xcc24a8, 1), (const, 0x93, 4)) | (ram, 0xcc24a8, 1) | (ram, 0xcc24a8, 1), (const, 0x93, 4) | inferred |
| 260 | 0x5d5dfc | (ram, 0xcc24a9, 1) = indirect((ram, 0xcc24a9, 1), (const, 0x93, 4)) | (ram, 0xcc24a9, 1) | (ram, 0xcc24a9, 1), (const, 0x93, 4) | inferred |
| 261 | 0x5d5dfc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x93, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x93, 4) | inferred |
| 262 | 0x5d5dfc | (ram, 0xcdcae9, 1) = indirect((ram, 0xcdcae9, 1), (const, 0x93, 4)) | (ram, 0xcdcae9, 1) | (ram, 0xcdcae9, 1), (const, 0x93, 4) | inferred |
| 263 | 0x5d5dfc | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x93, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x93, 4) | inferred |
| 264 | 0x5d5dfc | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0x93, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0x93, 4) | inferred |
| 265 | 0x5d5e00 | (ram, 0x3283f0, 8)() |  | (ram, 0x3283f0, 8) | inferred |
| 266 | 0x5d5e00 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x95, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x95, 4) | inferred |
| 267 | 0x5d5e00 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x95, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x95, 4) | inferred |
| 268 | 0x5d5e00 | (ram, 0xcc24a8, 1) = indirect((ram, 0xcc24a8, 1), (const, 0x95, 4)) | (ram, 0xcc24a8, 1) | (ram, 0xcc24a8, 1), (const, 0x95, 4) | inferred |
| 269 | 0x5d5e00 | (ram, 0xcc24a9, 1) = indirect((ram, 0xcc24a9, 1), (const, 0x95, 4)) | (ram, 0xcc24a9, 1) | (ram, 0xcc24a9, 1), (const, 0x95, 4) | inferred |
| 270 | 0x5d5e00 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x95, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x95, 4) | inferred |
| 271 | 0x5d5e00 | (ram, 0xcdcae9, 1) = indirect((ram, 0xcdcae9, 1), (const, 0x95, 4)) | (ram, 0xcdcae9, 1) | (ram, 0xcdcae9, 1), (const, 0x95, 4) | inferred |
| 272 | 0x5d5e00 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x95, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x95, 4) | inferred |
| 273 | 0x5d5e00 | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0x95, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0x95, 4) | inferred |
| 274 | 0x5d5e04 | (ram, 0x3292d0, 8)() |  | (ram, 0x3292d0, 8) | inferred |
| 275 | 0x5d5e04 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x97, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x97, 4) | inferred |
| 276 | 0x5d5e04 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x97, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x97, 4) | inferred |
| 277 | 0x5d5e04 | (ram, 0xcc24a8, 1) = indirect((ram, 0xcc24a8, 1), (const, 0x97, 4)) | (ram, 0xcc24a8, 1) | (ram, 0xcc24a8, 1), (const, 0x97, 4) | inferred |
| 278 | 0x5d5e04 | (ram, 0xcc24a9, 1) = indirect((ram, 0xcc24a9, 1), (const, 0x97, 4)) | (ram, 0xcc24a9, 1) | (ram, 0xcc24a9, 1), (const, 0x97, 4) | inferred |
| 279 | 0x5d5e04 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x97, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x97, 4) | inferred |
| 280 | 0x5d5e04 | (ram, 0xcdcae9, 1) = indirect((ram, 0xcdcae9, 1), (const, 0x97, 4)) | (ram, 0xcdcae9, 1) | (ram, 0xcdcae9, 1), (const, 0x97, 4) | inferred |
| 281 | 0x5d5e04 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x97, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x97, 4) | inferred |
| 282 | 0x5d5e04 | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0x97, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0x97, 4) | inferred |
| 283 | 0x5d5e0c | (ram, 0x32f5f0, 8)((const, 0x3e8, 4)) |  | (ram, 0x32f5f0, 8), (const, 0x3e8, 4) | inferred |
| 284 | 0x5d5e0c | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x9a, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x9a, 4) | inferred |
| 285 | 0x5d5e0c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x9a, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x9a, 4) | inferred |
| 286 | 0x5d5e0c | (ram, 0xcc24a8, 1) = indirect((ram, 0xcc24a8, 1), (const, 0x9a, 4)) | (ram, 0xcc24a8, 1) | (ram, 0xcc24a8, 1), (const, 0x9a, 4) | inferred |
| 287 | 0x5d5e0c | (ram, 0xcc24a9, 1) = indirect((ram, 0xcc24a9, 1), (const, 0x9a, 4)) | (ram, 0xcc24a9, 1) | (ram, 0xcc24a9, 1), (const, 0x9a, 4) | inferred |
| 288 | 0x5d5e0c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x9a, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x9a, 4) | inferred |
| 289 | 0x5d5e0c | (ram, 0xcdcae9, 1) = indirect((ram, 0xcdcae9, 1), (const, 0x9a, 4)) | (ram, 0xcdcae9, 1) | (ram, 0xcdcae9, 1), (const, 0x9a, 4) | inferred |
| 290 | 0x5d5e0c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x9a, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x9a, 4) | inferred |
| 291 | 0x5d5e0c | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0x9a, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0x9a, 4) | inferred |
| 292 | 0x5d5e10 | (ram, 0x31d600, 8)() |  | (ram, 0x31d600, 8) | inferred |
| 293 | 0x5d5e10 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x9c, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x9c, 4) | inferred |
| 294 | 0x5d5e10 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x9c, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x9c, 4) | inferred |
| 295 | 0x5d5e10 | (ram, 0xcc24a8, 1) = indirect((ram, 0xcc24a8, 1), (const, 0x9c, 4)) | (ram, 0xcc24a8, 1) | (ram, 0xcc24a8, 1), (const, 0x9c, 4) | inferred |
| 296 | 0x5d5e10 | (ram, 0xcc24a9, 1) = indirect((ram, 0xcc24a9, 1), (const, 0x9c, 4)) | (ram, 0xcc24a9, 1) | (ram, 0xcc24a9, 1), (const, 0x9c, 4) | inferred |
| 297 | 0x5d5e10 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x9c, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x9c, 4) | inferred |
| 298 | 0x5d5e10 | (ram, 0xcdcae9, 1) = indirect((ram, 0xcdcae9, 1), (const, 0x9c, 4)) | (ram, 0xcdcae9, 1) | (ram, 0xcdcae9, 1), (const, 0x9c, 4) | inferred |
| 299 | 0x5d5e10 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x9c, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x9c, 4) | inferred |
| 300 | 0x5d5e10 | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0x9c, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0x9c, 4) | inferred |
| 301 | 0x5d5e14 | (ram, 0x31f200, 8)() |  | (ram, 0x31f200, 8) | inferred |
| 302 | 0x5d5e14 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x9e, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x9e, 4) | inferred |
| 303 | 0x5d5e14 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x9e, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x9e, 4) | inferred |
| 304 | 0x5d5e14 | (ram, 0xcc24a8, 1) = indirect((ram, 0xcc24a8, 1), (const, 0x9e, 4)) | (ram, 0xcc24a8, 1) | (ram, 0xcc24a8, 1), (const, 0x9e, 4) | inferred |
| 305 | 0x5d5e14 | (ram, 0xcc24a9, 1) = indirect((ram, 0xcc24a9, 1), (const, 0x9e, 4)) | (ram, 0xcc24a9, 1) | (ram, 0xcc24a9, 1), (const, 0x9e, 4) | inferred |
| 306 | 0x5d5e14 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x9e, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x9e, 4) | inferred |
| 307 | 0x5d5e14 | (ram, 0xcdcae9, 1) = indirect((ram, 0xcdcae9, 1), (const, 0x9e, 4)) | (ram, 0xcdcae9, 1) | (ram, 0xcdcae9, 1), (const, 0x9e, 4) | inferred |
| 308 | 0x5d5e14 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0x9e, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0x9e, 4) | inferred |
| 309 | 0x5d5e14 | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0x9e, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0x9e, 4) | inferred |
| 310 | 0x5d5e18 | (ram, 0x321e00, 8)() |  | (ram, 0x321e00, 8) | inferred |
| 311 | 0x5d5e18 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0xa0, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0xa0, 4) | inferred |
| 312 | 0x5d5e18 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xa0, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xa0, 4) | inferred |
| 313 | 0x5d5e18 | (ram, 0xcc24a8, 1) = indirect((ram, 0xcc24a8, 1), (const, 0xa0, 4)) | (ram, 0xcc24a8, 1) | (ram, 0xcc24a8, 1), (const, 0xa0, 4) | inferred |
| 314 | 0x5d5e18 | (ram, 0xcc24a9, 1) = indirect((ram, 0xcc24a9, 1), (const, 0xa0, 4)) | (ram, 0xcc24a9, 1) | (ram, 0xcc24a9, 1), (const, 0xa0, 4) | inferred |
| 315 | 0x5d5e18 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xa0, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xa0, 4) | inferred |
| 316 | 0x5d5e18 | (ram, 0xcdcae9, 1) = indirect((ram, 0xcdcae9, 1), (const, 0xa0, 4)) | (ram, 0xcdcae9, 1) | (ram, 0xcdcae9, 1), (const, 0xa0, 4) | inferred |
| 317 | 0x5d5e18 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xa0, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xa0, 4) | inferred |
| 318 | 0x5d5e18 | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0xa0, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0xa0, 4) | inferred |
| 319 | 0x5d5e1c | (ram, 0x31c090, 8)() |  | (ram, 0x31c090, 8) | inferred |
| 320 | 0x5d5e1c | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0xa2, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0xa2, 4) | inferred |
| 321 | 0x5d5e1c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xa2, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xa2, 4) | inferred |
| 322 | 0x5d5e1c | (ram, 0xcc24a8, 1) = indirect((ram, 0xcc24a8, 1), (const, 0xa2, 4)) | (ram, 0xcc24a8, 1) | (ram, 0xcc24a8, 1), (const, 0xa2, 4) | inferred |
| 323 | 0x5d5e1c | (ram, 0xcc24a9, 1) = indirect((ram, 0xcc24a9, 1), (const, 0xa2, 4)) | (ram, 0xcc24a9, 1) | (ram, 0xcc24a9, 1), (const, 0xa2, 4) | inferred |
| 324 | 0x5d5e1c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xa2, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xa2, 4) | inferred |
| 325 | 0x5d5e1c | (ram, 0xcdcae9, 1) = indirect((ram, 0xcdcae9, 1), (const, 0xa2, 4)) | (ram, 0xcdcae9, 1) | (ram, 0xcdcae9, 1), (const, 0xa2, 4) | inferred |
| 326 | 0x5d5e1c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xa2, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xa2, 4) | inferred |
| 327 | 0x5d5e1c | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0xa2, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0xa2, 4) | inferred |
| 328 | 0x5d5e20 | (ram, 0x31b970, 8)() |  | (ram, 0x31b970, 8) | inferred |
| 329 | 0x5d5e20 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0xa4, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0xa4, 4) | inferred |
| 330 | 0x5d5e20 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xa4, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xa4, 4) | inferred |
| 331 | 0x5d5e20 | (ram, 0xcc24a8, 1) = indirect((ram, 0xcc24a8, 1), (const, 0xa4, 4)) | (ram, 0xcc24a8, 1) | (ram, 0xcc24a8, 1), (const, 0xa4, 4) | inferred |
| 332 | 0x5d5e20 | (ram, 0xcc24a9, 1) = indirect((ram, 0xcc24a9, 1), (const, 0xa4, 4)) | (ram, 0xcc24a9, 1) | (ram, 0xcc24a9, 1), (const, 0xa4, 4) | inferred |
| 333 | 0x5d5e20 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xa4, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xa4, 4) | inferred |
| 334 | 0x5d5e20 | (ram, 0xcdcae9, 1) = indirect((ram, 0xcdcae9, 1), (const, 0xa4, 4)) | (ram, 0xcdcae9, 1) | (ram, 0xcdcae9, 1), (const, 0xa4, 4) | inferred |
| 335 | 0x5d5e20 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xa4, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xa4, 4) | inferred |
| 336 | 0x5d5e20 | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0xa4, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0xa4, 4) | inferred |
| 337 | 0x5d5e24 | (ram, 0x31fdc0, 8)() |  | (ram, 0x31fdc0, 8) | inferred |
| 338 | 0x5d5e24 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0xa6, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0xa6, 4) | inferred |
| 339 | 0x5d5e24 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xa6, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xa6, 4) | inferred |
| 340 | 0x5d5e24 | (ram, 0xcc24a8, 1) = indirect((ram, 0xcc24a8, 1), (const, 0xa6, 4)) | (ram, 0xcc24a8, 1) | (ram, 0xcc24a8, 1), (const, 0xa6, 4) | inferred |
| 341 | 0x5d5e24 | (ram, 0xcc24a9, 1) = indirect((ram, 0xcc24a9, 1), (const, 0xa6, 4)) | (ram, 0xcc24a9, 1) | (ram, 0xcc24a9, 1), (const, 0xa6, 4) | inferred |
| 342 | 0x5d5e24 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xa6, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xa6, 4) | inferred |
| 343 | 0x5d5e24 | (ram, 0xcdcae9, 1) = indirect((ram, 0xcdcae9, 1), (const, 0xa6, 4)) | (ram, 0xcdcae9, 1) | (ram, 0xcdcae9, 1), (const, 0xa6, 4) | inferred |
| 344 | 0x5d5e24 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xa6, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xa6, 4) | inferred |
| 345 | 0x5d5e24 | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0xa6, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0xa6, 4) | inferred |
| 346 | 0x5d5e28 | (ram, 0x31d270, 8)() |  | (ram, 0x31d270, 8) | inferred |
| 347 | 0x5d5e28 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0xa8, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0xa8, 4) | inferred |
| 348 | 0x5d5e28 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xa8, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xa8, 4) | inferred |
| 349 | 0x5d5e28 | (ram, 0xcc24a8, 1) = indirect((ram, 0xcc24a8, 1), (const, 0xa8, 4)) | (ram, 0xcc24a8, 1) | (ram, 0xcc24a8, 1), (const, 0xa8, 4) | inferred |
| 350 | 0x5d5e28 | (ram, 0xcc24a9, 1) = indirect((ram, 0xcc24a9, 1), (const, 0xa8, 4)) | (ram, 0xcc24a9, 1) | (ram, 0xcc24a9, 1), (const, 0xa8, 4) | inferred |
| 351 | 0x5d5e28 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xa8, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xa8, 4) | inferred |
| 352 | 0x5d5e28 | (ram, 0xcdcae9, 1) = indirect((ram, 0xcdcae9, 1), (const, 0xa8, 4)) | (ram, 0xcdcae9, 1) | (ram, 0xcdcae9, 1), (const, 0xa8, 4) | inferred |
| 353 | 0x5d5e28 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xa8, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xa8, 4) | inferred |
| 354 | 0x5d5e28 | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0xa8, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0xa8, 4) | inferred |
| 355 | 0x5d5e30 | (ram, 0x31d050, 8)((const, 0x0, 1)) |  | (ram, 0x31d050, 8), (const, 0x0, 1) | inferred |
| 356 | 0x5d5e30 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0xac, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0xac, 4) | inferred |
| 357 | 0x5d5e30 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xac, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xac, 4) | inferred |
| 358 | 0x5d5e30 | (ram, 0xcc24a8, 1) = indirect((ram, 0xcc24a8, 1), (const, 0xac, 4)) | (ram, 0xcc24a8, 1) | (ram, 0xcc24a8, 1), (const, 0xac, 4) | inferred |
| 359 | 0x5d5e30 | (ram, 0xcc24a9, 1) = indirect((ram, 0xcc24a9, 1), (const, 0xac, 4)) | (ram, 0xcc24a9, 1) | (ram, 0xcc24a9, 1), (const, 0xac, 4) | inferred |
| 360 | 0x5d5e30 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xac, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xac, 4) | inferred |
| 361 | 0x5d5e30 | (ram, 0xcdcae9, 1) = indirect((ram, 0xcdcae9, 1), (const, 0xac, 4)) | (ram, 0xcdcae9, 1) | (ram, 0xcdcae9, 1), (const, 0xac, 4) | inferred |
| 362 | 0x5d5e30 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xac, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xac, 4) | inferred |
| 363 | 0x5d5e30 | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0xac, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0xac, 4) | inferred |
| 364 | 0x5d5e34 | (ram, 0x3190d0, 8)() |  | (ram, 0x3190d0, 8) | inferred |
| 365 | 0x5d5e34 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0xae, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0xae, 4) | inferred |
| 366 | 0x5d5e34 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xae, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xae, 4) | inferred |
| 367 | 0x5d5e34 | (ram, 0xcc24a8, 1) = indirect((ram, 0xcc24a8, 1), (const, 0xae, 4)) | (ram, 0xcc24a8, 1) | (ram, 0xcc24a8, 1), (const, 0xae, 4) | inferred |
| 368 | 0x5d5e34 | (ram, 0xcc24a9, 1) = indirect((ram, 0xcc24a9, 1), (const, 0xae, 4)) | (ram, 0xcc24a9, 1) | (ram, 0xcc24a9, 1), (const, 0xae, 4) | inferred |
| 369 | 0x5d5e34 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xae, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xae, 4) | inferred |
| 370 | 0x5d5e34 | (ram, 0xcdcae9, 1) = indirect((ram, 0xcdcae9, 1), (const, 0xae, 4)) | (ram, 0xcdcae9, 1) | (ram, 0xcdcae9, 1), (const, 0xae, 4) | inferred |
| 371 | 0x5d5e34 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xae, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xae, 4) | inferred |
| 372 | 0x5d5e34 | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0xae, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0xae, 4) | inferred |
| 373 | 0x5d5e38 | (ram, 0x32a9c0, 8)() |  | (ram, 0x32a9c0, 8) | inferred |
| 374 | 0x5d5e38 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0xb0, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0xb0, 4) | inferred |
| 375 | 0x5d5e38 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xb0, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xb0, 4) | inferred |
| 376 | 0x5d5e38 | (ram, 0xcc24a8, 1) = indirect((ram, 0xcc24a8, 1), (const, 0xb0, 4)) | (ram, 0xcc24a8, 1) | (ram, 0xcc24a8, 1), (const, 0xb0, 4) | inferred |
| 377 | 0x5d5e38 | (ram, 0xcc24a9, 1) = indirect((ram, 0xcc24a9, 1), (const, 0xb0, 4)) | (ram, 0xcc24a9, 1) | (ram, 0xcc24a9, 1), (const, 0xb0, 4) | inferred |
| 378 | 0x5d5e38 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xb0, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xb0, 4) | inferred |
| 379 | 0x5d5e38 | (ram, 0xcdcae9, 1) = indirect((ram, 0xcdcae9, 1), (const, 0xb0, 4)) | (ram, 0xcdcae9, 1) | (ram, 0xcdcae9, 1), (const, 0xb0, 4) | inferred |
| 380 | 0x5d5e38 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xb0, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xb0, 4) | inferred |
| 381 | 0x5d5e38 | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0xb0, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0xb0, 4) | inferred |
| 382 | 0x5d5e3c | (ram, 0x325fa0, 8)() |  | (ram, 0x325fa0, 8) | inferred |
| 383 | 0x5d5e3c | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0xb2, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0xb2, 4) | inferred |
| 384 | 0x5d5e3c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xb2, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xb2, 4) | inferred |
| 385 | 0x5d5e3c | (ram, 0xcc24a8, 1) = indirect((ram, 0xcc24a8, 1), (const, 0xb2, 4)) | (ram, 0xcc24a8, 1) | (ram, 0xcc24a8, 1), (const, 0xb2, 4) | inferred |
| 386 | 0x5d5e3c | (ram, 0xcc24a9, 1) = indirect((ram, 0xcc24a9, 1), (const, 0xb2, 4)) | (ram, 0xcc24a9, 1) | (ram, 0xcc24a9, 1), (const, 0xb2, 4) | inferred |
| 387 | 0x5d5e3c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xb2, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xb2, 4) | inferred |
| 388 | 0x5d5e3c | (ram, 0xcdcae9, 1) = indirect((ram, 0xcdcae9, 1), (const, 0xb2, 4)) | (ram, 0xcdcae9, 1) | (ram, 0xcdcae9, 1), (const, 0xb2, 4) | inferred |
| 389 | 0x5d5e3c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xb2, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xb2, 4) | inferred |
| 390 | 0x5d5e3c | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0xb2, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0xb2, 4) | inferred |
| 391 | 0x5d5e40 | (ram, 0x3209f0, 8)() |  | (ram, 0x3209f0, 8) | inferred |
| 392 | 0x5d5e40 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0xb4, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0xb4, 4) | inferred |
| 393 | 0x5d5e40 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xb4, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xb4, 4) | inferred |
| 394 | 0x5d5e40 | (ram, 0xcc24a8, 1) = indirect((ram, 0xcc24a8, 1), (const, 0xb4, 4)) | (ram, 0xcc24a8, 1) | (ram, 0xcc24a8, 1), (const, 0xb4, 4) | inferred |
| 395 | 0x5d5e40 | (ram, 0xcc24a9, 1) = indirect((ram, 0xcc24a9, 1), (const, 0xb4, 4)) | (ram, 0xcc24a9, 1) | (ram, 0xcc24a9, 1), (const, 0xb4, 4) | inferred |
| 396 | 0x5d5e40 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xb4, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xb4, 4) | inferred |
| 397 | 0x5d5e40 | (ram, 0xcdcae9, 1) = indirect((ram, 0xcdcae9, 1), (const, 0xb4, 4)) | (ram, 0xcdcae9, 1) | (ram, 0xcdcae9, 1), (const, 0xb4, 4) | inferred |
| 398 | 0x5d5e40 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xb4, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xb4, 4) | inferred |
| 399 | 0x5d5e40 | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0xb4, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0xb4, 4) | inferred |
| 400 | 0x5d5e44 | (ram, 0x330bd0, 8)() |  | (ram, 0x330bd0, 8) | inferred |
| 401 | 0x5d5e44 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0xb6, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0xb6, 4) | inferred |
| 402 | 0x5d5e44 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xb6, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xb6, 4) | inferred |
| 403 | 0x5d5e44 | (ram, 0xcc24a8, 1) = indirect((ram, 0xcc24a8, 1), (const, 0xb6, 4)) | (ram, 0xcc24a8, 1) | (ram, 0xcc24a8, 1), (const, 0xb6, 4) | inferred |
| 404 | 0x5d5e44 | (ram, 0xcc24a9, 1) = indirect((ram, 0xcc24a9, 1), (const, 0xb6, 4)) | (ram, 0xcc24a9, 1) | (ram, 0xcc24a9, 1), (const, 0xb6, 4) | inferred |
| 405 | 0x5d5e44 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xb6, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xb6, 4) | inferred |
| 406 | 0x5d5e44 | (ram, 0xcdcae9, 1) = indirect((ram, 0xcdcae9, 1), (const, 0xb6, 4)) | (ram, 0xcdcae9, 1) | (ram, 0xcdcae9, 1), (const, 0xb6, 4) | inferred |
| 407 | 0x5d5e44 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xb6, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xb6, 4) | inferred |
| 408 | 0x5d5e44 | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0xb6, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0xb6, 4) | inferred |
| 409 | 0x5d5e50 | (ram, 0x327ae0, 8)((unique, 0x1000024d, 8)) |  | (ram, 0x327ae0, 8), (unique, 0x1000024d, 8) | inferred |
| 410 | 0x5d5e50 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0xbb, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0xbb, 4) | inferred |
| 411 | 0x5d5e50 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xbb, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xbb, 4) | inferred |
| 412 | 0x5d5e50 | (ram, 0xcc24a8, 1) = indirect((ram, 0xcc24a8, 1), (const, 0xbb, 4)) | (ram, 0xcc24a8, 1) | (ram, 0xcc24a8, 1), (const, 0xbb, 4) | inferred |
| 413 | 0x5d5e50 | (ram, 0xcc24a9, 1) = indirect((ram, 0xcc24a9, 1), (const, 0xbb, 4)) | (ram, 0xcc24a9, 1) | (ram, 0xcc24a9, 1), (const, 0xbb, 4) | inferred |
| 414 | 0x5d5e50 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xbb, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xbb, 4) | inferred |
| 415 | 0x5d5e50 | (ram, 0xcdcae9, 1) = indirect((ram, 0xcdcae9, 1), (const, 0xbb, 4)) | (ram, 0xcdcae9, 1) | (ram, 0xcdcae9, 1), (const, 0xbb, 4) | inferred |
| 416 | 0x5d5e50 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xbb, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xbb, 4) | inferred |
| 417 | 0x5d5e50 | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0xbb, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0xbb, 4) | inferred |
| 418 | 0x5d5e50 | (unique, 0x1000024d, 8) = ptrsub((const, 0x0, 8), (const, 0xcc12d8, 8)) | (unique, 0x1000024d, 8) | (const, 0x0, 8), (const, 0xcc12d8, 8) | inferred |
| 419 | 0x5d5e5c | (ram, 0x31c160, 8)((unique, 0x1000026d, 8)) |  | (ram, 0x31c160, 8), (unique, 0x1000026d, 8) | inferred |
| 420 | 0x5d5e5c | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0xc0, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0xc0, 4) | inferred |
| 421 | 0x5d5e5c | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xc0, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xc0, 4) | inferred |
| 422 | 0x5d5e5c | (ram, 0xcc24a8, 1) = indirect((ram, 0xcc24a8, 1), (const, 0xc0, 4)) | (ram, 0xcc24a8, 1) | (ram, 0xcc24a8, 1), (const, 0xc0, 4) | inferred |
| 423 | 0x5d5e5c | (ram, 0xcc24a9, 1) = indirect((ram, 0xcc24a9, 1), (const, 0xc0, 4)) | (ram, 0xcc24a9, 1) | (ram, 0xcc24a9, 1), (const, 0xc0, 4) | inferred |
| 424 | 0x5d5e5c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xc0, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xc0, 4) | inferred |
| 425 | 0x5d5e5c | (ram, 0xcdcae9, 1) = indirect((ram, 0xcdcae9, 1), (const, 0xc0, 4)) | (ram, 0xcdcae9, 1) | (ram, 0xcdcae9, 1), (const, 0xc0, 4) | inferred |
| 426 | 0x5d5e5c | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xc0, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xc0, 4) | inferred |
| 427 | 0x5d5e5c | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0xc0, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0xc0, 4) | inferred |
| 428 | 0x5d5e5c | (unique, 0x1000026d, 8) = ptrsub((const, 0x0, 8), (const, 0xd2c588, 8)) | (unique, 0x1000026d, 8) | (const, 0x0, 8), (const, 0xd2c588, 8) | inferred |
| 429 | 0x5d5e68 | (ram, 0x31b9f0, 8)((unique, 0x10000275, 8)) |  | (ram, 0x31b9f0, 8), (unique, 0x10000275, 8) | inferred |
| 430 | 0x5d5e68 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0xc5, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0xc5, 4) | inferred |
| 431 | 0x5d5e68 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xc5, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xc5, 4) | inferred |
| 432 | 0x5d5e68 | (ram, 0xcc24a8, 1) = indirect((ram, 0xcc24a8, 1), (const, 0xc5, 4)) | (ram, 0xcc24a8, 1) | (ram, 0xcc24a8, 1), (const, 0xc5, 4) | inferred |
| 433 | 0x5d5e68 | (ram, 0xcc24a9, 1) = indirect((ram, 0xcc24a9, 1), (const, 0xc5, 4)) | (ram, 0xcc24a9, 1) | (ram, 0xcc24a9, 1), (const, 0xc5, 4) | inferred |
| 434 | 0x5d5e68 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xc5, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xc5, 4) | inferred |
| 435 | 0x5d5e68 | (ram, 0xcdcae9, 1) = indirect((ram, 0xcdcae9, 1), (const, 0xc5, 4)) | (ram, 0xcdcae9, 1) | (ram, 0xcdcae9, 1), (const, 0xc5, 4) | inferred |
| 436 | 0x5d5e68 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xc5, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xc5, 4) | inferred |
| 437 | 0x5d5e68 | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0xc5, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0xc5, 4) | inferred |
| 438 | 0x5d5e68 | (unique, 0x10000275, 8) = ptrsub((const, 0x0, 8), (const, 0xd36618, 8)) | (unique, 0x10000275, 8) | (const, 0x0, 8), (const, 0xd36618, 8) | inferred |
| 439 | 0x5d5e74 | (ram, 0x329650, 8)((unique, 0x1000027d, 8)) |  | (ram, 0x329650, 8), (unique, 0x1000027d, 8) | inferred |
| 440 | 0x5d5e74 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0xca, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0xca, 4) | inferred |
| 441 | 0x5d5e74 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xca, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xca, 4) | inferred |
| 442 | 0x5d5e74 | (ram, 0xcc24a8, 1) = indirect((ram, 0xcc24a8, 1), (const, 0xca, 4)) | (ram, 0xcc24a8, 1) | (ram, 0xcc24a8, 1), (const, 0xca, 4) | inferred |
| 443 | 0x5d5e74 | (ram, 0xcc24a9, 1) = indirect((ram, 0xcc24a9, 1), (const, 0xca, 4)) | (ram, 0xcc24a9, 1) | (ram, 0xcc24a9, 1), (const, 0xca, 4) | inferred |
| 444 | 0x5d5e74 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xca, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xca, 4) | inferred |
| 445 | 0x5d5e74 | (ram, 0xcdcae9, 1) = indirect((ram, 0xcdcae9, 1), (const, 0xca, 4)) | (ram, 0xcdcae9, 1) | (ram, 0xcdcae9, 1), (const, 0xca, 4) | inferred |
| 446 | 0x5d5e74 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xca, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xca, 4) | inferred |
| 447 | 0x5d5e74 | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0xca, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0xca, 4) | inferred |
| 448 | 0x5d5e74 | (unique, 0x1000027d, 8) = ptrsub((const, 0x0, 8), (const, 0xdb4540, 8)) | (unique, 0x1000027d, 8) | (const, 0x0, 8), (const, 0xdb4540, 8) | inferred |
| 449 | 0x5d5e80 | (ram, 0x326b90, 8)((unique, 0x10000285, 8)) |  | (ram, 0x326b90, 8), (unique, 0x10000285, 8) | inferred |
| 450 | 0x5d5e80 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0xcf, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0xcf, 4) | inferred |
| 451 | 0x5d5e80 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xcf, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xcf, 4) | inferred |
| 452 | 0x5d5e80 | (ram, 0xcc24a8, 1) = indirect((ram, 0xcc24a8, 1), (const, 0xcf, 4)) | (ram, 0xcc24a8, 1) | (ram, 0xcc24a8, 1), (const, 0xcf, 4) | inferred |
| 453 | 0x5d5e80 | (ram, 0xcc24a9, 1) = indirect((ram, 0xcc24a9, 1), (const, 0xcf, 4)) | (ram, 0xcc24a9, 1) | (ram, 0xcc24a9, 1), (const, 0xcf, 4) | inferred |
| 454 | 0x5d5e80 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xcf, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xcf, 4) | inferred |
| 455 | 0x5d5e80 | (ram, 0xcdcae9, 1) = indirect((ram, 0xcdcae9, 1), (const, 0xcf, 4)) | (ram, 0xcdcae9, 1) | (ram, 0xcdcae9, 1), (const, 0xcf, 4) | inferred |
| 456 | 0x5d5e80 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xcf, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xcf, 4) | inferred |
| 457 | 0x5d5e80 | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0xcf, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0xcf, 4) | inferred |
| 458 | 0x5d5e80 | (unique, 0x10000285, 8) = ptrsub((const, 0x0, 8), (const, 0xdeb040, 8)) | (unique, 0x10000285, 8) | (const, 0x0, 8), (const, 0xdeb040, 8) | inferred |
| 459 | 0x5d5e84 | (ram, 0x31a880, 8)() |  | (ram, 0x31a880, 8) | inferred |
| 460 | 0x5d5e84 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0xd1, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0xd1, 4) | inferred |
| 461 | 0x5d5e84 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xd1, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xd1, 4) | inferred |
| 462 | 0x5d5e84 | (ram, 0xcc24a8, 1) = indirect((ram, 0xcc24a8, 1), (const, 0xd1, 4)) | (ram, 0xcc24a8, 1) | (ram, 0xcc24a8, 1), (const, 0xd1, 4) | inferred |
| 463 | 0x5d5e84 | (ram, 0xcc24a9, 1) = indirect((ram, 0xcc24a9, 1), (const, 0xd1, 4)) | (ram, 0xcc24a9, 1) | (ram, 0xcc24a9, 1), (const, 0xd1, 4) | inferred |
| 464 | 0x5d5e84 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xd1, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xd1, 4) | inferred |
| 465 | 0x5d5e84 | (ram, 0xcdcae9, 1) = indirect((ram, 0xcdcae9, 1), (const, 0xd1, 4)) | (ram, 0xcdcae9, 1) | (ram, 0xcdcae9, 1), (const, 0xd1, 4) | inferred |
| 466 | 0x5d5e84 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xd1, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xd1, 4) | inferred |
| 467 | 0x5d5e84 | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0xd1, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0xd1, 4) | inferred |
| 468 | 0x5d5e90 | (ram, 0x32a160, 8)((unique, 0x10000225, 8)) |  | (ram, 0x32a160, 8), (unique, 0x10000225, 8) | inferred |
| 469 | 0x5d5e90 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0xd6, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0xd6, 4) | inferred |
| 470 | 0x5d5e90 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xd6, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xd6, 4) | inferred |
| 471 | 0x5d5e90 | (ram, 0xcc24a8, 1) = indirect((ram, 0xcc24a8, 1), (const, 0xd6, 4)) | (ram, 0xcc24a8, 1) | (ram, 0xcc24a8, 1), (const, 0xd6, 4) | inferred |
| 472 | 0x5d5e90 | (ram, 0xcc24a9, 1) = indirect((ram, 0xcc24a9, 1), (const, 0xd6, 4)) | (ram, 0xcc24a9, 1) | (ram, 0xcc24a9, 1), (const, 0xd6, 4) | inferred |
| 473 | 0x5d5e90 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xd6, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xd6, 4) | inferred |
| 474 | 0x5d5e90 | (ram, 0xcdcae9, 1) = indirect((ram, 0xcdcae9, 1), (const, 0xd6, 4)) | (ram, 0xcdcae9, 1) | (ram, 0xcdcae9, 1), (const, 0xd6, 4) | inferred |
| 475 | 0x5d5e90 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xd6, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xd6, 4) | inferred |
| 476 | 0x5d5e90 | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0xd6, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0xd6, 4) | inferred |
| 477 | 0x5d5e90 | (unique, 0x10000225, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x10000225, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 478 | 0x5d5ea0 | (unique, 0x31300, 1) = int_equal((ram, 0x9be7ed, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (ram, 0x9be7ed, 1), (const, 0x0, 1) | inferred |
| 479 | 0x5d5ea0 | if ((unique, 0x31300, 1)) goto (ram, 0x5d5ec0, 1) |  | (ram, 0x5d5ec0, 1), (unique, 0x31300, 1) | inferred |
| 480 | 0x5d5ea4 | (ram, 0x31b110, 8)() |  | (ram, 0x31b110, 8) | inferred |
| 481 | 0x5d5ea4 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0xe0, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0xe0, 4) | inferred |
| 482 | 0x5d5ea4 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xe0, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xe0, 4) | inferred |
| 483 | 0x5d5ea4 | (ram, 0xcc24a8, 1) = indirect((ram, 0xcc24a8, 1), (const, 0xe0, 4)) | (ram, 0xcc24a8, 1) | (ram, 0xcc24a8, 1), (const, 0xe0, 4) | inferred |
| 484 | 0x5d5ea4 | (ram, 0xcc24a9, 1) = indirect((ram, 0xcc24a9, 1), (const, 0xe0, 4)) | (ram, 0xcc24a9, 1) | (ram, 0xcc24a9, 1), (const, 0xe0, 4) | inferred |
| 485 | 0x5d5ea4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xe0, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xe0, 4) | inferred |
| 486 | 0x5d5ea4 | (ram, 0xcdcae9, 1) = indirect((ram, 0xcdcae9, 1), (const, 0xe0, 4)) | (ram, 0xcdcae9, 1) | (ram, 0xcdcae9, 1), (const, 0xe0, 4) | inferred |
| 487 | 0x5d5ea4 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xe0, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xe0, 4) | inferred |
| 488 | 0x5d5ea4 | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0xe0, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0xe0, 4) | inferred |
| 489 | 0x5d5ea8 | (ram, 0x3306e0, 8)() |  | (ram, 0x3306e0, 8) | inferred |
| 490 | 0x5d5ea8 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0xe2, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0xe2, 4) | inferred |
| 491 | 0x5d5ea8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xe2, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xe2, 4) | inferred |
| 492 | 0x5d5ea8 | (ram, 0xcc24a8, 1) = indirect((ram, 0xcc24a8, 1), (const, 0xe2, 4)) | (ram, 0xcc24a8, 1) | (ram, 0xcc24a8, 1), (const, 0xe2, 4) | inferred |
| 493 | 0x5d5ea8 | (ram, 0xcc24a9, 1) = indirect((ram, 0xcc24a9, 1), (const, 0xe2, 4)) | (ram, 0xcc24a9, 1) | (ram, 0xcc24a9, 1), (const, 0xe2, 4) | inferred |
| 494 | 0x5d5ea8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xe2, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xe2, 4) | inferred |
| 495 | 0x5d5ea8 | (ram, 0xcdcae9, 1) = indirect((ram, 0xcdcae9, 1), (const, 0xe2, 4)) | (ram, 0xcdcae9, 1) | (ram, 0xcdcae9, 1), (const, 0xe2, 4) | inferred |
| 496 | 0x5d5ea8 | (ram, 0xd9b378, 8) = indirect((ram, 0xd9b378, 8), (const, 0xe2, 4)) | (ram, 0xd9b378, 8) | (ram, 0xd9b378, 8), (const, 0xe2, 4) | inferred |
| 497 | 0x5d5ea8 | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0xe2, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0xe2, 4) | inferred |
| 498 | 0x5d5eac | (ram, 0x328710, 8)() |  | (ram, 0x328710, 8) | inferred |
| 499 | 0x5d5eac | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0xe4, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0xe4, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5d5cf0\n0x5d5ea0"]
    BB1["Block 1\n0x5d5ea4\n0x5d5ebc"]
    BB2["Block 2\n0x5d5ec0\n0x5d5eec"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d5cf0 | 0x5d5ea0 | 0 | 2 |
| 1 | 0x5d5ea4 | 0x5d5ebc | 1 | 1 |
| 2 | 0x5d5ec0 | 0x5d5eec | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x5d5cf0\n0x5d5ea3"]
    BB1["Block 1\n0x5d5ea4\n0x5d5ebf"]
    BB2["Block 2\n0x5d5ec0\n0x5d5eef"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d5cf0 | 0x5d5ea3 | 109 |
| 1 | 0x5d5ea4 | 0x5d5ebf | 7 |
| 2 | 0x5d5ec0 | 0x5d5eef | 12 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x323710, 8) |
| call_arg | callee: (ram, 0x31ca10, 8) |
| call_arg | callee: (ram, 0x32cea0, 8) |
| call_arg | callee: (ram, 0x323bd0, 8) |
| call_arg | callee: (ram, 0x323710, 8) |
| call_arg | callee: (ram, 0x329850, 8) |
| call_arg | callee: (ram, 0x32b520, 8) |
| call_arg | callee: (ram, 0x327180, 8) |
| call_arg | callee: (ram, 0x323f40, 8) |
| call_arg | callee: (ram, 0x327090, 8) |
| call_arg | callee: (ram, 0x31c380, 8) |
| call_arg | callee: (ram, 0x32b8b0, 8) |
| call_arg | callee: (ram, 0x31ed60, 8) |
| call_arg | callee: (ram, 0x32c590, 8) |
| call_arg | callee: (ram, 0x32b300, 8) |
| call_arg | callee: (ram, 0x327360, 8) |
| call_arg | callee: (ram, 0x328f30, 8) |
| call_arg | callee: (ram, 0x32d350, 8) |
| call_arg | callee: (ram, 0x329220, 8) |
| call_arg | callee: (ram, 0x32afd0, 8) |
| call_arg | callee: (ram, 0x31e2d0, 8) |
| call_arg | callee: (ram, 0x320f80, 8) |
| call_arg | callee: (ram, 0x327e60, 8) |
| call_arg | callee: (ram, 0x32d5f0, 8) |
| call_arg | callee: (ram, 0x32d5f0, 8) |
| call_arg | callee: (ram, 0x31a4d0, 8) |
| call_arg | callee: (ram, 0x323e20, 8) |
| call_arg | callee: (ram, 0x322580, 8) |
| call_arg | callee: (ram, 0x3283f0, 8) |
| call_arg | callee: (ram, 0x3292d0, 8) |

## Call Graph

```mermaid
flowchart LR
    ReInitGameObjectVariables["ReInitGameObjectVariables"]
    InitialiseWhenRestarting_caller["InitialiseWhenRestarting"]
    InitialiseWhenRestarting_caller --> ReInitGameObjectVariables
    Init_callee["Init"]
    ReInitGameObjectVariables -->|"call"| Init_callee
    InitAtStartOfGame_callee["InitAtStartOfGame"]
    ReInitGameObjectVariables -->|"call"| InitAtStartOfGame_callee
    InitAtStartOfGame_callee["InitAtStartOfGame"]
    ReInitGameObjectVariables -->|"call"| InitAtStartOfGame_callee
    InitialiseStaticVariables_callee["InitialiseStaticVariables"]
    ReInitGameObjectVariables -->|"call"| InitialiseStaticVariables_callee
    Init_callee["Init"]
    ReInitGameObjectVariables -->|"call"| Init_callee
    SetRwCamera_callee["SetRwCamera"]
    ReInitGameObjectVariables -->|"call"| SetRwCamera_callee
    Clear_callee["Clear"]
    ReInitGameObjectVariables -->|"call"| Clear_callee
    Init_callee["Init"]
    ReInitGameObjectVariables -->|"call"| Init_callee
    Init_callee["Init"]
    ReInitGameObjectVariables -->|"call"| Init_callee
    Init_callee["Init"]
    ReInitGameObjectVariables -->|"call"| Init_callee
    Init_callee["Init"]
    ReInitGameObjectVariables -->|"call"| Init_callee
    Initialise_callee["Initialise"]
    ReInitGameObjectVariables -->|"call"| Initialise_callee
    ScriptResetForEffects_callee["ScriptResetForEffects"]
    ReInitGameObjectVariables -->|"call"| ScriptResetForEffects_callee
    ReInitialise_callee["ReInitialise"]
    ReInitGameObjectVariables -->|"call"| ReInitialise_callee
    Initialise_callee["Initialise"]
    ReInitGameObjectVariables -->|"call"| Initialise_callee
    ReInit_callee["ReInit"]
    ReInitGameObjectVariables -->|"call"| ReInit_callee
    ReInit_callee["ReInit"]
    ReInitGameObjectVariables -->|"call"| ReInit_callee
    Initialise_callee["Initialise"]
    ReInitGameObjectVariables -->|"call"| Initialise_callee
    Initialise_callee["Initialise"]
    ReInitGameObjectVariables -->|"call"| Initialise_callee
    SetFOV_callee["SetFOV"]
    ReInitGameObjectVariables -->|"call"| SetFOV_callee
    Initialise_callee["Initialise"]
    ReInitGameObjectVariables -->|"call"| Initialise_callee
    InitialiseWeapons_callee["InitialiseWeapons"]
    ReInitGameObjectVariables -->|"call"| InitialiseWeapons_callee
    Initialise_callee["Initialise"]
    ReInitGameObjectVariables -->|"call"| Initialise_callee
    Clear_callee["Clear"]
    ReInitGameObjectVariables -->|"call"| Clear_callee
    Clear_callee["Clear"]
    ReInitGameObjectVariables -->|"call"| Clear_callee
    Init_callee["Init"]
    ReInitGameObjectVariables -->|"call"| Init_callee
    Init_callee["Init"]
    ReInitGameObjectVariables -->|"call"| Init_callee
    Initialise_callee["Initialise"]
    ReInitGameObjectVariables -->|"call"| Initialise_callee
    Initialise_callee["Initialise"]
    ReInitGameObjectVariables -->|"call"| Initialise_callee
    Initialise_callee["Initialise"]
    ReInitGameObjectVariables -->|"call"| Initialise_callee
    Initialise_callee["Initialise"]
    ReInitGameObjectVariables -->|"call"| Initialise_callee
    Init_callee["Init"]
    ReInitGameObjectVariables -->|"call"| Init_callee
    InitHelis_callee["InitHelis"]
    ReInitGameObjectVariables -->|"call"| InitHelis_callee
    Init_callee["Init"]
    ReInitGameObjectVariables -->|"call"| Init_callee
    Init_callee["Init"]
    ReInitGameObjectVariables -->|"call"| Init_callee
    Init_callee["Init"]
    ReInitGameObjectVariables -->|"call"| Init_callee
    Init_AfterRestart_callee["Init_AfterRestart"]
    ReInitGameObjectVariables -->|"call"| Init_AfterRestart_callee
    Init_callee["Init"]
    ReInitGameObjectVariables -->|"call"| Init_callee
    DisableCopBikes_callee["DisableCopBikes"]
    ReInitGameObjectVariables -->|"call"| DisableCopBikes_callee
    Init_callee["Init"]
    ReInitGameObjectVariables -->|"call"| Init_callee
    Init_callee["Init"]
    ReInitGameObjectVariables -->|"call"| Init_callee
    Init_callee["Init"]
    ReInitGameObjectVariables -->|"call"| Init_callee
    ReStart_callee["ReStart"]
    ReInitGameObjectVariables -->|"call"| ReStart_callee
    Init_callee["Init"]
    ReInitGameObjectVariables -->|"call"| Init_callee
    Init_callee["Init"]
    ReInitGameObjectVariables -->|"call"| Init_callee
    Init_callee["Init"]
    ReInitGameObjectVariables -->|"call"| Init_callee
    Init_callee["Init"]
    ReInitGameObjectVariables -->|"call"| Init_callee
    Init_callee["Init"]
    ReInitGameObjectVariables -->|"call"| Init_callee
    Init_callee["Init"]
    ReInitGameObjectVariables -->|"call"| Init_callee
    RemoveInappropriatePedModels_callee["RemoveInappropriatePedModels"]
    ReInitGameObjectVariables -->|"call"| RemoveInappropriatePedModels_callee
    ResetStatistics_callee["ResetStatistics"]
    ReInitGameObjectVariables -->|"call"| ResetStatistics_callee
    InitCranes_callee["InitCranes"]
    ReInitGameObjectVariables -->|"call"| InitCranes_callee
    StartTestScript_callee["StartTestScript"]
    ReInitGameObjectVariables -->|"call"| StartTestScript_callee
    Process_callee["Process"]
    ReInitGameObjectVariables -->|"call"| Process_callee
    Process_callee["Process"]
    ReInitGameObjectVariables -->|"call"| Process_callee
    InitTrains_callee["InitTrains"]
    ReInitGameObjectVariables -->|"call"| InitTrains_callee
    GetPad_callee["GetPad"]
    ReInitGameObjectVariables -->|"call"| GetPad_callee
    Clear_callee["Clear"]
    ReInitGameObjectVariables -->|"call"| Clear_callee
    GetPad_callee["GetPad"]
    ReInitGameObjectVariables -->|"call"| GetPad_callee
    Clear_callee["Clear"]
    ReInitGameObjectVariables -->|"call"| Clear_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitialiseWhenRestarting` | `CGame` | `0x5d6108` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Init` | `CCamera` | `0x323710` | `0x5d5d08` | No | Yes | Init |
| `InitAtStartOfGame` | `CGameLogic` | `0x31ca10` | `0x5d5d0c` | No | Yes | InitAtStartOfGame |
| `InitAtStartOfGame` | `CGangWars` | `0x32cea0` | `0x5d5d10` | No | Yes | InitAtStartOfGame |
| `InitialiseStaticVariables` | `CWanted` | `0x323bd0` | `0x5d5d14` | No | Yes | InitialiseStaticVariables |
| `Init` | `CCamera` | `0x323710` | `0x5d5d1c` | No | Yes | Init |
| `SetRwCamera` | `CCamera` | `0x329850` | `0x5d5d30` | No | Yes | SetRwCamera |
| `Clear` | `CSkidmarks` | `0x32b520` | `0x5d5d34` | No | Yes | Clear |
| `Init` | `CWeather` | `0x327180` | `0x5d5d38` | No | Yes | Init |
| `Init` | `CCover` | `0x323f40` | `0x5d5d3c` | No | Yes | Init |
| `Init` | `CUserDisplay` | `0x327090` | `0x5d5d40` | No | Yes | Init |
| `Init` | `CMessages` | `0x31c380` | `0x5d5d44` | No | Yes | Init |
| `Initialise` | `CRestart` | `0x32b8b0` | `0x5d5d48` | No | Yes | Initialise |
| `ScriptResetForEffects` | `CPostEffects` | `0x31ed60` | `0x5d5d4c` | No | Yes | ScriptResetForEffects |
| `ReInitialise` | `CHud` | `0x32c590` | `0x5d5d5c` | No | Yes | ReInitialise |
| `Initialise` | `CRadar` | `0x32b300` | `0x5d5d60` | No | Yes | Initialise |
| `ReInit` | `CCarCtrl` | `0x327360` | `0x5d5d64` | No | Yes | ReInit |
| `ReInit` | `CPathFind` | `0x328f30` | `0x5d5d70` | No | Yes | ReInit |
| `Initialise` | `CTimeCycle` | `0x32d350` | `0x5d5d78` | No | Yes | Initialise |
| `Initialise` | `CPopCycle` | `0x329220` | `0x5d5d7c` | No | Yes | Initialise |
| `SetFOV` | `CDraw` | `0x32afd0` | `0x5d5d8c` | No | Yes | SetFOV |
| `Initialise` | `CPed` | `0x31e2d0` | `0x5d5dac` | No | Yes | Initialise |
| `InitialiseWeapons` | `CWeapon` | `0x320f80` | `0x5d5db0` | No | Yes | InitialiseWeapons |
| `Initialise` | `CPopulation` | `0x327e60` | `0x5d5db4` | No | Yes | Initialise |
| `Clear` | `CPlayerInfo` | `0x32d5f0` | `0x5d5dc4` | No | Yes | Clear |
| `Clear` | `CPlayerInfo` | `0x32d5f0` | `0x5d5dcc` | No | Yes | Clear |
| `Init` | `CGlass` | `0x31a4d0` | `0x5d5ddc` | No | Yes | Init |
| `Init` | `CTheScripts` | `0x323e20` | `0x5d5df8` | No | Yes | Init |
| `Initialise` | `CMenuSystem` | `0x322580` | `0x5d5dfc` | No | Yes | Initialise |
| `Initialise` | `CGangs` | `0x3283f0` | `0x5d5e00` | No | Yes | Initialise |
| `Initialise` | `CTimer` | `0x3292d0` | `0x5d5e04` | No | Yes | Initialise |
| `Initialise` | `CClock` | `0x32f5f0` | `0x5d5e0c` | No | Yes | Initialise |
| `Init` | `CTheCarGenerators` | `0x31d600` | `0x5d5e10` | No | Yes | Init |
| `InitHelis` | `CHeli` | `0x31f200` | `0x5d5e14` | No | Yes | InitHelis |
| `Init` | `CMovingThings` | `0x321e00` | `0x5d5e18` | No | Yes | Init |
| `Init` | `CDarkel` | `0x31c090` | `0x5d5e1c` | No | Yes | Init |
| `Init` | `CStats` | `0x31b970` | `0x5d5e20` | No | Yes | Init |
| `Init_AfterRestart` | `CGarages` | `0x31fdc0` | `0x5d5e24` | No | Yes | Init_AfterRestart |
| `Init` | `CRoadBlocks` | `0x31d270` | `0x5d5e28` | No | Yes | Init |
| `DisableCopBikes` | `CStreaming` | `0x31d050` | `0x5d5e30` | No | Yes | DisableCopBikes |
| `Init` | `CSpecialFX` | `0x3190d0` | `0x5d5e34` | No | Yes | Init |
| `Init` | `CRopes` | `0x32a9c0` | `0x5d5e38` | No | Yes | Init |
| `Init` | `CWaterCannons` | `0x325fa0` | `0x5d5e3c` | No | Yes | Init |
| `ReStart` | `CDecisionMakerTypesFileLoader` | `0x3209f0` | `0x5d5e40` | No | Yes | ReStart |
| `Init` | `CVehicleRecording` | `0x330bd0` | `0x5d5e44` | No | Yes | Init |
| `Init` | `CFireManager` | `0x327ae0` | `0x5d5e50` | No | Yes | Init |
| `Init` | `InteriorManager_c` | `0x31c160` | `0x5d5e5c` | No | Yes | Init |
| `Init` | `ProcObjectMan_c` | `0x31b9f0` | `0x5d5e68` | No | Yes | Init |
| `Init` | `WaterCreatureManager_c` | `0x329650` | `0x5d5e74` | No | Yes | Init |
| `Init` | `CRealTimeShadowManager` | `0x326b90` | `0x5d5e80` | No | Yes | Init |
| `RemoveInappropriatePedModels` | `CStreaming` | `0x31a880` | `0x5d5e84` | No | Yes | RemoveInappropriatePedModels |
| `ResetStatistics` | `CAudioEngine` | `0x32a160` | `0x5d5e90` | No | Yes | ResetStatistics |
| `InitCranes` | `CCranes` | `0x31b110` | `0x5d5ea4` | No | Yes | InitCranes |
| `StartTestScript` | `CTheScripts` | `0x3306e0` | `0x5d5ea8` | No | Yes | StartTestScript |
| `Process` | `CTheScripts` | `0x328710` | `0x5d5eac` | No | Yes | Process |
| `Process` | `CCamera` | `0x323250` | `0x5d5eb8` | No | Yes | Process |
| `InitTrains` | `CTrain` | `0x31beb0` | `0x5d5ebc` | No | Yes | InitTrains |
| `GetPad` | `CPad` | `0x32fa20` | `0x5d5ec4` | No | Yes | GetPad |
| `Clear` | `CPad` | `0x329680` | `0x5d5ed0` | No | Yes | Clear |
| `GetPad` | `CPad` | `0x32fa20` | `0x5d5ed8` | No | Yes | GetPad |
| `Clear` | `CPad` | `0x329680` | `0x5d5eec` | No | Yes | Clear |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x8786d0` | — | — | INDIRECTION | No | Yes |
| `0x8cfc78` | — | — | DATA | No | Yes |
| `0x5d6188` | CGame::InitialiseWhenRestarting | CGame | UNCONDITIONAL_CALL | Yes | Yes |
| `0x5d6260` | CGame::InitialiseWhenRestarting | CGame | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CGame::ReInitGameObjectVariables | CGame | WRITE | Yes | Yes |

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

