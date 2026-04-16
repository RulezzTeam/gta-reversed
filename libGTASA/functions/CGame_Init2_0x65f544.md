# Function: `Init2`

> **Qualified Name:** `CGame::Init2`

| Property | Value |
| -------- | ----- |
| **Address** | `0x65f544` |
| **Signature** | `bool Init2(char * pDatFile)` |
| **Return Type** | `bool` |
| **Namespace** | `CGame` |
| **Class** | `CGame` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 172 |
| **Body Range** | `0x65f544` .. `0x65f7f3` |

## Function Metadata

**Comment:**

Init_overlay.cpp:1131
DWARF DIE: c370e3
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x65f544
 * Qualified namespace: CGame
 * Class / struct (namespace): CGame
 * Signature: bool Init2(char * pDatFile)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: LoadingScreen @ 0x3289c0 | (global)
 * CALLEE: PostZoneCreation @ 0x323270 | CTheZones
 * CALLEE: PostEntryExitsCreation @ 0x32ccd0 | CEntryExitManager
 * CALLEE: PreparePathData @ 0x3305a0 | CPathFind
 * CALLEE: Clear @ 0x32d5f0 | CPlayerInfo
 * CALLEE: LoadPlayerSkin @ 0x331390 | CPlayerInfo
 * CALLEE: TestModelIndices @ 0x31f510 | (global)
 * CALLEE: Init @ 0x324c80 | CClothes
 * CALLEE: WaterLevelInitialise @ 0x320e60 | CWaterLevel
 * CALLEE: SetFOV @ 0x32afd0 | CDraw
 * CALLEE: Initialise @ 0x32f3e0 | CCustomCarPlateMgr
 * CALLEE: LoadInitialVehicles @ 0x31b1b0 | CStreaming
 * CALLEE: LoadInitialPeds @ 0x32bde0 | CStreaming
 * CALLEE: LoadAllRequestedModels @ 0x32f810 | CStreaming
 * CALLEE: LoadAnimFiles @ 0x3309b0 | CAnimManager
 * CALLEE: LoadInitialWeapons @ 0x322ce0 | CStreaming
 * CALLEE: Initialise @ 0x31e2d0 | CPed
 * CALLEE: Init @ 0x32b490 | CRenderer
 * CALLEE: Initialise @ 0x32b300 | CRadar
 * CALLEE: LoadTextures @ 0x32b970 | CRadar
 * CALLEE: InitialiseWeapons @ 0x320f80 | CWeapon
 * CALLEE: Init @ 0x31d270 | CRoadBlocks
 * CALLEE: Initialise @ 0x327e60 | CPopulation
 * CALLEE: Init @ 0x31e4e0 | CCoronas
 * CALLEE: Init @ 0x31be20 | CShadows
 * CALLEE: Init @ 0x32a360 | CWeaponEffects
 * CALLEE: Init @ 0x3293f0 | CSkidmarks
 * CALLEE: Init @ 0x31a4d0 | CGlass
 * CALLEE: Init_AfterRestart @ 0x31fdc0 | CGarages
 * CALLEE: Init @ 0x323e20 | CTheScripts
 * CALLEE: Initialise @ 0x3283f0 | CGangs
 * CALLEE: Initialise @ 0x32f5f0 | CClock
 * TYPE: char * | char
 * TYPE: typedef bool8 uchar | typedef bool8 uchar
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Init_overlay.cpp:1131
   DWARF DIE: c370e3
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

bool CGame::Init2(char *pDatFile)

{
  bool8 bVar1;
  
  LoadingScreen("Loading the Game","Add Particles",(char *)0x0);
  CTheZones::PostZoneCreation();
  CEntryExitManager::PostEntryExitsCreation();
  LoadingScreen("Loading the Game","Setup paths",(char *)0x0);
  CPathFind::PreparePathData(&ThePaths);
                    /* Begin: lexical_block_0
                       Unresolved local var: Int32 C@[???] */
  CPlayerInfo::Clear(CWorld::Players);
  CPlayerInfo::Clear(CWorld::Players + 1);
  CPlayerInfo::LoadPlayerSkin(CWorld::Players);
  TestModelIndices();
  LoadingScreen("Loading the Game","Setup water",(char *)0x0);
  CClothes::Init();
  CWaterLevel::WaterLevelInitialise();
  CDraw::SetFOV(120.0,false);
                    /* Begin: inline void SetLODDistance(float LODDistance) */
  CDraw::ms_fLODDistance = 500.0;
  bVar1 = CCustomCarPlateMgr::Initialise();
  if (bVar1 != '\0') {
    LoadingScreen("Loading the Game","Setup streaming",(char *)0x0);
    CStreaming::LoadInitialVehicles();
    CStreaming::LoadInitialPeds();
    CStreaming::LoadAllRequestedModels(false);
    LoadingScreen("Loading the Game","Load animations",(char *)0x0);
    CAnimManager::LoadAnimFiles();
    LoadingScreen("Loading the Game","Setup streaming",(char *)0x0);
    CStreaming::LoadInitialWeapons();
    CStreaming::LoadAllRequestedModels(false);
    LoadingScreen("Loading the Game","Ped Init",(char *)0x0);
    CPed::Initialise();
    CRenderer::Init();
    LoadingScreen("Loading the Game","Setup game variables",(char *)0x0);
    CRadar::Initialise();
    CRadar::LoadTextures();
    LoadingScreen((char *)0x0,(char *)0x0,(char *)0x0);
    CWeapon::InitialiseWeapons();
    CRoadBlocks::Init();
    LoadingScreen((char *)0x0,(char *)0x0,(char *)0x0);
    CPopulation::Initialise();
    LoadingScreen((char *)0x0,(char *)0x0,(char *)0x0);
    CWorld::PlayerInFocus = '\0';
    CCoronas::Init();
    CShadows::Init();
    LoadingScreen((char *)0x0,(char *)0x0,(char *)0x0);
    CWeaponEffects::Init();
    CSkidmarks::Init();
    CGlass::Init();
    CGarages::Init_AfterRestart();
    LoadingScreen("Loading the Game","Load scripts",(char *)0x0);
    CTheScripts::Init();
    CGangs::Initialise();
    LoadingScreen("Loading the Game","Setup game variables",(char *)0x0);
    CClock::Initialise(1000);
    CHeli::InitHelis();
    CCranes::InitCranes();
    LoadingScreen((char *)0x0,(char *)0x0,(char *)0x0);
    CMovingThings::Init();
    CDarkel::Init();
    LoadingScreen((char *)0x0,(char *)0x0,(char *)0x0);
    CGridRef::Init();
    CStats::Init();
    CClouds::Init();
    CSpecialFX::Init();
    LoadingScreen((char *)0x0,(char *)0x0,(char *)0x0);
    CRopes::Init();
    CWaterCannons::Init();
    CBridge::Init();
    CPedGroups::Init();
    CInformFriendsEventQueue::Init();
    CInformGroupEventQueue::Init();
    LoadingScreen((char *)0x0,(char *)0x0,(char *)0x0);
                    /* Begin: inline void Init(void) */
    CCredits::bCreditsGoing = false;
    CShopping::Init();
    LoadingScreen((char *)0x0,(char *)0x0,(char *)0x0);
  }
  return bVar1 != '\0';
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x65f568` | **CALL** | `` | `(ram, 0x3289c0, 8), (unique, 0x1000025c, 8), (unique, 0x100002ac, 8),...` | Direct function call |
| 1 | `0x65f568` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x65f568` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x65f568` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0x26, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x65f568` | **COPY** | `(unique, 0x1000025c, 8)` | `(const, 0x850261, 8)` | Direct copy/assignment of a value |
| 5 | `0x65f568` | **COPY** | `(unique, 0x100002ac, 8)` | `(const, 0x859a11, 8)` | Direct copy/assignment of a value |
| 6 | `0x65f56c` | **CALL** | `` | `(ram, 0x323270, 8)` | Direct function call |
| 7 | `0x65f56c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x65f56c` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x65f56c` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0x28, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x65f570` | **CALL** | `` | `(ram, 0x32ccd0, 8)` | Direct function call |
| 11 | `0x65f570` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x65f570` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x65f570` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0x2a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x65f584` | **CALL** | `` | `(ram, 0x3289c0, 8), (unique, 0x10000264, 8), (unique, 0x100002b4, 8),...` | Direct function call |
| 15 | `0x65f584` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x65f584` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x65f584` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0x36, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x65f584` | **COPY** | `(unique, 0x10000264, 8)` | `(const, 0x850261, 8)` | Direct copy/assignment of a value |
| 19 | `0x65f584` | **COPY** | `(unique, 0x100002b4, 8)` | `(const, 0x859a1f, 8)` | Direct copy/assignment of a value |
| 20 | `0x65f590` | **CALL** | `` | `(ram, 0x3305a0, 8), (unique, 0x100002fc, 8)` | Direct function call |
| 21 | `0x65f590` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x65f590` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x65f590` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0x3b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x65f590` | **PTRSUB** | `(unique, 0x100002fc, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 25 | `0x65f5a0` | **CALL** | `` | `(ram, 0x32d5f0, 8), (unique, 0x10000304, 8)` | Direct function call |
| 26 | `0x65f5a0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x65f5a0` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x65f5a0` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0x41, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x65f5a0` | **PTRSUB** | `(unique, 0x10000304, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 30 | `0x65f5a8` | **CALL** | `` | `(ram, 0x32d5f0, 8), (unique, 0x1000031c, 8)` | Direct function call |
| 31 | `0x65f5a8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x65f5a8` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x65f5a8` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x65f5a8` | **PTRSUB** | `(unique, 0x10000314, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x65f5a8` | **PTRADD** | `(unique, 0x1000031c, 8)` | `(unique, 0x10000314, 8), (const, 0x1, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 36 | `0x65f5b0` | **CALL** | `` | `(ram, 0x331390, 8), (unique, 0x1000030c, 8)` | Direct function call |
| 37 | `0x65f5b0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x65f5b0` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x65f5b0` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x65f5b0` | **PTRSUB** | `(unique, 0x1000030c, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x65f5b4` | **CALL** | `` | `(ram, 0x31f510, 8)` | Direct function call |
| 42 | `0x65f5b4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x65f5b4` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x65f5b4` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x65f5c8` | **CALL** | `` | `(ram, 0x3289c0, 8), (unique, 0x1000026c, 8), (unique, 0x100002bc, 8),...` | Direct function call |
| 46 | `0x65f5c8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x65f5c8` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x65f5c8` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0x5b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x65f5c8` | **COPY** | `(unique, 0x1000026c, 8)` | `(const, 0x850261, 8)` | Direct copy/assignment of a value |
| 50 | `0x65f5c8` | **COPY** | `(unique, 0x100002bc, 8)` | `(const, 0x859a2b, 8)` | Direct copy/assignment of a value |
| 51 | `0x65f5cc` | **CALL** | `` | `(ram, 0x324c80, 8)` | Direct function call |
| 52 | `0x65f5cc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x65f5cc` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x65f5cc` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x65f5d0` | **CALL** | `` | `(ram, 0x320e60, 8)` | Direct function call |
| 56 | `0x65f5d0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x65f5d0` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x65f5d0` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0x5f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x65f5e0` | **CALL** | `` | `(ram, 0x32afd0, 8), (const, 0x42f00000, 4), (const, 0x0, 1)` | Direct function call |
| 60 | `0x65f5e0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x65f5e0` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x65f5e0` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x65f5f0` | **COPY** | `(ram, 0xdc7efc, 4)` | `(const, 0x43fa0000, 4)` | Direct copy/assignment of a value |
| 64 | `0x65f5f4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32f3e0, 8)` | Direct function call |
| 65 | `0x65f5f4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x65f5f4` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x65f5f4` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x65f5fc` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 69 | `0x65f5fc` | **CBRANCH** | `` | `(ram, 0x65f7e4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 70 | `0x65f61c` | **CALL** | `` | `(ram, 0x3289c0, 8), (unique, 0x10000274, 8), (unique, 0x100002c4, 8),...` | Direct function call |
| 71 | `0x65f61c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x65f61c` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x65f61c` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x65f61c` | **COPY** | `(unique, 0x10000274, 8)` | `(const, 0x850261, 8)` | Direct copy/assignment of a value |
| 75 | `0x65f61c` | **COPY** | `(unique, 0x100002c4, 8)` | `(const, 0x859a37, 8)` | Direct copy/assignment of a value |
| 76 | `0x65f620` | **CALL** | `` | `(ram, 0x31b1b0, 8)` | Direct function call |
| 77 | `0x65f620` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x65f620` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x65f620` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x65f624` | **CALL** | `` | `(ram, 0x32bde0, 8)` | Direct function call |
| 81 | `0x65f624` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x65f624` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x65f624` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0x8f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x65f62c` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x0, 1)` | Direct function call |
| 85 | `0x65f62c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x65f62c` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x65f62c` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0x93, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x65f640` | **CALL** | `` | `(ram, 0x3289c0, 8), (unique, 0x1000027c, 8), (unique, 0x100002d4, 8),...` | Direct function call |
| 89 | `0x65f640` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x65f640` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x65f640` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x65f640` | **COPY** | `(unique, 0x1000027c, 8)` | `(const, 0x850261, 8)` | Direct copy/assignment of a value |
| 93 | `0x65f640` | **COPY** | `(unique, 0x100002d4, 8)` | `(const, 0x859a47, 8)` | Direct copy/assignment of a value |
| 94 | `0x65f644` | **CALL** | `` | `(ram, 0x3309b0, 8)` | Direct function call |
| 95 | `0x65f644` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x65f644` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x65f644` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x65f654` | **CALL** | `` | `(ram, 0x3289c0, 8), (unique, 0x10000284, 8), (unique, 0x100002cc, 8),...` | Direct function call |
| 99 | `0x65f654` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x65f654` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x65f654` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0xa6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x65f654` | **COPY** | `(unique, 0x10000284, 8)` | `(const, 0x850261, 8)` | Direct copy/assignment of a value |
| 103 | `0x65f654` | **COPY** | `(unique, 0x100002cc, 8)` | `(const, 0x859a37, 8)` | Direct copy/assignment of a value |
| 104 | `0x65f658` | **CALL** | `` | `(ram, 0x322ce0, 8)` | Direct function call |
| 105 | `0x65f658` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x65f658` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x65f658` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x65f660` | **CALL** | `` | `(ram, 0x32f810, 8), (const, 0x0, 1)` | Direct function call |
| 109 | `0x65f660` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x65f660` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x65f660` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0xac, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x65f674` | **CALL** | `` | `(ram, 0x3289c0, 8), (unique, 0x1000028c, 8), (unique, 0x100002dc, 8),...` | Direct function call |
| 113 | `0x65f674` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x65f674` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x65f674` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0xb8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x65f674` | **COPY** | `(unique, 0x1000028c, 8)` | `(const, 0x850261, 8)` | Direct copy/assignment of a value |
| 117 | `0x65f674` | **COPY** | `(unique, 0x100002dc, 8)` | `(const, 0x859a57, 8)` | Direct copy/assignment of a value |
| 118 | `0x65f678` | **CALL** | `` | `(ram, 0x31e2d0, 8)` | Direct function call |
| 119 | `0x65f678` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x65f678` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x65f678` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0xba, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x65f67c` | **CALL** | `` | `(ram, 0x32b490, 8)` | Direct function call |
| 123 | `0x65f67c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x65f67c` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x65f67c` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0xbc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x65f694` | **CALL** | `` | `(ram, 0x3289c0, 8), (unique, 0x10000294, 8), (unique, 0x100002e4, 8),...` | Direct function call |
| 127 | `0x65f694` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x65f694` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x65f694` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0xc9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x65f694` | **COPY** | `(unique, 0x10000294, 8)` | `(const, 0x850261, 8)` | Direct copy/assignment of a value |
| 131 | `0x65f694` | **COPY** | `(unique, 0x100002e4, 8)` | `(const, 0x859a60, 8)` | Direct copy/assignment of a value |
| 132 | `0x65f698` | **CALL** | `` | `(ram, 0x32b300, 8)` | Direct function call |
| 133 | `0x65f698` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x65f698` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x65f698` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0xcb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x65f69c` | **CALL** | `` | `(ram, 0x32b970, 8)` | Direct function call |
| 137 | `0x65f69c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x65f69c` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x65f69c` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0xcd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x65f6ac` | **CALL** | `` | `(ram, 0x3289c0, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8)` | Direct function call |
| 141 | `0x65f6ac` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x65f6ac` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x65f6ac` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x65f6b0` | **CALL** | `` | `(ram, 0x320f80, 8)` | Direct function call |
| 145 | `0x65f6b0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x65f6b0` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x65f6b0` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x65f6b4` | **CALL** | `` | `(ram, 0x31d270, 8)` | Direct function call |
| 149 | `0x65f6b4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x65f6b4` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x65f6b4` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x65f6c4` | **CALL** | `` | `(ram, 0x3289c0, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8)` | Direct function call |
| 153 | `0x65f6c4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x65f6c4` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x65f6c4` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x65f6c8` | **CALL** | `` | `(ram, 0x327e60, 8)` | Direct function call |
| 157 | `0x65f6c8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x65f6c8` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x65f6c8` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0xdd, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x65f6d8` | **CALL** | `` | `(ram, 0x3289c0, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8)` | Direct function call |
| 161 | `0x65f6d8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x65f6d8` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x65f6d8` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x65f6e4` | **COPY** | `(ram, 0xcdcae8, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 165 | `0x65f6e8` | **CALL** | `` | `(ram, 0x31e4e0, 8)` | Direct function call |
| 166 | `0x65f6e8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x65f6e8` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x65f6e8` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x65f6ec` | **CALL** | `` | `(ram, 0x31be20, 8)` | Direct function call |
| 170 | `0x65f6ec` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x65f6ec` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x65f6ec` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x65f6fc` | **CALL** | `` | `(ram, 0x3289c0, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8)` | Direct function call |
| 174 | `0x65f6fc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x65f6fc` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x65f6fc` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0xf2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x65f700` | **CALL** | `` | `(ram, 0x32a360, 8)` | Direct function call |
| 178 | `0x65f700` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x65f700` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x65f700` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x65f704` | **CALL** | `` | `(ram, 0x3293f0, 8)` | Direct function call |
| 182 | `0x65f704` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x65f704` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x65f704` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0xf6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x65f708` | **CALL** | `` | `(ram, 0x31a4d0, 8)` | Direct function call |
| 186 | `0x65f708` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x65f708` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x65f708` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0xf8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x65f70c` | **CALL** | `` | `(ram, 0x31fdc0, 8)` | Direct function call |
| 190 | `0x65f70c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x65f70c` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x65f70c` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x65f720` | **CALL** | `` | `(ram, 0x3289c0, 8), (unique, 0x1000029c, 8), (unique, 0x100002f4, 8),...` | Direct function call |
| 194 | `0x65f720` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x65f720` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x65f720` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0x106, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x65f720` | **COPY** | `(unique, 0x1000029c, 8)` | `(const, 0x850261, 8)` | Direct copy/assignment of a value |
| 198 | `0x65f720` | **COPY** | `(unique, 0x100002f4, 8)` | `(const, 0x859a75, 8)` | Direct copy/assignment of a value |
| 199 | `0x65f724` | **CALL** | `` | `(ram, 0x323e20, 8)` | Direct function call |
| 200 | `0x65f724` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x65f724` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x65f724` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x65f728` | **CALL** | `` | `(ram, 0x3283f0, 8)` | Direct function call |
| 204 | `0x65f728` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x65f728` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x65f728` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x65f738` | **CALL** | `` | `(ram, 0x3289c0, 8), (unique, 0x100002a4, 8), (unique, 0x100002ec, 8),...` | Direct function call |
| 208 | `0x65f738` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x65f738` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x65f738` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x65f738` | **COPY** | `(unique, 0x100002a4, 8)` | `(const, 0x850261, 8)` | Direct copy/assignment of a value |
| 212 | `0x65f738` | **COPY** | `(unique, 0x100002ec, 8)` | `(const, 0x859a60, 8)` | Direct copy/assignment of a value |
| 213 | `0x65f740` | **CALL** | `` | `(ram, 0x32f5f0, 8), (const, 0x3e8, 4)` | Direct function call |
| 214 | `0x65f740` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x65f740` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x65f740` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0x112, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x65f744` | **CALL** | `` | `(ram, 0x31f200, 8)` | Direct function call |
| 218 | `0x65f744` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x65f744` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x65f744` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0x114, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x65f748` | **CALL** | `` | `(ram, 0x31b110, 8)` | Direct function call |
| 222 | `0x65f748` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x65f748` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x65f748` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x65f758` | **CALL** | `` | `(ram, 0x3289c0, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8)` | Direct function call |
| 226 | `0x65f758` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x65f758` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x65f758` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x65f75c` | **CALL** | `` | `(ram, 0x321e00, 8)` | Direct function call |
| 230 | `0x65f75c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x65f75c` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x65f75c` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0x11d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x65f760` | **CALL** | `` | `(ram, 0x31c090, 8)` | Direct function call |
| 234 | `0x65f760` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x65f760` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x65f760` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0x11f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x65f770` | **CALL** | `` | `(ram, 0x3289c0, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8)` | Direct function call |
| 238 | `0x65f770` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x65f770` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x65f770` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0x124, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x65f774` | **CALL** | `` | `(ram, 0x32a810, 8)` | Direct function call |
| 242 | `0x65f774` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x65f774` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x65f774` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0x126, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x65f778` | **CALL** | `` | `(ram, 0x31b970, 8)` | Direct function call |
| 246 | `0x65f778` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x65f778` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x65f778` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x65f77c` | **CALL** | `` | `(ram, 0x321170, 8)` | Direct function call |
| 250 | `0x65f77c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x65f77c` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x65f77c` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0x12a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x65f780` | **CALL** | `` | `(ram, 0x3190d0, 8)` | Direct function call |
| 254 | `0x65f780` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x65f780` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x65f780` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0x12c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x65f790` | **CALL** | `` | `(ram, 0x3289c0, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8)` | Direct function call |
| 258 | `0x65f790` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x65f790` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x65f790` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0x131, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x65f794` | **CALL** | `` | `(ram, 0x32a9c0, 8)` | Direct function call |
| 262 | `0x65f794` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x65f794` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x65f794` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0x133, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x65f798` | **CALL** | `` | `(ram, 0x325fa0, 8)` | Direct function call |
| 266 | `0x65f798` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x65f798` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x65f798` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0x135, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x65f79c` | **CALL** | `` | `(ram, 0x32ee30, 8)` | Direct function call |
| 270 | `0x65f79c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x65f79c` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x65f79c` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0x137, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x65f7a0` | **CALL** | `` | `(ram, 0x327cd0, 8)` | Direct function call |
| 274 | `0x65f7a0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x65f7a0` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x65f7a0` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x65f7a4` | **CALL** | `` | `(ram, 0x32cba0, 8)` | Direct function call |
| 278 | `0x65f7a4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x65f7a4` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x65f7a4` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0x13b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x65f7a8` | **CALL** | `` | `(ram, 0x329d30, 8)` | Direct function call |
| 282 | `0x65f7a8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x65f7a8` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x65f7a8` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0x13d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x65f7b8` | **CALL** | `` | `(ram, 0x3289c0, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8)` | Direct function call |
| 286 | `0x65f7b8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x65f7b8` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x65f7b8` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0x142, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x65f7c4` | **COPY** | `(ram, 0xdc7e84, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 290 | `0x65f7c8` | **CALL** | `` | `(ram, 0x32baf0, 8)` | Direct function call |
| 291 | `0x65f7c8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x65f7c8` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x65f7c8` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0x14b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x65f7d8` | **CALL** | `` | `(ram, 0x3289c0, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8)` | Direct function call |
| 295 | `0x65f7d8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x65f7d8` | **INDIRECT** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x65f7d8` | **INDIRECT** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (const, 0x150, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x65f7e0` | **BRANCH** | `` | `(ram, 0x65f7e8, 1)` | Unconditional jump to target address |
| 299 | `0x65f7e8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x65f7e8` | **MULTIEQUAL** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1), (ram, 0xdc7e84, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x65f7e8` | **MULTIEQUAL** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4), (ram, 0xdc7efc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x65f7f0` | **RETURN** | `` | `(const, 0x0, 8), (register, 0x4000, 1)` | Return from current function |
| 303 | `0x65f7f0` | **COPY** | `(register, 0x4000, 1)` | `(unique, 0x31500, 1)` | Direct copy/assignment of a value |
| 304 | `0x65f7f0` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 305 | `0x65f7f0` | **COPY** | `(ram, 0xdc7e84, 1)` | `(ram, 0xdc7e84, 1)` | Direct copy/assignment of a value |
| 306 | `0x65f7f0` | **COPY** | `(ram, 0xdc7efc, 4)` | `(ram, 0xdc7efc, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| PTRADD | Pointer arithmetic with element-size scaling |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pDatFile | (register, 0x4000, 8) | ? | — | — | — | — |
| bVar1 | (register, 0x4000, 1) | ? | — | 114 | 117 | 3 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| pDatFile | char * | 1 |

### SSA Return Variables

| Name | Type | SSA Node |
| --- | --- | --- |
| bVar1 | typedef bool8 uchar | (register, 0x4000, 1) |

### SSA Def-Use Graph

Nodes: 2 | Edges: 2

## Decompiler AST

Nodes: 618 | Edges: 617

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x65f544 | — |
| block_1 | BlockNode | B1 | 0x65f600 | — |
| block_2 | BlockNode | B2 | 0x65f7e8 | — |
| stmt_0 | StmtNode | call | 0x65f568 | 0 |
| expr_1 | ExprNode | None (ram, 0x3289c0, 8), (unique, 0x1000025c, 8), (unique, 0x100002ac, 8), (c... | — | — |
| stmt_2 | StmtNode | assignment | 0x65f568 | 1 |
| expr_3 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x26, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x65f568 | 2 |
| expr_5 | ExprNode | (ram, 0xdc7e84, 1) (ram, 0xdc7e84, 1), (const, 0x26, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x65f568 | 3 |
| expr_7 | ExprNode | (ram, 0xdc7efc, 4) (ram, 0xdc7efc, 4), (const, 0x26, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x65f568 | 4 |
| expr_9 | ExprNode | (unique, 0x1000025c, 8) (const, 0x850261, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x65f568 | 5 |
| expr_11 | ExprNode | (unique, 0x100002ac, 8) (const, 0x859a11, 8) | — | — |
| stmt_12 | StmtNode | call | 0x65f56c | 6 |
| expr_13 | ExprNode | None (ram, 0x323270, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x65f56c | 7 |
| expr_15 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x28, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x65f56c | 8 |
| expr_17 | ExprNode | (ram, 0xdc7e84, 1) (ram, 0xdc7e84, 1), (const, 0x28, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x65f56c | 9 |
| expr_19 | ExprNode | (ram, 0xdc7efc, 4) (ram, 0xdc7efc, 4), (const, 0x28, 4) | — | — |
| stmt_20 | StmtNode | call | 0x65f570 | 10 |
| expr_21 | ExprNode | None (ram, 0x32ccd0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x65f570 | 11 |
| expr_23 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x2a, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x65f570 | 12 |
| expr_25 | ExprNode | (ram, 0xdc7e84, 1) (ram, 0xdc7e84, 1), (const, 0x2a, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x65f570 | 13 |
| expr_27 | ExprNode | (ram, 0xdc7efc, 4) (ram, 0xdc7efc, 4), (const, 0x2a, 4) | — | — |
| stmt_28 | StmtNode | call | 0x65f584 | 14 |
| expr_29 | ExprNode | None (ram, 0x3289c0, 8), (unique, 0x10000264, 8), (unique, 0x100002b4, 8), (c... | — | — |
| stmt_30 | StmtNode | assignment | 0x65f584 | 15 |
| expr_31 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x36, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x65f584 | 16 |
| expr_33 | ExprNode | (ram, 0xdc7e84, 1) (ram, 0xdc7e84, 1), (const, 0x36, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x65f584 | 17 |
| expr_35 | ExprNode | (ram, 0xdc7efc, 4) (ram, 0xdc7efc, 4), (const, 0x36, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x65f584 | 18 |
| expr_37 | ExprNode | (unique, 0x10000264, 8) (const, 0x850261, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x65f584 | 19 |
| expr_39 | ExprNode | (unique, 0x100002b4, 8) (const, 0x859a1f, 8) | — | — |
| stmt_40 | StmtNode | call | 0x65f590 | 20 |
| expr_41 | ExprNode | None (ram, 0x3305a0, 8), (unique, 0x100002fc, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x65f590 | 21 |
| expr_43 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x3b, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x65f590 | 22 |
| expr_45 | ExprNode | (ram, 0xdc7e84, 1) (ram, 0xdc7e84, 1), (const, 0x3b, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x65f590 | 23 |
| expr_47 | ExprNode | (ram, 0xdc7efc, 4) (ram, 0xdc7efc, 4), (const, 0x3b, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x65f590 | 24 |
| expr_49 | ExprNode | (unique, 0x100002fc, 8) (const, 0x0, 8), (const, 0xa869c0, 8) | — | — |
| stmt_50 | StmtNode | call | 0x65f5a0 | 25 |
| expr_51 | ExprNode | None (ram, 0x32d5f0, 8), (unique, 0x10000304, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x65f5a0 | 26 |
| expr_53 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x41, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x65f5a0 | 27 |
| expr_55 | ExprNode | (ram, 0xdc7e84, 1) (ram, 0xdc7e84, 1), (const, 0x41, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x65f5a0 | 28 |
| expr_57 | ExprNode | (ram, 0xdc7efc, 4) (ram, 0xdc7efc, 4), (const, 0x41, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x65f5a0 | 29 |
| expr_59 | ExprNode | (unique, 0x10000304, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_60 | StmtNode | call | 0x65f5a8 | 30 |
| expr_61 | ExprNode | None (ram, 0x32d5f0, 8), (unique, 0x1000031c, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x65f5a8 | 31 |
| expr_63 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x4a, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x65f5a8 | 32 |
| expr_65 | ExprNode | (ram, 0xdc7e84, 1) (ram, 0xdc7e84, 1), (const, 0x4a, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x65f5a8 | 33 |
| expr_67 | ExprNode | (ram, 0xdc7efc, 4) (ram, 0xdc7efc, 4), (const, 0x4a, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x65f5a8 | 34 |
| expr_69 | ExprNode | (unique, 0x10000314, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x65f5a8 | 35 |
| expr_71 | ExprNode | (unique, 0x1000031c, 8) (unique, 0x10000314, 8), (const, 0x1, 8), (const, 0x1... | — | — |
| stmt_72 | StmtNode | call | 0x65f5b0 | 36 |
| expr_73 | ExprNode | None (ram, 0x331390, 8), (unique, 0x1000030c, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x65f5b0 | 37 |
| expr_75 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x4d, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x65f5b0 | 38 |
| expr_77 | ExprNode | (ram, 0xdc7e84, 1) (ram, 0xdc7e84, 1), (const, 0x4d, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x65f5b0 | 39 |
| expr_79 | ExprNode | (ram, 0xdc7efc, 4) (ram, 0xdc7efc, 4), (const, 0x4d, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x65f5b0 | 40 |
| expr_81 | ExprNode | (unique, 0x1000030c, 8) (const, 0x0, 8), (const, 0xcdc738, 8) | — | — |
| stmt_82 | StmtNode | call | 0x65f5b4 | 41 |
| expr_83 | ExprNode | None (ram, 0x31f510, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x65f5b4 | 42 |
| expr_85 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x4f, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x65f5b4 | 43 |
| expr_87 | ExprNode | (ram, 0xdc7e84, 1) (ram, 0xdc7e84, 1), (const, 0x4f, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x65f5b4 | 44 |
| expr_89 | ExprNode | (ram, 0xdc7efc, 4) (ram, 0xdc7efc, 4), (const, 0x4f, 4) | — | — |
| stmt_90 | StmtNode | call | 0x65f5c8 | 45 |
| expr_91 | ExprNode | None (ram, 0x3289c0, 8), (unique, 0x1000026c, 8), (unique, 0x100002bc, 8), (c... | — | — |
| stmt_92 | StmtNode | assignment | 0x65f5c8 | 46 |
| expr_93 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x5b, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x65f5c8 | 47 |
| expr_95 | ExprNode | (ram, 0xdc7e84, 1) (ram, 0xdc7e84, 1), (const, 0x5b, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x65f5c8 | 48 |
| expr_97 | ExprNode | (ram, 0xdc7efc, 4) (ram, 0xdc7efc, 4), (const, 0x5b, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x65f5c8 | 49 |
| expr_99 | ExprNode | (unique, 0x1000026c, 8) (const, 0x850261, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x65f5c8 | 50 |
| expr_101 | ExprNode | (unique, 0x100002bc, 8) (const, 0x859a2b, 8) | — | — |
| stmt_102 | StmtNode | call | 0x65f5cc | 51 |
| expr_103 | ExprNode | None (ram, 0x324c80, 8) | — | — |
| stmt_104 | StmtNode | assignment | 0x65f5cc | 52 |
| expr_105 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x5d, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x65f5cc | 53 |
| expr_107 | ExprNode | (ram, 0xdc7e84, 1) (ram, 0xdc7e84, 1), (const, 0x5d, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x65f5cc | 54 |
| expr_109 | ExprNode | (ram, 0xdc7efc, 4) (ram, 0xdc7efc, 4), (const, 0x5d, 4) | — | — |
| stmt_110 | StmtNode | call | 0x65f5d0 | 55 |
| expr_111 | ExprNode | None (ram, 0x320e60, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x65f5d0 | 56 |
| expr_113 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x5f, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x65f5d0 | 57 |
| expr_115 | ExprNode | (ram, 0xdc7e84, 1) (ram, 0xdc7e84, 1), (const, 0x5f, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x65f5d0 | 58 |
| expr_117 | ExprNode | (ram, 0xdc7efc, 4) (ram, 0xdc7efc, 4), (const, 0x5f, 4) | — | — |
| stmt_118 | StmtNode | call | 0x65f5e0 | 59 |
| expr_119 | ExprNode | None (ram, 0x32afd0, 8), (const, 0x42f00000, 4), (const, 0x0, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x65f5e0 | 60 |
| expr_121 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x6a, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x65f5e0 | 61 |
| expr_123 | ExprNode | (ram, 0xdc7e84, 1) (ram, 0xdc7e84, 1), (const, 0x6a, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x65f5e0 | 62 |
| expr_125 | ExprNode | (ram, 0xdc7efc, 4) (ram, 0xdc7efc, 4), (const, 0x6a, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x65f5f0 | 63 |
| expr_127 | ExprNode | (ram, 0xdc7efc, 4) (const, 0x43fa0000, 4) | — | — |
| stmt_128 | StmtNode | call | 0x65f5f4 | 64 |
| expr_129 | ExprNode | (register, 0x4000, 1) (ram, 0x32f3e0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x65f5f4 | 65 |
| expr_131 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x72, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x65f5f4 | 66 |
| expr_133 | ExprNode | (ram, 0xdc7e84, 1) (ram, 0xdc7e84, 1), (const, 0x72, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x65f5f4 | 67 |
| expr_135 | ExprNode | (ram, 0xdc7efc, 4) (ram, 0xdc7efc, 4), (const, 0x72, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x65f5fc | 68 |
| expr_137 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | branch | 0x65f5fc | 69 |
| expr_139 | ExprNode | None (ram, 0x65f7e4, 1), (unique, 0x31500, 1) | — | — |
| stmt_140 | StmtNode | call | 0x65f61c | 70 |
| expr_141 | ExprNode | None (ram, 0x3289c0, 8), (unique, 0x10000274, 8), (unique, 0x100002c4, 8), (c... | — | — |
| stmt_142 | StmtNode | assignment | 0x65f61c | 71 |
| expr_143 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x8b, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x65f61c | 72 |
| expr_145 | ExprNode | (ram, 0xdc7e84, 1) (ram, 0xdc7e84, 1), (const, 0x8b, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x65f61c | 73 |
| expr_147 | ExprNode | (ram, 0xdc7efc, 4) (ram, 0xdc7efc, 4), (const, 0x8b, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x65f61c | 74 |
| expr_149 | ExprNode | (unique, 0x10000274, 8) (const, 0x850261, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x65f61c | 75 |
| expr_151 | ExprNode | (unique, 0x100002c4, 8) (const, 0x859a37, 8) | — | — |
| stmt_152 | StmtNode | call | 0x65f620 | 76 |
| expr_153 | ExprNode | None (ram, 0x31b1b0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x65f620 | 77 |
| expr_155 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x8d, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x65f620 | 78 |
| expr_157 | ExprNode | (ram, 0xdc7e84, 1) (ram, 0xdc7e84, 1), (const, 0x8d, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x65f620 | 79 |
| expr_159 | ExprNode | (ram, 0xdc7efc, 4) (ram, 0xdc7efc, 4), (const, 0x8d, 4) | — | — |
| stmt_160 | StmtNode | call | 0x65f624 | 80 |
| expr_161 | ExprNode | None (ram, 0x32bde0, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x65f624 | 81 |
| expr_163 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x8f, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x65f624 | 82 |
| expr_165 | ExprNode | (ram, 0xdc7e84, 1) (ram, 0xdc7e84, 1), (const, 0x8f, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x65f624 | 83 |
| expr_167 | ExprNode | (ram, 0xdc7efc, 4) (ram, 0xdc7efc, 4), (const, 0x8f, 4) | — | — |
| stmt_168 | StmtNode | call | 0x65f62c | 84 |
| expr_169 | ExprNode | None (ram, 0x32f810, 8), (const, 0x0, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x65f62c | 85 |
| expr_171 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x93, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x65f62c | 86 |
| expr_173 | ExprNode | (ram, 0xdc7e84, 1) (ram, 0xdc7e84, 1), (const, 0x93, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x65f62c | 87 |
| expr_175 | ExprNode | (ram, 0xdc7efc, 4) (ram, 0xdc7efc, 4), (const, 0x93, 4) | — | — |
| stmt_176 | StmtNode | call | 0x65f640 | 88 |
| expr_177 | ExprNode | None (ram, 0x3289c0, 8), (unique, 0x1000027c, 8), (unique, 0x100002d4, 8), (c... | — | — |
| stmt_178 | StmtNode | assignment | 0x65f640 | 89 |
| expr_179 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x9f, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x65f640 | 90 |
| expr_181 | ExprNode | (ram, 0xdc7e84, 1) (ram, 0xdc7e84, 1), (const, 0x9f, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x65f640 | 91 |
| expr_183 | ExprNode | (ram, 0xdc7efc, 4) (ram, 0xdc7efc, 4), (const, 0x9f, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x65f640 | 92 |
| expr_185 | ExprNode | (unique, 0x1000027c, 8) (const, 0x850261, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x65f640 | 93 |
| expr_187 | ExprNode | (unique, 0x100002d4, 8) (const, 0x859a47, 8) | — | — |
| stmt_188 | StmtNode | call | 0x65f644 | 94 |
| expr_189 | ExprNode | None (ram, 0x3309b0, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x65f644 | 95 |
| expr_191 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xa1, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x65f644 | 96 |
| expr_193 | ExprNode | (ram, 0xdc7e84, 1) (ram, 0xdc7e84, 1), (const, 0xa1, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x65f644 | 97 |
| expr_195 | ExprNode | (ram, 0xdc7efc, 4) (ram, 0xdc7efc, 4), (const, 0xa1, 4) | — | — |
| stmt_196 | StmtNode | call | 0x65f654 | 98 |
| expr_197 | ExprNode | None (ram, 0x3289c0, 8), (unique, 0x10000284, 8), (unique, 0x100002cc, 8), (c... | — | — |
| stmt_198 | StmtNode | assignment | 0x65f654 | 99 |
| expr_199 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xa6, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x65f654 | 100 |
| expr_201 | ExprNode | (ram, 0xdc7e84, 1) (ram, 0xdc7e84, 1), (const, 0xa6, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x65f654 | 101 |
| expr_203 | ExprNode | (ram, 0xdc7efc, 4) (ram, 0xdc7efc, 4), (const, 0xa6, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x65f654 | 102 |
| expr_205 | ExprNode | (unique, 0x10000284, 8) (const, 0x850261, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x65f654 | 103 |
| expr_207 | ExprNode | (unique, 0x100002cc, 8) (const, 0x859a37, 8) | — | — |
| stmt_208 | StmtNode | call | 0x65f658 | 104 |
| expr_209 | ExprNode | None (ram, 0x322ce0, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x65f658 | 105 |
| expr_211 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xa8, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x65f658 | 106 |
| expr_213 | ExprNode | (ram, 0xdc7e84, 1) (ram, 0xdc7e84, 1), (const, 0xa8, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x65f658 | 107 |
| expr_215 | ExprNode | (ram, 0xdc7efc, 4) (ram, 0xdc7efc, 4), (const, 0xa8, 4) | — | — |
| stmt_216 | StmtNode | call | 0x65f660 | 108 |
| expr_217 | ExprNode | None (ram, 0x32f810, 8), (const, 0x0, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x65f660 | 109 |
| expr_219 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xac, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x65f660 | 110 |
| expr_221 | ExprNode | (ram, 0xdc7e84, 1) (ram, 0xdc7e84, 1), (const, 0xac, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x65f660 | 111 |
| expr_223 | ExprNode | (ram, 0xdc7efc, 4) (ram, 0xdc7efc, 4), (const, 0xac, 4) | — | — |
| stmt_224 | StmtNode | call | 0x65f674 | 112 |
| expr_225 | ExprNode | None (ram, 0x3289c0, 8), (unique, 0x1000028c, 8), (unique, 0x100002dc, 8), (c... | — | — |
| stmt_226 | StmtNode | assignment | 0x65f674 | 113 |
| expr_227 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xb8, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x65f674 | 114 |
| expr_229 | ExprNode | (ram, 0xdc7e84, 1) (ram, 0xdc7e84, 1), (const, 0xb8, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x65f674 | 115 |
| expr_231 | ExprNode | (ram, 0xdc7efc, 4) (ram, 0xdc7efc, 4), (const, 0xb8, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x65f674 | 116 |
| expr_233 | ExprNode | (unique, 0x1000028c, 8) (const, 0x850261, 8) | — | — |
| stmt_234 | StmtNode | assignment | 0x65f674 | 117 |
| expr_235 | ExprNode | (unique, 0x100002dc, 8) (const, 0x859a57, 8) | — | — |
| stmt_236 | StmtNode | call | 0x65f678 | 118 |
| expr_237 | ExprNode | None (ram, 0x31e2d0, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x65f678 | 119 |
| expr_239 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xba, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x65f678 | 120 |
| expr_241 | ExprNode | (ram, 0xdc7e84, 1) (ram, 0xdc7e84, 1), (const, 0xba, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x65f678 | 121 |
| expr_243 | ExprNode | (ram, 0xdc7efc, 4) (ram, 0xdc7efc, 4), (const, 0xba, 4) | — | — |
| stmt_244 | StmtNode | call | 0x65f67c | 122 |
| expr_245 | ExprNode | None (ram, 0x32b490, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x65f67c | 123 |
| expr_247 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xbc, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x65f67c | 124 |
| expr_249 | ExprNode | (ram, 0xdc7e84, 1) (ram, 0xdc7e84, 1), (const, 0xbc, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x65f67c | 125 |
| expr_251 | ExprNode | (ram, 0xdc7efc, 4) (ram, 0xdc7efc, 4), (const, 0xbc, 4) | — | — |
| stmt_252 | StmtNode | call | 0x65f694 | 126 |
| expr_253 | ExprNode | None (ram, 0x3289c0, 8), (unique, 0x10000294, 8), (unique, 0x100002e4, 8), (c... | — | — |
| stmt_254 | StmtNode | assignment | 0x65f694 | 127 |
| expr_255 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xc9, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x65f694 | 128 |
| expr_257 | ExprNode | (ram, 0xdc7e84, 1) (ram, 0xdc7e84, 1), (const, 0xc9, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x65f694 | 129 |
| expr_259 | ExprNode | (ram, 0xdc7efc, 4) (ram, 0xdc7efc, 4), (const, 0xc9, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x65f694 | 130 |
| expr_261 | ExprNode | (unique, 0x10000294, 8) (const, 0x850261, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x65f694 | 131 |
| expr_263 | ExprNode | (unique, 0x100002e4, 8) (const, 0x859a60, 8) | — | — |
| stmt_264 | StmtNode | call | 0x65f698 | 132 |
| expr_265 | ExprNode | None (ram, 0x32b300, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x65f698 | 133 |
| expr_267 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xcb, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x65f698 | 134 |
| expr_269 | ExprNode | (ram, 0xdc7e84, 1) (ram, 0xdc7e84, 1), (const, 0xcb, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x65f698 | 135 |
| expr_271 | ExprNode | (ram, 0xdc7efc, 4) (ram, 0xdc7efc, 4), (const, 0xcb, 4) | — | — |
| stmt_272 | StmtNode | call | 0x65f69c | 136 |
| expr_273 | ExprNode | None (ram, 0x32b970, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x65f69c | 137 |
| expr_275 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xcd, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x65f69c | 138 |
| expr_277 | ExprNode | (ram, 0xdc7e84, 1) (ram, 0xdc7e84, 1), (const, 0xcd, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x65f69c | 139 |
| expr_279 | ExprNode | (ram, 0xdc7efc, 4) (ram, 0xdc7efc, 4), (const, 0xcd, 4) | — | — |
| stmt_280 | StmtNode | call | 0x65f6ac | 140 |
| expr_281 | ExprNode | None (ram, 0x3289c0, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x65f6ac | 141 |
| expr_283 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xd2, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x65f6ac | 142 |
| expr_285 | ExprNode | (ram, 0xdc7e84, 1) (ram, 0xdc7e84, 1), (const, 0xd2, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x65f6ac | 143 |
| expr_287 | ExprNode | (ram, 0xdc7efc, 4) (ram, 0xdc7efc, 4), (const, 0xd2, 4) | — | — |
| stmt_288 | StmtNode | call | 0x65f6b0 | 144 |
| expr_289 | ExprNode | None (ram, 0x320f80, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x65f6b0 | 145 |
| expr_291 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xd4, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x65f6b0 | 146 |
| expr_293 | ExprNode | (ram, 0xdc7e84, 1) (ram, 0xdc7e84, 1), (const, 0xd4, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x65f6b0 | 147 |
| expr_295 | ExprNode | (ram, 0xdc7efc, 4) (ram, 0xdc7efc, 4), (const, 0xd4, 4) | — | — |
| stmt_296 | StmtNode | call | 0x65f6b4 | 148 |
| expr_297 | ExprNode | None (ram, 0x31d270, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x65f6b4 | 149 |
| expr_299 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xd6, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x65f6b4 | 150 |
| expr_301 | ExprNode | (ram, 0xdc7e84, 1) (ram, 0xdc7e84, 1), (const, 0xd6, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x65f6b4 | 151 |
| expr_303 | ExprNode | (ram, 0xdc7efc, 4) (ram, 0xdc7efc, 4), (const, 0xd6, 4) | — | — |
| stmt_304 | StmtNode | call | 0x65f6c4 | 152 |
| expr_305 | ExprNode | None (ram, 0x3289c0, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8) | — | — |
| stmt_306 | StmtNode | assignment | 0x65f6c4 | 153 |
| expr_307 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xdb, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x65f6c4 | 154 |
| expr_309 | ExprNode | (ram, 0xdc7e84, 1) (ram, 0xdc7e84, 1), (const, 0xdb, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x65f6c4 | 155 |
| expr_311 | ExprNode | (ram, 0xdc7efc, 4) (ram, 0xdc7efc, 4), (const, 0xdb, 4) | — | — |
| stmt_312 | StmtNode | call | 0x65f6c8 | 156 |
| expr_313 | ExprNode | None (ram, 0x327e60, 8) | — | — |
| stmt_314 | StmtNode | assignment | 0x65f6c8 | 157 |
| expr_315 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xdd, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x65f6c8 | 158 |
| expr_317 | ExprNode | (ram, 0xdc7e84, 1) (ram, 0xdc7e84, 1), (const, 0xdd, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x65f6c8 | 159 |
| expr_319 | ExprNode | (ram, 0xdc7efc, 4) (ram, 0xdc7efc, 4), (const, 0xdd, 4) | — | — |
| stmt_320 | StmtNode | call | 0x65f6d8 | 160 |
| expr_321 | ExprNode | None (ram, 0x3289c0, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x65f6d8 | 161 |
| expr_323 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xe2, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x65f6d8 | 162 |
| expr_325 | ExprNode | (ram, 0xdc7e84, 1) (ram, 0xdc7e84, 1), (const, 0xe2, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x65f6d8 | 163 |
| expr_327 | ExprNode | (ram, 0xdc7efc, 4) (ram, 0xdc7efc, 4), (const, 0xe2, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x65f6e4 | 164 |
| expr_329 | ExprNode | (ram, 0xcdcae8, 1) (const, 0x0, 1) | — | — |
| stmt_330 | StmtNode | call | 0x65f6e8 | 165 |
| expr_331 | ExprNode | None (ram, 0x31e4e0, 8) | — | — |
| stmt_332 | StmtNode | assignment | 0x65f6e8 | 166 |
| expr_333 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xeb, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x65f6e8 | 167 |
| expr_335 | ExprNode | (ram, 0xdc7e84, 1) (ram, 0xdc7e84, 1), (const, 0xeb, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x65f6e8 | 168 |
| expr_337 | ExprNode | (ram, 0xdc7efc, 4) (ram, 0xdc7efc, 4), (const, 0xeb, 4) | — | — |
| stmt_338 | StmtNode | call | 0x65f6ec | 169 |
| expr_339 | ExprNode | None (ram, 0x31be20, 8) | — | — |
| stmt_340 | StmtNode | assignment | 0x65f6ec | 170 |
| expr_341 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xed, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x65f6ec | 171 |
| expr_343 | ExprNode | (ram, 0xdc7e84, 1) (ram, 0xdc7e84, 1), (const, 0xed, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x65f6ec | 172 |
| expr_345 | ExprNode | (ram, 0xdc7efc, 4) (ram, 0xdc7efc, 4), (const, 0xed, 4) | — | — |
| stmt_346 | StmtNode | call | 0x65f6fc | 173 |
| expr_347 | ExprNode | None (ram, 0x3289c0, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8) | — | — |
| stmt_348 | StmtNode | assignment | 0x65f6fc | 174 |
| expr_349 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xf2, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x65f6fc | 175 |
| expr_351 | ExprNode | (ram, 0xdc7e84, 1) (ram, 0xdc7e84, 1), (const, 0xf2, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x65f6fc | 176 |
| expr_353 | ExprNode | (ram, 0xdc7efc, 4) (ram, 0xdc7efc, 4), (const, 0xf2, 4) | — | — |
| stmt_354 | StmtNode | call | 0x65f700 | 177 |
| expr_355 | ExprNode | None (ram, 0x32a360, 8) | — | — |
| stmt_356 | StmtNode | assignment | 0x65f700 | 178 |
| expr_357 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xf4, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x65f700 | 179 |
| expr_359 | ExprNode | (ram, 0xdc7e84, 1) (ram, 0xdc7e84, 1), (const, 0xf4, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x65f700 | 180 |
| expr_361 | ExprNode | (ram, 0xdc7efc, 4) (ram, 0xdc7efc, 4), (const, 0xf4, 4) | — | — |
| stmt_362 | StmtNode | call | 0x65f704 | 181 |
| expr_363 | ExprNode | None (ram, 0x3293f0, 8) | — | — |
| stmt_364 | StmtNode | assignment | 0x65f704 | 182 |
| expr_365 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xf6, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x65f704 | 183 |
| expr_367 | ExprNode | (ram, 0xdc7e84, 1) (ram, 0xdc7e84, 1), (const, 0xf6, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x65f704 | 184 |
| expr_369 | ExprNode | (ram, 0xdc7efc, 4) (ram, 0xdc7efc, 4), (const, 0xf6, 4) | — | — |
| stmt_370 | StmtNode | call | 0x65f708 | 185 |
| expr_371 | ExprNode | None (ram, 0x31a4d0, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x65f708 | 186 |
| expr_373 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xf8, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x65f708 | 187 |
| expr_375 | ExprNode | (ram, 0xdc7e84, 1) (ram, 0xdc7e84, 1), (const, 0xf8, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x65f708 | 188 |
| expr_377 | ExprNode | (ram, 0xdc7efc, 4) (ram, 0xdc7efc, 4), (const, 0xf8, 4) | — | — |
| stmt_378 | StmtNode | call | 0x65f70c | 189 |
| expr_379 | ExprNode | None (ram, 0x31fdc0, 8) | — | — |
| stmt_380 | StmtNode | assignment | 0x65f70c | 190 |
| expr_381 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xfa, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x65f70c | 191 |
| expr_383 | ExprNode | (ram, 0xdc7e84, 1) (ram, 0xdc7e84, 1), (const, 0xfa, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x65f70c | 192 |
| expr_385 | ExprNode | (ram, 0xdc7efc, 4) (ram, 0xdc7efc, 4), (const, 0xfa, 4) | — | — |
| stmt_386 | StmtNode | call | 0x65f720 | 193 |
| expr_387 | ExprNode | None (ram, 0x3289c0, 8), (unique, 0x1000029c, 8), (unique, 0x100002f4, 8), (c... | — | — |
| stmt_388 | StmtNode | assignment | 0x65f720 | 194 |
| expr_389 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x106, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x65f720 | 195 |
| expr_391 | ExprNode | (ram, 0xdc7e84, 1) (ram, 0xdc7e84, 1), (const, 0x106, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x65f720 | 196 |
| expr_393 | ExprNode | (ram, 0xdc7efc, 4) (ram, 0xdc7efc, 4), (const, 0x106, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x65f720 | 197 |
| expr_395 | ExprNode | (unique, 0x1000029c, 8) (const, 0x850261, 8) | — | — |
| stmt_396 | StmtNode | assignment | 0x65f720 | 198 |
| expr_397 | ExprNode | (unique, 0x100002f4, 8) (const, 0x859a75, 8) | — | — |
| stmt_398 | StmtNode | call | 0x65f724 | 199 |
| expr_399 | ExprNode | None (ram, 0x323e20, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x65f724 | 200 |
| expr_401 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x108, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x65f724 | 201 |
| expr_403 | ExprNode | (ram, 0xdc7e84, 1) (ram, 0xdc7e84, 1), (const, 0x108, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x65f724 | 202 |
| expr_405 | ExprNode | (ram, 0xdc7efc, 4) (ram, 0xdc7efc, 4), (const, 0x108, 4) | — | — |
| stmt_406 | StmtNode | call | 0x65f728 | 203 |
| expr_407 | ExprNode | None (ram, 0x3283f0, 8) | — | — |
| stmt_408 | StmtNode | assignment | 0x65f728 | 204 |
| expr_409 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x10a, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x65f728 | 205 |
| expr_411 | ExprNode | (ram, 0xdc7e84, 1) (ram, 0xdc7e84, 1), (const, 0x10a, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x65f728 | 206 |
| expr_413 | ExprNode | (ram, 0xdc7efc, 4) (ram, 0xdc7efc, 4), (const, 0x10a, 4) | — | — |
| stmt_414 | StmtNode | call | 0x65f738 | 207 |
| expr_415 | ExprNode | None (ram, 0x3289c0, 8), (unique, 0x100002a4, 8), (unique, 0x100002ec, 8), (c... | — | — |
| stmt_416 | StmtNode | assignment | 0x65f738 | 208 |
| expr_417 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x10f, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x65f738 | 209 |
| expr_419 | ExprNode | (ram, 0xdc7e84, 1) (ram, 0xdc7e84, 1), (const, 0x10f, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x65f738 | 210 |
| expr_421 | ExprNode | (ram, 0xdc7efc, 4) (ram, 0xdc7efc, 4), (const, 0x10f, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x65f738 | 211 |
| expr_423 | ExprNode | (unique, 0x100002a4, 8) (const, 0x850261, 8) | — | — |
| stmt_424 | StmtNode | assignment | 0x65f738 | 212 |
| expr_425 | ExprNode | (unique, 0x100002ec, 8) (const, 0x859a60, 8) | — | — |
| stmt_426 | StmtNode | call | 0x65f740 | 213 |
| expr_427 | ExprNode | None (ram, 0x32f5f0, 8), (const, 0x3e8, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x65f740 | 214 |
| expr_429 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x112, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x65f740 | 215 |
| expr_431 | ExprNode | (ram, 0xdc7e84, 1) (ram, 0xdc7e84, 1), (const, 0x112, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x65f740 | 216 |
| expr_433 | ExprNode | (ram, 0xdc7efc, 4) (ram, 0xdc7efc, 4), (const, 0x112, 4) | — | — |
| stmt_434 | StmtNode | call | 0x65f744 | 217 |
| expr_435 | ExprNode | None (ram, 0x31f200, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x65f744 | 218 |
| expr_437 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x114, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x65f744 | 219 |
| expr_439 | ExprNode | (ram, 0xdc7e84, 1) (ram, 0xdc7e84, 1), (const, 0x114, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x65f744 | 220 |
| expr_441 | ExprNode | (ram, 0xdc7efc, 4) (ram, 0xdc7efc, 4), (const, 0x114, 4) | — | — |
| stmt_442 | StmtNode | call | 0x65f748 | 221 |
| expr_443 | ExprNode | None (ram, 0x31b110, 8) | — | — |
| stmt_444 | StmtNode | assignment | 0x65f748 | 222 |
| expr_445 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x116, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x65f748 | 223 |
| expr_447 | ExprNode | (ram, 0xdc7e84, 1) (ram, 0xdc7e84, 1), (const, 0x116, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x65f748 | 224 |
| expr_449 | ExprNode | (ram, 0xdc7efc, 4) (ram, 0xdc7efc, 4), (const, 0x116, 4) | — | — |
| stmt_450 | StmtNode | call | 0x65f758 | 225 |
| expr_451 | ExprNode | None (ram, 0x3289c0, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x65f758 | 226 |
| expr_453 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x11b, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x65f758 | 227 |
| expr_455 | ExprNode | (ram, 0xdc7e84, 1) (ram, 0xdc7e84, 1), (const, 0x11b, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x65f758 | 228 |
| expr_457 | ExprNode | (ram, 0xdc7efc, 4) (ram, 0xdc7efc, 4), (const, 0x11b, 4) | — | — |
| stmt_458 | StmtNode | call | 0x65f75c | 229 |
| expr_459 | ExprNode | None (ram, 0x321e00, 8) | — | — |
| stmt_460 | StmtNode | assignment | 0x65f75c | 230 |
| expr_461 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x11d, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x65f75c | 231 |
| expr_463 | ExprNode | (ram, 0xdc7e84, 1) (ram, 0xdc7e84, 1), (const, 0x11d, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x65f75c | 232 |
| expr_465 | ExprNode | (ram, 0xdc7efc, 4) (ram, 0xdc7efc, 4), (const, 0x11d, 4) | — | — |
| stmt_466 | StmtNode | call | 0x65f760 | 233 |
| expr_467 | ExprNode | None (ram, 0x31c090, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x65f760 | 234 |
| expr_469 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x11f, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x65f760 | 235 |
| expr_471 | ExprNode | (ram, 0xdc7e84, 1) (ram, 0xdc7e84, 1), (const, 0x11f, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x65f760 | 236 |
| expr_473 | ExprNode | (ram, 0xdc7efc, 4) (ram, 0xdc7efc, 4), (const, 0x11f, 4) | — | — |
| stmt_474 | StmtNode | call | 0x65f770 | 237 |
| expr_475 | ExprNode | None (ram, 0x3289c0, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8) | — | — |
| stmt_476 | StmtNode | assignment | 0x65f770 | 238 |
| expr_477 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x124, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x65f770 | 239 |
| expr_479 | ExprNode | (ram, 0xdc7e84, 1) (ram, 0xdc7e84, 1), (const, 0x124, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x65f770 | 240 |
| expr_481 | ExprNode | (ram, 0xdc7efc, 4) (ram, 0xdc7efc, 4), (const, 0x124, 4) | — | — |
| stmt_482 | StmtNode | call | 0x65f774 | 241 |
| expr_483 | ExprNode | None (ram, 0x32a810, 8) | — | — |
| stmt_484 | StmtNode | assignment | 0x65f774 | 242 |
| expr_485 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x126, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x65f774 | 243 |
| expr_487 | ExprNode | (ram, 0xdc7e84, 1) (ram, 0xdc7e84, 1), (const, 0x126, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x65f774 | 244 |
| expr_489 | ExprNode | (ram, 0xdc7efc, 4) (ram, 0xdc7efc, 4), (const, 0x126, 4) | — | — |
| stmt_490 | StmtNode | call | 0x65f778 | 245 |
| expr_491 | ExprNode | None (ram, 0x31b970, 8) | — | — |
| stmt_492 | StmtNode | assignment | 0x65f778 | 246 |
| expr_493 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x128, 4) | — | — |
| stmt_494 | StmtNode | assignment | 0x65f778 | 247 |
| expr_495 | ExprNode | (ram, 0xdc7e84, 1) (ram, 0xdc7e84, 1), (const, 0x128, 4) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x65f568 | (ram, 0x3289c0, 8)((unique, 0x1000025c, 8), (unique, 0x100002ac, 8), (const, 0x0, 8)) |  | (ram, 0x3289c0, 8), (unique, 0x1000025c, 8), (unique, 0x100002ac, 8... | inferred |
| 1 | 0x65f568 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x26, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x26, 4) | inferred |
| 2 | 0x65f568 | (ram, 0xdc7e84, 1) = indirect((ram, 0xdc7e84, 1), (const, 0x26, 4)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (const, 0x26, 4) | inferred |
| 3 | 0x65f568 | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0x26, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0x26, 4) | inferred |
| 4 | 0x65f568 | (unique, 0x1000025c, 8) = copy((const, 0x850261, 8)) | (unique, 0x1000025c, 8) | (const, 0x850261, 8) | inferred |
| 5 | 0x65f568 | (unique, 0x100002ac, 8) = copy((const, 0x859a11, 8)) | (unique, 0x100002ac, 8) | (const, 0x859a11, 8) | inferred |
| 6 | 0x65f56c | (ram, 0x323270, 8)() |  | (ram, 0x323270, 8) | inferred |
| 7 | 0x65f56c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x28, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x28, 4) | inferred |
| 8 | 0x65f56c | (ram, 0xdc7e84, 1) = indirect((ram, 0xdc7e84, 1), (const, 0x28, 4)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (const, 0x28, 4) | inferred |
| 9 | 0x65f56c | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0x28, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0x28, 4) | inferred |
| 10 | 0x65f570 | (ram, 0x32ccd0, 8)() |  | (ram, 0x32ccd0, 8) | inferred |
| 11 | 0x65f570 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x2a, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x2a, 4) | inferred |
| 12 | 0x65f570 | (ram, 0xdc7e84, 1) = indirect((ram, 0xdc7e84, 1), (const, 0x2a, 4)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (const, 0x2a, 4) | inferred |
| 13 | 0x65f570 | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0x2a, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0x2a, 4) | inferred |
| 14 | 0x65f584 | (ram, 0x3289c0, 8)((unique, 0x10000264, 8), (unique, 0x100002b4, 8), (const, 0x0, 8)) |  | (ram, 0x3289c0, 8), (unique, 0x10000264, 8), (unique, 0x100002b4, 8... | inferred |
| 15 | 0x65f584 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x36, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x36, 4) | inferred |
| 16 | 0x65f584 | (ram, 0xdc7e84, 1) = indirect((ram, 0xdc7e84, 1), (const, 0x36, 4)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (const, 0x36, 4) | inferred |
| 17 | 0x65f584 | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0x36, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0x36, 4) | inferred |
| 18 | 0x65f584 | (unique, 0x10000264, 8) = copy((const, 0x850261, 8)) | (unique, 0x10000264, 8) | (const, 0x850261, 8) | inferred |
| 19 | 0x65f584 | (unique, 0x100002b4, 8) = copy((const, 0x859a1f, 8)) | (unique, 0x100002b4, 8) | (const, 0x859a1f, 8) | inferred |
| 20 | 0x65f590 | (ram, 0x3305a0, 8)((unique, 0x100002fc, 8)) |  | (ram, 0x3305a0, 8), (unique, 0x100002fc, 8) | inferred |
| 21 | 0x65f590 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x3b, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x3b, 4) | inferred |
| 22 | 0x65f590 | (ram, 0xdc7e84, 1) = indirect((ram, 0xdc7e84, 1), (const, 0x3b, 4)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (const, 0x3b, 4) | inferred |
| 23 | 0x65f590 | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0x3b, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0x3b, 4) | inferred |
| 24 | 0x65f590 | (unique, 0x100002fc, 8) = ptrsub((const, 0x0, 8), (const, 0xa869c0, 8)) | (unique, 0x100002fc, 8) | (const, 0x0, 8), (const, 0xa869c0, 8) | inferred |
| 25 | 0x65f5a0 | (ram, 0x32d5f0, 8)((unique, 0x10000304, 8)) |  | (ram, 0x32d5f0, 8), (unique, 0x10000304, 8) | inferred |
| 26 | 0x65f5a0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x41, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x41, 4) | inferred |
| 27 | 0x65f5a0 | (ram, 0xdc7e84, 1) = indirect((ram, 0xdc7e84, 1), (const, 0x41, 4)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (const, 0x41, 4) | inferred |
| 28 | 0x65f5a0 | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0x41, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0x41, 4) | inferred |
| 29 | 0x65f5a0 | (unique, 0x10000304, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000304, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 30 | 0x65f5a8 | (ram, 0x32d5f0, 8)((unique, 0x1000031c, 8)) |  | (ram, 0x32d5f0, 8), (unique, 0x1000031c, 8) | inferred |
| 31 | 0x65f5a8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x4a, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x4a, 4) | inferred |
| 32 | 0x65f5a8 | (ram, 0xdc7e84, 1) = indirect((ram, 0xdc7e84, 1), (const, 0x4a, 4)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (const, 0x4a, 4) | inferred |
| 33 | 0x65f5a8 | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0x4a, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0x4a, 4) | inferred |
| 34 | 0x65f5a8 | (unique, 0x10000314, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x10000314, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 35 | 0x65f5a8 | (unique, 0x1000031c, 8) = ptradd((unique, 0x10000314, 8), (const, 0x1, 8), (const, 0x1d8, 8)) | (unique, 0x1000031c, 8) | (unique, 0x10000314, 8), (const, 0x1, 8), (const, 0x1d8, 8) | inferred |
| 36 | 0x65f5b0 | (ram, 0x331390, 8)((unique, 0x1000030c, 8)) |  | (ram, 0x331390, 8), (unique, 0x1000030c, 8) | inferred |
| 37 | 0x65f5b0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x4d, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x4d, 4) | inferred |
| 38 | 0x65f5b0 | (ram, 0xdc7e84, 1) = indirect((ram, 0xdc7e84, 1), (const, 0x4d, 4)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (const, 0x4d, 4) | inferred |
| 39 | 0x65f5b0 | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0x4d, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0x4d, 4) | inferred |
| 40 | 0x65f5b0 | (unique, 0x1000030c, 8) = ptrsub((const, 0x0, 8), (const, 0xcdc738, 8)) | (unique, 0x1000030c, 8) | (const, 0x0, 8), (const, 0xcdc738, 8) | inferred |
| 41 | 0x65f5b4 | (ram, 0x31f510, 8)() |  | (ram, 0x31f510, 8) | inferred |
| 42 | 0x65f5b4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x4f, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x4f, 4) | inferred |
| 43 | 0x65f5b4 | (ram, 0xdc7e84, 1) = indirect((ram, 0xdc7e84, 1), (const, 0x4f, 4)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (const, 0x4f, 4) | inferred |
| 44 | 0x65f5b4 | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0x4f, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0x4f, 4) | inferred |
| 45 | 0x65f5c8 | (ram, 0x3289c0, 8)((unique, 0x1000026c, 8), (unique, 0x100002bc, 8), (const, 0x0, 8)) |  | (ram, 0x3289c0, 8), (unique, 0x1000026c, 8), (unique, 0x100002bc, 8... | inferred |
| 46 | 0x65f5c8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x5b, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x5b, 4) | inferred |
| 47 | 0x65f5c8 | (ram, 0xdc7e84, 1) = indirect((ram, 0xdc7e84, 1), (const, 0x5b, 4)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (const, 0x5b, 4) | inferred |
| 48 | 0x65f5c8 | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0x5b, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0x5b, 4) | inferred |
| 49 | 0x65f5c8 | (unique, 0x1000026c, 8) = copy((const, 0x850261, 8)) | (unique, 0x1000026c, 8) | (const, 0x850261, 8) | inferred |
| 50 | 0x65f5c8 | (unique, 0x100002bc, 8) = copy((const, 0x859a2b, 8)) | (unique, 0x100002bc, 8) | (const, 0x859a2b, 8) | inferred |
| 51 | 0x65f5cc | (ram, 0x324c80, 8)() |  | (ram, 0x324c80, 8) | inferred |
| 52 | 0x65f5cc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x5d, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x5d, 4) | inferred |
| 53 | 0x65f5cc | (ram, 0xdc7e84, 1) = indirect((ram, 0xdc7e84, 1), (const, 0x5d, 4)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (const, 0x5d, 4) | inferred |
| 54 | 0x65f5cc | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0x5d, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0x5d, 4) | inferred |
| 55 | 0x65f5d0 | (ram, 0x320e60, 8)() |  | (ram, 0x320e60, 8) | inferred |
| 56 | 0x65f5d0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x5f, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x5f, 4) | inferred |
| 57 | 0x65f5d0 | (ram, 0xdc7e84, 1) = indirect((ram, 0xdc7e84, 1), (const, 0x5f, 4)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (const, 0x5f, 4) | inferred |
| 58 | 0x65f5d0 | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0x5f, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0x5f, 4) | inferred |
| 59 | 0x65f5e0 | (ram, 0x32afd0, 8)((const, 0x42f00000, 4), (const, 0x0, 1)) |  | (ram, 0x32afd0, 8), (const, 0x42f00000, 4), (const, 0x0, 1) | inferred |
| 60 | 0x65f5e0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x6a, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x6a, 4) | inferred |
| 61 | 0x65f5e0 | (ram, 0xdc7e84, 1) = indirect((ram, 0xdc7e84, 1), (const, 0x6a, 4)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (const, 0x6a, 4) | inferred |
| 62 | 0x65f5e0 | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0x6a, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0x6a, 4) | inferred |
| 63 | 0x65f5f0 | (ram, 0xdc7efc, 4) = copy((const, 0x43fa0000, 4)) | (ram, 0xdc7efc, 4) | (const, 0x43fa0000, 4) | inferred |
| 64 | 0x65f5f4 | (register, 0x4000, 1) = (ram, 0x32f3e0, 8)() | (register, 0x4000, 1) | (ram, 0x32f3e0, 8) | inferred |
| 65 | 0x65f5f4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x72, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x72, 4) | inferred |
| 66 | 0x65f5f4 | (ram, 0xdc7e84, 1) = indirect((ram, 0xdc7e84, 1), (const, 0x72, 4)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (const, 0x72, 4) | inferred |
| 67 | 0x65f5f4 | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0x72, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0x72, 4) | inferred |
| 68 | 0x65f5fc | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 69 | 0x65f5fc | if ((unique, 0x31500, 1)) goto (ram, 0x65f7e4, 1) |  | (ram, 0x65f7e4, 1), (unique, 0x31500, 1) | inferred |
| 70 | 0x65f61c | (ram, 0x3289c0, 8)((unique, 0x10000274, 8), (unique, 0x100002c4, 8), (const, 0x0, 8)) |  | (ram, 0x3289c0, 8), (unique, 0x10000274, 8), (unique, 0x100002c4, 8... | inferred |
| 71 | 0x65f61c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x8b, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x8b, 4) | inferred |
| 72 | 0x65f61c | (ram, 0xdc7e84, 1) = indirect((ram, 0xdc7e84, 1), (const, 0x8b, 4)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (const, 0x8b, 4) | inferred |
| 73 | 0x65f61c | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0x8b, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0x8b, 4) | inferred |
| 74 | 0x65f61c | (unique, 0x10000274, 8) = copy((const, 0x850261, 8)) | (unique, 0x10000274, 8) | (const, 0x850261, 8) | inferred |
| 75 | 0x65f61c | (unique, 0x100002c4, 8) = copy((const, 0x859a37, 8)) | (unique, 0x100002c4, 8) | (const, 0x859a37, 8) | inferred |
| 76 | 0x65f620 | (ram, 0x31b1b0, 8)() |  | (ram, 0x31b1b0, 8) | inferred |
| 77 | 0x65f620 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x8d, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x8d, 4) | inferred |
| 78 | 0x65f620 | (ram, 0xdc7e84, 1) = indirect((ram, 0xdc7e84, 1), (const, 0x8d, 4)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (const, 0x8d, 4) | inferred |
| 79 | 0x65f620 | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0x8d, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0x8d, 4) | inferred |
| 80 | 0x65f624 | (ram, 0x32bde0, 8)() |  | (ram, 0x32bde0, 8) | inferred |
| 81 | 0x65f624 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x8f, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x8f, 4) | inferred |
| 82 | 0x65f624 | (ram, 0xdc7e84, 1) = indirect((ram, 0xdc7e84, 1), (const, 0x8f, 4)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (const, 0x8f, 4) | inferred |
| 83 | 0x65f624 | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0x8f, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0x8f, 4) | inferred |
| 84 | 0x65f62c | (ram, 0x32f810, 8)((const, 0x0, 1)) |  | (ram, 0x32f810, 8), (const, 0x0, 1) | inferred |
| 85 | 0x65f62c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x93, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x93, 4) | inferred |
| 86 | 0x65f62c | (ram, 0xdc7e84, 1) = indirect((ram, 0xdc7e84, 1), (const, 0x93, 4)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (const, 0x93, 4) | inferred |
| 87 | 0x65f62c | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0x93, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0x93, 4) | inferred |
| 88 | 0x65f640 | (ram, 0x3289c0, 8)((unique, 0x1000027c, 8), (unique, 0x100002d4, 8), (const, 0x0, 8)) |  | (ram, 0x3289c0, 8), (unique, 0x1000027c, 8), (unique, 0x100002d4, 8... | inferred |
| 89 | 0x65f640 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x9f, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x9f, 4) | inferred |
| 90 | 0x65f640 | (ram, 0xdc7e84, 1) = indirect((ram, 0xdc7e84, 1), (const, 0x9f, 4)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (const, 0x9f, 4) | inferred |
| 91 | 0x65f640 | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0x9f, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0x9f, 4) | inferred |
| 92 | 0x65f640 | (unique, 0x1000027c, 8) = copy((const, 0x850261, 8)) | (unique, 0x1000027c, 8) | (const, 0x850261, 8) | inferred |
| 93 | 0x65f640 | (unique, 0x100002d4, 8) = copy((const, 0x859a47, 8)) | (unique, 0x100002d4, 8) | (const, 0x859a47, 8) | inferred |
| 94 | 0x65f644 | (ram, 0x3309b0, 8)() |  | (ram, 0x3309b0, 8) | inferred |
| 95 | 0x65f644 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xa1, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xa1, 4) | inferred |
| 96 | 0x65f644 | (ram, 0xdc7e84, 1) = indirect((ram, 0xdc7e84, 1), (const, 0xa1, 4)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (const, 0xa1, 4) | inferred |
| 97 | 0x65f644 | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0xa1, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0xa1, 4) | inferred |
| 98 | 0x65f654 | (ram, 0x3289c0, 8)((unique, 0x10000284, 8), (unique, 0x100002cc, 8), (const, 0x0, 8)) |  | (ram, 0x3289c0, 8), (unique, 0x10000284, 8), (unique, 0x100002cc, 8... | inferred |
| 99 | 0x65f654 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xa6, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xa6, 4) | inferred |
| 100 | 0x65f654 | (ram, 0xdc7e84, 1) = indirect((ram, 0xdc7e84, 1), (const, 0xa6, 4)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (const, 0xa6, 4) | inferred |
| 101 | 0x65f654 | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0xa6, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0xa6, 4) | inferred |
| 102 | 0x65f654 | (unique, 0x10000284, 8) = copy((const, 0x850261, 8)) | (unique, 0x10000284, 8) | (const, 0x850261, 8) | inferred |
| 103 | 0x65f654 | (unique, 0x100002cc, 8) = copy((const, 0x859a37, 8)) | (unique, 0x100002cc, 8) | (const, 0x859a37, 8) | inferred |
| 104 | 0x65f658 | (ram, 0x322ce0, 8)() |  | (ram, 0x322ce0, 8) | inferred |
| 105 | 0x65f658 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xa8, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xa8, 4) | inferred |
| 106 | 0x65f658 | (ram, 0xdc7e84, 1) = indirect((ram, 0xdc7e84, 1), (const, 0xa8, 4)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (const, 0xa8, 4) | inferred |
| 107 | 0x65f658 | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0xa8, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0xa8, 4) | inferred |
| 108 | 0x65f660 | (ram, 0x32f810, 8)((const, 0x0, 1)) |  | (ram, 0x32f810, 8), (const, 0x0, 1) | inferred |
| 109 | 0x65f660 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xac, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xac, 4) | inferred |
| 110 | 0x65f660 | (ram, 0xdc7e84, 1) = indirect((ram, 0xdc7e84, 1), (const, 0xac, 4)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (const, 0xac, 4) | inferred |
| 111 | 0x65f660 | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0xac, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0xac, 4) | inferred |
| 112 | 0x65f674 | (ram, 0x3289c0, 8)((unique, 0x1000028c, 8), (unique, 0x100002dc, 8), (const, 0x0, 8)) |  | (ram, 0x3289c0, 8), (unique, 0x1000028c, 8), (unique, 0x100002dc, 8... | inferred |
| 113 | 0x65f674 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xb8, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xb8, 4) | inferred |
| 114 | 0x65f674 | (ram, 0xdc7e84, 1) = indirect((ram, 0xdc7e84, 1), (const, 0xb8, 4)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (const, 0xb8, 4) | inferred |
| 115 | 0x65f674 | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0xb8, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0xb8, 4) | inferred |
| 116 | 0x65f674 | (unique, 0x1000028c, 8) = copy((const, 0x850261, 8)) | (unique, 0x1000028c, 8) | (const, 0x850261, 8) | inferred |
| 117 | 0x65f674 | (unique, 0x100002dc, 8) = copy((const, 0x859a57, 8)) | (unique, 0x100002dc, 8) | (const, 0x859a57, 8) | inferred |
| 118 | 0x65f678 | (ram, 0x31e2d0, 8)() |  | (ram, 0x31e2d0, 8) | inferred |
| 119 | 0x65f678 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xba, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xba, 4) | inferred |
| 120 | 0x65f678 | (ram, 0xdc7e84, 1) = indirect((ram, 0xdc7e84, 1), (const, 0xba, 4)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (const, 0xba, 4) | inferred |
| 121 | 0x65f678 | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0xba, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0xba, 4) | inferred |
| 122 | 0x65f67c | (ram, 0x32b490, 8)() |  | (ram, 0x32b490, 8) | inferred |
| 123 | 0x65f67c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xbc, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xbc, 4) | inferred |
| 124 | 0x65f67c | (ram, 0xdc7e84, 1) = indirect((ram, 0xdc7e84, 1), (const, 0xbc, 4)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (const, 0xbc, 4) | inferred |
| 125 | 0x65f67c | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0xbc, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0xbc, 4) | inferred |
| 126 | 0x65f694 | (ram, 0x3289c0, 8)((unique, 0x10000294, 8), (unique, 0x100002e4, 8), (const, 0x0, 8)) |  | (ram, 0x3289c0, 8), (unique, 0x10000294, 8), (unique, 0x100002e4, 8... | inferred |
| 127 | 0x65f694 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xc9, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xc9, 4) | inferred |
| 128 | 0x65f694 | (ram, 0xdc7e84, 1) = indirect((ram, 0xdc7e84, 1), (const, 0xc9, 4)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (const, 0xc9, 4) | inferred |
| 129 | 0x65f694 | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0xc9, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0xc9, 4) | inferred |
| 130 | 0x65f694 | (unique, 0x10000294, 8) = copy((const, 0x850261, 8)) | (unique, 0x10000294, 8) | (const, 0x850261, 8) | inferred |
| 131 | 0x65f694 | (unique, 0x100002e4, 8) = copy((const, 0x859a60, 8)) | (unique, 0x100002e4, 8) | (const, 0x859a60, 8) | inferred |
| 132 | 0x65f698 | (ram, 0x32b300, 8)() |  | (ram, 0x32b300, 8) | inferred |
| 133 | 0x65f698 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xcb, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xcb, 4) | inferred |
| 134 | 0x65f698 | (ram, 0xdc7e84, 1) = indirect((ram, 0xdc7e84, 1), (const, 0xcb, 4)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (const, 0xcb, 4) | inferred |
| 135 | 0x65f698 | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0xcb, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0xcb, 4) | inferred |
| 136 | 0x65f69c | (ram, 0x32b970, 8)() |  | (ram, 0x32b970, 8) | inferred |
| 137 | 0x65f69c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xcd, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xcd, 4) | inferred |
| 138 | 0x65f69c | (ram, 0xdc7e84, 1) = indirect((ram, 0xdc7e84, 1), (const, 0xcd, 4)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (const, 0xcd, 4) | inferred |
| 139 | 0x65f69c | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0xcd, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0xcd, 4) | inferred |
| 140 | 0x65f6ac | (ram, 0x3289c0, 8)((const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8)) |  | (ram, 0x3289c0, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8) | inferred |
| 141 | 0x65f6ac | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xd2, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xd2, 4) | inferred |
| 142 | 0x65f6ac | (ram, 0xdc7e84, 1) = indirect((ram, 0xdc7e84, 1), (const, 0xd2, 4)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (const, 0xd2, 4) | inferred |
| 143 | 0x65f6ac | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0xd2, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0xd2, 4) | inferred |
| 144 | 0x65f6b0 | (ram, 0x320f80, 8)() |  | (ram, 0x320f80, 8) | inferred |
| 145 | 0x65f6b0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xd4, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xd4, 4) | inferred |
| 146 | 0x65f6b0 | (ram, 0xdc7e84, 1) = indirect((ram, 0xdc7e84, 1), (const, 0xd4, 4)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (const, 0xd4, 4) | inferred |
| 147 | 0x65f6b0 | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0xd4, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0xd4, 4) | inferred |
| 148 | 0x65f6b4 | (ram, 0x31d270, 8)() |  | (ram, 0x31d270, 8) | inferred |
| 149 | 0x65f6b4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xd6, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xd6, 4) | inferred |
| 150 | 0x65f6b4 | (ram, 0xdc7e84, 1) = indirect((ram, 0xdc7e84, 1), (const, 0xd6, 4)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (const, 0xd6, 4) | inferred |
| 151 | 0x65f6b4 | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0xd6, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0xd6, 4) | inferred |
| 152 | 0x65f6c4 | (ram, 0x3289c0, 8)((const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8)) |  | (ram, 0x3289c0, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8) | inferred |
| 153 | 0x65f6c4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xdb, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xdb, 4) | inferred |
| 154 | 0x65f6c4 | (ram, 0xdc7e84, 1) = indirect((ram, 0xdc7e84, 1), (const, 0xdb, 4)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (const, 0xdb, 4) | inferred |
| 155 | 0x65f6c4 | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0xdb, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0xdb, 4) | inferred |
| 156 | 0x65f6c8 | (ram, 0x327e60, 8)() |  | (ram, 0x327e60, 8) | inferred |
| 157 | 0x65f6c8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xdd, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xdd, 4) | inferred |
| 158 | 0x65f6c8 | (ram, 0xdc7e84, 1) = indirect((ram, 0xdc7e84, 1), (const, 0xdd, 4)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (const, 0xdd, 4) | inferred |
| 159 | 0x65f6c8 | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0xdd, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0xdd, 4) | inferred |
| 160 | 0x65f6d8 | (ram, 0x3289c0, 8)((const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8)) |  | (ram, 0x3289c0, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8) | inferred |
| 161 | 0x65f6d8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xe2, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xe2, 4) | inferred |
| 162 | 0x65f6d8 | (ram, 0xdc7e84, 1) = indirect((ram, 0xdc7e84, 1), (const, 0xe2, 4)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (const, 0xe2, 4) | inferred |
| 163 | 0x65f6d8 | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0xe2, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0xe2, 4) | inferred |
| 164 | 0x65f6e4 | (ram, 0xcdcae8, 1) = copy((const, 0x0, 1)) | (ram, 0xcdcae8, 1) | (const, 0x0, 1) | inferred |
| 165 | 0x65f6e8 | (ram, 0x31e4e0, 8)() |  | (ram, 0x31e4e0, 8) | inferred |
| 166 | 0x65f6e8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xeb, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xeb, 4) | inferred |
| 167 | 0x65f6e8 | (ram, 0xdc7e84, 1) = indirect((ram, 0xdc7e84, 1), (const, 0xeb, 4)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (const, 0xeb, 4) | inferred |
| 168 | 0x65f6e8 | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0xeb, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0xeb, 4) | inferred |
| 169 | 0x65f6ec | (ram, 0x31be20, 8)() |  | (ram, 0x31be20, 8) | inferred |
| 170 | 0x65f6ec | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xed, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xed, 4) | inferred |
| 171 | 0x65f6ec | (ram, 0xdc7e84, 1) = indirect((ram, 0xdc7e84, 1), (const, 0xed, 4)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (const, 0xed, 4) | inferred |
| 172 | 0x65f6ec | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0xed, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0xed, 4) | inferred |
| 173 | 0x65f6fc | (ram, 0x3289c0, 8)((const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8)) |  | (ram, 0x3289c0, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8) | inferred |
| 174 | 0x65f6fc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xf2, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xf2, 4) | inferred |
| 175 | 0x65f6fc | (ram, 0xdc7e84, 1) = indirect((ram, 0xdc7e84, 1), (const, 0xf2, 4)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (const, 0xf2, 4) | inferred |
| 176 | 0x65f6fc | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0xf2, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0xf2, 4) | inferred |
| 177 | 0x65f700 | (ram, 0x32a360, 8)() |  | (ram, 0x32a360, 8) | inferred |
| 178 | 0x65f700 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xf4, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xf4, 4) | inferred |
| 179 | 0x65f700 | (ram, 0xdc7e84, 1) = indirect((ram, 0xdc7e84, 1), (const, 0xf4, 4)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (const, 0xf4, 4) | inferred |
| 180 | 0x65f700 | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0xf4, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0xf4, 4) | inferred |
| 181 | 0x65f704 | (ram, 0x3293f0, 8)() |  | (ram, 0x3293f0, 8) | inferred |
| 182 | 0x65f704 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xf6, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xf6, 4) | inferred |
| 183 | 0x65f704 | (ram, 0xdc7e84, 1) = indirect((ram, 0xdc7e84, 1), (const, 0xf6, 4)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (const, 0xf6, 4) | inferred |
| 184 | 0x65f704 | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0xf6, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0xf6, 4) | inferred |
| 185 | 0x65f708 | (ram, 0x31a4d0, 8)() |  | (ram, 0x31a4d0, 8) | inferred |
| 186 | 0x65f708 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xf8, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xf8, 4) | inferred |
| 187 | 0x65f708 | (ram, 0xdc7e84, 1) = indirect((ram, 0xdc7e84, 1), (const, 0xf8, 4)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (const, 0xf8, 4) | inferred |
| 188 | 0x65f708 | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0xf8, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0xf8, 4) | inferred |
| 189 | 0x65f70c | (ram, 0x31fdc0, 8)() |  | (ram, 0x31fdc0, 8) | inferred |
| 190 | 0x65f70c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xfa, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xfa, 4) | inferred |
| 191 | 0x65f70c | (ram, 0xdc7e84, 1) = indirect((ram, 0xdc7e84, 1), (const, 0xfa, 4)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (const, 0xfa, 4) | inferred |
| 192 | 0x65f70c | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0xfa, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0xfa, 4) | inferred |
| 193 | 0x65f720 | (ram, 0x3289c0, 8)((unique, 0x1000029c, 8), (unique, 0x100002f4, 8), (const, 0x0, 8)) |  | (ram, 0x3289c0, 8), (unique, 0x1000029c, 8), (unique, 0x100002f4, 8... | inferred |
| 194 | 0x65f720 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x106, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x106, 4) | inferred |
| 195 | 0x65f720 | (ram, 0xdc7e84, 1) = indirect((ram, 0xdc7e84, 1), (const, 0x106, 4)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (const, 0x106, 4) | inferred |
| 196 | 0x65f720 | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0x106, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0x106, 4) | inferred |
| 197 | 0x65f720 | (unique, 0x1000029c, 8) = copy((const, 0x850261, 8)) | (unique, 0x1000029c, 8) | (const, 0x850261, 8) | inferred |
| 198 | 0x65f720 | (unique, 0x100002f4, 8) = copy((const, 0x859a75, 8)) | (unique, 0x100002f4, 8) | (const, 0x859a75, 8) | inferred |
| 199 | 0x65f724 | (ram, 0x323e20, 8)() |  | (ram, 0x323e20, 8) | inferred |
| 200 | 0x65f724 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x108, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x108, 4) | inferred |
| 201 | 0x65f724 | (ram, 0xdc7e84, 1) = indirect((ram, 0xdc7e84, 1), (const, 0x108, 4)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (const, 0x108, 4) | inferred |
| 202 | 0x65f724 | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0x108, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0x108, 4) | inferred |
| 203 | 0x65f728 | (ram, 0x3283f0, 8)() |  | (ram, 0x3283f0, 8) | inferred |
| 204 | 0x65f728 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x10a, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x10a, 4) | inferred |
| 205 | 0x65f728 | (ram, 0xdc7e84, 1) = indirect((ram, 0xdc7e84, 1), (const, 0x10a, 4)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (const, 0x10a, 4) | inferred |
| 206 | 0x65f728 | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0x10a, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0x10a, 4) | inferred |
| 207 | 0x65f738 | (ram, 0x3289c0, 8)((unique, 0x100002a4, 8), (unique, 0x100002ec, 8), (const, 0x0, 8)) |  | (ram, 0x3289c0, 8), (unique, 0x100002a4, 8), (unique, 0x100002ec, 8... | inferred |
| 208 | 0x65f738 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x10f, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x10f, 4) | inferred |
| 209 | 0x65f738 | (ram, 0xdc7e84, 1) = indirect((ram, 0xdc7e84, 1), (const, 0x10f, 4)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (const, 0x10f, 4) | inferred |
| 210 | 0x65f738 | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0x10f, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0x10f, 4) | inferred |
| 211 | 0x65f738 | (unique, 0x100002a4, 8) = copy((const, 0x850261, 8)) | (unique, 0x100002a4, 8) | (const, 0x850261, 8) | inferred |
| 212 | 0x65f738 | (unique, 0x100002ec, 8) = copy((const, 0x859a60, 8)) | (unique, 0x100002ec, 8) | (const, 0x859a60, 8) | inferred |
| 213 | 0x65f740 | (ram, 0x32f5f0, 8)((const, 0x3e8, 4)) |  | (ram, 0x32f5f0, 8), (const, 0x3e8, 4) | inferred |
| 214 | 0x65f740 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x112, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x112, 4) | inferred |
| 215 | 0x65f740 | (ram, 0xdc7e84, 1) = indirect((ram, 0xdc7e84, 1), (const, 0x112, 4)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (const, 0x112, 4) | inferred |
| 216 | 0x65f740 | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0x112, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0x112, 4) | inferred |
| 217 | 0x65f744 | (ram, 0x31f200, 8)() |  | (ram, 0x31f200, 8) | inferred |
| 218 | 0x65f744 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x114, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x114, 4) | inferred |
| 219 | 0x65f744 | (ram, 0xdc7e84, 1) = indirect((ram, 0xdc7e84, 1), (const, 0x114, 4)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (const, 0x114, 4) | inferred |
| 220 | 0x65f744 | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0x114, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0x114, 4) | inferred |
| 221 | 0x65f748 | (ram, 0x31b110, 8)() |  | (ram, 0x31b110, 8) | inferred |
| 222 | 0x65f748 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x116, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x116, 4) | inferred |
| 223 | 0x65f748 | (ram, 0xdc7e84, 1) = indirect((ram, 0xdc7e84, 1), (const, 0x116, 4)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (const, 0x116, 4) | inferred |
| 224 | 0x65f748 | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0x116, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0x116, 4) | inferred |
| 225 | 0x65f758 | (ram, 0x3289c0, 8)((const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8)) |  | (ram, 0x3289c0, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8) | inferred |
| 226 | 0x65f758 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x11b, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x11b, 4) | inferred |
| 227 | 0x65f758 | (ram, 0xdc7e84, 1) = indirect((ram, 0xdc7e84, 1), (const, 0x11b, 4)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (const, 0x11b, 4) | inferred |
| 228 | 0x65f758 | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0x11b, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0x11b, 4) | inferred |
| 229 | 0x65f75c | (ram, 0x321e00, 8)() |  | (ram, 0x321e00, 8) | inferred |
| 230 | 0x65f75c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x11d, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x11d, 4) | inferred |
| 231 | 0x65f75c | (ram, 0xdc7e84, 1) = indirect((ram, 0xdc7e84, 1), (const, 0x11d, 4)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (const, 0x11d, 4) | inferred |
| 232 | 0x65f75c | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0x11d, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0x11d, 4) | inferred |
| 233 | 0x65f760 | (ram, 0x31c090, 8)() |  | (ram, 0x31c090, 8) | inferred |
| 234 | 0x65f760 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x11f, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x11f, 4) | inferred |
| 235 | 0x65f760 | (ram, 0xdc7e84, 1) = indirect((ram, 0xdc7e84, 1), (const, 0x11f, 4)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (const, 0x11f, 4) | inferred |
| 236 | 0x65f760 | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0x11f, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0x11f, 4) | inferred |
| 237 | 0x65f770 | (ram, 0x3289c0, 8)((const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8)) |  | (ram, 0x3289c0, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8) | inferred |
| 238 | 0x65f770 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x124, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x124, 4) | inferred |
| 239 | 0x65f770 | (ram, 0xdc7e84, 1) = indirect((ram, 0xdc7e84, 1), (const, 0x124, 4)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (const, 0x124, 4) | inferred |
| 240 | 0x65f770 | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0x124, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0x124, 4) | inferred |
| 241 | 0x65f774 | (ram, 0x32a810, 8)() |  | (ram, 0x32a810, 8) | inferred |
| 242 | 0x65f774 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x126, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x126, 4) | inferred |
| 243 | 0x65f774 | (ram, 0xdc7e84, 1) = indirect((ram, 0xdc7e84, 1), (const, 0x126, 4)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (const, 0x126, 4) | inferred |
| 244 | 0x65f774 | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0x126, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0x126, 4) | inferred |
| 245 | 0x65f778 | (ram, 0x31b970, 8)() |  | (ram, 0x31b970, 8) | inferred |
| 246 | 0x65f778 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x128, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x128, 4) | inferred |
| 247 | 0x65f778 | (ram, 0xdc7e84, 1) = indirect((ram, 0xdc7e84, 1), (const, 0x128, 4)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (const, 0x128, 4) | inferred |
| 248 | 0x65f778 | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0x128, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0x128, 4) | inferred |
| 249 | 0x65f77c | (ram, 0x321170, 8)() |  | (ram, 0x321170, 8) | inferred |
| 250 | 0x65f77c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x12a, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x12a, 4) | inferred |
| 251 | 0x65f77c | (ram, 0xdc7e84, 1) = indirect((ram, 0xdc7e84, 1), (const, 0x12a, 4)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (const, 0x12a, 4) | inferred |
| 252 | 0x65f77c | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0x12a, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0x12a, 4) | inferred |
| 253 | 0x65f780 | (ram, 0x3190d0, 8)() |  | (ram, 0x3190d0, 8) | inferred |
| 254 | 0x65f780 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x12c, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x12c, 4) | inferred |
| 255 | 0x65f780 | (ram, 0xdc7e84, 1) = indirect((ram, 0xdc7e84, 1), (const, 0x12c, 4)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (const, 0x12c, 4) | inferred |
| 256 | 0x65f780 | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0x12c, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0x12c, 4) | inferred |
| 257 | 0x65f790 | (ram, 0x3289c0, 8)((const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8)) |  | (ram, 0x3289c0, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8) | inferred |
| 258 | 0x65f790 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x131, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x131, 4) | inferred |
| 259 | 0x65f790 | (ram, 0xdc7e84, 1) = indirect((ram, 0xdc7e84, 1), (const, 0x131, 4)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (const, 0x131, 4) | inferred |
| 260 | 0x65f790 | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0x131, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0x131, 4) | inferred |
| 261 | 0x65f794 | (ram, 0x32a9c0, 8)() |  | (ram, 0x32a9c0, 8) | inferred |
| 262 | 0x65f794 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x133, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x133, 4) | inferred |
| 263 | 0x65f794 | (ram, 0xdc7e84, 1) = indirect((ram, 0xdc7e84, 1), (const, 0x133, 4)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (const, 0x133, 4) | inferred |
| 264 | 0x65f794 | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0x133, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0x133, 4) | inferred |
| 265 | 0x65f798 | (ram, 0x325fa0, 8)() |  | (ram, 0x325fa0, 8) | inferred |
| 266 | 0x65f798 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x135, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x135, 4) | inferred |
| 267 | 0x65f798 | (ram, 0xdc7e84, 1) = indirect((ram, 0xdc7e84, 1), (const, 0x135, 4)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (const, 0x135, 4) | inferred |
| 268 | 0x65f798 | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0x135, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0x135, 4) | inferred |
| 269 | 0x65f79c | (ram, 0x32ee30, 8)() |  | (ram, 0x32ee30, 8) | inferred |
| 270 | 0x65f79c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x137, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x137, 4) | inferred |
| 271 | 0x65f79c | (ram, 0xdc7e84, 1) = indirect((ram, 0xdc7e84, 1), (const, 0x137, 4)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (const, 0x137, 4) | inferred |
| 272 | 0x65f79c | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0x137, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0x137, 4) | inferred |
| 273 | 0x65f7a0 | (ram, 0x327cd0, 8)() |  | (ram, 0x327cd0, 8) | inferred |
| 274 | 0x65f7a0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x139, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x139, 4) | inferred |
| 275 | 0x65f7a0 | (ram, 0xdc7e84, 1) = indirect((ram, 0xdc7e84, 1), (const, 0x139, 4)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (const, 0x139, 4) | inferred |
| 276 | 0x65f7a0 | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0x139, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0x139, 4) | inferred |
| 277 | 0x65f7a4 | (ram, 0x32cba0, 8)() |  | (ram, 0x32cba0, 8) | inferred |
| 278 | 0x65f7a4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x13b, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x13b, 4) | inferred |
| 279 | 0x65f7a4 | (ram, 0xdc7e84, 1) = indirect((ram, 0xdc7e84, 1), (const, 0x13b, 4)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (const, 0x13b, 4) | inferred |
| 280 | 0x65f7a4 | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0x13b, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0x13b, 4) | inferred |
| 281 | 0x65f7a8 | (ram, 0x329d30, 8)() |  | (ram, 0x329d30, 8) | inferred |
| 282 | 0x65f7a8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x13d, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x13d, 4) | inferred |
| 283 | 0x65f7a8 | (ram, 0xdc7e84, 1) = indirect((ram, 0xdc7e84, 1), (const, 0x13d, 4)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (const, 0x13d, 4) | inferred |
| 284 | 0x65f7a8 | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0x13d, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0x13d, 4) | inferred |
| 285 | 0x65f7b8 | (ram, 0x3289c0, 8)((const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8)) |  | (ram, 0x3289c0, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8) | inferred |
| 286 | 0x65f7b8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x142, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x142, 4) | inferred |
| 287 | 0x65f7b8 | (ram, 0xdc7e84, 1) = indirect((ram, 0xdc7e84, 1), (const, 0x142, 4)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (const, 0x142, 4) | inferred |
| 288 | 0x65f7b8 | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0x142, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0x142, 4) | inferred |
| 289 | 0x65f7c4 | (ram, 0xdc7e84, 1) = copy((const, 0x0, 1)) | (ram, 0xdc7e84, 1) | (const, 0x0, 1) | inferred |
| 290 | 0x65f7c8 | (ram, 0x32baf0, 8)() |  | (ram, 0x32baf0, 8) | inferred |
| 291 | 0x65f7c8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x14b, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x14b, 4) | inferred |
| 292 | 0x65f7c8 | (ram, 0xdc7e84, 1) = indirect((ram, 0xdc7e84, 1), (const, 0x14b, 4)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (const, 0x14b, 4) | inferred |
| 293 | 0x65f7c8 | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0x14b, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0x14b, 4) | inferred |
| 294 | 0x65f7d8 | (ram, 0x3289c0, 8)((const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8)) |  | (ram, 0x3289c0, 8), (const, 0x0, 8), (const, 0x0, 8), (const, 0x0, 8) | inferred |
| 295 | 0x65f7d8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x150, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x150, 4) | inferred |
| 296 | 0x65f7d8 | (ram, 0xdc7e84, 1) = indirect((ram, 0xdc7e84, 1), (const, 0x150, 4)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (const, 0x150, 4) | inferred |
| 297 | 0x65f7d8 | (ram, 0xdc7efc, 4) = indirect((ram, 0xdc7efc, 4), (const, 0x150, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (const, 0x150, 4) | inferred |
| 298 | 0x65f7e0 | branch((ram, 0x65f7e8, 1)) |  | (ram, 0x65f7e8, 1) | inferred |
| 299 | 0x65f7e8 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 300 | 0x65f7e8 | (ram, 0xdc7e84, 1) = phi((ram, 0xdc7e84, 1), (ram, 0xdc7e84, 1)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1), (ram, 0xdc7e84, 1) | inferred |
| 301 | 0x65f7e8 | (ram, 0xdc7efc, 4) = phi((ram, 0xdc7efc, 4), (ram, 0xdc7efc, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4), (ram, 0xdc7efc, 4) | inferred |
| 302 | 0x65f7f0 | return (register, 0x4000, 1) |  | (const, 0x0, 8), (register, 0x4000, 1) | inferred |
| 303 | 0x65f7f0 | (register, 0x4000, 1) = copy((unique, 0x31500, 1)) | (register, 0x4000, 1) | (unique, 0x31500, 1) | inferred |
| 304 | 0x65f7f0 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 305 | 0x65f7f0 | (ram, 0xdc7e84, 1) = copy((ram, 0xdc7e84, 1)) | (ram, 0xdc7e84, 1) | (ram, 0xdc7e84, 1) | inferred |
| 306 | 0x65f7f0 | (ram, 0xdc7efc, 4) = copy((ram, 0xdc7efc, 4)) | (ram, 0xdc7efc, 4) | (ram, 0xdc7efc, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 3 | **Edges:** 3

```mermaid
flowchart TD
    BB0["Block 0\n0x65f544\n0x65f5fc"]
    BB1["Block 1\n0x65f600\n0x65f7e0"]
    BB2["Block 2\n0x65f7e8\n0x65f7f0"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x65f544 | 0x65f5fc | 0 | 2 |
| 1 | 0x65f600 | 0x65f7e0 | 1 | 1 |
| 2 | 0x65f7e8 | 0x65f7f0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 4 | **Edges:** 4

```mermaid
flowchart TD
    BB0["Block 0\n0x65f544\n0x65f5ff"]
    BB1["Block 1\n0x65f600\n0x65f7e3"]
    BB2["Block 2\n0x65f7e4\n0x65f7e7"]
    BB3["Block 3\n0x65f7e8\n0x65f7f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB3
    BB2 -->|"FALL THROUGH"| BB3
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x65f544 | 0x65f5ff | 47 |
| 1 | 0x65f600 | 0x65f7e3 | 121 |
| 2 | 0x65f7e4 | 0x65f7e7 | 1 |
| 3 | 0x65f7e8 | 0x65f7f3 | 3 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | pDatFile | char * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3289c0, 8) |
| call_arg | callee: (ram, 0x323270, 8) |
| call_arg | callee: (ram, 0x32ccd0, 8) |
| call_arg | callee: (ram, 0x3289c0, 8) |
| call_arg | callee: (ram, 0x3305a0, 8) |
| call_arg | callee: (ram, 0x32d5f0, 8) |
| call_arg | callee: (ram, 0x32d5f0, 8) |
| call_arg | callee: (ram, 0x331390, 8) |
| call_arg | callee: (ram, 0x31f510, 8) |
| call_arg | callee: (ram, 0x3289c0, 8) |
| call_arg | callee: (ram, 0x324c80, 8) |
| call_arg | callee: (ram, 0x320e60, 8) |
| call_arg | callee: (ram, 0x32afd0, 8) |
| call_arg | callee: (ram, 0x32f3e0, 8) |
| call_arg | callee: (ram, 0x3289c0, 8) |
| call_arg | callee: (ram, 0x31b1b0, 8) |
| call_arg | callee: (ram, 0x32bde0, 8) |
| call_arg | callee: (ram, 0x32f810, 8) |
| call_arg | callee: (ram, 0x3289c0, 8) |
| call_arg | callee: (ram, 0x3309b0, 8) |
| call_arg | callee: (ram, 0x3289c0, 8) |
| call_arg | callee: (ram, 0x322ce0, 8) |
| call_arg | callee: (ram, 0x32f810, 8) |
| call_arg | callee: (ram, 0x3289c0, 8) |
| call_arg | callee: (ram, 0x31e2d0, 8) |
| call_arg | callee: (ram, 0x32b490, 8) |
| call_arg | callee: (ram, 0x3289c0, 8) |
| call_arg | callee: (ram, 0x32b300, 8) |
| call_arg | callee: (ram, 0x32b970, 8) |
| call_arg | callee: (ram, 0x3289c0, 8) |

## Call Graph

```mermaid
flowchart LR
    Init2["Init2"]
    Init2_caller["Init2"]
    Init2_caller --> Init2
    LoadingScreen_callee["LoadingScreen"]
    Init2 -->|"call"| LoadingScreen_callee
    PostZoneCreation_callee["PostZoneCreation"]
    Init2 -->|"call"| PostZoneCreation_callee
    PostEntryExitsCreation_callee["PostEntryExitsCreation"]
    Init2 -->|"call"| PostEntryExitsCreation_callee
    LoadingScreen_callee["LoadingScreen"]
    Init2 -->|"call"| LoadingScreen_callee
    PreparePathData_callee["PreparePathData"]
    Init2 -->|"call"| PreparePathData_callee
    Clear_callee["Clear"]
    Init2 -->|"call"| Clear_callee
    Clear_callee["Clear"]
    Init2 -->|"call"| Clear_callee
    LoadPlayerSkin_callee["LoadPlayerSkin"]
    Init2 -->|"call"| LoadPlayerSkin_callee
    TestModelIndices_callee["TestModelIndices"]
    Init2 -->|"call"| TestModelIndices_callee
    LoadingScreen_callee["LoadingScreen"]
    Init2 -->|"call"| LoadingScreen_callee
    Init_callee["Init"]
    Init2 -->|"call"| Init_callee
    WaterLevelInitialise_callee["WaterLevelInitialise"]
    Init2 -->|"call"| WaterLevelInitialise_callee
    SetFOV_callee["SetFOV"]
    Init2 -->|"call"| SetFOV_callee
    Initialise_callee["Initialise"]
    Init2 -->|"call"| Initialise_callee
    LoadingScreen_callee["LoadingScreen"]
    Init2 -->|"call"| LoadingScreen_callee
    LoadInitialVehicles_callee["LoadInitialVehicles"]
    Init2 -->|"call"| LoadInitialVehicles_callee
    LoadInitialPeds_callee["LoadInitialPeds"]
    Init2 -->|"call"| LoadInitialPeds_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    Init2 -->|"call"| LoadAllRequestedModels_callee
    LoadingScreen_callee["LoadingScreen"]
    Init2 -->|"call"| LoadingScreen_callee
    LoadAnimFiles_callee["LoadAnimFiles"]
    Init2 -->|"call"| LoadAnimFiles_callee
    LoadingScreen_callee["LoadingScreen"]
    Init2 -->|"call"| LoadingScreen_callee
    LoadInitialWeapons_callee["LoadInitialWeapons"]
    Init2 -->|"call"| LoadInitialWeapons_callee
    LoadAllRequestedModels_callee["LoadAllRequestedModels"]
    Init2 -->|"call"| LoadAllRequestedModels_callee
    LoadingScreen_callee["LoadingScreen"]
    Init2 -->|"call"| LoadingScreen_callee
    Initialise_callee["Initialise"]
    Init2 -->|"call"| Initialise_callee
    Init_callee["Init"]
    Init2 -->|"call"| Init_callee
    LoadingScreen_callee["LoadingScreen"]
    Init2 -->|"call"| LoadingScreen_callee
    Initialise_callee["Initialise"]
    Init2 -->|"call"| Initialise_callee
    LoadTextures_callee["LoadTextures"]
    Init2 -->|"call"| LoadTextures_callee
    LoadingScreen_callee["LoadingScreen"]
    Init2 -->|"call"| LoadingScreen_callee
    InitialiseWeapons_callee["InitialiseWeapons"]
    Init2 -->|"call"| InitialiseWeapons_callee
    Init_callee["Init"]
    Init2 -->|"call"| Init_callee
    LoadingScreen_callee["LoadingScreen"]
    Init2 -->|"call"| LoadingScreen_callee
    Initialise_callee["Initialise"]
    Init2 -->|"call"| Initialise_callee
    LoadingScreen_callee["LoadingScreen"]
    Init2 -->|"call"| LoadingScreen_callee
    Init_callee["Init"]
    Init2 -->|"call"| Init_callee
    Init_callee["Init"]
    Init2 -->|"call"| Init_callee
    LoadingScreen_callee["LoadingScreen"]
    Init2 -->|"call"| LoadingScreen_callee
    Init_callee["Init"]
    Init2 -->|"call"| Init_callee
    Init_callee["Init"]
    Init2 -->|"call"| Init_callee
    Init_callee["Init"]
    Init2 -->|"call"| Init_callee
    Init_AfterRestart_callee["Init_AfterRestart"]
    Init2 -->|"call"| Init_AfterRestart_callee
    LoadingScreen_callee["LoadingScreen"]
    Init2 -->|"call"| LoadingScreen_callee
    Init_callee["Init"]
    Init2 -->|"call"| Init_callee
    Initialise_callee["Initialise"]
    Init2 -->|"call"| Initialise_callee
    LoadingScreen_callee["LoadingScreen"]
    Init2 -->|"call"| LoadingScreen_callee
    Initialise_callee["Initialise"]
    Init2 -->|"call"| Initialise_callee
    InitHelis_callee["InitHelis"]
    Init2 -->|"call"| InitHelis_callee
    InitCranes_callee["InitCranes"]
    Init2 -->|"call"| InitCranes_callee
    LoadingScreen_callee["LoadingScreen"]
    Init2 -->|"call"| LoadingScreen_callee
    Init_callee["Init"]
    Init2 -->|"call"| Init_callee
    Init_callee["Init"]
    Init2 -->|"call"| Init_callee
    LoadingScreen_callee["LoadingScreen"]
    Init2 -->|"call"| LoadingScreen_callee
    Init_callee["Init"]
    Init2 -->|"call"| Init_callee
    Init_callee["Init"]
    Init2 -->|"call"| Init_callee
    Init_callee["Init"]
    Init2 -->|"call"| Init_callee
    Init_callee["Init"]
    Init2 -->|"call"| Init_callee
    LoadingScreen_callee["LoadingScreen"]
    Init2 -->|"call"| LoadingScreen_callee
    Init_callee["Init"]
    Init2 -->|"call"| Init_callee
    Init_callee["Init"]
    Init2 -->|"call"| Init_callee
    Init_callee["Init"]
    Init2 -->|"call"| Init_callee
    Init_callee["Init"]
    Init2 -->|"call"| Init_callee
    Init_callee["Init"]
    Init2 -->|"call"| Init_callee
    Init_callee["Init"]
    Init2 -->|"call"| Init_callee
    LoadingScreen_callee["LoadingScreen"]
    Init2 -->|"call"| LoadingScreen_callee
    Init_callee["Init"]
    Init2 -->|"call"| Init_callee
    LoadingScreen_callee["LoadingScreen"]
    Init2 -->|"call"| LoadingScreen_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Init2` | `CGame` | `0x3253a0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `LoadingScreen` | `—` | `0x3289c0` | `0x65f568` | No | Yes | LoadingScreen |
| `PostZoneCreation` | `CTheZones` | `0x323270` | `0x65f56c` | No | Yes | PostZoneCreation |
| `PostEntryExitsCreation` | `CEntryExitManager` | `0x32ccd0` | `0x65f570` | No | Yes | PostEntryExitsCreation |
| `LoadingScreen` | `—` | `0x3289c0` | `0x65f584` | No | Yes | LoadingScreen |
| `PreparePathData` | `CPathFind` | `0x3305a0` | `0x65f590` | No | Yes | PreparePathData |
| `Clear` | `CPlayerInfo` | `0x32d5f0` | `0x65f5a0` | No | Yes | Clear |
| `Clear` | `CPlayerInfo` | `0x32d5f0` | `0x65f5a8` | No | Yes | Clear |
| `LoadPlayerSkin` | `CPlayerInfo` | `0x331390` | `0x65f5b0` | No | Yes | LoadPlayerSkin |
| `TestModelIndices` | `—` | `0x31f510` | `0x65f5b4` | No | Yes | TestModelIndices |
| `LoadingScreen` | `—` | `0x3289c0` | `0x65f5c8` | No | Yes | LoadingScreen |
| `Init` | `CClothes` | `0x324c80` | `0x65f5cc` | No | Yes | Init |
| `WaterLevelInitialise` | `CWaterLevel` | `0x320e60` | `0x65f5d0` | No | Yes | WaterLevelInitialise |
| `SetFOV` | `CDraw` | `0x32afd0` | `0x65f5e0` | No | Yes | SetFOV |
| `Initialise` | `CCustomCarPlateMgr` | `0x32f3e0` | `0x65f5f4` | No | Yes | Initialise |
| `LoadingScreen` | `—` | `0x3289c0` | `0x65f61c` | No | Yes | LoadingScreen |
| `LoadInitialVehicles` | `CStreaming` | `0x31b1b0` | `0x65f620` | No | Yes | LoadInitialVehicles |
| `LoadInitialPeds` | `CStreaming` | `0x32bde0` | `0x65f624` | No | Yes | LoadInitialPeds |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x65f62c` | No | Yes | LoadAllRequestedModels |
| `LoadingScreen` | `—` | `0x3289c0` | `0x65f640` | No | Yes | LoadingScreen |
| `LoadAnimFiles` | `CAnimManager` | `0x3309b0` | `0x65f644` | No | Yes | LoadAnimFiles |
| `LoadingScreen` | `—` | `0x3289c0` | `0x65f654` | No | Yes | LoadingScreen |
| `LoadInitialWeapons` | `CStreaming` | `0x322ce0` | `0x65f658` | No | Yes | LoadInitialWeapons |
| `LoadAllRequestedModels` | `CStreaming` | `0x32f810` | `0x65f660` | No | Yes | LoadAllRequestedModels |
| `LoadingScreen` | `—` | `0x3289c0` | `0x65f674` | No | Yes | LoadingScreen |
| `Initialise` | `CPed` | `0x31e2d0` | `0x65f678` | No | Yes | Initialise |
| `Init` | `CRenderer` | `0x32b490` | `0x65f67c` | No | Yes | Init |
| `LoadingScreen` | `—` | `0x3289c0` | `0x65f694` | No | Yes | LoadingScreen |
| `Initialise` | `CRadar` | `0x32b300` | `0x65f698` | No | Yes | Initialise |
| `LoadTextures` | `CRadar` | `0x32b970` | `0x65f69c` | No | Yes | LoadTextures |
| `LoadingScreen` | `—` | `0x3289c0` | `0x65f6ac` | No | Yes | LoadingScreen |
| `InitialiseWeapons` | `CWeapon` | `0x320f80` | `0x65f6b0` | No | Yes | InitialiseWeapons |
| `Init` | `CRoadBlocks` | `0x31d270` | `0x65f6b4` | No | Yes | Init |
| `LoadingScreen` | `—` | `0x3289c0` | `0x65f6c4` | No | Yes | LoadingScreen |
| `Initialise` | `CPopulation` | `0x327e60` | `0x65f6c8` | No | Yes | Initialise |
| `LoadingScreen` | `—` | `0x3289c0` | `0x65f6d8` | No | Yes | LoadingScreen |
| `Init` | `CCoronas` | `0x31e4e0` | `0x65f6e8` | No | Yes | Init |
| `Init` | `CShadows` | `0x31be20` | `0x65f6ec` | No | Yes | Init |
| `LoadingScreen` | `—` | `0x3289c0` | `0x65f6fc` | No | Yes | LoadingScreen |
| `Init` | `CWeaponEffects` | `0x32a360` | `0x65f700` | No | Yes | Init |
| `Init` | `CSkidmarks` | `0x3293f0` | `0x65f704` | No | Yes | Init |
| `Init` | `CGlass` | `0x31a4d0` | `0x65f708` | No | Yes | Init |
| `Init_AfterRestart` | `CGarages` | `0x31fdc0` | `0x65f70c` | No | Yes | Init_AfterRestart |
| `LoadingScreen` | `—` | `0x3289c0` | `0x65f720` | No | Yes | LoadingScreen |
| `Init` | `CTheScripts` | `0x323e20` | `0x65f724` | No | Yes | Init |
| `Initialise` | `CGangs` | `0x3283f0` | `0x65f728` | No | Yes | Initialise |
| `LoadingScreen` | `—` | `0x3289c0` | `0x65f738` | No | Yes | LoadingScreen |
| `Initialise` | `CClock` | `0x32f5f0` | `0x65f740` | No | Yes | Initialise |
| `InitHelis` | `CHeli` | `0x31f200` | `0x65f744` | No | Yes | InitHelis |
| `InitCranes` | `CCranes` | `0x31b110` | `0x65f748` | No | Yes | InitCranes |
| `LoadingScreen` | `—` | `0x3289c0` | `0x65f758` | No | Yes | LoadingScreen |
| `Init` | `CMovingThings` | `0x321e00` | `0x65f75c` | No | Yes | Init |
| `Init` | `CDarkel` | `0x31c090` | `0x65f760` | No | Yes | Init |
| `LoadingScreen` | `—` | `0x3289c0` | `0x65f770` | No | Yes | LoadingScreen |
| `Init` | `CGridRef` | `0x32a810` | `0x65f774` | No | Yes | Init |
| `Init` | `CStats` | `0x31b970` | `0x65f778` | No | Yes | Init |
| `Init` | `CClouds` | `0x321170` | `0x65f77c` | No | Yes | Init |
| `Init` | `CSpecialFX` | `0x3190d0` | `0x65f780` | No | Yes | Init |
| `LoadingScreen` | `—` | `0x3289c0` | `0x65f790` | No | Yes | LoadingScreen |
| `Init` | `CRopes` | `0x32a9c0` | `0x65f794` | No | Yes | Init |
| `Init` | `CWaterCannons` | `0x325fa0` | `0x65f798` | No | Yes | Init |
| `Init` | `CBridge` | `0x32ee30` | `0x65f79c` | No | Yes | Init |
| `Init` | `CPedGroups` | `0x327cd0` | `0x65f7a0` | No | Yes | Init |
| `Init` | `CInformFriendsEventQueue` | `0x32cba0` | `0x65f7a4` | No | Yes | Init |
| `Init` | `CInformGroupEventQueue` | `0x329d30` | `0x65f7a8` | No | Yes | Init |
| `LoadingScreen` | `—` | `0x3289c0` | `0x65f7b8` | No | Yes | LoadingScreen |
| `Init` | `CShopping` | `0x32baf0` | `0x65f7c8` | No | Yes | Init |
| `LoadingScreen` | `—` | `0x3289c0` | `0x65f7d8` | No | Yes | LoadingScreen |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943a80` | — | — | DATA | No | Yes |
| `0x3253ac` | CGame::Init2 | CGame | COMPUTED_CALL | Yes | Yes |
| `0x87b6d0` | — | — | INDIRECTION | No | Yes |
| `0x8dca88` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | CGame::Init2 | CGame | WRITE | Yes | Yes |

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

