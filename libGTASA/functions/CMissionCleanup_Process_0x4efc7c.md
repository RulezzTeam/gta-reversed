# Function: `Process`

> **Qualified Name:** `CMissionCleanup::Process`

| Property | Value |
| -------- | ----- |
| **Address** | `0x4efc7c` |
| **Signature** | `void Process(CMissionCleanup * this)` |
| **Return Type** | `void` |
| **Namespace** | `CMissionCleanup` |
| **Class** | `CMissionCleanup` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 227 |
| **Body Range** | `0x4efc7c` .. `0x4f0007` |

## Function Metadata

**Comment:**

script.cpp:981
DWARF DIE: 601b31
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Process(CMissionCleanup * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x4efc7c
 * Qualified namespace: CMissionCleanup
 * Class / struct (namespace): CMissionCleanup
 * Signature: void Process(CMissionCleanup * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Fade @ 0x32ef70 | CCamera
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: DisableRandomTrains @ 0x3244e0 | CTrain
 * CALLEE: ReleaseMissionTrains @ 0x322560 | CTrain
 * CALLEE: SwitchAmbientPlanes @ 0x32fc40 | CPlane
 * CALLEE: FillZonesWithGangColours @ 0x329bf0 | CTheZones
 * CALLEE: ClearSpecificZonesToTriggerGangWar @ 0x329960 | CGangWars
 * CALLEE: AllRespraysCloseOrOpen @ 0x31a590 | CGarages
 * CALLEE: FindPlayerWanted @ 0x32c100 | (global)
 * CALLEE: RemoveMissionPickUps @ 0x320e50 | CPickups
 * CALLEE: ClearScriptRoadBlocks @ 0x327e80 | CRoadBlocks
 * CALLEE: DisableCopBikes @ 0x31d050 | CStreaming
 * CALLEE: ReleaseRequestedNodes @ 0x327930 | CPathFind
 * CALLEE: UnMarkAllRoadNodesAsDontWander @ 0x32e240 | CPathFind
 * CALLEE: TidyUpNodeSwitchesAfterMission @ 0x329cf0 | CPathFind
 * CALLEE: RemoveAllRecordingsThatArentUsed @ 0x321260 | CVehicleRecording
 * CALLEE: SetWideScreenOff @ 0x325570 | CCamera
 * CALLEE: InitialiseScriptableComponents @ 0x31aa10 | CCamera
 * CALLEE: ResetDuckingSystem @ 0x321ed0 | CCamera
 * CALLEE: ScriptResetForEffects @ 0x31ed60 | CPostEffects
 * CALLEE: StopExtraColour @ 0x32e700 | CTimeCycle
 * CALLEE: ClearMissionAudio @ 0x3269e0 | CAudioEngine
 * CALLEE: Service @ 0x32ed30 | CAudioEngine
 * CALLEE: ReleaseWeather @ 0x32c9b0 | CWeather
 * CALLEE: SetMissionDoesntRequireSpecialChar @ 0x31fd00 | CStreaming
 * CALLEE: ClearAllSuppressedCarModels @ 0x31a8f0 | CTheScripts
 * CALLEE: e843419@0142_000020ae_858 @ 0x4f7518 | (global)
 * TYPE: CPad * | CPad
 * TYPE: CWanted * | CWanted
 * TYPE: CMissionCleanup * | CMissionCleanup
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* script.cpp:981
   DWARF DIE: 601b31
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Process(CMissionCleanup * this) */

void __thiscall CMissionCleanup::Process(CMissionCleanup *this)

{
  CPad *pCVar1;
  CWanted *pCVar2;
  
                    /* Unresolved local var: UInt16 loop@[???]
                       Unresolved local var: CTask * pTaskPrimary@[???]
                       Unresolved local var: CPlayerInfo * pPlayer@[???]
                       Unresolved local var: cleanup_entity_struct * Curr@[???]
                       Unresolved local var: CVehicle * pVehicle@[???]
                       Unresolved local var: CPed * pPed@[???]
                       Unresolved local var: CObject * pObject@[???]
                       Unresolved local var: Int32 ActualIndex@[???]
                       Unresolved local var: int pedtype@[???]
                       Unresolved local var: Int32 PlayersGroup@[???]
                       Unresolved local var: char * pShopName@[???] */
                    /* Begin: inline void DoFadeScrewUpCheck(CMissionCleanup * this) */
  if ((CTheScripts::bScriptHasFadedOut != '\0') &&
     (CTheScripts::bScriptHasFadedOut = '\0', 1 < CWorld::Players[0].PlayerState - 1)) {
    CCamera::Fade(&TheCamera,0.5,1);
    pCVar1 = CPad::GetPad(0);
                    /* Begin: inline void EnableControlsScript(CPad * this) */
    pCVar1->DisablePlayerControls = pCVar1->DisablePlayerControls & 0xffdf;
  }
  CTrain::DisableRandomTrains(false);
  CTrain::ReleaseMissionTrains();
  CPlane::SwitchAmbientPlanes(true);
  CPopulation::PedDensityMultiplier = 1.0;
  CCarCtrl::CarDensityMultiplier = 1.0;
  if (CGangWars::bTrainingMission != false) {
    CGangWars::bTrainingMission = false;
    CTheZones::FillZonesWithGangColours(CGangWars::bGangWarsActive == false);
  }
  CPopulation::m_AllRandomPedsThisType = -1;
  CGangWars::bCanTriggerGangWarWhenOnAMission = false;
  CGangWars::ClearSpecificZonesToTriggerGangWar();
  CPopulation::m_bDontCreateRandomGangMembers = false;
  CPopulation::m_bOnlyCreateRandomGangMembers = false;
  CPopulation::m_bDontCreateRandomCops = false;
  CGarages::NoResprays = false;
  CGarages::AllRespraysCloseOrOpen(true);
  CCullZones::bMilitaryZonesDisabled = false;
  pCVar2 = FindPlayerWanted(-1);
  pCVar2->m_fMultiplier = 1.0;
  CPickups::RemoveMissionPickUps();
  CRoadBlocks::ClearScriptRoadBlocks();
  CStreaming::DisableCopBikes(false);
                    /* Begin: inline void EnableAmbientCrime(CLoadMonitor * this) */
  g_LoadMonitor.m_bEnableAmbientCrime = true;
  CObject::bArea51SamSiteDisabled = false;
  CObject::bAircraftCarrierSamSiteDisabled = true;
  CPathFind::ReleaseRequestedNodes(&ThePaths);
  CPathFind::UnMarkAllRoadNodesAsDontWander(&ThePaths);
  CPathFind::TidyUpNodeSwitchesAfterMission(&ThePaths);
  CVehicleRecording::RemoveAllRecordingsThatArentUsed();
  CCamera::SetWideScreenOff(&TheCamera);
  TheCamera.m_bDisableFirstPersonInCar = false;
  TheCamera.m_ModeForTwoPlayersSeparateCars = 0x32;
  TheCamera.m_ModeForTwoPlayersSameCarShootingAllowed = 0x31;
  TheCamera.m_ModeForTwoPlayersSameCarShootingNotAllowed = 3;
  TheCamera.m_ModeForTwoPlayersNotBothInCar = 0x30;
  TheCamera.m_bForceCinemaCam = false;
  CCamera::InitialiseScriptableComponents(&TheCamera);
  CCamera::ResetDuckingSystem(&TheCamera,(CPed *)0x0);
  gCurDistForCam = 1.0;
  gAllowScriptedFixedCameraCollision = false;
  CGameLogic::bScriptCoopGameGoingOn = false;
  CTheScripts::bDrawCrossHair = SCRIPT_CROSSHAIR_OFF;
  CSpecialFX::bVideoCam = false;
  CSpecialFX::bLiftCam = false;
  CPostEffects::ScriptResetForEffects();
                    /* Begin: inline void DisableAllEntryExits(bool bDisable) */
  CEntryExitManager::ms_bDisabled = false;
  if (CGame::currArea == AREA_MAIN_MAP) {
    CTimeCycle::StopExtraColour(false);
  }
  CAudioEngine::ClearMissionAudio(&AudioEngine,'\0');
  CAudioEngine::ClearMissionAudio(&AudioEngine,'\x01');
  CAudioEngine::ClearMissionAudio(&AudioEngine,'\x02');
  CAudioEngine::ClearMissionAudio(&AudioEngine,'\x03');
  CAudioEngine::Service(&AudioEngine);
  CWeather::ReleaseWeather();
  gFireManager.m_nMaxGenerationsAllowed = 99999;
  CStreaming::SetMissionDoesntRequireSpecialChar(0);
  CStreaming::SetMissionDoesntRequireSpecialChar(1);
  CStreaming::SetMissionDoesntRequireSpecialChar(2);
  CStreaming::SetMissionDoesntRequireSpecialChar(3);
  CStreaming::SetMissionDoesntRequireSpecialChar(4);
  CStreaming::SetMissionDoesntRequireSpecialChar(5);
  CStreaming::SetMissionDoesntRequireSpecialChar(6);
  CStreaming::SetMissionDoesntRequireSpecialChar(7);
  CStreaming::SetMissionDoesntRequireSpecialChar(8);
  CStreaming::SetMissionDoesntRequireSpecialChar(9);
  CTheScripts::ClearAllSuppressedCarModels();
  CTheScripts::ForceRandomCarModel = -1;
  CHud::m_ItemToFlash = -1;
                    /* Begin: inline void EnableStreaming(void) */
  CStreaming::ms_disableStreaming = false;
  CHud::bScriptDontDisplayRadar = '\0';
  CHud::bScriptDontDisplayVehicleName = '\0';
  CHud::bScriptDontDisplayAreaName = '\0';
  CHud::bScriptForceDisplayWithCounters = '\0';
  FrontEndMenuManager.bPauseWhenInWidescreen = '\0';
  CTheScripts::RadarZoomValue = '\0';
  CTheScripts::RadarShowBlipOnAllLevels = '\0';
  e843419_0142_000020ae_858(&CTheScripts::HideAllFrontEndMapBlips,'\0');
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x4efca8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xaff3c1, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1 | `0x4efca8` | **CBRANCH** | `` | `(ram, 0x4efcf4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 2 | `0x4efcb4` | **COPY** | `(ram, 0xaff3c1, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 3 | `0x4efcbc` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(register, 0x4048, 4), (const, 0x1, 4)` | Integer subtraction |
| 4 | `0x4efcbc` | **INT_ZEXT** | `(register, 0x4048, 4)` | `(ram, 0xcdc850, 1)` | Zero-extend integer to a larger bit-width |
| 5 | `0x4efcc0` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 6 | `0x4efcc4` | **CBRANCH** | `` | `(ram, 0x4efcf4, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 7 | `0x4efcd8` | **CALL** | `` | `(ram, 0x32ef70, 8), (unique, 0x100001b3, 8), (const, 0x3f000000, 4), ...` | Direct function call |
| 8 | `0x4efcd8` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x4efcd8` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x4efcd8` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x4efcd8` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x4efcd8` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x4efcd8` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x4efcd8` | **INDIRECT** | `(ram, 0xa82094, 1)` | `(ram, 0xa82094, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x4efcd8` | **INDIRECT** | `(ram, 0xa82118, 1)` | `(ram, 0xa82118, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x4efcd8` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x4efcd8` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x4efcd8` | **INDIRECT** | `(ram, 0xa82525, 1)` | `(ram, 0xa82525, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x4efcd8` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x4efcd8` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x4efcd8` | **INDIRECT** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x4efcd8` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x4efcd8` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x4efcd8` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x4efcd8` | **INDIRECT** | `(ram, 0xcba8c4, 1)` | `(ram, 0xcba8c4, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x4efcd8` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x4efcd8` | **INDIRECT** | `(ram, 0xcba91c, 8)` | `(ram, 0xcba91c, 8), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x4efcd8` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x4efcd8` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x4efcd8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x4efcd8` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x4efcd8` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x4efcd8` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x4efcd8` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x4efcd8` | **INDIRECT** | `(ram, 0xd20dfc, 1)` | `(ram, 0xd20dfc, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x4efcd8` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x4efcd8` | **INDIRECT** | `(ram, 0xd20dfe, 1)` | `(ram, 0xd20dfe, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x4efcd8` | **INDIRECT** | `(ram, 0xd20dff, 1)` | `(ram, 0xd20dff, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x4efcd8` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x4efcd8` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x4efcd8` | **INDIRECT** | `(ram, 0xd90ab3, 1)` | `(ram, 0xd90ab3, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x4efcd8` | **INDIRECT** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x4efcd8` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x4efcd8` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x4efcd8` | **INDIRECT** | `(ram, 0xe21975, 1)` | `(ram, 0xe21975, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x4efcd8` | **PTRSUB** | `(unique, 0x100001b3, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x4efce0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 48 | `0x4efce0` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x4efce0` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x4efce0` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x4efce0` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x4efce0` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x4efce0` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x4efce0` | **INDIRECT** | `(ram, 0xa82094, 1)` | `(ram, 0xa82094, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x4efce0` | **INDIRECT** | `(ram, 0xa82118, 1)` | `(ram, 0xa82118, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x4efce0` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x4efce0` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x4efce0` | **INDIRECT** | `(ram, 0xa82525, 1)` | `(ram, 0xa82525, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x4efce0` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x4efce0` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x4efce0` | **INDIRECT** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x4efce0` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x4efce0` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x4efce0` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x4efce0` | **INDIRECT** | `(ram, 0xcba8c4, 1)` | `(ram, 0xcba8c4, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x4efce0` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x4efce0` | **INDIRECT** | `(ram, 0xcba91c, 8)` | `(ram, 0xcba91c, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x4efce0` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x4efce0` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x4efce0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x4efce0` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x4efce0` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x4efce0` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x4efce0` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x4efce0` | **INDIRECT** | `(ram, 0xd20dfc, 1)` | `(ram, 0xd20dfc, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x4efce0` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x4efce0` | **INDIRECT** | `(ram, 0xd20dfe, 1)` | `(ram, 0xd20dfe, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 78 | `0x4efce0` | **INDIRECT** | `(ram, 0xd20dff, 1)` | `(ram, 0xd20dff, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x4efce0` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x4efce0` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x4efce0` | **INDIRECT** | `(ram, 0xd90ab3, 1)` | `(ram, 0xd90ab3, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x4efce0` | **INDIRECT** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x4efce0` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x4efce0` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x4efce0` | **INDIRECT** | `(ram, 0xe21975, 1)` | `(ram, 0xe21975, 1), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x4efce4` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 87 | `0x4efce4` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 88 | `0x4efcec` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xffdf, 2)` | Bitwise AND |
| 89 | `0x4efcf0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24900, 2)` | Store value to memory address |
| 90 | `0x4efcf0` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x4efcf0` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x4efcf0` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x4efcf0` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x4efcf0` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x4efcf0` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x4efcf0` | **INDIRECT** | `(ram, 0xa82094, 1)` | `(ram, 0xa82094, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x4efcf0` | **INDIRECT** | `(ram, 0xa82118, 1)` | `(ram, 0xa82118, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x4efcf0` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x4efcf0` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x4efcf0` | **INDIRECT** | `(ram, 0xa82525, 1)` | `(ram, 0xa82525, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x4efcf0` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x4efcf0` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x4efcf0` | **INDIRECT** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x4efcf0` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x4efcf0` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x4efcf0` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x4efcf0` | **INDIRECT** | `(ram, 0xcba8c4, 1)` | `(ram, 0xcba8c4, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x4efcf0` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x4efcf0` | **INDIRECT** | `(ram, 0xcba91c, 8)` | `(ram, 0xcba91c, 8), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x4efcf0` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x4efcf0` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x4efcf0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x4efcf0` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x4efcf0` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x4efcf0` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x4efcf0` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x4efcf0` | **INDIRECT** | `(ram, 0xd20dfc, 1)` | `(ram, 0xd20dfc, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x4efcf0` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x4efcf0` | **INDIRECT** | `(ram, 0xd20dfe, 1)` | `(ram, 0xd20dfe, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x4efcf0` | **INDIRECT** | `(ram, 0xd20dff, 1)` | `(ram, 0xd20dff, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x4efcf0` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x4efcf0` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x4efcf0` | **INDIRECT** | `(ram, 0xd90ab3, 1)` | `(ram, 0xd90ab3, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x4efcf0` | **INDIRECT** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x4efcf0` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x4efcf0` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x4efcf0` | **INDIRECT** | `(ram, 0xe21975, 1)` | `(ram, 0xe21975, 1), (const, 0x63, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x4efcf0` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 129 | `0x4efcf4` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x4efcf4` | **MULTIEQUAL** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (ram, 0x985520, 4), (ram, 0x985520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x4efcf4` | **MULTIEQUAL** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (ram, 0x989e54, 1), (ram, 0x989e54, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x4efcf4` | **MULTIEQUAL** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (ram, 0x98c45c, 4), (ram, 0x98c45c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 133 | `0x4efcf4` | **MULTIEQUAL** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (ram, 0x98c460, 4), (ram, 0x98c460, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x4efcf4` | **MULTIEQUAL** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 135 | `0x4efcf4` | **MULTIEQUAL** | `(ram, 0xa82094, 1)` | `(ram, 0xa82094, 1), (ram, 0xa82094, 1), (ram, 0xa82094, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x4efcf4` | **MULTIEQUAL** | `(ram, 0xa82118, 1)` | `(ram, 0xa82118, 1), (ram, 0xa82118, 1), (ram, 0xa82118, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 137 | `0x4efcf4` | **MULTIEQUAL** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa82508, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x4efcf4` | **MULTIEQUAL** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (ram, 0xa82509, 1), (ram, 0xa82509, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 139 | `0x4efcf4` | **MULTIEQUAL** | `(ram, 0xa82525, 1)` | `(ram, 0xa82525, 1), (ram, 0xa82525, 1), (ram, 0xa82525, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 140 | `0x4efcf4` | **MULTIEQUAL** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (ram, 0xa8557f, 1), (ram, 0xa8557f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 141 | `0x4efcf4` | **MULTIEQUAL** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x4efcf4` | **MULTIEQUAL** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (ram, 0xaff3a6, 1), (ram, 0xaff3a6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x4efcf4` | **MULTIEQUAL** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x4efcf4` | **MULTIEQUAL** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (ram, 0xaff3bc, 4), (ram, 0xaff3bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x4efcf4` | **MULTIEQUAL** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (ram, 0xaff3c1, 1), (ram, 0xaff3c1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x4efcf4` | **MULTIEQUAL** | `(ram, 0xcba8c4, 1)` | `(ram, 0xcba8c4, 1), (ram, 0xcba8c4, 1), (ram, 0xcba8c4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x4efcf4` | **MULTIEQUAL** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (ram, 0xcba91b, 1), (ram, 0xcba91b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x4efcf4` | **MULTIEQUAL** | `(ram, 0xcba91c, 8)` | `(ram, 0xcba91c, 8), (ram, 0xcba91c, 8), (ram, 0xcba91c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 149 | `0x4efcf4` | **MULTIEQUAL** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (ram, 0xcbb5f4, 1), (ram, 0xcbb5f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 150 | `0x4efcf4` | **MULTIEQUAL** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 151 | `0x4efcf4` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 152 | `0x4efcf4` | **MULTIEQUAL** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 153 | `0x4efcf4` | **MULTIEQUAL** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (ram, 0xcdc850, 1), (ram, 0xcdc850, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 154 | `0x4efcf4` | **MULTIEQUAL** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (ram, 0xd1de61, 1), (ram, 0xd1de61, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 155 | `0x4efcf4` | **MULTIEQUAL** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (ram, 0xd1fa10, 2), (ram, 0xd1fa10, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 156 | `0x4efcf4` | **MULTIEQUAL** | `(ram, 0xd20dfc, 1)` | `(ram, 0xd20dfc, 1), (ram, 0xd20dfc, 1), (ram, 0xd20dfc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 157 | `0x4efcf4` | **MULTIEQUAL** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (ram, 0xd20dfd, 1), (ram, 0xd20dfd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 158 | `0x4efcf4` | **MULTIEQUAL** | `(ram, 0xd20dfe, 1)` | `(ram, 0xd20dfe, 1), (ram, 0xd20dfe, 1), (ram, 0xd20dfe, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 159 | `0x4efcf4` | **MULTIEQUAL** | `(ram, 0xd20dff, 1)` | `(ram, 0xd20dff, 1), (ram, 0xd20dff, 1), (ram, 0xd20dff, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 160 | `0x4efcf4` | **MULTIEQUAL** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (ram, 0xd32716, 1), (ram, 0xd32716, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 161 | `0x4efcf4` | **MULTIEQUAL** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (ram, 0xd90ab2, 1), (ram, 0xd90ab2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 162 | `0x4efcf4` | **MULTIEQUAL** | `(ram, 0xd90ab3, 1)` | `(ram, 0xd90ab3, 1), (ram, 0xd90ab3, 1), (ram, 0xd90ab3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 163 | `0x4efcf4` | **MULTIEQUAL** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1), (ram, 0xd90ab4, 1), (ram, 0xd90ab4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 164 | `0x4efcf4` | **MULTIEQUAL** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (ram, 0xdfe380, 1), (ram, 0xdfe380, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 165 | `0x4efcf4` | **MULTIEQUAL** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (ram, 0xdfe381, 1), (ram, 0xdfe381, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 166 | `0x4efcf4` | **MULTIEQUAL** | `(ram, 0xe21975, 1)` | `(ram, 0xe21975, 1), (ram, 0xe21975, 1), (ram, 0xe21975, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 167 | `0x4efcf8` | **CALL** | `` | `(ram, 0x3244e0, 8), (const, 0x0, 1)` | Direct function call |
| 168 | `0x4efcf8` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x4efcf8` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x4efcf8` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x4efcf8` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x4efcf8` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x4efcf8` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x4efcf8` | **INDIRECT** | `(ram, 0xa82094, 1)` | `(ram, 0xa82094, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x4efcf8` | **INDIRECT** | `(ram, 0xa82118, 1)` | `(ram, 0xa82118, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x4efcf8` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x4efcf8` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x4efcf8` | **INDIRECT** | `(ram, 0xa82525, 1)` | `(ram, 0xa82525, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x4efcf8` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x4efcf8` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x4efcf8` | **INDIRECT** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x4efcf8` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x4efcf8` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x4efcf8` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x4efcf8` | **INDIRECT** | `(ram, 0xcba8c4, 1)` | `(ram, 0xcba8c4, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x4efcf8` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x4efcf8` | **INDIRECT** | `(ram, 0xcba91c, 8)` | `(ram, 0xcba91c, 8), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x4efcf8` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x4efcf8` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x4efcf8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x4efcf8` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x4efcf8` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x4efcf8` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x4efcf8` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x4efcf8` | **INDIRECT** | `(ram, 0xd20dfc, 1)` | `(ram, 0xd20dfc, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x4efcf8` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x4efcf8` | **INDIRECT** | `(ram, 0xd20dfe, 1)` | `(ram, 0xd20dfe, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x4efcf8` | **INDIRECT** | `(ram, 0xd20dff, 1)` | `(ram, 0xd20dff, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x4efcf8` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x4efcf8` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x4efcf8` | **INDIRECT** | `(ram, 0xd90ab3, 1)` | `(ram, 0xd90ab3, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x4efcf8` | **INDIRECT** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x4efcf8` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x4efcf8` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x4efcf8` | **INDIRECT** | `(ram, 0xe21975, 1)` | `(ram, 0xe21975, 1), (const, 0x67, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x4efcfc` | **CALL** | `` | `(ram, 0x322560, 8)` | Direct function call |
| 207 | `0x4efcfc` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x4efcfc` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x4efcfc` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x4efcfc` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x4efcfc` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x4efcfc` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x4efcfc` | **INDIRECT** | `(ram, 0xa82094, 1)` | `(ram, 0xa82094, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x4efcfc` | **INDIRECT** | `(ram, 0xa82118, 1)` | `(ram, 0xa82118, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x4efcfc` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x4efcfc` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x4efcfc` | **INDIRECT** | `(ram, 0xa82525, 1)` | `(ram, 0xa82525, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x4efcfc` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x4efcfc` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x4efcfc` | **INDIRECT** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x4efcfc` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x4efcfc` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x4efcfc` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x4efcfc` | **INDIRECT** | `(ram, 0xcba8c4, 1)` | `(ram, 0xcba8c4, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x4efcfc` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x4efcfc` | **INDIRECT** | `(ram, 0xcba91c, 8)` | `(ram, 0xcba91c, 8), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x4efcfc` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x4efcfc` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x4efcfc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x4efcfc` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x4efcfc` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x4efcfc` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x4efcfc` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 234 | `0x4efcfc` | **INDIRECT** | `(ram, 0xd20dfc, 1)` | `(ram, 0xd20dfc, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x4efcfc` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x4efcfc` | **INDIRECT** | `(ram, 0xd20dfe, 1)` | `(ram, 0xd20dfe, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x4efcfc` | **INDIRECT** | `(ram, 0xd20dff, 1)` | `(ram, 0xd20dff, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x4efcfc` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x4efcfc` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x4efcfc` | **INDIRECT** | `(ram, 0xd90ab3, 1)` | `(ram, 0xd90ab3, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x4efcfc` | **INDIRECT** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x4efcfc` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 243 | `0x4efcfc` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x4efcfc` | **INDIRECT** | `(ram, 0xe21975, 1)` | `(ram, 0xe21975, 1), (const, 0x69, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x4efd08` | **CALL** | `` | `(ram, 0x32fc40, 8), (const, 0x1, 1)` | Direct function call |
| 246 | `0x4efd08` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x4efd08` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x4efd08` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x4efd08` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x4efd08` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 251 | `0x4efd08` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 252 | `0x4efd08` | **INDIRECT** | `(ram, 0xa82094, 1)` | `(ram, 0xa82094, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 253 | `0x4efd08` | **INDIRECT** | `(ram, 0xa82118, 1)` | `(ram, 0xa82118, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x4efd08` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x4efd08` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x4efd08` | **INDIRECT** | `(ram, 0xa82525, 1)` | `(ram, 0xa82525, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x4efd08` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x4efd08` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x4efd08` | **INDIRECT** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x4efd08` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 261 | `0x4efd08` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 262 | `0x4efd08` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 263 | `0x4efd08` | **INDIRECT** | `(ram, 0xcba8c4, 1)` | `(ram, 0xcba8c4, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 264 | `0x4efd08` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x4efd08` | **INDIRECT** | `(ram, 0xcba91c, 8)` | `(ram, 0xcba91c, 8), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x4efd08` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x4efd08` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x4efd08` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x4efd08` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x4efd08` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x4efd08` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 272 | `0x4efd08` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 273 | `0x4efd08` | **INDIRECT** | `(ram, 0xd20dfc, 1)` | `(ram, 0xd20dfc, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x4efd08` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x4efd08` | **INDIRECT** | `(ram, 0xd20dfe, 1)` | `(ram, 0xd20dfe, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x4efd08` | **INDIRECT** | `(ram, 0xd20dff, 1)` | `(ram, 0xd20dff, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x4efd08` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x4efd08` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x4efd08` | **INDIRECT** | `(ram, 0xd90ab3, 1)` | `(ram, 0xd90ab3, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x4efd08` | **INDIRECT** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x4efd08` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x4efd08` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x4efd08` | **INDIRECT** | `(ram, 0xe21975, 1)` | `(ram, 0xe21975, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x4efd20` | **COPY** | `(ram, 0x98c45c, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 285 | `0x4efd30` | **COPY** | `(ram, 0x95ebf4, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 286 | `0x4efd34` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa82509, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 287 | `0x4efd34` | **CBRANCH** | `` | `(ram, 0x4efd54, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 288 | `0x4efd40` | **COPY** | `(ram, 0xa82509, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 289 | `0x4efd48` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xa82508, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 290 | `0x4efd50` | **CALL** | `` | `(ram, 0x329bf0, 8), (register, 0x108, 1)` | Direct function call |
| 291 | `0x4efd50` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x4efd50` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x4efd50` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x4efd50` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x4efd50` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x4efd50` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 297 | `0x4efd50` | **INDIRECT** | `(ram, 0xa82094, 1)` | `(ram, 0xa82094, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x4efd50` | **INDIRECT** | `(ram, 0xa82118, 1)` | `(ram, 0xa82118, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x4efd50` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x4efd50` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x4efd50` | **INDIRECT** | `(ram, 0xa82525, 1)` | `(ram, 0xa82525, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x4efd50` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x4efd50` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x4efd50` | **INDIRECT** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x4efd50` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x4efd50` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x4efd50` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x4efd50` | **INDIRECT** | `(ram, 0xcba8c4, 1)` | `(ram, 0xcba8c4, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x4efd50` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x4efd50` | **INDIRECT** | `(ram, 0xcba91c, 8)` | `(ram, 0xcba91c, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x4efd50` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x4efd50` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x4efd50` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x4efd50` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x4efd50` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x4efd50` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x4efd50` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x4efd50` | **INDIRECT** | `(ram, 0xd20dfc, 1)` | `(ram, 0xd20dfc, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 319 | `0x4efd50` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x4efd50` | **INDIRECT** | `(ram, 0xd20dfe, 1)` | `(ram, 0xd20dfe, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x4efd50` | **INDIRECT** | `(ram, 0xd20dff, 1)` | `(ram, 0xd20dff, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x4efd50` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x4efd50` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x4efd50` | **INDIRECT** | `(ram, 0xd90ab3, 1)` | `(ram, 0xd90ab3, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x4efd50` | **INDIRECT** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x4efd50` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x4efd50` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x4efd50` | **INDIRECT** | `(ram, 0xe21975, 1)` | `(ram, 0xe21975, 1), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x4efd54` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 330 | `0x4efd54` | **MULTIEQUAL** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (ram, 0x985520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 331 | `0x4efd54` | **MULTIEQUAL** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (ram, 0x989e54, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 332 | `0x4efd54` | **MULTIEQUAL** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (ram, 0x98c45c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 333 | `0x4efd54` | **MULTIEQUAL** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (ram, 0x9f2180, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 334 | `0x4efd54` | **MULTIEQUAL** | `(ram, 0xa82094, 1)` | `(ram, 0xa82094, 1), (ram, 0xa82094, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 335 | `0x4efd54` | **MULTIEQUAL** | `(ram, 0xa82118, 1)` | `(ram, 0xa82118, 1), (ram, 0xa82118, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 336 | `0x4efd54` | **MULTIEQUAL** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (ram, 0xa82508, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x4efd54` | **MULTIEQUAL** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (ram, 0xa82509, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x4efd54` | **MULTIEQUAL** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (ram, 0xa8557f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x4efd54` | **MULTIEQUAL** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x4efd54` | **MULTIEQUAL** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (ram, 0xaff3a6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x4efd54` | **MULTIEQUAL** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x4efd54` | **MULTIEQUAL** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (ram, 0xaff3bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x4efd54` | **MULTIEQUAL** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (ram, 0xaff3c1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x4efd54` | **MULTIEQUAL** | `(ram, 0xcba8c4, 1)` | `(ram, 0xcba8c4, 1), (ram, 0xcba8c4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x4efd54` | **MULTIEQUAL** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (ram, 0xcba91b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x4efd54` | **MULTIEQUAL** | `(ram, 0xcba91c, 8)` | `(ram, 0xcba91c, 8), (ram, 0xcba91c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x4efd54` | **MULTIEQUAL** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (ram, 0xcbb5f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x4efd54` | **MULTIEQUAL** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x4efd54` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x4efd54` | **MULTIEQUAL** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x4efd54` | **MULTIEQUAL** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (ram, 0xcdc850, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x4efd54` | **MULTIEQUAL** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (ram, 0xd1de61, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x4efd54` | **MULTIEQUAL** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (ram, 0xd1fa10, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x4efd54` | **MULTIEQUAL** | `(ram, 0xd20dfc, 1)` | `(ram, 0xd20dfc, 1), (ram, 0xd20dfc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x4efd54` | **MULTIEQUAL** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (ram, 0xd20dfd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x4efd54` | **MULTIEQUAL** | `(ram, 0xd20dfe, 1)` | `(ram, 0xd20dfe, 1), (ram, 0xd20dfe, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x4efd54` | **MULTIEQUAL** | `(ram, 0xd20dff, 1)` | `(ram, 0xd20dff, 1), (ram, 0xd20dff, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x4efd54` | **MULTIEQUAL** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (ram, 0xd32716, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x4efd54` | **MULTIEQUAL** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (ram, 0xd90ab2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x4efd54` | **MULTIEQUAL** | `(ram, 0xd90ab3, 1)` | `(ram, 0xd90ab3, 1), (ram, 0xd90ab3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x4efd54` | **MULTIEQUAL** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1), (ram, 0xd90ab4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x4efd54` | **MULTIEQUAL** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (ram, 0xdfe380, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x4efd54` | **MULTIEQUAL** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (ram, 0xdfe381, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x4efd54` | **MULTIEQUAL** | `(ram, 0xe21975, 1)` | `(ram, 0xe21975, 1), (ram, 0xe21975, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x4efd68` | **COPY** | `(ram, 0x98c460, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 366 | `0x4efd6c` | **COPY** | `(ram, 0xa82525, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 367 | `0x4efd70` | **CALL** | `` | `(ram, 0x329960, 8)` | Direct function call |
| 368 | `0x4efd70` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x4efd70` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x4efd70` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x4efd70` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x4efd70` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x4efd70` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x4efd70` | **INDIRECT** | `(ram, 0xa82094, 1)` | `(ram, 0xa82094, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x4efd70` | **INDIRECT** | `(ram, 0xa82118, 1)` | `(ram, 0xa82118, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x4efd70` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x4efd70` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x4efd70` | **INDIRECT** | `(ram, 0xa82525, 1)` | `(ram, 0xa82525, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x4efd70` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x4efd70` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x4efd70` | **INDIRECT** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x4efd70` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x4efd70` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x4efd70` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x4efd70` | **INDIRECT** | `(ram, 0xcba8c4, 1)` | `(ram, 0xcba8c4, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x4efd70` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x4efd70` | **INDIRECT** | `(ram, 0xcba91c, 8)` | `(ram, 0xcba91c, 8), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x4efd70` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x4efd70` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x4efd70` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x4efd70` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x4efd70` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x4efd70` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x4efd70` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x4efd70` | **INDIRECT** | `(ram, 0xd20dfc, 1)` | `(ram, 0xd20dfc, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x4efd70` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x4efd70` | **INDIRECT** | `(ram, 0xd20dfe, 1)` | `(ram, 0xd20dfe, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x4efd70` | **INDIRECT** | `(ram, 0xd20dff, 1)` | `(ram, 0xd20dff, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x4efd70` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x4efd70` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x4efd70` | **INDIRECT** | `(ram, 0xd90ab3, 1)` | `(ram, 0xd90ab3, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x4efd70` | **INDIRECT** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x4efd70` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x4efd70` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x4efd70` | **INDIRECT** | `(ram, 0xe21975, 1)` | `(ram, 0xe21975, 1), (const, 0xa8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x4efd98` | **COPY** | `(ram, 0xd90ab2, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 407 | `0x4efd9c` | **COPY** | `(ram, 0xd90ab3, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 408 | `0x4efda0` | **COPY** | `(ram, 0xd90ab4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 409 | `0x4efda4` | **COPY** | `(ram, 0xa8557f, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 410 | `0x4efda8` | **CALL** | `` | `(ram, 0x31a590, 8), (const, 0x1, 1)` | Direct function call |
| 411 | `0x4efda8` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x4efda8` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x4efda8` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x4efda8` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x4efda8` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x4efda8` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x4efda8` | **INDIRECT** | `(ram, 0xa82094, 1)` | `(ram, 0xa82094, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x4efda8` | **INDIRECT** | `(ram, 0xa82118, 1)` | `(ram, 0xa82118, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 419 | `0x4efda8` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 420 | `0x4efda8` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 421 | `0x4efda8` | **INDIRECT** | `(ram, 0xa82525, 1)` | `(ram, 0xa82525, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 422 | `0x4efda8` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 423 | `0x4efda8` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 424 | `0x4efda8` | **INDIRECT** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 425 | `0x4efda8` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 426 | `0x4efda8` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 427 | `0x4efda8` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 428 | `0x4efda8` | **INDIRECT** | `(ram, 0xcba8c4, 1)` | `(ram, 0xcba8c4, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 429 | `0x4efda8` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 430 | `0x4efda8` | **INDIRECT** | `(ram, 0xcba91c, 8)` | `(ram, 0xcba91c, 8), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 431 | `0x4efda8` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 432 | `0x4efda8` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 433 | `0x4efda8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 434 | `0x4efda8` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 435 | `0x4efda8` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 436 | `0x4efda8` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 437 | `0x4efda8` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 438 | `0x4efda8` | **INDIRECT** | `(ram, 0xd20dfc, 1)` | `(ram, 0xd20dfc, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 439 | `0x4efda8` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 440 | `0x4efda8` | **INDIRECT** | `(ram, 0xd20dfe, 1)` | `(ram, 0xd20dfe, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 441 | `0x4efda8` | **INDIRECT** | `(ram, 0xd20dff, 1)` | `(ram, 0xd20dff, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 442 | `0x4efda8` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 443 | `0x4efda8` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 444 | `0x4efda8` | **INDIRECT** | `(ram, 0xd90ab3, 1)` | `(ram, 0xd90ab3, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 445 | `0x4efda8` | **INDIRECT** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 446 | `0x4efda8` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 447 | `0x4efda8` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 448 | `0x4efda8` | **INDIRECT** | `(ram, 0xe21975, 1)` | `(ram, 0xe21975, 1), (const, 0xc7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 449 | `0x4efdb8` | **COPY** | `(ram, 0xe21975, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 450 | `0x4efdbc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32c100, 8), (const, 0xffffffff, 4)` | Direct function call |
| 451 | `0x4efdbc` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x4efdbc` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x4efdbc` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x4efdbc` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x4efdbc` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x4efdbc` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x4efdbc` | **INDIRECT** | `(ram, 0xa82094, 1)` | `(ram, 0xa82094, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x4efdbc` | **INDIRECT** | `(ram, 0xa82118, 1)` | `(ram, 0xa82118, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x4efdbc` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x4efdbc` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x4efdbc` | **INDIRECT** | `(ram, 0xa82525, 1)` | `(ram, 0xa82525, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x4efdbc` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x4efdbc` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x4efdbc` | **INDIRECT** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x4efdbc` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x4efdbc` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x4efdbc` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x4efdbc` | **INDIRECT** | `(ram, 0xcba8c4, 1)` | `(ram, 0xcba8c4, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x4efdbc` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x4efdbc` | **INDIRECT** | `(ram, 0xcba91c, 8)` | `(ram, 0xcba91c, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x4efdbc` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x4efdbc` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x4efdbc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x4efdbc` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x4efdbc` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x4efdbc` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x4efdbc` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x4efdbc` | **INDIRECT** | `(ram, 0xd20dfc, 1)` | `(ram, 0xd20dfc, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x4efdbc` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x4efdbc` | **INDIRECT** | `(ram, 0xd20dfe, 1)` | `(ram, 0xd20dfe, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x4efdbc` | **INDIRECT** | `(ram, 0xd20dff, 1)` | `(ram, 0xd20dff, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x4efdbc` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x4efdbc` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x4efdbc` | **INDIRECT** | `(ram, 0xd90ab3, 1)` | `(ram, 0xd90ab3, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x4efdbc` | **INDIRECT** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x4efdbc` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x4efdbc` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x4efdbc` | **INDIRECT** | `(ram, 0xe21975, 1)` | `(ram, 0xe21975, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x4efdc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4)` | Store value to memory address |
| 490 | `0x4efdc0` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x4efdc0` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x4efdc0` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x4efdc0` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x4efdc0` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x4efdc0` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x4efdc0` | **INDIRECT** | `(ram, 0xa82094, 1)` | `(ram, 0xa82094, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x4efdc0` | **INDIRECT** | `(ram, 0xa82118, 1)` | `(ram, 0xa82118, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x4efdc0` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x4efdc0` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x4efdc0` | **INDIRECT** | `(ram, 0xa82525, 1)` | `(ram, 0xa82525, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x4efdc0` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x4efdc0` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x4efdc0` | **INDIRECT** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x4efdc0` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x4efdc0` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x4efdc0` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x4efdc0` | **INDIRECT** | `(ram, 0xcba8c4, 1)` | `(ram, 0xcba8c4, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x4efdc0` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x4efdc0` | **INDIRECT** | `(ram, 0xcba91c, 8)` | `(ram, 0xcba91c, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x4efdc0` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x4efdc0` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x4efdc0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x4efdc0` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 514 | `0x4efdc0` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 515 | `0x4efdc0` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 516 | `0x4efdc0` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 517 | `0x4efdc0` | **INDIRECT** | `(ram, 0xd20dfc, 1)` | `(ram, 0xd20dfc, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 518 | `0x4efdc0` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 519 | `0x4efdc0` | **INDIRECT** | `(ram, 0xd20dfe, 1)` | `(ram, 0xd20dfe, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 520 | `0x4efdc0` | **INDIRECT** | `(ram, 0xd20dff, 1)` | `(ram, 0xd20dff, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 521 | `0x4efdc0` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 522 | `0x4efdc0` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x4efdc0` | **INDIRECT** | `(ram, 0xd90ab3, 1)` | `(ram, 0xd90ab3, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x4efdc0` | **INDIRECT** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x4efdc0` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x4efdc0` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x4efdc0` | **INDIRECT** | `(ram, 0xe21975, 1)` | `(ram, 0xe21975, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x4efdc0` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x14, 8)` | Pointer subtraction or struct field offset access |
| 529 | `0x4efdc4` | **CALL** | `` | `(ram, 0x320e50, 8)` | Direct function call |
| 530 | `0x4efdc4` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x4efdc4` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x4efdc4` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x4efdc4` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x4efdc4` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x4efdc4` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x4efdc4` | **INDIRECT** | `(ram, 0xa82094, 1)` | `(ram, 0xa82094, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x4efdc4` | **INDIRECT** | `(ram, 0xa82118, 1)` | `(ram, 0xa82118, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x4efdc4` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x4efdc4` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x4efdc4` | **INDIRECT** | `(ram, 0xa82525, 1)` | `(ram, 0xa82525, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x4efdc4` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x4efdc4` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x4efdc4` | **INDIRECT** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x4efdc4` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 545 | `0x4efdc4` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 546 | `0x4efdc4` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 547 | `0x4efdc4` | **INDIRECT** | `(ram, 0xcba8c4, 1)` | `(ram, 0xcba8c4, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 548 | `0x4efdc4` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 549 | `0x4efdc4` | **INDIRECT** | `(ram, 0xcba91c, 8)` | `(ram, 0xcba91c, 8), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 550 | `0x4efdc4` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 551 | `0x4efdc4` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 552 | `0x4efdc4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 553 | `0x4efdc4` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 554 | `0x4efdc4` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 555 | `0x4efdc4` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 556 | `0x4efdc4` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 557 | `0x4efdc4` | **INDIRECT** | `(ram, 0xd20dfc, 1)` | `(ram, 0xd20dfc, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 558 | `0x4efdc4` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 559 | `0x4efdc4` | **INDIRECT** | `(ram, 0xd20dfe, 1)` | `(ram, 0xd20dfe, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 560 | `0x4efdc4` | **INDIRECT** | `(ram, 0xd20dff, 1)` | `(ram, 0xd20dff, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 561 | `0x4efdc4` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 562 | `0x4efdc4` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 563 | `0x4efdc4` | **INDIRECT** | `(ram, 0xd90ab3, 1)` | `(ram, 0xd90ab3, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 564 | `0x4efdc4` | **INDIRECT** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 565 | `0x4efdc4` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 566 | `0x4efdc4` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 567 | `0x4efdc4` | **INDIRECT** | `(ram, 0xe21975, 1)` | `(ram, 0xe21975, 1), (const, 0xd5, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 568 | `0x4efdc8` | **CALL** | `` | `(ram, 0x327e80, 8)` | Direct function call |
| 569 | `0x4efdc8` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x4efdc8` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x4efdc8` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x4efdc8` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x4efdc8` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x4efdc8` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x4efdc8` | **INDIRECT** | `(ram, 0xa82094, 1)` | `(ram, 0xa82094, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x4efdc8` | **INDIRECT** | `(ram, 0xa82118, 1)` | `(ram, 0xa82118, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x4efdc8` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x4efdc8` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x4efdc8` | **INDIRECT** | `(ram, 0xa82525, 1)` | `(ram, 0xa82525, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x4efdc8` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x4efdc8` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x4efdc8` | **INDIRECT** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x4efdc8` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x4efdc8` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x4efdc8` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x4efdc8` | **INDIRECT** | `(ram, 0xcba8c4, 1)` | `(ram, 0xcba8c4, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x4efdc8` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x4efdc8` | **INDIRECT** | `(ram, 0xcba91c, 8)` | `(ram, 0xcba91c, 8), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x4efdc8` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x4efdc8` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x4efdc8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x4efdc8` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x4efdc8` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x4efdc8` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 595 | `0x4efdc8` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x4efdc8` | **INDIRECT** | `(ram, 0xd20dfc, 1)` | `(ram, 0xd20dfc, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x4efdc8` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x4efdc8` | **INDIRECT** | `(ram, 0xd20dfe, 1)` | `(ram, 0xd20dfe, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x4efdc8` | **INDIRECT** | `(ram, 0xd20dff, 1)` | `(ram, 0xd20dff, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x4efdc8` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x4efdc8` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x4efdc8` | **INDIRECT** | `(ram, 0xd90ab3, 1)` | `(ram, 0xd90ab3, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x4efdc8` | **INDIRECT** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x4efdc8` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x4efdc8` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x4efdc8` | **INDIRECT** | `(ram, 0xe21975, 1)` | `(ram, 0xe21975, 1), (const, 0xd7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x4efdd0` | **CALL** | `` | `(ram, 0x31d050, 8), (const, 0x0, 1)` | Direct function call |
| 608 | `0x4efdd0` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x4efdd0` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x4efdd0` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x4efdd0` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x4efdd0` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x4efdd0` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x4efdd0` | **INDIRECT** | `(ram, 0xa82094, 1)` | `(ram, 0xa82094, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x4efdd0` | **INDIRECT** | `(ram, 0xa82118, 1)` | `(ram, 0xa82118, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x4efdd0` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x4efdd0` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x4efdd0` | **INDIRECT** | `(ram, 0xa82525, 1)` | `(ram, 0xa82525, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x4efdd0` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x4efdd0` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x4efdd0` | **INDIRECT** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x4efdd0` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x4efdd0` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x4efdd0` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x4efdd0` | **INDIRECT** | `(ram, 0xcba8c4, 1)` | `(ram, 0xcba8c4, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 626 | `0x4efdd0` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 627 | `0x4efdd0` | **INDIRECT** | `(ram, 0xcba91c, 8)` | `(ram, 0xcba91c, 8), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x4efdd0` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x4efdd0` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x4efdd0` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x4efdd0` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x4efdd0` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x4efdd0` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x4efdd0` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x4efdd0` | **INDIRECT** | `(ram, 0xd20dfc, 1)` | `(ram, 0xd20dfc, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x4efdd0` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x4efdd0` | **INDIRECT** | `(ram, 0xd20dfe, 1)` | `(ram, 0xd20dfe, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x4efdd0` | **INDIRECT** | `(ram, 0xd20dff, 1)` | `(ram, 0xd20dff, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x4efdd0` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x4efdd0` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x4efdd0` | **INDIRECT** | `(ram, 0xd90ab3, 1)` | `(ram, 0xd90ab3, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x4efdd0` | **INDIRECT** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x4efdd0` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x4efdd0` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x4efdd0` | **INDIRECT** | `(ram, 0xe21975, 1)` | `(ram, 0xe21975, 1), (const, 0xdb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x4efdec` | **COPY** | `(ram, 0xcc24cc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 647 | `0x4efdf0` | **COPY** | `(ram, 0xd32716, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 648 | `0x4efdf4` | **COPY** | `(ram, 0x989e54, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 649 | `0x4efe04` | **CALL** | `` | `(ram, 0x327930, 8), (unique, 0x1000016b, 8)` | Direct function call |
| 650 | `0x4efe04` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x4efe04` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x4efe04` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x4efe04` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x4efe04` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x4efe04` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x4efe04` | **INDIRECT** | `(ram, 0xa82094, 1)` | `(ram, 0xa82094, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x4efe04` | **INDIRECT** | `(ram, 0xa82118, 1)` | `(ram, 0xa82118, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x4efe04` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x4efe04` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x4efe04` | **INDIRECT** | `(ram, 0xa82525, 1)` | `(ram, 0xa82525, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x4efe04` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x4efe04` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 663 | `0x4efe04` | **INDIRECT** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 664 | `0x4efe04` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 665 | `0x4efe04` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 666 | `0x4efe04` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 667 | `0x4efe04` | **INDIRECT** | `(ram, 0xcba8c4, 1)` | `(ram, 0xcba8c4, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 668 | `0x4efe04` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x4efe04` | **INDIRECT** | `(ram, 0xcba91c, 8)` | `(ram, 0xcba91c, 8), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x4efe04` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x4efe04` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x4efe04` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x4efe04` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x4efe04` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x4efe04` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x4efe04` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x4efe04` | **INDIRECT** | `(ram, 0xd20dfc, 1)` | `(ram, 0xd20dfc, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x4efe04` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x4efe04` | **INDIRECT** | `(ram, 0xd20dfe, 1)` | `(ram, 0xd20dfe, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x4efe04` | **INDIRECT** | `(ram, 0xd20dff, 1)` | `(ram, 0xd20dff, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x4efe04` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x4efe04` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x4efe04` | **INDIRECT** | `(ram, 0xd90ab3, 1)` | `(ram, 0xd90ab3, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x4efe04` | **INDIRECT** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x4efe04` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x4efe04` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x4efe04` | **INDIRECT** | `(ram, 0xe21975, 1)` | `(ram, 0xe21975, 1), (const, 0xf4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x4efe04` | **PTRSUB** | `(unique, 0x1000016b, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 689 | `0x4efe0c` | **CALL** | `` | `(ram, 0x32e240, 8), (unique, 0x10000173, 8)` | Direct function call |
| 690 | `0x4efe0c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x4efe0c` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x4efe0c` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x4efe0c` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x4efe0c` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x4efe0c` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x4efe0c` | **INDIRECT** | `(ram, 0xa82094, 1)` | `(ram, 0xa82094, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x4efe0c` | **INDIRECT** | `(ram, 0xa82118, 1)` | `(ram, 0xa82118, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x4efe0c` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x4efe0c` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x4efe0c` | **INDIRECT** | `(ram, 0xa82525, 1)` | `(ram, 0xa82525, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x4efe0c` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x4efe0c` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x4efe0c` | **INDIRECT** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x4efe0c` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x4efe0c` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x4efe0c` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x4efe0c` | **INDIRECT** | `(ram, 0xcba8c4, 1)` | `(ram, 0xcba8c4, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x4efe0c` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x4efe0c` | **INDIRECT** | `(ram, 0xcba91c, 8)` | `(ram, 0xcba91c, 8), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x4efe0c` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x4efe0c` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x4efe0c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x4efe0c` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x4efe0c` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 715 | `0x4efe0c` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 716 | `0x4efe0c` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x4efe0c` | **INDIRECT** | `(ram, 0xd20dfc, 1)` | `(ram, 0xd20dfc, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x4efe0c` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x4efe0c` | **INDIRECT** | `(ram, 0xd20dfe, 1)` | `(ram, 0xd20dfe, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x4efe0c` | **INDIRECT** | `(ram, 0xd20dff, 1)` | `(ram, 0xd20dff, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x4efe0c` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x4efe0c` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x4efe0c` | **INDIRECT** | `(ram, 0xd90ab3, 1)` | `(ram, 0xd90ab3, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x4efe0c` | **INDIRECT** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x4efe0c` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x4efe0c` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x4efe0c` | **INDIRECT** | `(ram, 0xe21975, 1)` | `(ram, 0xe21975, 1), (const, 0xf7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x4efe0c` | **PTRSUB** | `(unique, 0x10000173, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 729 | `0x4efe14` | **CALL** | `` | `(ram, 0x329cf0, 8), (unique, 0x1000017b, 8)` | Direct function call |
| 730 | `0x4efe14` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x4efe14` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x4efe14` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x4efe14` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x4efe14` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x4efe14` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x4efe14` | **INDIRECT** | `(ram, 0xa82094, 1)` | `(ram, 0xa82094, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x4efe14` | **INDIRECT** | `(ram, 0xa82118, 1)` | `(ram, 0xa82118, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x4efe14` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x4efe14` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x4efe14` | **INDIRECT** | `(ram, 0xa82525, 1)` | `(ram, 0xa82525, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x4efe14` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x4efe14` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x4efe14` | **INDIRECT** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x4efe14` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x4efe14` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x4efe14` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x4efe14` | **INDIRECT** | `(ram, 0xcba8c4, 1)` | `(ram, 0xcba8c4, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 748 | `0x4efe14` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x4efe14` | **INDIRECT** | `(ram, 0xcba91c, 8)` | `(ram, 0xcba91c, 8), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 750 | `0x4efe14` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x4efe14` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 752 | `0x4efe14` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x4efe14` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 754 | `0x4efe14` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x4efe14` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 756 | `0x4efe14` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x4efe14` | **INDIRECT** | `(ram, 0xd20dfc, 1)` | `(ram, 0xd20dfc, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 758 | `0x4efe14` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x4efe14` | **INDIRECT** | `(ram, 0xd20dfe, 1)` | `(ram, 0xd20dfe, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 760 | `0x4efe14` | **INDIRECT** | `(ram, 0xd20dff, 1)` | `(ram, 0xd20dff, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x4efe14` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 762 | `0x4efe14` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x4efe14` | **INDIRECT** | `(ram, 0xd90ab3, 1)` | `(ram, 0xd90ab3, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 764 | `0x4efe14` | **INDIRECT** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x4efe14` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 766 | `0x4efe14` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x4efe14` | **INDIRECT** | `(ram, 0xe21975, 1)` | `(ram, 0xe21975, 1), (const, 0xfa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 768 | `0x4efe14` | **PTRSUB** | `(unique, 0x1000017b, 8)` | `(const, 0x0, 8), (const, 0xa869c0, 8)` | Pointer subtraction or struct field offset access |
| 769 | `0x4efe18` | **CALL** | `` | `(ram, 0x321260, 8)` | Direct function call |
| 770 | `0x4efe18` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x4efe18` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 772 | `0x4efe18` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x4efe18` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 774 | `0x4efe18` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x4efe18` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 776 | `0x4efe18` | **INDIRECT** | `(ram, 0xa82094, 1)` | `(ram, 0xa82094, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x4efe18` | **INDIRECT** | `(ram, 0xa82118, 1)` | `(ram, 0xa82118, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 778 | `0x4efe18` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x4efe18` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 780 | `0x4efe18` | **INDIRECT** | `(ram, 0xa82525, 1)` | `(ram, 0xa82525, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x4efe18` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 782 | `0x4efe18` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x4efe18` | **INDIRECT** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 784 | `0x4efe18` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 785 | `0x4efe18` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 786 | `0x4efe18` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 787 | `0x4efe18` | **INDIRECT** | `(ram, 0xcba8c4, 1)` | `(ram, 0xcba8c4, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x4efe18` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x4efe18` | **INDIRECT** | `(ram, 0xcba91c, 8)` | `(ram, 0xcba91c, 8), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x4efe18` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x4efe18` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x4efe18` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x4efe18` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x4efe18` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x4efe18` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x4efe18` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x4efe18` | **INDIRECT** | `(ram, 0xd20dfc, 1)` | `(ram, 0xd20dfc, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x4efe18` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x4efe18` | **INDIRECT** | `(ram, 0xd20dfe, 1)` | `(ram, 0xd20dfe, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x4efe18` | **INDIRECT** | `(ram, 0xd20dff, 1)` | `(ram, 0xd20dff, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x4efe18` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x4efe18` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x4efe18` | **INDIRECT** | `(ram, 0xd90ab3, 1)` | `(ram, 0xd90ab3, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x4efe18` | **INDIRECT** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x4efe18` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x4efe18` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x4efe18` | **INDIRECT** | `(ram, 0xe21975, 1)` | `(ram, 0xe21975, 1), (const, 0xfc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x4efe28` | **CALL** | `` | `(ram, 0x325570, 8), (unique, 0x100001bb, 8)` | Direct function call |
| 809 | `0x4efe28` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x4efe28` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x4efe28` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x4efe28` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x4efe28` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x4efe28` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x4efe28` | **INDIRECT** | `(ram, 0xa82094, 1)` | `(ram, 0xa82094, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x4efe28` | **INDIRECT** | `(ram, 0xa82118, 1)` | `(ram, 0xa82118, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x4efe28` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 818 | `0x4efe28` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x4efe28` | **INDIRECT** | `(ram, 0xa82525, 1)` | `(ram, 0xa82525, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x4efe28` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x4efe28` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x4efe28` | **INDIRECT** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x4efe28` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x4efe28` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x4efe28` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x4efe28` | **INDIRECT** | `(ram, 0xcba8c4, 1)` | `(ram, 0xcba8c4, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x4efe28` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x4efe28` | **INDIRECT** | `(ram, 0xcba91c, 8)` | `(ram, 0xcba91c, 8), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x4efe28` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x4efe28` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x4efe28` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x4efe28` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x4efe28` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x4efe28` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x4efe28` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x4efe28` | **INDIRECT** | `(ram, 0xd20dfc, 1)` | `(ram, 0xd20dfc, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x4efe28` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x4efe28` | **INDIRECT** | `(ram, 0xd20dfe, 1)` | `(ram, 0xd20dfe, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x4efe28` | **INDIRECT** | `(ram, 0xd20dff, 1)` | `(ram, 0xd20dff, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x4efe28` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x4efe28` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x4efe28` | **INDIRECT** | `(ram, 0xd90ab3, 1)` | `(ram, 0xd90ab3, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x4efe28` | **INDIRECT** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x4efe28` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x4efe28` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x4efe28` | **INDIRECT** | `(ram, 0xe21975, 1)` | `(ram, 0xe21975, 1), (const, 0x102, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x4efe28` | **PTRSUB** | `(unique, 0x100001bb, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 848 | `0x4efe40` | **COPY** | `(ram, 0xcba91b, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 849 | `0x4efe44` | **PIECE** | `(ram, 0xcba920, 4)` | `(ram, 0xcba922, 2), (ram, 0xcba920, 2)` | Concatenate two values into a larger one |
| 850 | `0x4efe44` | **PIECE** | `(ram, 0xcba91e, 6)` | `(ram, 0xcba920, 4), (ram, 0xcba91e, 2)` | Concatenate two values into a larger one |
| 851 | `0x4efe44` | **PIECE** | `(ram, 0xcba91c, 8)` | `(ram, 0xcba91e, 6), (ram, 0xcba91c, 2)` | Concatenate two values into a larger one |
| 852 | `0x4efe44` | **COPY** | `(ram, 0xcba91c, 2)` | `(const, 0x32, 2)` | Direct copy/assignment of a value |
| 853 | `0x4efe44` | **COPY** | `(ram, 0xcba91e, 2)` | `(const, 0x31, 2)` | Direct copy/assignment of a value |
| 854 | `0x4efe44` | **COPY** | `(ram, 0xcba920, 2)` | `(const, 0x3, 2)` | Direct copy/assignment of a value |
| 855 | `0x4efe44` | **COPY** | `(ram, 0xcba922, 2)` | `(const, 0x30, 2)` | Direct copy/assignment of a value |
| 856 | `0x4efe48` | **COPY** | `(ram, 0xcbb5f4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 857 | `0x4efe4c` | **CALL** | `` | `(ram, 0x31aa10, 8), (unique, 0x100001c3, 8)` | Direct function call |
| 858 | `0x4efe4c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x4efe4c` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x4efe4c` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x4efe4c` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x4efe4c` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x4efe4c` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x4efe4c` | **INDIRECT** | `(ram, 0xa82094, 1)` | `(ram, 0xa82094, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x4efe4c` | **INDIRECT** | `(ram, 0xa82118, 1)` | `(ram, 0xa82118, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x4efe4c` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x4efe4c` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x4efe4c` | **INDIRECT** | `(ram, 0xa82525, 1)` | `(ram, 0xa82525, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x4efe4c` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x4efe4c` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x4efe4c` | **INDIRECT** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x4efe4c` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x4efe4c` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 874 | `0x4efe4c` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x4efe4c` | **INDIRECT** | `(ram, 0xcba8c4, 1)` | `(ram, 0xcba8c4, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x4efe4c` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x4efe4c` | **INDIRECT** | `(ram, 0xcba91c, 8)` | `(ram, 0xcba91c, 8), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x4efe4c` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x4efe4c` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x4efe4c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x4efe4c` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x4efe4c` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x4efe4c` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x4efe4c` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x4efe4c` | **INDIRECT** | `(ram, 0xd20dfc, 1)` | `(ram, 0xd20dfc, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x4efe4c` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x4efe4c` | **INDIRECT** | `(ram, 0xd20dfe, 1)` | `(ram, 0xd20dfe, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x4efe4c` | **INDIRECT** | `(ram, 0xd20dff, 1)` | `(ram, 0xd20dff, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x4efe4c` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x4efe4c` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x4efe4c` | **INDIRECT** | `(ram, 0xd90ab3, 1)` | `(ram, 0xd90ab3, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x4efe4c` | **INDIRECT** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x4efe4c` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x4efe4c` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x4efe4c` | **INDIRECT** | `(ram, 0xe21975, 1)` | `(ram, 0xe21975, 1), (const, 0x117, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x4efe4c` | **PTRSUB** | `(unique, 0x100001c3, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 897 | `0x4efe58` | **CALL** | `` | `(ram, 0x321ed0, 8), (unique, 0x100001cb, 8), (const, 0x0, 8)` | Direct function call |
| 898 | `0x4efe58` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x4efe58` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x4efe58` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x4efe58` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x4efe58` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x4efe58` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x4efe58` | **INDIRECT** | `(ram, 0xa82094, 1)` | `(ram, 0xa82094, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x4efe58` | **INDIRECT** | `(ram, 0xa82118, 1)` | `(ram, 0xa82118, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x4efe58` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x4efe58` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x4efe58` | **INDIRECT** | `(ram, 0xa82525, 1)` | `(ram, 0xa82525, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x4efe58` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x4efe58` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x4efe58` | **INDIRECT** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x4efe58` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x4efe58` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x4efe58` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x4efe58` | **INDIRECT** | `(ram, 0xcba8c4, 1)` | `(ram, 0xcba8c4, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x4efe58` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x4efe58` | **INDIRECT** | `(ram, 0xcba91c, 8)` | `(ram, 0xcba91c, 8), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x4efe58` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x4efe58` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x4efe58` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x4efe58` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x4efe58` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x4efe58` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x4efe58` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x4efe58` | **INDIRECT** | `(ram, 0xd20dfc, 1)` | `(ram, 0xd20dfc, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x4efe58` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x4efe58` | **INDIRECT** | `(ram, 0xd20dfe, 1)` | `(ram, 0xd20dfe, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x4efe58` | **INDIRECT** | `(ram, 0xd20dff, 1)` | `(ram, 0xd20dff, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x4efe58` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x4efe58` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x4efe58` | **INDIRECT** | `(ram, 0xd90ab3, 1)` | `(ram, 0xd90ab3, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x4efe58` | **INDIRECT** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x4efe58` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x4efe58` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x4efe58` | **INDIRECT** | `(ram, 0xe21975, 1)` | `(ram, 0xe21975, 1), (const, 0x11b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x4efe58` | **PTRSUB** | `(unique, 0x100001cb, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 937 | `0x4efe8c` | **COPY** | `(ram, 0x985520, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 938 | `0x4efe90` | **COPY** | `(ram, 0xcba8c4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 939 | `0x4efe94` | **COPY** | `(ram, 0xa82118, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 940 | `0x4efe98` | **COPY** | `(ram, 0xaff3b8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 941 | `0x4efe9c` | **COPY** | `(ram, 0xdfe380, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 942 | `0x4efea0` | **COPY** | `(ram, 0xdfe381, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 943 | `0x4efea4` | **CALL** | `` | `(ram, 0x31ed60, 8)` | Direct function call |
| 944 | `0x4efea4` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x4efea4` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x4efea4` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x4efea4` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x4efea4` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x4efea4` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x4efea4` | **INDIRECT** | `(ram, 0xa82094, 1)` | `(ram, 0xa82094, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x4efea4` | **INDIRECT** | `(ram, 0xa82118, 1)` | `(ram, 0xa82118, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x4efea4` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x4efea4` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x4efea4` | **INDIRECT** | `(ram, 0xa82525, 1)` | `(ram, 0xa82525, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x4efea4` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x4efea4` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x4efea4` | **INDIRECT** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x4efea4` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x4efea4` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x4efea4` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x4efea4` | **INDIRECT** | `(ram, 0xcba8c4, 1)` | `(ram, 0xcba8c4, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x4efea4` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x4efea4` | **INDIRECT** | `(ram, 0xcba91c, 8)` | `(ram, 0xcba91c, 8), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x4efea4` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x4efea4` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x4efea4` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x4efea4` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x4efea4` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x4efea4` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x4efea4` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x4efea4` | **INDIRECT** | `(ram, 0xd20dfc, 1)` | `(ram, 0xd20dfc, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x4efea4` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x4efea4` | **INDIRECT** | `(ram, 0xd20dfe, 1)` | `(ram, 0xd20dfe, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x4efea4` | **INDIRECT** | `(ram, 0xd20dff, 1)` | `(ram, 0xd20dff, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x4efea4` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x4efea4` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x4efea4` | **INDIRECT** | `(ram, 0xd90ab3, 1)` | `(ram, 0xd90ab3, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x4efea4` | **INDIRECT** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x4efea4` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x4efea4` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x4efea4` | **INDIRECT** | `(ram, 0xe21975, 1)` | `(ram, 0xe21975, 1), (const, 0x144, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x4efebc` | **COPY** | `(ram, 0xa82094, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 983 | `0x4efec0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(ram, 0xcc2418, 4), (const, 0x0, 4)` | Integer equality comparison (==) |
| 984 | `0x4efec0` | **CBRANCH** | `` | `(ram, 0x4efecc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 985 | `0x4efec8` | **CALL** | `` | `(ram, 0x32e700, 8), (const, 0x0, 1)` | Direct function call |
| 986 | `0x4efec8` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x4efec8` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x4efec8` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x4efec8` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x4efec8` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x4efec8` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x4efec8` | **INDIRECT** | `(ram, 0xa82094, 1)` | `(ram, 0xa82094, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x4efec8` | **INDIRECT** | `(ram, 0xa82118, 1)` | `(ram, 0xa82118, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x4efec8` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x4efec8` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x4efec8` | **INDIRECT** | `(ram, 0xa82525, 1)` | `(ram, 0xa82525, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x4efec8` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x4efec8` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x4efec8` | **INDIRECT** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x4efec8` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x4efec8` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x4efec8` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x4efec8` | **INDIRECT** | `(ram, 0xcba8c4, 1)` | `(ram, 0xcba8c4, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x4efec8` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x4efec8` | **INDIRECT** | `(ram, 0xcba91c, 8)` | `(ram, 0xcba91c, 8), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x4efec8` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x4efec8` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x4efec8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x4efec8` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x4efec8` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x4efec8` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x4efec8` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x4efec8` | **INDIRECT** | `(ram, 0xd20dfc, 1)` | `(ram, 0xd20dfc, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x4efec8` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x4efec8` | **INDIRECT** | `(ram, 0xd20dfe, 1)` | `(ram, 0xd20dfe, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x4efec8` | **INDIRECT** | `(ram, 0xd20dff, 1)` | `(ram, 0xd20dff, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x4efec8` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x4efec8` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x4efec8` | **INDIRECT** | `(ram, 0xd90ab3, 1)` | `(ram, 0xd90ab3, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x4efec8` | **INDIRECT** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x4efec8` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x4efec8` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x4efec8` | **INDIRECT** | `(ram, 0xe21975, 1)` | `(ram, 0xe21975, 1), (const, 0x157, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x4efecc` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1025 | `0x4efecc` | **MULTIEQUAL** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (ram, 0x985520, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1026 | `0x4efecc` | **MULTIEQUAL** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (ram, 0x989e54, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1027 | `0x4efecc` | **MULTIEQUAL** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (ram, 0x98c45c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1028 | `0x4efecc` | **MULTIEQUAL** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (ram, 0x98c460, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1029 | `0x4efecc` | **MULTIEQUAL** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (ram, 0x9f2180, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1030 | `0x4efecc` | **MULTIEQUAL** | `(ram, 0xa82094, 1)` | `(ram, 0xa82094, 1), (ram, 0xa82094, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1031 | `0x4efecc` | **MULTIEQUAL** | `(ram, 0xa82118, 1)` | `(ram, 0xa82118, 1), (ram, 0xa82118, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1032 | `0x4efecc` | **MULTIEQUAL** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (ram, 0xa82508, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1033 | `0x4efecc` | **MULTIEQUAL** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (ram, 0xa82509, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1034 | `0x4efecc` | **MULTIEQUAL** | `(ram, 0xa82525, 1)` | `(ram, 0xa82525, 1), (ram, 0xa82525, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1035 | `0x4efecc` | **MULTIEQUAL** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (ram, 0xa8557f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1036 | `0x4efecc` | **MULTIEQUAL** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1037 | `0x4efecc` | **MULTIEQUAL** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (ram, 0xaff3a6, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1038 | `0x4efecc` | **MULTIEQUAL** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1039 | `0x4efecc` | **MULTIEQUAL** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (ram, 0xaff3bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1040 | `0x4efecc` | **MULTIEQUAL** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (ram, 0xaff3c1, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1041 | `0x4efecc` | **MULTIEQUAL** | `(ram, 0xcba8c4, 1)` | `(ram, 0xcba8c4, 1), (ram, 0xcba8c4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1042 | `0x4efecc` | **MULTIEQUAL** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (ram, 0xcba91b, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1043 | `0x4efecc` | **MULTIEQUAL** | `(ram, 0xcba91c, 8)` | `(ram, 0xcba91c, 8), (ram, 0xcba91c, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1044 | `0x4efecc` | **MULTIEQUAL** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (ram, 0xcbb5f4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1045 | `0x4efecc` | **MULTIEQUAL** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1046 | `0x4efecc` | **MULTIEQUAL** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (ram, 0xcc2418, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1047 | `0x4efecc` | **MULTIEQUAL** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1048 | `0x4efecc` | **MULTIEQUAL** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (ram, 0xcdc850, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1049 | `0x4efecc` | **MULTIEQUAL** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (ram, 0xd1de61, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1050 | `0x4efecc` | **MULTIEQUAL** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (ram, 0xd1fa10, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 1051 | `0x4efecc` | **MULTIEQUAL** | `(ram, 0xd20dfc, 1)` | `(ram, 0xd20dfc, 1), (ram, 0xd20dfc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1052 | `0x4efecc` | **MULTIEQUAL** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (ram, 0xd20dfd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1053 | `0x4efecc` | **MULTIEQUAL** | `(ram, 0xd20dfe, 1)` | `(ram, 0xd20dfe, 1), (ram, 0xd20dfe, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1054 | `0x4efecc` | **MULTIEQUAL** | `(ram, 0xd20dff, 1)` | `(ram, 0xd20dff, 1), (ram, 0xd20dff, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1055 | `0x4efecc` | **MULTIEQUAL** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (ram, 0xd32716, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1056 | `0x4efecc` | **MULTIEQUAL** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (ram, 0xd90ab2, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1057 | `0x4efecc` | **MULTIEQUAL** | `(ram, 0xd90ab3, 1)` | `(ram, 0xd90ab3, 1), (ram, 0xd90ab3, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1058 | `0x4efecc` | **MULTIEQUAL** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1), (ram, 0xd90ab4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1059 | `0x4efecc` | **MULTIEQUAL** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (ram, 0xdfe380, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1060 | `0x4efecc` | **MULTIEQUAL** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (ram, 0xdfe381, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1061 | `0x4efecc` | **MULTIEQUAL** | `(ram, 0xe21975, 1)` | `(ram, 0xe21975, 1), (ram, 0xe21975, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1062 | `0x4efedc` | **CALL** | `` | `(ram, 0x3269e0, 8), (unique, 0x1000018b, 8), (const, 0x0, 1)` | Direct function call |
| 1063 | `0x4efedc` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x4efedc` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x4efedc` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1066 | `0x4efedc` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1067 | `0x4efedc` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1068 | `0x4efedc` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x4efedc` | **INDIRECT** | `(ram, 0xa82094, 1)` | `(ram, 0xa82094, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x4efedc` | **INDIRECT** | `(ram, 0xa82118, 1)` | `(ram, 0xa82118, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x4efedc` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x4efedc` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x4efedc` | **INDIRECT** | `(ram, 0xa82525, 1)` | `(ram, 0xa82525, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x4efedc` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x4efedc` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x4efedc` | **INDIRECT** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x4efedc` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x4efedc` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x4efedc` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x4efedc` | **INDIRECT** | `(ram, 0xcba8c4, 1)` | `(ram, 0xcba8c4, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x4efedc` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x4efedc` | **INDIRECT** | `(ram, 0xcba91c, 8)` | `(ram, 0xcba91c, 8), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x4efedc` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x4efedc` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x4efedc` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x4efedc` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x4efedc` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x4efedc` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x4efedc` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x4efedc` | **INDIRECT** | `(ram, 0xd20dfc, 1)` | `(ram, 0xd20dfc, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1091 | `0x4efedc` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1092 | `0x4efedc` | **INDIRECT** | `(ram, 0xd20dfe, 1)` | `(ram, 0xd20dfe, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1093 | `0x4efedc` | **INDIRECT** | `(ram, 0xd20dff, 1)` | `(ram, 0xd20dff, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1094 | `0x4efedc` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1095 | `0x4efedc` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1096 | `0x4efedc` | **INDIRECT** | `(ram, 0xd90ab3, 1)` | `(ram, 0xd90ab3, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1097 | `0x4efedc` | **INDIRECT** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1098 | `0x4efedc` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1099 | `0x4efedc` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1100 | `0x4efedc` | **INDIRECT** | `(ram, 0xe21975, 1)` | `(ram, 0xe21975, 1), (const, 0x15f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1101 | `0x4efedc` | **PTRSUB** | `(unique, 0x1000018b, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 1102 | `0x4efeec` | **CALL** | `` | `(ram, 0x3269e0, 8), (unique, 0x10000193, 8), (const, 0x1, 1)` | Direct function call |
| 1103 | `0x4efeec` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1104 | `0x4efeec` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1105 | `0x4efeec` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1106 | `0x4efeec` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1107 | `0x4efeec` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1108 | `0x4efeec` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1109 | `0x4efeec` | **INDIRECT** | `(ram, 0xa82094, 1)` | `(ram, 0xa82094, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1110 | `0x4efeec` | **INDIRECT** | `(ram, 0xa82118, 1)` | `(ram, 0xa82118, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1111 | `0x4efeec` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1112 | `0x4efeec` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1113 | `0x4efeec` | **INDIRECT** | `(ram, 0xa82525, 1)` | `(ram, 0xa82525, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x4efeec` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x4efeec` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x4efeec` | **INDIRECT** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x4efeec` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x4efeec` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x4efeec` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x4efeec` | **INDIRECT** | `(ram, 0xcba8c4, 1)` | `(ram, 0xcba8c4, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x4efeec` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x4efeec` | **INDIRECT** | `(ram, 0xcba91c, 8)` | `(ram, 0xcba91c, 8), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x4efeec` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x4efeec` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x4efeec` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x4efeec` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x4efeec` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x4efeec` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x4efeec` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x4efeec` | **INDIRECT** | `(ram, 0xd20dfc, 1)` | `(ram, 0xd20dfc, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x4efeec` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x4efeec` | **INDIRECT** | `(ram, 0xd20dfe, 1)` | `(ram, 0xd20dfe, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x4efeec` | **INDIRECT** | `(ram, 0xd20dff, 1)` | `(ram, 0xd20dff, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x4efeec` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x4efeec` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1136 | `0x4efeec` | **INDIRECT** | `(ram, 0xd90ab3, 1)` | `(ram, 0xd90ab3, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x4efeec` | **INDIRECT** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x4efeec` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x4efeec` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x4efeec` | **INDIRECT** | `(ram, 0xe21975, 1)` | `(ram, 0xe21975, 1), (const, 0x164, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x4efeec` | **PTRSUB** | `(unique, 0x10000193, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 1142 | `0x4efef8` | **CALL** | `` | `(ram, 0x3269e0, 8), (unique, 0x1000019b, 8), (const, 0x2, 1)` | Direct function call |
| 1143 | `0x4efef8` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x4efef8` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x4efef8` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x4efef8` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x4efef8` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x4efef8` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x4efef8` | **INDIRECT** | `(ram, 0xa82094, 1)` | `(ram, 0xa82094, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x4efef8` | **INDIRECT** | `(ram, 0xa82118, 1)` | `(ram, 0xa82118, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x4efef8` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x4efef8` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x4efef8` | **INDIRECT** | `(ram, 0xa82525, 1)` | `(ram, 0xa82525, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x4efef8` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x4efef8` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x4efef8` | **INDIRECT** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x4efef8` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x4efef8` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1159 | `0x4efef8` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1160 | `0x4efef8` | **INDIRECT** | `(ram, 0xcba8c4, 1)` | `(ram, 0xcba8c4, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1161 | `0x4efef8` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1162 | `0x4efef8` | **INDIRECT** | `(ram, 0xcba91c, 8)` | `(ram, 0xcba91c, 8), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1163 | `0x4efef8` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1164 | `0x4efef8` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1165 | `0x4efef8` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1166 | `0x4efef8` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1167 | `0x4efef8` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1168 | `0x4efef8` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1169 | `0x4efef8` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1170 | `0x4efef8` | **INDIRECT** | `(ram, 0xd20dfc, 1)` | `(ram, 0xd20dfc, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1171 | `0x4efef8` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1172 | `0x4efef8` | **INDIRECT** | `(ram, 0xd20dfe, 1)` | `(ram, 0xd20dfe, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1173 | `0x4efef8` | **INDIRECT** | `(ram, 0xd20dff, 1)` | `(ram, 0xd20dff, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1174 | `0x4efef8` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1175 | `0x4efef8` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1176 | `0x4efef8` | **INDIRECT** | `(ram, 0xd90ab3, 1)` | `(ram, 0xd90ab3, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1177 | `0x4efef8` | **INDIRECT** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1178 | `0x4efef8` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1179 | `0x4efef8` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1180 | `0x4efef8` | **INDIRECT** | `(ram, 0xe21975, 1)` | `(ram, 0xe21975, 1), (const, 0x168, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1181 | `0x4efef8` | **PTRSUB** | `(unique, 0x1000019b, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 1182 | `0x4eff04` | **CALL** | `` | `(ram, 0x3269e0, 8), (unique, 0x100001a3, 8), (const, 0x3, 1)` | Direct function call |
| 1183 | `0x4eff04` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1184 | `0x4eff04` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1185 | `0x4eff04` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1186 | `0x4eff04` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1187 | `0x4eff04` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1188 | `0x4eff04` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x4eff04` | **INDIRECT** | `(ram, 0xa82094, 1)` | `(ram, 0xa82094, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x4eff04` | **INDIRECT** | `(ram, 0xa82118, 1)` | `(ram, 0xa82118, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x4eff04` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x4eff04` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x4eff04` | **INDIRECT** | `(ram, 0xa82525, 1)` | `(ram, 0xa82525, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x4eff04` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x4eff04` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x4eff04` | **INDIRECT** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x4eff04` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x4eff04` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x4eff04` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x4eff04` | **INDIRECT** | `(ram, 0xcba8c4, 1)` | `(ram, 0xcba8c4, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x4eff04` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x4eff04` | **INDIRECT** | `(ram, 0xcba91c, 8)` | `(ram, 0xcba91c, 8), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x4eff04` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x4eff04` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x4eff04` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x4eff04` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x4eff04` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x4eff04` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x4eff04` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x4eff04` | **INDIRECT** | `(ram, 0xd20dfc, 1)` | `(ram, 0xd20dfc, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1211 | `0x4eff04` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1212 | `0x4eff04` | **INDIRECT** | `(ram, 0xd20dfe, 1)` | `(ram, 0xd20dfe, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1213 | `0x4eff04` | **INDIRECT** | `(ram, 0xd20dff, 1)` | `(ram, 0xd20dff, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1214 | `0x4eff04` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1215 | `0x4eff04` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1216 | `0x4eff04` | **INDIRECT** | `(ram, 0xd90ab3, 1)` | `(ram, 0xd90ab3, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1217 | `0x4eff04` | **INDIRECT** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x4eff04` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x4eff04` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x4eff04` | **INDIRECT** | `(ram, 0xe21975, 1)` | `(ram, 0xe21975, 1), (const, 0x16e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x4eff04` | **PTRSUB** | `(unique, 0x100001a3, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 1222 | `0x4eff0c` | **CALL** | `` | `(ram, 0x32ed30, 8), (unique, 0x100001ab, 8)` | Direct function call |
| 1223 | `0x4eff0c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x4eff0c` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x4eff0c` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x4eff0c` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x4eff0c` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x4eff0c` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x4eff0c` | **INDIRECT** | `(ram, 0xa82094, 1)` | `(ram, 0xa82094, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x4eff0c` | **INDIRECT** | `(ram, 0xa82118, 1)` | `(ram, 0xa82118, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x4eff0c` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x4eff0c` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x4eff0c` | **INDIRECT** | `(ram, 0xa82525, 1)` | `(ram, 0xa82525, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x4eff0c` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x4eff0c` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x4eff0c` | **INDIRECT** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x4eff0c` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x4eff0c` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x4eff0c` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1240 | `0x4eff0c` | **INDIRECT** | `(ram, 0xcba8c4, 1)` | `(ram, 0xcba8c4, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1241 | `0x4eff0c` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1242 | `0x4eff0c` | **INDIRECT** | `(ram, 0xcba91c, 8)` | `(ram, 0xcba91c, 8), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1243 | `0x4eff0c` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1244 | `0x4eff0c` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1245 | `0x4eff0c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1246 | `0x4eff0c` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1247 | `0x4eff0c` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1248 | `0x4eff0c` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1249 | `0x4eff0c` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1250 | `0x4eff0c` | **INDIRECT** | `(ram, 0xd20dfc, 1)` | `(ram, 0xd20dfc, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1251 | `0x4eff0c` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1252 | `0x4eff0c` | **INDIRECT** | `(ram, 0xd20dfe, 1)` | `(ram, 0xd20dfe, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1253 | `0x4eff0c` | **INDIRECT** | `(ram, 0xd20dff, 1)` | `(ram, 0xd20dff, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1254 | `0x4eff0c` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1255 | `0x4eff0c` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1256 | `0x4eff0c` | **INDIRECT** | `(ram, 0xd90ab3, 1)` | `(ram, 0xd90ab3, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1257 | `0x4eff0c` | **INDIRECT** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1258 | `0x4eff0c` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1259 | `0x4eff0c` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1260 | `0x4eff0c` | **INDIRECT** | `(ram, 0xe21975, 1)` | `(ram, 0xe21975, 1), (const, 0x171, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1261 | `0x4eff0c` | **PTRSUB** | `(unique, 0x100001ab, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 1262 | `0x4eff10` | **CALL** | `` | `(ram, 0x32c9b0, 8)` | Direct function call |
| 1263 | `0x4eff10` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1264 | `0x4eff10` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1265 | `0x4eff10` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1266 | `0x4eff10` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1267 | `0x4eff10` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1268 | `0x4eff10` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1269 | `0x4eff10` | **INDIRECT** | `(ram, 0xa82094, 1)` | `(ram, 0xa82094, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1270 | `0x4eff10` | **INDIRECT** | `(ram, 0xa82118, 1)` | `(ram, 0xa82118, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1271 | `0x4eff10` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1272 | `0x4eff10` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1273 | `0x4eff10` | **INDIRECT** | `(ram, 0xa82525, 1)` | `(ram, 0xa82525, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1274 | `0x4eff10` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1275 | `0x4eff10` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1276 | `0x4eff10` | **INDIRECT** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1277 | `0x4eff10` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1278 | `0x4eff10` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1279 | `0x4eff10` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1280 | `0x4eff10` | **INDIRECT** | `(ram, 0xcba8c4, 1)` | `(ram, 0xcba8c4, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1281 | `0x4eff10` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1282 | `0x4eff10` | **INDIRECT** | `(ram, 0xcba91c, 8)` | `(ram, 0xcba91c, 8), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1283 | `0x4eff10` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1284 | `0x4eff10` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1285 | `0x4eff10` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1286 | `0x4eff10` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1287 | `0x4eff10` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1288 | `0x4eff10` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x4eff10` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x4eff10` | **INDIRECT** | `(ram, 0xd20dfc, 1)` | `(ram, 0xd20dfc, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x4eff10` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x4eff10` | **INDIRECT** | `(ram, 0xd20dfe, 1)` | `(ram, 0xd20dfe, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x4eff10` | **INDIRECT** | `(ram, 0xd20dff, 1)` | `(ram, 0xd20dff, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x4eff10` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x4eff10` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x4eff10` | **INDIRECT** | `(ram, 0xd90ab3, 1)` | `(ram, 0xd90ab3, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x4eff10` | **INDIRECT** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x4eff10` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x4eff10` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x4eff10` | **INDIRECT** | `(ram, 0xe21975, 1)` | `(ram, 0xe21975, 1), (const, 0x173, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x4eff28` | **COPY** | `(ram, 0xcc1ff8, 4)` | `(const, 0x1869f, 4)` | Direct copy/assignment of a value |
| 1302 | `0x4eff2c` | **CALL** | `` | `(ram, 0x31fd00, 8), (const, 0x0, 4)` | Direct function call |
| 1303 | `0x4eff2c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x4eff2c` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x4eff2c` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x4eff2c` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x4eff2c` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x4eff2c` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x4eff2c` | **INDIRECT** | `(ram, 0xa82094, 1)` | `(ram, 0xa82094, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x4eff2c` | **INDIRECT** | `(ram, 0xa82118, 1)` | `(ram, 0xa82118, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1311 | `0x4eff2c` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1312 | `0x4eff2c` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1313 | `0x4eff2c` | **INDIRECT** | `(ram, 0xa82525, 1)` | `(ram, 0xa82525, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1314 | `0x4eff2c` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x4eff2c` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x4eff2c` | **INDIRECT** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x4eff2c` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x4eff2c` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x4eff2c` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x4eff2c` | **INDIRECT** | `(ram, 0xcba8c4, 1)` | `(ram, 0xcba8c4, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x4eff2c` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x4eff2c` | **INDIRECT** | `(ram, 0xcba91c, 8)` | `(ram, 0xcba91c, 8), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x4eff2c` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x4eff2c` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x4eff2c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x4eff2c` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x4eff2c` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x4eff2c` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x4eff2c` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x4eff2c` | **INDIRECT** | `(ram, 0xd20dfc, 1)` | `(ram, 0xd20dfc, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x4eff2c` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x4eff2c` | **INDIRECT** | `(ram, 0xd20dfe, 1)` | `(ram, 0xd20dfe, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x4eff2c` | **INDIRECT** | `(ram, 0xd20dff, 1)` | `(ram, 0xd20dff, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x4eff2c` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x4eff2c` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x4eff2c` | **INDIRECT** | `(ram, 0xd90ab3, 1)` | `(ram, 0xd90ab3, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1337 | `0x4eff2c` | **INDIRECT** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x4eff2c` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x4eff2c` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x4eff2c` | **INDIRECT** | `(ram, 0xe21975, 1)` | `(ram, 0xe21975, 1), (const, 0x180, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x4eff34` | **CALL** | `` | `(ram, 0x31fd00, 8), (const, 0x1, 4)` | Direct function call |
| 1342 | `0x4eff34` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x4eff34` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x4eff34` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x4eff34` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x4eff34` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x4eff34` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x4eff34` | **INDIRECT** | `(ram, 0xa82094, 1)` | `(ram, 0xa82094, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x4eff34` | **INDIRECT** | `(ram, 0xa82118, 1)` | `(ram, 0xa82118, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x4eff34` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x4eff34` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x4eff34` | **INDIRECT** | `(ram, 0xa82525, 1)` | `(ram, 0xa82525, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x4eff34` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x4eff34` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x4eff34` | **INDIRECT** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x4eff34` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x4eff34` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x4eff34` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x4eff34` | **INDIRECT** | `(ram, 0xcba8c4, 1)` | `(ram, 0xcba8c4, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x4eff34` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x4eff34` | **INDIRECT** | `(ram, 0xcba91c, 8)` | `(ram, 0xcba91c, 8), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x4eff34` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1363 | `0x4eff34` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x4eff34` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x4eff34` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x4eff34` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x4eff34` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x4eff34` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x4eff34` | **INDIRECT** | `(ram, 0xd20dfc, 1)` | `(ram, 0xd20dfc, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x4eff34` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x4eff34` | **INDIRECT** | `(ram, 0xd20dfe, 1)` | `(ram, 0xd20dfe, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x4eff34` | **INDIRECT** | `(ram, 0xd20dff, 1)` | `(ram, 0xd20dff, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x4eff34` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x4eff34` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x4eff34` | **INDIRECT** | `(ram, 0xd90ab3, 1)` | `(ram, 0xd90ab3, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x4eff34` | **INDIRECT** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x4eff34` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x4eff34` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x4eff34` | **INDIRECT** | `(ram, 0xe21975, 1)` | `(ram, 0xe21975, 1), (const, 0x183, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x4eff3c` | **CALL** | `` | `(ram, 0x31fd00, 8), (const, 0x2, 4)` | Direct function call |
| 1381 | `0x4eff3c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x4eff3c` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x4eff3c` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x4eff3c` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x4eff3c` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x4eff3c` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x4eff3c` | **INDIRECT** | `(ram, 0xa82094, 1)` | `(ram, 0xa82094, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x4eff3c` | **INDIRECT** | `(ram, 0xa82118, 1)` | `(ram, 0xa82118, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1389 | `0x4eff3c` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x4eff3c` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x4eff3c` | **INDIRECT** | `(ram, 0xa82525, 1)` | `(ram, 0xa82525, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x4eff3c` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x4eff3c` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x4eff3c` | **INDIRECT** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x4eff3c` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x4eff3c` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x4eff3c` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x4eff3c` | **INDIRECT** | `(ram, 0xcba8c4, 1)` | `(ram, 0xcba8c4, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x4eff3c` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x4eff3c` | **INDIRECT** | `(ram, 0xcba91c, 8)` | `(ram, 0xcba91c, 8), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x4eff3c` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x4eff3c` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x4eff3c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x4eff3c` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x4eff3c` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x4eff3c` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x4eff3c` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x4eff3c` | **INDIRECT** | `(ram, 0xd20dfc, 1)` | `(ram, 0xd20dfc, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x4eff3c` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x4eff3c` | **INDIRECT** | `(ram, 0xd20dfe, 1)` | `(ram, 0xd20dfe, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x4eff3c` | **INDIRECT** | `(ram, 0xd20dff, 1)` | `(ram, 0xd20dff, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x4eff3c` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x4eff3c` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x4eff3c` | **INDIRECT** | `(ram, 0xd90ab3, 1)` | `(ram, 0xd90ab3, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1415 | `0x4eff3c` | **INDIRECT** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1416 | `0x4eff3c` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1417 | `0x4eff3c` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1418 | `0x4eff3c` | **INDIRECT** | `(ram, 0xe21975, 1)` | `(ram, 0xe21975, 1), (const, 0x186, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1419 | `0x4eff44` | **CALL** | `` | `(ram, 0x31fd00, 8), (const, 0x3, 4)` | Direct function call |
| 1420 | `0x4eff44` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1421 | `0x4eff44` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1422 | `0x4eff44` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1423 | `0x4eff44` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1424 | `0x4eff44` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1425 | `0x4eff44` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1426 | `0x4eff44` | **INDIRECT** | `(ram, 0xa82094, 1)` | `(ram, 0xa82094, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1427 | `0x4eff44` | **INDIRECT** | `(ram, 0xa82118, 1)` | `(ram, 0xa82118, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1428 | `0x4eff44` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1429 | `0x4eff44` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1430 | `0x4eff44` | **INDIRECT** | `(ram, 0xa82525, 1)` | `(ram, 0xa82525, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1431 | `0x4eff44` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1432 | `0x4eff44` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1433 | `0x4eff44` | **INDIRECT** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1434 | `0x4eff44` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1435 | `0x4eff44` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1436 | `0x4eff44` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1437 | `0x4eff44` | **INDIRECT** | `(ram, 0xcba8c4, 1)` | `(ram, 0xcba8c4, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1438 | `0x4eff44` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1439 | `0x4eff44` | **INDIRECT** | `(ram, 0xcba91c, 8)` | `(ram, 0xcba91c, 8), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1440 | `0x4eff44` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1441 | `0x4eff44` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1442 | `0x4eff44` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1443 | `0x4eff44` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1444 | `0x4eff44` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1445 | `0x4eff44` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1446 | `0x4eff44` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1447 | `0x4eff44` | **INDIRECT** | `(ram, 0xd20dfc, 1)` | `(ram, 0xd20dfc, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1448 | `0x4eff44` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1449 | `0x4eff44` | **INDIRECT** | `(ram, 0xd20dfe, 1)` | `(ram, 0xd20dfe, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1450 | `0x4eff44` | **INDIRECT** | `(ram, 0xd20dff, 1)` | `(ram, 0xd20dff, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1451 | `0x4eff44` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1452 | `0x4eff44` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1453 | `0x4eff44` | **INDIRECT** | `(ram, 0xd90ab3, 1)` | `(ram, 0xd90ab3, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1454 | `0x4eff44` | **INDIRECT** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1455 | `0x4eff44` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1456 | `0x4eff44` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1457 | `0x4eff44` | **INDIRECT** | `(ram, 0xe21975, 1)` | `(ram, 0xe21975, 1), (const, 0x18b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1458 | `0x4eff4c` | **CALL** | `` | `(ram, 0x31fd00, 8), (const, 0x4, 4)` | Direct function call |
| 1459 | `0x4eff4c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1460 | `0x4eff4c` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1461 | `0x4eff4c` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1462 | `0x4eff4c` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1463 | `0x4eff4c` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1464 | `0x4eff4c` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1465 | `0x4eff4c` | **INDIRECT** | `(ram, 0xa82094, 1)` | `(ram, 0xa82094, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1466 | `0x4eff4c` | **INDIRECT** | `(ram, 0xa82118, 1)` | `(ram, 0xa82118, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1467 | `0x4eff4c` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1468 | `0x4eff4c` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1469 | `0x4eff4c` | **INDIRECT** | `(ram, 0xa82525, 1)` | `(ram, 0xa82525, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1470 | `0x4eff4c` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1471 | `0x4eff4c` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1472 | `0x4eff4c` | **INDIRECT** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1473 | `0x4eff4c` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1474 | `0x4eff4c` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1475 | `0x4eff4c` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1476 | `0x4eff4c` | **INDIRECT** | `(ram, 0xcba8c4, 1)` | `(ram, 0xcba8c4, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1477 | `0x4eff4c` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1478 | `0x4eff4c` | **INDIRECT** | `(ram, 0xcba91c, 8)` | `(ram, 0xcba91c, 8), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1479 | `0x4eff4c` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1480 | `0x4eff4c` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1481 | `0x4eff4c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1482 | `0x4eff4c` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1483 | `0x4eff4c` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1484 | `0x4eff4c` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1485 | `0x4eff4c` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1486 | `0x4eff4c` | **INDIRECT** | `(ram, 0xd20dfc, 1)` | `(ram, 0xd20dfc, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1487 | `0x4eff4c` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1488 | `0x4eff4c` | **INDIRECT** | `(ram, 0xd20dfe, 1)` | `(ram, 0xd20dfe, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1489 | `0x4eff4c` | **INDIRECT** | `(ram, 0xd20dff, 1)` | `(ram, 0xd20dff, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1490 | `0x4eff4c` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1491 | `0x4eff4c` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1492 | `0x4eff4c` | **INDIRECT** | `(ram, 0xd90ab3, 1)` | `(ram, 0xd90ab3, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1493 | `0x4eff4c` | **INDIRECT** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1494 | `0x4eff4c` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1495 | `0x4eff4c` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1496 | `0x4eff4c` | **INDIRECT** | `(ram, 0xe21975, 1)` | `(ram, 0xe21975, 1), (const, 0x18e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1497 | `0x4eff54` | **CALL** | `` | `(ram, 0x31fd00, 8), (const, 0x5, 4)` | Direct function call |
| 1498 | `0x4eff54` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1499 | `0x4eff54` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1500 | `0x4eff54` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1501 | `0x4eff54` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1502 | `0x4eff54` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1503 | `0x4eff54` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1504 | `0x4eff54` | **INDIRECT** | `(ram, 0xa82094, 1)` | `(ram, 0xa82094, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1505 | `0x4eff54` | **INDIRECT** | `(ram, 0xa82118, 1)` | `(ram, 0xa82118, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1506 | `0x4eff54` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1507 | `0x4eff54` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1508 | `0x4eff54` | **INDIRECT** | `(ram, 0xa82525, 1)` | `(ram, 0xa82525, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1509 | `0x4eff54` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1510 | `0x4eff54` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1511 | `0x4eff54` | **INDIRECT** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1512 | `0x4eff54` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1513 | `0x4eff54` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1514 | `0x4eff54` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1515 | `0x4eff54` | **INDIRECT** | `(ram, 0xcba8c4, 1)` | `(ram, 0xcba8c4, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1516 | `0x4eff54` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1517 | `0x4eff54` | **INDIRECT** | `(ram, 0xcba91c, 8)` | `(ram, 0xcba91c, 8), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1518 | `0x4eff54` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1519 | `0x4eff54` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1520 | `0x4eff54` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1521 | `0x4eff54` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1522 | `0x4eff54` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1523 | `0x4eff54` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1524 | `0x4eff54` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1525 | `0x4eff54` | **INDIRECT** | `(ram, 0xd20dfc, 1)` | `(ram, 0xd20dfc, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1526 | `0x4eff54` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1527 | `0x4eff54` | **INDIRECT** | `(ram, 0xd20dfe, 1)` | `(ram, 0xd20dfe, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1528 | `0x4eff54` | **INDIRECT** | `(ram, 0xd20dff, 1)` | `(ram, 0xd20dff, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1529 | `0x4eff54` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1530 | `0x4eff54` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1531 | `0x4eff54` | **INDIRECT** | `(ram, 0xd90ab3, 1)` | `(ram, 0xd90ab3, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1532 | `0x4eff54` | **INDIRECT** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1533 | `0x4eff54` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1534 | `0x4eff54` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1535 | `0x4eff54` | **INDIRECT** | `(ram, 0xe21975, 1)` | `(ram, 0xe21975, 1), (const, 0x191, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1536 | `0x4eff5c` | **CALL** | `` | `(ram, 0x31fd00, 8), (const, 0x6, 4)` | Direct function call |
| 1537 | `0x4eff5c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1538 | `0x4eff5c` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1539 | `0x4eff5c` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1540 | `0x4eff5c` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1541 | `0x4eff5c` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1542 | `0x4eff5c` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1543 | `0x4eff5c` | **INDIRECT** | `(ram, 0xa82094, 1)` | `(ram, 0xa82094, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1544 | `0x4eff5c` | **INDIRECT** | `(ram, 0xa82118, 1)` | `(ram, 0xa82118, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1545 | `0x4eff5c` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1546 | `0x4eff5c` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1547 | `0x4eff5c` | **INDIRECT** | `(ram, 0xa82525, 1)` | `(ram, 0xa82525, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1548 | `0x4eff5c` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1549 | `0x4eff5c` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1550 | `0x4eff5c` | **INDIRECT** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1551 | `0x4eff5c` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1552 | `0x4eff5c` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1553 | `0x4eff5c` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1554 | `0x4eff5c` | **INDIRECT** | `(ram, 0xcba8c4, 1)` | `(ram, 0xcba8c4, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1555 | `0x4eff5c` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1556 | `0x4eff5c` | **INDIRECT** | `(ram, 0xcba91c, 8)` | `(ram, 0xcba91c, 8), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1557 | `0x4eff5c` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1558 | `0x4eff5c` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1559 | `0x4eff5c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1560 | `0x4eff5c` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1561 | `0x4eff5c` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1562 | `0x4eff5c` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1563 | `0x4eff5c` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1564 | `0x4eff5c` | **INDIRECT** | `(ram, 0xd20dfc, 1)` | `(ram, 0xd20dfc, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1565 | `0x4eff5c` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1566 | `0x4eff5c` | **INDIRECT** | `(ram, 0xd20dfe, 1)` | `(ram, 0xd20dfe, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1567 | `0x4eff5c` | **INDIRECT** | `(ram, 0xd20dff, 1)` | `(ram, 0xd20dff, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1568 | `0x4eff5c` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1569 | `0x4eff5c` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1570 | `0x4eff5c` | **INDIRECT** | `(ram, 0xd90ab3, 1)` | `(ram, 0xd90ab3, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1571 | `0x4eff5c` | **INDIRECT** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1572 | `0x4eff5c` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1573 | `0x4eff5c` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1574 | `0x4eff5c` | **INDIRECT** | `(ram, 0xe21975, 1)` | `(ram, 0xe21975, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1575 | `0x4eff64` | **CALL** | `` | `(ram, 0x31fd00, 8), (const, 0x7, 4)` | Direct function call |
| 1576 | `0x4eff64` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1577 | `0x4eff64` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1578 | `0x4eff64` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1579 | `0x4eff64` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1580 | `0x4eff64` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1581 | `0x4eff64` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1582 | `0x4eff64` | **INDIRECT** | `(ram, 0xa82094, 1)` | `(ram, 0xa82094, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1583 | `0x4eff64` | **INDIRECT** | `(ram, 0xa82118, 1)` | `(ram, 0xa82118, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1584 | `0x4eff64` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1585 | `0x4eff64` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1586 | `0x4eff64` | **INDIRECT** | `(ram, 0xa82525, 1)` | `(ram, 0xa82525, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1587 | `0x4eff64` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1588 | `0x4eff64` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1589 | `0x4eff64` | **INDIRECT** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1590 | `0x4eff64` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1591 | `0x4eff64` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1592 | `0x4eff64` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1593 | `0x4eff64` | **INDIRECT** | `(ram, 0xcba8c4, 1)` | `(ram, 0xcba8c4, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1594 | `0x4eff64` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1595 | `0x4eff64` | **INDIRECT** | `(ram, 0xcba91c, 8)` | `(ram, 0xcba91c, 8), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1596 | `0x4eff64` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1597 | `0x4eff64` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1598 | `0x4eff64` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1599 | `0x4eff64` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1600 | `0x4eff64` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1601 | `0x4eff64` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1602 | `0x4eff64` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1603 | `0x4eff64` | **INDIRECT** | `(ram, 0xd20dfc, 1)` | `(ram, 0xd20dfc, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1604 | `0x4eff64` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1605 | `0x4eff64` | **INDIRECT** | `(ram, 0xd20dfe, 1)` | `(ram, 0xd20dfe, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1606 | `0x4eff64` | **INDIRECT** | `(ram, 0xd20dff, 1)` | `(ram, 0xd20dff, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1607 | `0x4eff64` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1608 | `0x4eff64` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1609 | `0x4eff64` | **INDIRECT** | `(ram, 0xd90ab3, 1)` | `(ram, 0xd90ab3, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1610 | `0x4eff64` | **INDIRECT** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1611 | `0x4eff64` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1612 | `0x4eff64` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1613 | `0x4eff64` | **INDIRECT** | `(ram, 0xe21975, 1)` | `(ram, 0xe21975, 1), (const, 0x19b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1614 | `0x4eff6c` | **CALL** | `` | `(ram, 0x31fd00, 8), (const, 0x8, 4)` | Direct function call |
| 1615 | `0x4eff6c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1616 | `0x4eff6c` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1617 | `0x4eff6c` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1618 | `0x4eff6c` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1619 | `0x4eff6c` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1620 | `0x4eff6c` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1621 | `0x4eff6c` | **INDIRECT** | `(ram, 0xa82094, 1)` | `(ram, 0xa82094, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1622 | `0x4eff6c` | **INDIRECT** | `(ram, 0xa82118, 1)` | `(ram, 0xa82118, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1623 | `0x4eff6c` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1624 | `0x4eff6c` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1625 | `0x4eff6c` | **INDIRECT** | `(ram, 0xa82525, 1)` | `(ram, 0xa82525, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1626 | `0x4eff6c` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1627 | `0x4eff6c` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1628 | `0x4eff6c` | **INDIRECT** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1629 | `0x4eff6c` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1630 | `0x4eff6c` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1631 | `0x4eff6c` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1632 | `0x4eff6c` | **INDIRECT** | `(ram, 0xcba8c4, 1)` | `(ram, 0xcba8c4, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1633 | `0x4eff6c` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1634 | `0x4eff6c` | **INDIRECT** | `(ram, 0xcba91c, 8)` | `(ram, 0xcba91c, 8), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1635 | `0x4eff6c` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1636 | `0x4eff6c` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1637 | `0x4eff6c` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1638 | `0x4eff6c` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1639 | `0x4eff6c` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1640 | `0x4eff6c` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1641 | `0x4eff6c` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1642 | `0x4eff6c` | **INDIRECT** | `(ram, 0xd20dfc, 1)` | `(ram, 0xd20dfc, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1643 | `0x4eff6c` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1644 | `0x4eff6c` | **INDIRECT** | `(ram, 0xd20dfe, 1)` | `(ram, 0xd20dfe, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1645 | `0x4eff6c` | **INDIRECT** | `(ram, 0xd20dff, 1)` | `(ram, 0xd20dff, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1646 | `0x4eff6c` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1647 | `0x4eff6c` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1648 | `0x4eff6c` | **INDIRECT** | `(ram, 0xd90ab3, 1)` | `(ram, 0xd90ab3, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1649 | `0x4eff6c` | **INDIRECT** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1650 | `0x4eff6c` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1651 | `0x4eff6c` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1652 | `0x4eff6c` | **INDIRECT** | `(ram, 0xe21975, 1)` | `(ram, 0xe21975, 1), (const, 0x19e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1653 | `0x4eff74` | **CALL** | `` | `(ram, 0x31fd00, 8), (const, 0x9, 4)` | Direct function call |
| 1654 | `0x4eff74` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1655 | `0x4eff74` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1656 | `0x4eff74` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1657 | `0x4eff74` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1658 | `0x4eff74` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1659 | `0x4eff74` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1660 | `0x4eff74` | **INDIRECT** | `(ram, 0xa82094, 1)` | `(ram, 0xa82094, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1661 | `0x4eff74` | **INDIRECT** | `(ram, 0xa82118, 1)` | `(ram, 0xa82118, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1662 | `0x4eff74` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1663 | `0x4eff74` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1664 | `0x4eff74` | **INDIRECT** | `(ram, 0xa82525, 1)` | `(ram, 0xa82525, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1665 | `0x4eff74` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1666 | `0x4eff74` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1667 | `0x4eff74` | **INDIRECT** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1668 | `0x4eff74` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1669 | `0x4eff74` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1670 | `0x4eff74` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1671 | `0x4eff74` | **INDIRECT** | `(ram, 0xcba8c4, 1)` | `(ram, 0xcba8c4, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1672 | `0x4eff74` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1673 | `0x4eff74` | **INDIRECT** | `(ram, 0xcba91c, 8)` | `(ram, 0xcba91c, 8), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1674 | `0x4eff74` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1675 | `0x4eff74` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1676 | `0x4eff74` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1677 | `0x4eff74` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1678 | `0x4eff74` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1679 | `0x4eff74` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1680 | `0x4eff74` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1681 | `0x4eff74` | **INDIRECT** | `(ram, 0xd20dfc, 1)` | `(ram, 0xd20dfc, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1682 | `0x4eff74` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1683 | `0x4eff74` | **INDIRECT** | `(ram, 0xd20dfe, 1)` | `(ram, 0xd20dfe, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1684 | `0x4eff74` | **INDIRECT** | `(ram, 0xd20dff, 1)` | `(ram, 0xd20dff, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1685 | `0x4eff74` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1686 | `0x4eff74` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1687 | `0x4eff74` | **INDIRECT** | `(ram, 0xd90ab3, 1)` | `(ram, 0xd90ab3, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1688 | `0x4eff74` | **INDIRECT** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1689 | `0x4eff74` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1690 | `0x4eff74` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1691 | `0x4eff74` | **INDIRECT** | `(ram, 0xe21975, 1)` | `(ram, 0xe21975, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1692 | `0x4eff78` | **CALL** | `` | `(ram, 0x31a8f0, 8)` | Direct function call |
| 1693 | `0x4eff78` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1694 | `0x4eff78` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1695 | `0x4eff78` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1696 | `0x4eff78` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1697 | `0x4eff78` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1698 | `0x4eff78` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1699 | `0x4eff78` | **INDIRECT** | `(ram, 0xa82094, 1)` | `(ram, 0xa82094, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1700 | `0x4eff78` | **INDIRECT** | `(ram, 0xa82118, 1)` | `(ram, 0xa82118, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1701 | `0x4eff78` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1702 | `0x4eff78` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1703 | `0x4eff78` | **INDIRECT** | `(ram, 0xa82525, 1)` | `(ram, 0xa82525, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1704 | `0x4eff78` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1705 | `0x4eff78` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1706 | `0x4eff78` | **INDIRECT** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1707 | `0x4eff78` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1708 | `0x4eff78` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1709 | `0x4eff78` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1710 | `0x4eff78` | **INDIRECT** | `(ram, 0xcba8c4, 1)` | `(ram, 0xcba8c4, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1711 | `0x4eff78` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1712 | `0x4eff78` | **INDIRECT** | `(ram, 0xcba91c, 8)` | `(ram, 0xcba91c, 8), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1713 | `0x4eff78` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1714 | `0x4eff78` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1715 | `0x4eff78` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1716 | `0x4eff78` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1717 | `0x4eff78` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1718 | `0x4eff78` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1719 | `0x4eff78` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1720 | `0x4eff78` | **INDIRECT** | `(ram, 0xd20dfc, 1)` | `(ram, 0xd20dfc, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1721 | `0x4eff78` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1722 | `0x4eff78` | **INDIRECT** | `(ram, 0xd20dfe, 1)` | `(ram, 0xd20dfe, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1723 | `0x4eff78` | **INDIRECT** | `(ram, 0xd20dff, 1)` | `(ram, 0xd20dff, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1724 | `0x4eff78` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1725 | `0x4eff78` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1726 | `0x4eff78` | **INDIRECT** | `(ram, 0xd90ab3, 1)` | `(ram, 0xd90ab3, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1727 | `0x4eff78` | **INDIRECT** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1728 | `0x4eff78` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1729 | `0x4eff78` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1730 | `0x4eff78` | **INDIRECT** | `(ram, 0xe21975, 1)` | `(ram, 0xe21975, 1), (const, 0x1a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1731 | `0x4eff8c` | **COPY** | `(ram, 0xaff3bc, 4)` | `(const, 0xffffffff, 4)` | Direct copy/assignment of a value |
| 1732 | `0x4eff98` | **COPY** | `(ram, 0xd1fa10, 2)` | `(const, 0xffff, 2)` | Direct copy/assignment of a value |
| 1733 | `0x4effac` | **COPY** | `(ram, 0x9f2180, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1734 | `0x4effb8` | **COPY** | `(ram, 0xd20dfc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1735 | `0x4effc4` | **COPY** | `(ram, 0xd20dfe, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1736 | `0x4effd0` | **COPY** | `(ram, 0xd20dff, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1737 | `0x4effdc` | **COPY** | `(ram, 0xd20dfd, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1738 | `0x4effe8` | **COPY** | `(ram, 0xd1de61, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1739 | `0x4efff4` | **COPY** | `(ram, 0xaff3a5, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1740 | `0x4f0000` | **COPY** | `(ram, 0xaff3a6, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1741 | `0x4f0004` | **CALL** | `` | `(ram, 0x4f7518, 8), (unique, 0x10000183, 8), (const, 0x0, 1)` | Direct function call |
| 1742 | `0x4f0004` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1743 | `0x4f0004` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1744 | `0x4f0004` | **COPY** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4)` | Direct copy/assignment of a value |
| 1745 | `0x4f0004` | **INDIRECT** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1746 | `0x4f0004` | **COPY** | `(ram, 0x985520, 4)` | `(ram, 0x985520, 4)` | Direct copy/assignment of a value |
| 1747 | `0x4f0004` | **INDIRECT** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1748 | `0x4f0004` | **COPY** | `(ram, 0x989e54, 1)` | `(ram, 0x989e54, 1)` | Direct copy/assignment of a value |
| 1749 | `0x4f0004` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1750 | `0x4f0004` | **COPY** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4)` | Direct copy/assignment of a value |
| 1751 | `0x4f0004` | **INDIRECT** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1752 | `0x4f0004` | **COPY** | `(ram, 0x98c460, 4)` | `(ram, 0x98c460, 4)` | Direct copy/assignment of a value |
| 1753 | `0x4f0004` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1754 | `0x4f0004` | **COPY** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1)` | Direct copy/assignment of a value |
| 1755 | `0x4f0004` | **INDIRECT** | `(ram, 0xa82094, 1)` | `(ram, 0xa82094, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1756 | `0x4f0004` | **COPY** | `(ram, 0xa82094, 1)` | `(ram, 0xa82094, 1)` | Direct copy/assignment of a value |
| 1757 | `0x4f0004` | **INDIRECT** | `(ram, 0xa82118, 1)` | `(ram, 0xa82118, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1758 | `0x4f0004` | **COPY** | `(ram, 0xa82118, 1)` | `(ram, 0xa82118, 1)` | Direct copy/assignment of a value |
| 1759 | `0x4f0004` | **INDIRECT** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1760 | `0x4f0004` | **COPY** | `(ram, 0xa82508, 1)` | `(ram, 0xa82508, 1)` | Direct copy/assignment of a value |
| 1761 | `0x4f0004` | **INDIRECT** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1762 | `0x4f0004` | **COPY** | `(ram, 0xa82509, 1)` | `(ram, 0xa82509, 1)` | Direct copy/assignment of a value |
| 1763 | `0x4f0004` | **INDIRECT** | `(ram, 0xa82525, 1)` | `(ram, 0xa82525, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1764 | `0x4f0004` | **COPY** | `(ram, 0xa82525, 1)` | `(ram, 0xa82525, 1)` | Direct copy/assignment of a value |
| 1765 | `0x4f0004` | **INDIRECT** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1766 | `0x4f0004` | **COPY** | `(ram, 0xa8557f, 1)` | `(ram, 0xa8557f, 1)` | Direct copy/assignment of a value |
| 1767 | `0x4f0004` | **INDIRECT** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1768 | `0x4f0004` | **COPY** | `(ram, 0xaff3a5, 1)` | `(ram, 0xaff3a5, 1)` | Direct copy/assignment of a value |
| 1769 | `0x4f0004` | **INDIRECT** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1770 | `0x4f0004` | **COPY** | `(ram, 0xaff3a6, 1)` | `(ram, 0xaff3a6, 1)` | Direct copy/assignment of a value |
| 1771 | `0x4f0004` | **INDIRECT** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1772 | `0x4f0004` | **COPY** | `(ram, 0xaff3b8, 4)` | `(ram, 0xaff3b8, 4)` | Direct copy/assignment of a value |
| 1773 | `0x4f0004` | **INDIRECT** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1774 | `0x4f0004` | **COPY** | `(ram, 0xaff3bc, 4)` | `(ram, 0xaff3bc, 4)` | Direct copy/assignment of a value |
| 1775 | `0x4f0004` | **INDIRECT** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1776 | `0x4f0004` | **COPY** | `(ram, 0xaff3c1, 1)` | `(ram, 0xaff3c1, 1)` | Direct copy/assignment of a value |
| 1777 | `0x4f0004` | **INDIRECT** | `(ram, 0xcba8c4, 1)` | `(ram, 0xcba8c4, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1778 | `0x4f0004` | **COPY** | `(ram, 0xcba8c4, 1)` | `(ram, 0xcba8c4, 1)` | Direct copy/assignment of a value |
| 1779 | `0x4f0004` | **INDIRECT** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1780 | `0x4f0004` | **COPY** | `(ram, 0xcba91b, 1)` | `(ram, 0xcba91b, 1)` | Direct copy/assignment of a value |
| 1781 | `0x4f0004` | **INDIRECT** | `(ram, 0xcba91c, 8)` | `(ram, 0xcba91c, 8), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1782 | `0x4f0004` | **COPY** | `(ram, 0xcba91c, 8)` | `(ram, 0xcba91c, 8)` | Direct copy/assignment of a value |
| 1783 | `0x4f0004` | **INDIRECT** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1784 | `0x4f0004` | **COPY** | `(ram, 0xcbb5f4, 1)` | `(ram, 0xcbb5f4, 1)` | Direct copy/assignment of a value |
| 1785 | `0x4f0004` | **INDIRECT** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1786 | `0x4f0004` | **COPY** | `(ram, 0xcc1ff8, 4)` | `(ram, 0xcc1ff8, 4)` | Direct copy/assignment of a value |
| 1787 | `0x4f0004` | **INDIRECT** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1788 | `0x4f0004` | **COPY** | `(ram, 0xcc2418, 4)` | `(ram, 0xcc2418, 4)` | Direct copy/assignment of a value |
| 1789 | `0x4f0004` | **INDIRECT** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1790 | `0x4f0004` | **COPY** | `(ram, 0xcc24cc, 1)` | `(ram, 0xcc24cc, 1)` | Direct copy/assignment of a value |
| 1791 | `0x4f0004` | **INDIRECT** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1792 | `0x4f0004` | **COPY** | `(ram, 0xcdc850, 1)` | `(ram, 0xcdc850, 1)` | Direct copy/assignment of a value |
| 1793 | `0x4f0004` | **INDIRECT** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1794 | `0x4f0004` | **COPY** | `(ram, 0xd1de61, 1)` | `(ram, 0xd1de61, 1)` | Direct copy/assignment of a value |
| 1795 | `0x4f0004` | **INDIRECT** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1796 | `0x4f0004` | **COPY** | `(ram, 0xd1fa10, 2)` | `(ram, 0xd1fa10, 2)` | Direct copy/assignment of a value |
| 1797 | `0x4f0004` | **INDIRECT** | `(ram, 0xd20dfc, 1)` | `(ram, 0xd20dfc, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1798 | `0x4f0004` | **COPY** | `(ram, 0xd20dfc, 1)` | `(ram, 0xd20dfc, 1)` | Direct copy/assignment of a value |
| 1799 | `0x4f0004` | **INDIRECT** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1800 | `0x4f0004` | **COPY** | `(ram, 0xd20dfd, 1)` | `(ram, 0xd20dfd, 1)` | Direct copy/assignment of a value |
| 1801 | `0x4f0004` | **INDIRECT** | `(ram, 0xd20dfe, 1)` | `(ram, 0xd20dfe, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1802 | `0x4f0004` | **COPY** | `(ram, 0xd20dfe, 1)` | `(ram, 0xd20dfe, 1)` | Direct copy/assignment of a value |
| 1803 | `0x4f0004` | **INDIRECT** | `(ram, 0xd20dff, 1)` | `(ram, 0xd20dff, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1804 | `0x4f0004` | **COPY** | `(ram, 0xd20dff, 1)` | `(ram, 0xd20dff, 1)` | Direct copy/assignment of a value |
| 1805 | `0x4f0004` | **INDIRECT** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1806 | `0x4f0004` | **COPY** | `(ram, 0xd32716, 1)` | `(ram, 0xd32716, 1)` | Direct copy/assignment of a value |
| 1807 | `0x4f0004` | **INDIRECT** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1808 | `0x4f0004` | **COPY** | `(ram, 0xd90ab2, 1)` | `(ram, 0xd90ab2, 1)` | Direct copy/assignment of a value |
| 1809 | `0x4f0004` | **INDIRECT** | `(ram, 0xd90ab3, 1)` | `(ram, 0xd90ab3, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1810 | `0x4f0004` | **COPY** | `(ram, 0xd90ab3, 1)` | `(ram, 0xd90ab3, 1)` | Direct copy/assignment of a value |
| 1811 | `0x4f0004` | **INDIRECT** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1812 | `0x4f0004` | **COPY** | `(ram, 0xd90ab4, 1)` | `(ram, 0xd90ab4, 1)` | Direct copy/assignment of a value |
| 1813 | `0x4f0004` | **INDIRECT** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1814 | `0x4f0004` | **COPY** | `(ram, 0xdfe380, 1)` | `(ram, 0xdfe380, 1)` | Direct copy/assignment of a value |
| 1815 | `0x4f0004` | **INDIRECT** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1816 | `0x4f0004` | **COPY** | `(ram, 0xdfe381, 1)` | `(ram, 0xdfe381, 1)` | Direct copy/assignment of a value |
| 1817 | `0x4f0004` | **INDIRECT** | `(ram, 0xe21975, 1)` | `(ram, 0xe21975, 1), (const, 0x1ef, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1818 | `0x4f0004` | **COPY** | `(ram, 0xe21975, 1)` | `(ram, 0xe21975, 1)` | Direct copy/assignment of a value |
| 1819 | `0x4f0004` | **PTRSUB** | `(unique, 0x10000183, 8)` | `(const, 0x0, 8), (const, 0xaff3a7, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| COPY | Direct copy/assignment of a value |
| INT_SUB | Integer subtraction |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_LESS | Unsigned integer less-than (<) |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| LOAD | Load value from memory address |
| INT_AND | Bitwise AND |
| STORE | Store value to memory address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_EQUAL | Integer equality comparison (==) |
| PIECE | Concatenate two values into a larger one |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar1 | (register, 0x4000, 8) | ? | — | 90 | 3822 | 3732 |
| pCVar2 | (register, 0x4000, 8) | ? | — | 209 | 3823 | 3614 |
| this | (register, 0x4000, 8) | ? | — | — | — | — |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CMissionCleanup * | 1 |

### SSA Def-Use Graph

Nodes: 3 | Edges: 5

## Decompiler AST

Nodes: 3649 | Edges: 3648

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x4efc7c | — |
| block_1 | BlockNode | B1 | 0x4efcac | — |
| block_2 | BlockNode | B2 | 0x4efcc8 | — |
| block_3 | BlockNode | B3 | 0x4efcf4 | — |
| block_4 | BlockNode | B4 | 0x4efd38 | — |
| block_5 | BlockNode | B5 | 0x4efd54 | — |
| block_6 | BlockNode | B6 | 0x4efec4 | — |
| block_7 | BlockNode | B7 | 0x4efecc | — |
| stmt_0 | StmtNode | assignment | 0x4efca8 | 0 |
| expr_1 | ExprNode | (unique, 0x31500, 1) (ram, 0xaff3c1, 1), (const, 0x0, 1) | — | — |
| stmt_2 | StmtNode | branch | 0x4efca8 | 1 |
| expr_3 | ExprNode | None (ram, 0x4efcf4, 1), (unique, 0x31500, 1) | — | — |
| stmt_4 | StmtNode | assignment | 0x4efcb4 | 2 |
| expr_5 | ExprNode | (ram, 0xaff3c1, 1) (const, 0x0, 1) | — | — |
| stmt_6 | StmtNode | assignment | 0x4efcbc | 3 |
| expr_7 | ExprNode | (unique, 0x78c00, 4) (register, 0x4048, 4), (const, 0x1, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x4efcbc | 4 |
| expr_9 | ExprNode | (register, 0x4048, 4) (ram, 0xcdc850, 1) | — | — |
| stmt_10 | StmtNode | assignment | 0x4efcc0 | 5 |
| expr_11 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (unique, 0x78c00, 4) | — | — |
| stmt_12 | StmtNode | branch | 0x4efcc4 | 6 |
| expr_13 | ExprNode | None (ram, 0x4efcf4, 1), (register, 0x105, 1) | — | — |
| stmt_14 | StmtNode | call | 0x4efcd8 | 7 |
| expr_15 | ExprNode | None (ram, 0x32ef70, 8), (unique, 0x100001b3, 8), (const, 0x3f000000, 4), (co... | — | — |
| stmt_16 | StmtNode | assignment | 0x4efcd8 | 8 |
| expr_17 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0x56, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x4efcd8 | 9 |
| expr_19 | ExprNode | (ram, 0x985520, 4) (ram, 0x985520, 4), (const, 0x56, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x4efcd8 | 10 |
| expr_21 | ExprNode | (ram, 0x989e54, 1) (ram, 0x989e54, 1), (const, 0x56, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x4efcd8 | 11 |
| expr_23 | ExprNode | (ram, 0x98c45c, 4) (ram, 0x98c45c, 4), (const, 0x56, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x4efcd8 | 12 |
| expr_25 | ExprNode | (ram, 0x98c460, 4) (ram, 0x98c460, 4), (const, 0x56, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x4efcd8 | 13 |
| expr_27 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (const, 0x56, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x4efcd8 | 14 |
| expr_29 | ExprNode | (ram, 0xa82094, 1) (ram, 0xa82094, 1), (const, 0x56, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x4efcd8 | 15 |
| expr_31 | ExprNode | (ram, 0xa82118, 1) (ram, 0xa82118, 1), (const, 0x56, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x4efcd8 | 16 |
| expr_33 | ExprNode | (ram, 0xa82508, 1) (ram, 0xa82508, 1), (const, 0x56, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x4efcd8 | 17 |
| expr_35 | ExprNode | (ram, 0xa82509, 1) (ram, 0xa82509, 1), (const, 0x56, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x4efcd8 | 18 |
| expr_37 | ExprNode | (ram, 0xa82525, 1) (ram, 0xa82525, 1), (const, 0x56, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x4efcd8 | 19 |
| expr_39 | ExprNode | (ram, 0xa8557f, 1) (ram, 0xa8557f, 1), (const, 0x56, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x4efcd8 | 20 |
| expr_41 | ExprNode | (ram, 0xaff3a5, 1) (ram, 0xaff3a5, 1), (const, 0x56, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x4efcd8 | 21 |
| expr_43 | ExprNode | (ram, 0xaff3a6, 1) (ram, 0xaff3a6, 1), (const, 0x56, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x4efcd8 | 22 |
| expr_45 | ExprNode | (ram, 0xaff3b8, 4) (ram, 0xaff3b8, 4), (const, 0x56, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x4efcd8 | 23 |
| expr_47 | ExprNode | (ram, 0xaff3bc, 4) (ram, 0xaff3bc, 4), (const, 0x56, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x4efcd8 | 24 |
| expr_49 | ExprNode | (ram, 0xaff3c1, 1) (ram, 0xaff3c1, 1), (const, 0x56, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x4efcd8 | 25 |
| expr_51 | ExprNode | (ram, 0xcba8c4, 1) (ram, 0xcba8c4, 1), (const, 0x56, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x4efcd8 | 26 |
| expr_53 | ExprNode | (ram, 0xcba91b, 1) (ram, 0xcba91b, 1), (const, 0x56, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x4efcd8 | 27 |
| expr_55 | ExprNode | (ram, 0xcba91c, 8) (ram, 0xcba91c, 8), (const, 0x56, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x4efcd8 | 28 |
| expr_57 | ExprNode | (ram, 0xcbb5f4, 1) (ram, 0xcbb5f4, 1), (const, 0x56, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x4efcd8 | 29 |
| expr_59 | ExprNode | (ram, 0xcc1ff8, 4) (ram, 0xcc1ff8, 4), (const, 0x56, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x4efcd8 | 30 |
| expr_61 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x56, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x4efcd8 | 31 |
| expr_63 | ExprNode | (ram, 0xcc24cc, 1) (ram, 0xcc24cc, 1), (const, 0x56, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x4efcd8 | 32 |
| expr_65 | ExprNode | (ram, 0xcdc850, 1) (ram, 0xcdc850, 1), (const, 0x56, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x4efcd8 | 33 |
| expr_67 | ExprNode | (ram, 0xd1de61, 1) (ram, 0xd1de61, 1), (const, 0x56, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x4efcd8 | 34 |
| expr_69 | ExprNode | (ram, 0xd1fa10, 2) (ram, 0xd1fa10, 2), (const, 0x56, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x4efcd8 | 35 |
| expr_71 | ExprNode | (ram, 0xd20dfc, 1) (ram, 0xd20dfc, 1), (const, 0x56, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x4efcd8 | 36 |
| expr_73 | ExprNode | (ram, 0xd20dfd, 1) (ram, 0xd20dfd, 1), (const, 0x56, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x4efcd8 | 37 |
| expr_75 | ExprNode | (ram, 0xd20dfe, 1) (ram, 0xd20dfe, 1), (const, 0x56, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x4efcd8 | 38 |
| expr_77 | ExprNode | (ram, 0xd20dff, 1) (ram, 0xd20dff, 1), (const, 0x56, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x4efcd8 | 39 |
| expr_79 | ExprNode | (ram, 0xd32716, 1) (ram, 0xd32716, 1), (const, 0x56, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x4efcd8 | 40 |
| expr_81 | ExprNode | (ram, 0xd90ab2, 1) (ram, 0xd90ab2, 1), (const, 0x56, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x4efcd8 | 41 |
| expr_83 | ExprNode | (ram, 0xd90ab3, 1) (ram, 0xd90ab3, 1), (const, 0x56, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x4efcd8 | 42 |
| expr_85 | ExprNode | (ram, 0xd90ab4, 1) (ram, 0xd90ab4, 1), (const, 0x56, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x4efcd8 | 43 |
| expr_87 | ExprNode | (ram, 0xdfe380, 1) (ram, 0xdfe380, 1), (const, 0x56, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x4efcd8 | 44 |
| expr_89 | ExprNode | (ram, 0xdfe381, 1) (ram, 0xdfe381, 1), (const, 0x56, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x4efcd8 | 45 |
| expr_91 | ExprNode | (ram, 0xe21975, 1) (ram, 0xe21975, 1), (const, 0x56, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x4efcd8 | 46 |
| expr_93 | ExprNode | (unique, 0x100001b3, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_94 | StmtNode | call | 0x4efce0 | 47 |
| expr_95 | ExprNode | (register, 0x4000, 8) (ram, 0x32fa20, 8), (const, 0x0, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x4efce0 | 48 |
| expr_97 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0x5a, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x4efce0 | 49 |
| expr_99 | ExprNode | (ram, 0x985520, 4) (ram, 0x985520, 4), (const, 0x5a, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x4efce0 | 50 |
| expr_101 | ExprNode | (ram, 0x989e54, 1) (ram, 0x989e54, 1), (const, 0x5a, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x4efce0 | 51 |
| expr_103 | ExprNode | (ram, 0x98c45c, 4) (ram, 0x98c45c, 4), (const, 0x5a, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x4efce0 | 52 |
| expr_105 | ExprNode | (ram, 0x98c460, 4) (ram, 0x98c460, 4), (const, 0x5a, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x4efce0 | 53 |
| expr_107 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (const, 0x5a, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x4efce0 | 54 |
| expr_109 | ExprNode | (ram, 0xa82094, 1) (ram, 0xa82094, 1), (const, 0x5a, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x4efce0 | 55 |
| expr_111 | ExprNode | (ram, 0xa82118, 1) (ram, 0xa82118, 1), (const, 0x5a, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x4efce0 | 56 |
| expr_113 | ExprNode | (ram, 0xa82508, 1) (ram, 0xa82508, 1), (const, 0x5a, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x4efce0 | 57 |
| expr_115 | ExprNode | (ram, 0xa82509, 1) (ram, 0xa82509, 1), (const, 0x5a, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x4efce0 | 58 |
| expr_117 | ExprNode | (ram, 0xa82525, 1) (ram, 0xa82525, 1), (const, 0x5a, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x4efce0 | 59 |
| expr_119 | ExprNode | (ram, 0xa8557f, 1) (ram, 0xa8557f, 1), (const, 0x5a, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x4efce0 | 60 |
| expr_121 | ExprNode | (ram, 0xaff3a5, 1) (ram, 0xaff3a5, 1), (const, 0x5a, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x4efce0 | 61 |
| expr_123 | ExprNode | (ram, 0xaff3a6, 1) (ram, 0xaff3a6, 1), (const, 0x5a, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x4efce0 | 62 |
| expr_125 | ExprNode | (ram, 0xaff3b8, 4) (ram, 0xaff3b8, 4), (const, 0x5a, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x4efce0 | 63 |
| expr_127 | ExprNode | (ram, 0xaff3bc, 4) (ram, 0xaff3bc, 4), (const, 0x5a, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x4efce0 | 64 |
| expr_129 | ExprNode | (ram, 0xaff3c1, 1) (ram, 0xaff3c1, 1), (const, 0x5a, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x4efce0 | 65 |
| expr_131 | ExprNode | (ram, 0xcba8c4, 1) (ram, 0xcba8c4, 1), (const, 0x5a, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x4efce0 | 66 |
| expr_133 | ExprNode | (ram, 0xcba91b, 1) (ram, 0xcba91b, 1), (const, 0x5a, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x4efce0 | 67 |
| expr_135 | ExprNode | (ram, 0xcba91c, 8) (ram, 0xcba91c, 8), (const, 0x5a, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x4efce0 | 68 |
| expr_137 | ExprNode | (ram, 0xcbb5f4, 1) (ram, 0xcbb5f4, 1), (const, 0x5a, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x4efce0 | 69 |
| expr_139 | ExprNode | (ram, 0xcc1ff8, 4) (ram, 0xcc1ff8, 4), (const, 0x5a, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x4efce0 | 70 |
| expr_141 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x5a, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x4efce0 | 71 |
| expr_143 | ExprNode | (ram, 0xcc24cc, 1) (ram, 0xcc24cc, 1), (const, 0x5a, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x4efce0 | 72 |
| expr_145 | ExprNode | (ram, 0xcdc850, 1) (ram, 0xcdc850, 1), (const, 0x5a, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x4efce0 | 73 |
| expr_147 | ExprNode | (ram, 0xd1de61, 1) (ram, 0xd1de61, 1), (const, 0x5a, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x4efce0 | 74 |
| expr_149 | ExprNode | (ram, 0xd1fa10, 2) (ram, 0xd1fa10, 2), (const, 0x5a, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x4efce0 | 75 |
| expr_151 | ExprNode | (ram, 0xd20dfc, 1) (ram, 0xd20dfc, 1), (const, 0x5a, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x4efce0 | 76 |
| expr_153 | ExprNode | (ram, 0xd20dfd, 1) (ram, 0xd20dfd, 1), (const, 0x5a, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x4efce0 | 77 |
| expr_155 | ExprNode | (ram, 0xd20dfe, 1) (ram, 0xd20dfe, 1), (const, 0x5a, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x4efce0 | 78 |
| expr_157 | ExprNode | (ram, 0xd20dff, 1) (ram, 0xd20dff, 1), (const, 0x5a, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x4efce0 | 79 |
| expr_159 | ExprNode | (ram, 0xd32716, 1) (ram, 0xd32716, 1), (const, 0x5a, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x4efce0 | 80 |
| expr_161 | ExprNode | (ram, 0xd90ab2, 1) (ram, 0xd90ab2, 1), (const, 0x5a, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x4efce0 | 81 |
| expr_163 | ExprNode | (ram, 0xd90ab3, 1) (ram, 0xd90ab3, 1), (const, 0x5a, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x4efce0 | 82 |
| expr_165 | ExprNode | (ram, 0xd90ab4, 1) (ram, 0xd90ab4, 1), (const, 0x5a, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x4efce0 | 83 |
| expr_167 | ExprNode | (ram, 0xdfe380, 1) (ram, 0xdfe380, 1), (const, 0x5a, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x4efce0 | 84 |
| expr_169 | ExprNode | (ram, 0xdfe381, 1) (ram, 0xdfe381, 1), (const, 0x5a, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x4efce0 | 85 |
| expr_171 | ExprNode | (ram, 0xe21975, 1) (ram, 0xe21975, 1), (const, 0x5a, 4) | — | — |
| stmt_172 | StmtNode | load | 0x4efce4 | 86 |
| expr_173 | ExprNode | (unique, 0x4a500, 2) (const, 0x1b1, 4), (unique, 0xbe00, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x4efce4 | 87 |
| expr_175 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x4efcec | 88 |
| expr_177 | ExprNode | (unique, 0x24900, 2) (unique, 0x4a500, 2), (const, 0xffdf, 2) | — | — |
| stmt_178 | StmtNode | store | 0x4efcf0 | 89 |
| expr_179 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24900, 2) | — | — |
| stmt_180 | StmtNode | assignment | 0x4efcf0 | 90 |
| expr_181 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0x63, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x4efcf0 | 91 |
| expr_183 | ExprNode | (ram, 0x985520, 4) (ram, 0x985520, 4), (const, 0x63, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x4efcf0 | 92 |
| expr_185 | ExprNode | (ram, 0x989e54, 1) (ram, 0x989e54, 1), (const, 0x63, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x4efcf0 | 93 |
| expr_187 | ExprNode | (ram, 0x98c45c, 4) (ram, 0x98c45c, 4), (const, 0x63, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x4efcf0 | 94 |
| expr_189 | ExprNode | (ram, 0x98c460, 4) (ram, 0x98c460, 4), (const, 0x63, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x4efcf0 | 95 |
| expr_191 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (const, 0x63, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x4efcf0 | 96 |
| expr_193 | ExprNode | (ram, 0xa82094, 1) (ram, 0xa82094, 1), (const, 0x63, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x4efcf0 | 97 |
| expr_195 | ExprNode | (ram, 0xa82118, 1) (ram, 0xa82118, 1), (const, 0x63, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x4efcf0 | 98 |
| expr_197 | ExprNode | (ram, 0xa82508, 1) (ram, 0xa82508, 1), (const, 0x63, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x4efcf0 | 99 |
| expr_199 | ExprNode | (ram, 0xa82509, 1) (ram, 0xa82509, 1), (const, 0x63, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x4efcf0 | 100 |
| expr_201 | ExprNode | (ram, 0xa82525, 1) (ram, 0xa82525, 1), (const, 0x63, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x4efcf0 | 101 |
| expr_203 | ExprNode | (ram, 0xa8557f, 1) (ram, 0xa8557f, 1), (const, 0x63, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x4efcf0 | 102 |
| expr_205 | ExprNode | (ram, 0xaff3a5, 1) (ram, 0xaff3a5, 1), (const, 0x63, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x4efcf0 | 103 |
| expr_207 | ExprNode | (ram, 0xaff3a6, 1) (ram, 0xaff3a6, 1), (const, 0x63, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x4efcf0 | 104 |
| expr_209 | ExprNode | (ram, 0xaff3b8, 4) (ram, 0xaff3b8, 4), (const, 0x63, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x4efcf0 | 105 |
| expr_211 | ExprNode | (ram, 0xaff3bc, 4) (ram, 0xaff3bc, 4), (const, 0x63, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x4efcf0 | 106 |
| expr_213 | ExprNode | (ram, 0xaff3c1, 1) (ram, 0xaff3c1, 1), (const, 0x63, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x4efcf0 | 107 |
| expr_215 | ExprNode | (ram, 0xcba8c4, 1) (ram, 0xcba8c4, 1), (const, 0x63, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x4efcf0 | 108 |
| expr_217 | ExprNode | (ram, 0xcba91b, 1) (ram, 0xcba91b, 1), (const, 0x63, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x4efcf0 | 109 |
| expr_219 | ExprNode | (ram, 0xcba91c, 8) (ram, 0xcba91c, 8), (const, 0x63, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x4efcf0 | 110 |
| expr_221 | ExprNode | (ram, 0xcbb5f4, 1) (ram, 0xcbb5f4, 1), (const, 0x63, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x4efcf0 | 111 |
| expr_223 | ExprNode | (ram, 0xcc1ff8, 4) (ram, 0xcc1ff8, 4), (const, 0x63, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x4efcf0 | 112 |
| expr_225 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x63, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x4efcf0 | 113 |
| expr_227 | ExprNode | (ram, 0xcc24cc, 1) (ram, 0xcc24cc, 1), (const, 0x63, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x4efcf0 | 114 |
| expr_229 | ExprNode | (ram, 0xcdc850, 1) (ram, 0xcdc850, 1), (const, 0x63, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x4efcf0 | 115 |
| expr_231 | ExprNode | (ram, 0xd1de61, 1) (ram, 0xd1de61, 1), (const, 0x63, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x4efcf0 | 116 |
| expr_233 | ExprNode | (ram, 0xd1fa10, 2) (ram, 0xd1fa10, 2), (const, 0x63, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x4efcf0 | 117 |
| expr_235 | ExprNode | (ram, 0xd20dfc, 1) (ram, 0xd20dfc, 1), (const, 0x63, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x4efcf0 | 118 |
| expr_237 | ExprNode | (ram, 0xd20dfd, 1) (ram, 0xd20dfd, 1), (const, 0x63, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x4efcf0 | 119 |
| expr_239 | ExprNode | (ram, 0xd20dfe, 1) (ram, 0xd20dfe, 1), (const, 0x63, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x4efcf0 | 120 |
| expr_241 | ExprNode | (ram, 0xd20dff, 1) (ram, 0xd20dff, 1), (const, 0x63, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x4efcf0 | 121 |
| expr_243 | ExprNode | (ram, 0xd32716, 1) (ram, 0xd32716, 1), (const, 0x63, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x4efcf0 | 122 |
| expr_245 | ExprNode | (ram, 0xd90ab2, 1) (ram, 0xd90ab2, 1), (const, 0x63, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x4efcf0 | 123 |
| expr_247 | ExprNode | (ram, 0xd90ab3, 1) (ram, 0xd90ab3, 1), (const, 0x63, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x4efcf0 | 124 |
| expr_249 | ExprNode | (ram, 0xd90ab4, 1) (ram, 0xd90ab4, 1), (const, 0x63, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x4efcf0 | 125 |
| expr_251 | ExprNode | (ram, 0xdfe380, 1) (ram, 0xdfe380, 1), (const, 0x63, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x4efcf0 | 126 |
| expr_253 | ExprNode | (ram, 0xdfe381, 1) (ram, 0xdfe381, 1), (const, 0x63, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x4efcf0 | 127 |
| expr_255 | ExprNode | (ram, 0xe21975, 1) (ram, 0xe21975, 1), (const, 0x63, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x4efcf0 | 128 |
| expr_257 | ExprNode | (unique, 0xbe00, 8) (register, 0x4000, 8), (const, 0x110, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x4efcf4 | 129 |
| expr_259 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x4efcf4 | 130 |
| expr_261 | ExprNode | (ram, 0x985520, 4) (ram, 0x985520, 4), (ram, 0x985520, 4), (ram, 0x985520, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x4efcf4 | 131 |
| expr_263 | ExprNode | (ram, 0x989e54, 1) (ram, 0x989e54, 1), (ram, 0x989e54, 1), (ram, 0x989e54, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x4efcf4 | 132 |
| expr_265 | ExprNode | (ram, 0x98c45c, 4) (ram, 0x98c45c, 4), (ram, 0x98c45c, 4), (ram, 0x98c45c, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x4efcf4 | 133 |
| expr_267 | ExprNode | (ram, 0x98c460, 4) (ram, 0x98c460, 4), (ram, 0x98c460, 4), (ram, 0x98c460, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x4efcf4 | 134 |
| expr_269 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1) | — | — |
| stmt_270 | StmtNode | assignment | 0x4efcf4 | 135 |
| expr_271 | ExprNode | (ram, 0xa82094, 1) (ram, 0xa82094, 1), (ram, 0xa82094, 1), (ram, 0xa82094, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x4efcf4 | 136 |
| expr_273 | ExprNode | (ram, 0xa82118, 1) (ram, 0xa82118, 1), (ram, 0xa82118, 1), (ram, 0xa82118, 1) | — | — |
| stmt_274 | StmtNode | assignment | 0x4efcf4 | 137 |
| expr_275 | ExprNode | (ram, 0xa82508, 1) (ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa82508, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x4efcf4 | 138 |
| expr_277 | ExprNode | (ram, 0xa82509, 1) (ram, 0xa82509, 1), (ram, 0xa82509, 1), (ram, 0xa82509, 1) | — | — |
| stmt_278 | StmtNode | assignment | 0x4efcf4 | 139 |
| expr_279 | ExprNode | (ram, 0xa82525, 1) (ram, 0xa82525, 1), (ram, 0xa82525, 1), (ram, 0xa82525, 1) | — | — |
| stmt_280 | StmtNode | assignment | 0x4efcf4 | 140 |
| expr_281 | ExprNode | (ram, 0xa8557f, 1) (ram, 0xa8557f, 1), (ram, 0xa8557f, 1), (ram, 0xa8557f, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x4efcf4 | 141 |
| expr_283 | ExprNode | (ram, 0xaff3a5, 1) (ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x4efcf4 | 142 |
| expr_285 | ExprNode | (ram, 0xaff3a6, 1) (ram, 0xaff3a6, 1), (ram, 0xaff3a6, 1), (ram, 0xaff3a6, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x4efcf4 | 143 |
| expr_287 | ExprNode | (ram, 0xaff3b8, 4) (ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x4efcf4 | 144 |
| expr_289 | ExprNode | (ram, 0xaff3bc, 4) (ram, 0xaff3bc, 4), (ram, 0xaff3bc, 4), (ram, 0xaff3bc, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x4efcf4 | 145 |
| expr_291 | ExprNode | (ram, 0xaff3c1, 1) (ram, 0xaff3c1, 1), (ram, 0xaff3c1, 1), (ram, 0xaff3c1, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x4efcf4 | 146 |
| expr_293 | ExprNode | (ram, 0xcba8c4, 1) (ram, 0xcba8c4, 1), (ram, 0xcba8c4, 1), (ram, 0xcba8c4, 1) | — | — |
| stmt_294 | StmtNode | assignment | 0x4efcf4 | 147 |
| expr_295 | ExprNode | (ram, 0xcba91b, 1) (ram, 0xcba91b, 1), (ram, 0xcba91b, 1), (ram, 0xcba91b, 1) | — | — |
| stmt_296 | StmtNode | assignment | 0x4efcf4 | 148 |
| expr_297 | ExprNode | (ram, 0xcba91c, 8) (ram, 0xcba91c, 8), (ram, 0xcba91c, 8), (ram, 0xcba91c, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x4efcf4 | 149 |
| expr_299 | ExprNode | (ram, 0xcbb5f4, 1) (ram, 0xcbb5f4, 1), (ram, 0xcbb5f4, 1), (ram, 0xcbb5f4, 1) | — | — |
| stmt_300 | StmtNode | assignment | 0x4efcf4 | 150 |
| expr_301 | ExprNode | (ram, 0xcc1ff8, 4) (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x4efcf4 | 151 |
| expr_303 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x4efcf4 | 152 |
| expr_305 | ExprNode | (ram, 0xcc24cc, 1) (ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1) | — | — |
| stmt_306 | StmtNode | assignment | 0x4efcf4 | 153 |
| expr_307 | ExprNode | (ram, 0xcdc850, 1) (ram, 0xcdc850, 1), (ram, 0xcdc850, 1), (ram, 0xcdc850, 1) | — | — |
| stmt_308 | StmtNode | assignment | 0x4efcf4 | 154 |
| expr_309 | ExprNode | (ram, 0xd1de61, 1) (ram, 0xd1de61, 1), (ram, 0xd1de61, 1), (ram, 0xd1de61, 1) | — | — |
| stmt_310 | StmtNode | assignment | 0x4efcf4 | 155 |
| expr_311 | ExprNode | (ram, 0xd1fa10, 2) (ram, 0xd1fa10, 2), (ram, 0xd1fa10, 2), (ram, 0xd1fa10, 2) | — | — |
| stmt_312 | StmtNode | assignment | 0x4efcf4 | 156 |
| expr_313 | ExprNode | (ram, 0xd20dfc, 1) (ram, 0xd20dfc, 1), (ram, 0xd20dfc, 1), (ram, 0xd20dfc, 1) | — | — |
| stmt_314 | StmtNode | assignment | 0x4efcf4 | 157 |
| expr_315 | ExprNode | (ram, 0xd20dfd, 1) (ram, 0xd20dfd, 1), (ram, 0xd20dfd, 1), (ram, 0xd20dfd, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x4efcf4 | 158 |
| expr_317 | ExprNode | (ram, 0xd20dfe, 1) (ram, 0xd20dfe, 1), (ram, 0xd20dfe, 1), (ram, 0xd20dfe, 1) | — | — |
| stmt_318 | StmtNode | assignment | 0x4efcf4 | 159 |
| expr_319 | ExprNode | (ram, 0xd20dff, 1) (ram, 0xd20dff, 1), (ram, 0xd20dff, 1), (ram, 0xd20dff, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x4efcf4 | 160 |
| expr_321 | ExprNode | (ram, 0xd32716, 1) (ram, 0xd32716, 1), (ram, 0xd32716, 1), (ram, 0xd32716, 1) | — | — |
| stmt_322 | StmtNode | assignment | 0x4efcf4 | 161 |
| expr_323 | ExprNode | (ram, 0xd90ab2, 1) (ram, 0xd90ab2, 1), (ram, 0xd90ab2, 1), (ram, 0xd90ab2, 1) | — | — |
| stmt_324 | StmtNode | assignment | 0x4efcf4 | 162 |
| expr_325 | ExprNode | (ram, 0xd90ab3, 1) (ram, 0xd90ab3, 1), (ram, 0xd90ab3, 1), (ram, 0xd90ab3, 1) | — | — |
| stmt_326 | StmtNode | assignment | 0x4efcf4 | 163 |
| expr_327 | ExprNode | (ram, 0xd90ab4, 1) (ram, 0xd90ab4, 1), (ram, 0xd90ab4, 1), (ram, 0xd90ab4, 1) | — | — |
| stmt_328 | StmtNode | assignment | 0x4efcf4 | 164 |
| expr_329 | ExprNode | (ram, 0xdfe380, 1) (ram, 0xdfe380, 1), (ram, 0xdfe380, 1), (ram, 0xdfe380, 1) | — | — |
| stmt_330 | StmtNode | assignment | 0x4efcf4 | 165 |
| expr_331 | ExprNode | (ram, 0xdfe381, 1) (ram, 0xdfe381, 1), (ram, 0xdfe381, 1), (ram, 0xdfe381, 1) | — | — |
| stmt_332 | StmtNode | assignment | 0x4efcf4 | 166 |
| expr_333 | ExprNode | (ram, 0xe21975, 1) (ram, 0xe21975, 1), (ram, 0xe21975, 1), (ram, 0xe21975, 1) | — | — |
| stmt_334 | StmtNode | call | 0x4efcf8 | 167 |
| expr_335 | ExprNode | None (ram, 0x3244e0, 8), (const, 0x0, 1) | — | — |
| stmt_336 | StmtNode | assignment | 0x4efcf8 | 168 |
| expr_337 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0x67, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x4efcf8 | 169 |
| expr_339 | ExprNode | (ram, 0x985520, 4) (ram, 0x985520, 4), (const, 0x67, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x4efcf8 | 170 |
| expr_341 | ExprNode | (ram, 0x989e54, 1) (ram, 0x989e54, 1), (const, 0x67, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x4efcf8 | 171 |
| expr_343 | ExprNode | (ram, 0x98c45c, 4) (ram, 0x98c45c, 4), (const, 0x67, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x4efcf8 | 172 |
| expr_345 | ExprNode | (ram, 0x98c460, 4) (ram, 0x98c460, 4), (const, 0x67, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x4efcf8 | 173 |
| expr_347 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (const, 0x67, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x4efcf8 | 174 |
| expr_349 | ExprNode | (ram, 0xa82094, 1) (ram, 0xa82094, 1), (const, 0x67, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x4efcf8 | 175 |
| expr_351 | ExprNode | (ram, 0xa82118, 1) (ram, 0xa82118, 1), (const, 0x67, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x4efcf8 | 176 |
| expr_353 | ExprNode | (ram, 0xa82508, 1) (ram, 0xa82508, 1), (const, 0x67, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x4efcf8 | 177 |
| expr_355 | ExprNode | (ram, 0xa82509, 1) (ram, 0xa82509, 1), (const, 0x67, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x4efcf8 | 178 |
| expr_357 | ExprNode | (ram, 0xa82525, 1) (ram, 0xa82525, 1), (const, 0x67, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x4efcf8 | 179 |
| expr_359 | ExprNode | (ram, 0xa8557f, 1) (ram, 0xa8557f, 1), (const, 0x67, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x4efcf8 | 180 |
| expr_361 | ExprNode | (ram, 0xaff3a5, 1) (ram, 0xaff3a5, 1), (const, 0x67, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x4efcf8 | 181 |
| expr_363 | ExprNode | (ram, 0xaff3a6, 1) (ram, 0xaff3a6, 1), (const, 0x67, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x4efcf8 | 182 |
| expr_365 | ExprNode | (ram, 0xaff3b8, 4) (ram, 0xaff3b8, 4), (const, 0x67, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x4efcf8 | 183 |
| expr_367 | ExprNode | (ram, 0xaff3bc, 4) (ram, 0xaff3bc, 4), (const, 0x67, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x4efcf8 | 184 |
| expr_369 | ExprNode | (ram, 0xaff3c1, 1) (ram, 0xaff3c1, 1), (const, 0x67, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x4efcf8 | 185 |
| expr_371 | ExprNode | (ram, 0xcba8c4, 1) (ram, 0xcba8c4, 1), (const, 0x67, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x4efcf8 | 186 |
| expr_373 | ExprNode | (ram, 0xcba91b, 1) (ram, 0xcba91b, 1), (const, 0x67, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x4efcf8 | 187 |
| expr_375 | ExprNode | (ram, 0xcba91c, 8) (ram, 0xcba91c, 8), (const, 0x67, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x4efcf8 | 188 |
| expr_377 | ExprNode | (ram, 0xcbb5f4, 1) (ram, 0xcbb5f4, 1), (const, 0x67, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x4efcf8 | 189 |
| expr_379 | ExprNode | (ram, 0xcc1ff8, 4) (ram, 0xcc1ff8, 4), (const, 0x67, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x4efcf8 | 190 |
| expr_381 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x67, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x4efcf8 | 191 |
| expr_383 | ExprNode | (ram, 0xcc24cc, 1) (ram, 0xcc24cc, 1), (const, 0x67, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x4efcf8 | 192 |
| expr_385 | ExprNode | (ram, 0xcdc850, 1) (ram, 0xcdc850, 1), (const, 0x67, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x4efcf8 | 193 |
| expr_387 | ExprNode | (ram, 0xd1de61, 1) (ram, 0xd1de61, 1), (const, 0x67, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x4efcf8 | 194 |
| expr_389 | ExprNode | (ram, 0xd1fa10, 2) (ram, 0xd1fa10, 2), (const, 0x67, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x4efcf8 | 195 |
| expr_391 | ExprNode | (ram, 0xd20dfc, 1) (ram, 0xd20dfc, 1), (const, 0x67, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x4efcf8 | 196 |
| expr_393 | ExprNode | (ram, 0xd20dfd, 1) (ram, 0xd20dfd, 1), (const, 0x67, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x4efcf8 | 197 |
| expr_395 | ExprNode | (ram, 0xd20dfe, 1) (ram, 0xd20dfe, 1), (const, 0x67, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x4efcf8 | 198 |
| expr_397 | ExprNode | (ram, 0xd20dff, 1) (ram, 0xd20dff, 1), (const, 0x67, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x4efcf8 | 199 |
| expr_399 | ExprNode | (ram, 0xd32716, 1) (ram, 0xd32716, 1), (const, 0x67, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x4efcf8 | 200 |
| expr_401 | ExprNode | (ram, 0xd90ab2, 1) (ram, 0xd90ab2, 1), (const, 0x67, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x4efcf8 | 201 |
| expr_403 | ExprNode | (ram, 0xd90ab3, 1) (ram, 0xd90ab3, 1), (const, 0x67, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x4efcf8 | 202 |
| expr_405 | ExprNode | (ram, 0xd90ab4, 1) (ram, 0xd90ab4, 1), (const, 0x67, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x4efcf8 | 203 |
| expr_407 | ExprNode | (ram, 0xdfe380, 1) (ram, 0xdfe380, 1), (const, 0x67, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x4efcf8 | 204 |
| expr_409 | ExprNode | (ram, 0xdfe381, 1) (ram, 0xdfe381, 1), (const, 0x67, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x4efcf8 | 205 |
| expr_411 | ExprNode | (ram, 0xe21975, 1) (ram, 0xe21975, 1), (const, 0x67, 4) | — | — |
| stmt_412 | StmtNode | call | 0x4efcfc | 206 |
| expr_413 | ExprNode | None (ram, 0x322560, 8) | — | — |
| stmt_414 | StmtNode | assignment | 0x4efcfc | 207 |
| expr_415 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0x69, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x4efcfc | 208 |
| expr_417 | ExprNode | (ram, 0x985520, 4) (ram, 0x985520, 4), (const, 0x69, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x4efcfc | 209 |
| expr_419 | ExprNode | (ram, 0x989e54, 1) (ram, 0x989e54, 1), (const, 0x69, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x4efcfc | 210 |
| expr_421 | ExprNode | (ram, 0x98c45c, 4) (ram, 0x98c45c, 4), (const, 0x69, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x4efcfc | 211 |
| expr_423 | ExprNode | (ram, 0x98c460, 4) (ram, 0x98c460, 4), (const, 0x69, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x4efcfc | 212 |
| expr_425 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (const, 0x69, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x4efcfc | 213 |
| expr_427 | ExprNode | (ram, 0xa82094, 1) (ram, 0xa82094, 1), (const, 0x69, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x4efcfc | 214 |
| expr_429 | ExprNode | (ram, 0xa82118, 1) (ram, 0xa82118, 1), (const, 0x69, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x4efcfc | 215 |
| expr_431 | ExprNode | (ram, 0xa82508, 1) (ram, 0xa82508, 1), (const, 0x69, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x4efcfc | 216 |
| expr_433 | ExprNode | (ram, 0xa82509, 1) (ram, 0xa82509, 1), (const, 0x69, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x4efcfc | 217 |
| expr_435 | ExprNode | (ram, 0xa82525, 1) (ram, 0xa82525, 1), (const, 0x69, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x4efcfc | 218 |
| expr_437 | ExprNode | (ram, 0xa8557f, 1) (ram, 0xa8557f, 1), (const, 0x69, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x4efcfc | 219 |
| expr_439 | ExprNode | (ram, 0xaff3a5, 1) (ram, 0xaff3a5, 1), (const, 0x69, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x4efcfc | 220 |
| expr_441 | ExprNode | (ram, 0xaff3a6, 1) (ram, 0xaff3a6, 1), (const, 0x69, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x4efcfc | 221 |
| expr_443 | ExprNode | (ram, 0xaff3b8, 4) (ram, 0xaff3b8, 4), (const, 0x69, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x4efcfc | 222 |
| expr_445 | ExprNode | (ram, 0xaff3bc, 4) (ram, 0xaff3bc, 4), (const, 0x69, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x4efcfc | 223 |
| expr_447 | ExprNode | (ram, 0xaff3c1, 1) (ram, 0xaff3c1, 1), (const, 0x69, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x4efcfc | 224 |
| expr_449 | ExprNode | (ram, 0xcba8c4, 1) (ram, 0xcba8c4, 1), (const, 0x69, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x4efcfc | 225 |
| expr_451 | ExprNode | (ram, 0xcba91b, 1) (ram, 0xcba91b, 1), (const, 0x69, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x4efcfc | 226 |
| expr_453 | ExprNode | (ram, 0xcba91c, 8) (ram, 0xcba91c, 8), (const, 0x69, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x4efcfc | 227 |
| expr_455 | ExprNode | (ram, 0xcbb5f4, 1) (ram, 0xcbb5f4, 1), (const, 0x69, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x4efcfc | 228 |
| expr_457 | ExprNode | (ram, 0xcc1ff8, 4) (ram, 0xcc1ff8, 4), (const, 0x69, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x4efcfc | 229 |
| expr_459 | ExprNode | (ram, 0xcc2418, 4) (ram, 0xcc2418, 4), (const, 0x69, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x4efcfc | 230 |
| expr_461 | ExprNode | (ram, 0xcc24cc, 1) (ram, 0xcc24cc, 1), (const, 0x69, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x4efcfc | 231 |
| expr_463 | ExprNode | (ram, 0xcdc850, 1) (ram, 0xcdc850, 1), (const, 0x69, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x4efcfc | 232 |
| expr_465 | ExprNode | (ram, 0xd1de61, 1) (ram, 0xd1de61, 1), (const, 0x69, 4) | — | — |
| stmt_466 | StmtNode | assignment | 0x4efcfc | 233 |
| expr_467 | ExprNode | (ram, 0xd1fa10, 2) (ram, 0xd1fa10, 2), (const, 0x69, 4) | — | — |
| stmt_468 | StmtNode | assignment | 0x4efcfc | 234 |
| expr_469 | ExprNode | (ram, 0xd20dfc, 1) (ram, 0xd20dfc, 1), (const, 0x69, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x4efcfc | 235 |
| expr_471 | ExprNode | (ram, 0xd20dfd, 1) (ram, 0xd20dfd, 1), (const, 0x69, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x4efcfc | 236 |
| expr_473 | ExprNode | (ram, 0xd20dfe, 1) (ram, 0xd20dfe, 1), (const, 0x69, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x4efcfc | 237 |
| expr_475 | ExprNode | (ram, 0xd20dff, 1) (ram, 0xd20dff, 1), (const, 0x69, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x4efcfc | 238 |
| expr_477 | ExprNode | (ram, 0xd32716, 1) (ram, 0xd32716, 1), (const, 0x69, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x4efcfc | 239 |
| expr_479 | ExprNode | (ram, 0xd90ab2, 1) (ram, 0xd90ab2, 1), (const, 0x69, 4) | — | — |
| stmt_480 | StmtNode | assignment | 0x4efcfc | 240 |
| expr_481 | ExprNode | (ram, 0xd90ab3, 1) (ram, 0xd90ab3, 1), (const, 0x69, 4) | — | — |
| stmt_482 | StmtNode | assignment | 0x4efcfc | 241 |
| expr_483 | ExprNode | (ram, 0xd90ab4, 1) (ram, 0xd90ab4, 1), (const, 0x69, 4) | — | — |
| stmt_484 | StmtNode | assignment | 0x4efcfc | 242 |
| expr_485 | ExprNode | (ram, 0xdfe380, 1) (ram, 0xdfe380, 1), (const, 0x69, 4) | — | — |
| stmt_486 | StmtNode | assignment | 0x4efcfc | 243 |
| expr_487 | ExprNode | (ram, 0xdfe381, 1) (ram, 0xdfe381, 1), (const, 0x69, 4) | — | — |
| stmt_488 | StmtNode | assignment | 0x4efcfc | 244 |
| expr_489 | ExprNode | (ram, 0xe21975, 1) (ram, 0xe21975, 1), (const, 0x69, 4) | — | — |
| stmt_490 | StmtNode | call | 0x4efd08 | 245 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x4efca8 | (unique, 0x31500, 1) = int_notequal((ram, 0xaff3c1, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xaff3c1, 1), (const, 0x0, 1) | inferred |
| 1 | 0x4efca8 | if ((unique, 0x31500, 1)) goto (ram, 0x4efcf4, 1) |  | (ram, 0x4efcf4, 1), (unique, 0x31500, 1) | inferred |
| 2 | 0x4efcb4 | (ram, 0xaff3c1, 1) = copy((const, 0x0, 1)) | (ram, 0xaff3c1, 1) | (const, 0x0, 1) | inferred |
| 3 | 0x4efcbc | (unique, 0x78c00, 4) = (register, 0x4048, 4) - (const, 0x1, 4) | (unique, 0x78c00, 4) | (register, 0x4048, 4), (const, 0x1, 4) | exact |
| 4 | 0x4efcbc | (register, 0x4048, 4) = int_zext((ram, 0xcdc850, 1)) | (register, 0x4048, 4) | (ram, 0xcdc850, 1) | inferred |
| 5 | 0x4efcc0 | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x78c00, 4) | inferred |
| 6 | 0x4efcc4 | if ((register, 0x105, 1)) goto (ram, 0x4efcf4, 1) |  | (ram, 0x4efcf4, 1), (register, 0x105, 1) | inferred |
| 7 | 0x4efcd8 | (ram, 0x32ef70, 8)((unique, 0x100001b3, 8), (const, 0x3f000000, 4), (const, 0x1, 2)) |  | (ram, 0x32ef70, 8), (unique, 0x100001b3, 8), (const, 0x3f000000, 4)... | inferred |
| 8 | 0x4efcd8 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x56, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x56, 4) | inferred |
| 9 | 0x4efcd8 | (ram, 0x985520, 4) = indirect((ram, 0x985520, 4), (const, 0x56, 4)) | (ram, 0x985520, 4) | (ram, 0x985520, 4), (const, 0x56, 4) | inferred |
| 10 | 0x4efcd8 | (ram, 0x989e54, 1) = indirect((ram, 0x989e54, 1), (const, 0x56, 4)) | (ram, 0x989e54, 1) | (ram, 0x989e54, 1), (const, 0x56, 4) | inferred |
| 11 | 0x4efcd8 | (ram, 0x98c45c, 4) = indirect((ram, 0x98c45c, 4), (const, 0x56, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (const, 0x56, 4) | inferred |
| 12 | 0x4efcd8 | (ram, 0x98c460, 4) = indirect((ram, 0x98c460, 4), (const, 0x56, 4)) | (ram, 0x98c460, 4) | (ram, 0x98c460, 4), (const, 0x56, 4) | inferred |
| 13 | 0x4efcd8 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x56, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x56, 4) | inferred |
| 14 | 0x4efcd8 | (ram, 0xa82094, 1) = indirect((ram, 0xa82094, 1), (const, 0x56, 4)) | (ram, 0xa82094, 1) | (ram, 0xa82094, 1), (const, 0x56, 4) | inferred |
| 15 | 0x4efcd8 | (ram, 0xa82118, 1) = indirect((ram, 0xa82118, 1), (const, 0x56, 4)) | (ram, 0xa82118, 1) | (ram, 0xa82118, 1), (const, 0x56, 4) | inferred |
| 16 | 0x4efcd8 | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0x56, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0x56, 4) | inferred |
| 17 | 0x4efcd8 | (ram, 0xa82509, 1) = indirect((ram, 0xa82509, 1), (const, 0x56, 4)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1), (const, 0x56, 4) | inferred |
| 18 | 0x4efcd8 | (ram, 0xa82525, 1) = indirect((ram, 0xa82525, 1), (const, 0x56, 4)) | (ram, 0xa82525, 1) | (ram, 0xa82525, 1), (const, 0x56, 4) | inferred |
| 19 | 0x4efcd8 | (ram, 0xa8557f, 1) = indirect((ram, 0xa8557f, 1), (const, 0x56, 4)) | (ram, 0xa8557f, 1) | (ram, 0xa8557f, 1), (const, 0x56, 4) | inferred |
| 20 | 0x4efcd8 | (ram, 0xaff3a5, 1) = indirect((ram, 0xaff3a5, 1), (const, 0x56, 4)) | (ram, 0xaff3a5, 1) | (ram, 0xaff3a5, 1), (const, 0x56, 4) | inferred |
| 21 | 0x4efcd8 | (ram, 0xaff3a6, 1) = indirect((ram, 0xaff3a6, 1), (const, 0x56, 4)) | (ram, 0xaff3a6, 1) | (ram, 0xaff3a6, 1), (const, 0x56, 4) | inferred |
| 22 | 0x4efcd8 | (ram, 0xaff3b8, 4) = indirect((ram, 0xaff3b8, 4), (const, 0x56, 4)) | (ram, 0xaff3b8, 4) | (ram, 0xaff3b8, 4), (const, 0x56, 4) | inferred |
| 23 | 0x4efcd8 | (ram, 0xaff3bc, 4) = indirect((ram, 0xaff3bc, 4), (const, 0x56, 4)) | (ram, 0xaff3bc, 4) | (ram, 0xaff3bc, 4), (const, 0x56, 4) | inferred |
| 24 | 0x4efcd8 | (ram, 0xaff3c1, 1) = indirect((ram, 0xaff3c1, 1), (const, 0x56, 4)) | (ram, 0xaff3c1, 1) | (ram, 0xaff3c1, 1), (const, 0x56, 4) | inferred |
| 25 | 0x4efcd8 | (ram, 0xcba8c4, 1) = indirect((ram, 0xcba8c4, 1), (const, 0x56, 4)) | (ram, 0xcba8c4, 1) | (ram, 0xcba8c4, 1), (const, 0x56, 4) | inferred |
| 26 | 0x4efcd8 | (ram, 0xcba91b, 1) = indirect((ram, 0xcba91b, 1), (const, 0x56, 4)) | (ram, 0xcba91b, 1) | (ram, 0xcba91b, 1), (const, 0x56, 4) | inferred |
| 27 | 0x4efcd8 | (ram, 0xcba91c, 8) = indirect((ram, 0xcba91c, 8), (const, 0x56, 4)) | (ram, 0xcba91c, 8) | (ram, 0xcba91c, 8), (const, 0x56, 4) | inferred |
| 28 | 0x4efcd8 | (ram, 0xcbb5f4, 1) = indirect((ram, 0xcbb5f4, 1), (const, 0x56, 4)) | (ram, 0xcbb5f4, 1) | (ram, 0xcbb5f4, 1), (const, 0x56, 4) | inferred |
| 29 | 0x4efcd8 | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0x56, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0x56, 4) | inferred |
| 30 | 0x4efcd8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x56, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x56, 4) | inferred |
| 31 | 0x4efcd8 | (ram, 0xcc24cc, 1) = indirect((ram, 0xcc24cc, 1), (const, 0x56, 4)) | (ram, 0xcc24cc, 1) | (ram, 0xcc24cc, 1), (const, 0x56, 4) | inferred |
| 32 | 0x4efcd8 | (ram, 0xcdc850, 1) = indirect((ram, 0xcdc850, 1), (const, 0x56, 4)) | (ram, 0xcdc850, 1) | (ram, 0xcdc850, 1), (const, 0x56, 4) | inferred |
| 33 | 0x4efcd8 | (ram, 0xd1de61, 1) = indirect((ram, 0xd1de61, 1), (const, 0x56, 4)) | (ram, 0xd1de61, 1) | (ram, 0xd1de61, 1), (const, 0x56, 4) | inferred |
| 34 | 0x4efcd8 | (ram, 0xd1fa10, 2) = indirect((ram, 0xd1fa10, 2), (const, 0x56, 4)) | (ram, 0xd1fa10, 2) | (ram, 0xd1fa10, 2), (const, 0x56, 4) | inferred |
| 35 | 0x4efcd8 | (ram, 0xd20dfc, 1) = indirect((ram, 0xd20dfc, 1), (const, 0x56, 4)) | (ram, 0xd20dfc, 1) | (ram, 0xd20dfc, 1), (const, 0x56, 4) | inferred |
| 36 | 0x4efcd8 | (ram, 0xd20dfd, 1) = indirect((ram, 0xd20dfd, 1), (const, 0x56, 4)) | (ram, 0xd20dfd, 1) | (ram, 0xd20dfd, 1), (const, 0x56, 4) | inferred |
| 37 | 0x4efcd8 | (ram, 0xd20dfe, 1) = indirect((ram, 0xd20dfe, 1), (const, 0x56, 4)) | (ram, 0xd20dfe, 1) | (ram, 0xd20dfe, 1), (const, 0x56, 4) | inferred |
| 38 | 0x4efcd8 | (ram, 0xd20dff, 1) = indirect((ram, 0xd20dff, 1), (const, 0x56, 4)) | (ram, 0xd20dff, 1) | (ram, 0xd20dff, 1), (const, 0x56, 4) | inferred |
| 39 | 0x4efcd8 | (ram, 0xd32716, 1) = indirect((ram, 0xd32716, 1), (const, 0x56, 4)) | (ram, 0xd32716, 1) | (ram, 0xd32716, 1), (const, 0x56, 4) | inferred |
| 40 | 0x4efcd8 | (ram, 0xd90ab2, 1) = indirect((ram, 0xd90ab2, 1), (const, 0x56, 4)) | (ram, 0xd90ab2, 1) | (ram, 0xd90ab2, 1), (const, 0x56, 4) | inferred |
| 41 | 0x4efcd8 | (ram, 0xd90ab3, 1) = indirect((ram, 0xd90ab3, 1), (const, 0x56, 4)) | (ram, 0xd90ab3, 1) | (ram, 0xd90ab3, 1), (const, 0x56, 4) | inferred |
| 42 | 0x4efcd8 | (ram, 0xd90ab4, 1) = indirect((ram, 0xd90ab4, 1), (const, 0x56, 4)) | (ram, 0xd90ab4, 1) | (ram, 0xd90ab4, 1), (const, 0x56, 4) | inferred |
| 43 | 0x4efcd8 | (ram, 0xdfe380, 1) = indirect((ram, 0xdfe380, 1), (const, 0x56, 4)) | (ram, 0xdfe380, 1) | (ram, 0xdfe380, 1), (const, 0x56, 4) | inferred |
| 44 | 0x4efcd8 | (ram, 0xdfe381, 1) = indirect((ram, 0xdfe381, 1), (const, 0x56, 4)) | (ram, 0xdfe381, 1) | (ram, 0xdfe381, 1), (const, 0x56, 4) | inferred |
| 45 | 0x4efcd8 | (ram, 0xe21975, 1) = indirect((ram, 0xe21975, 1), (const, 0x56, 4)) | (ram, 0xe21975, 1) | (ram, 0xe21975, 1), (const, 0x56, 4) | inferred |
| 46 | 0x4efcd8 | (unique, 0x100001b3, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x100001b3, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 47 | 0x4efce0 | (register, 0x4000, 8) = (ram, 0x32fa20, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x32fa20, 8), (const, 0x0, 4) | inferred |
| 48 | 0x4efce0 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x5a, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x5a, 4) | inferred |
| 49 | 0x4efce0 | (ram, 0x985520, 4) = indirect((ram, 0x985520, 4), (const, 0x5a, 4)) | (ram, 0x985520, 4) | (ram, 0x985520, 4), (const, 0x5a, 4) | inferred |
| 50 | 0x4efce0 | (ram, 0x989e54, 1) = indirect((ram, 0x989e54, 1), (const, 0x5a, 4)) | (ram, 0x989e54, 1) | (ram, 0x989e54, 1), (const, 0x5a, 4) | inferred |
| 51 | 0x4efce0 | (ram, 0x98c45c, 4) = indirect((ram, 0x98c45c, 4), (const, 0x5a, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (const, 0x5a, 4) | inferred |
| 52 | 0x4efce0 | (ram, 0x98c460, 4) = indirect((ram, 0x98c460, 4), (const, 0x5a, 4)) | (ram, 0x98c460, 4) | (ram, 0x98c460, 4), (const, 0x5a, 4) | inferred |
| 53 | 0x4efce0 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x5a, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x5a, 4) | inferred |
| 54 | 0x4efce0 | (ram, 0xa82094, 1) = indirect((ram, 0xa82094, 1), (const, 0x5a, 4)) | (ram, 0xa82094, 1) | (ram, 0xa82094, 1), (const, 0x5a, 4) | inferred |
| 55 | 0x4efce0 | (ram, 0xa82118, 1) = indirect((ram, 0xa82118, 1), (const, 0x5a, 4)) | (ram, 0xa82118, 1) | (ram, 0xa82118, 1), (const, 0x5a, 4) | inferred |
| 56 | 0x4efce0 | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0x5a, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0x5a, 4) | inferred |
| 57 | 0x4efce0 | (ram, 0xa82509, 1) = indirect((ram, 0xa82509, 1), (const, 0x5a, 4)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1), (const, 0x5a, 4) | inferred |
| 58 | 0x4efce0 | (ram, 0xa82525, 1) = indirect((ram, 0xa82525, 1), (const, 0x5a, 4)) | (ram, 0xa82525, 1) | (ram, 0xa82525, 1), (const, 0x5a, 4) | inferred |
| 59 | 0x4efce0 | (ram, 0xa8557f, 1) = indirect((ram, 0xa8557f, 1), (const, 0x5a, 4)) | (ram, 0xa8557f, 1) | (ram, 0xa8557f, 1), (const, 0x5a, 4) | inferred |
| 60 | 0x4efce0 | (ram, 0xaff3a5, 1) = indirect((ram, 0xaff3a5, 1), (const, 0x5a, 4)) | (ram, 0xaff3a5, 1) | (ram, 0xaff3a5, 1), (const, 0x5a, 4) | inferred |
| 61 | 0x4efce0 | (ram, 0xaff3a6, 1) = indirect((ram, 0xaff3a6, 1), (const, 0x5a, 4)) | (ram, 0xaff3a6, 1) | (ram, 0xaff3a6, 1), (const, 0x5a, 4) | inferred |
| 62 | 0x4efce0 | (ram, 0xaff3b8, 4) = indirect((ram, 0xaff3b8, 4), (const, 0x5a, 4)) | (ram, 0xaff3b8, 4) | (ram, 0xaff3b8, 4), (const, 0x5a, 4) | inferred |
| 63 | 0x4efce0 | (ram, 0xaff3bc, 4) = indirect((ram, 0xaff3bc, 4), (const, 0x5a, 4)) | (ram, 0xaff3bc, 4) | (ram, 0xaff3bc, 4), (const, 0x5a, 4) | inferred |
| 64 | 0x4efce0 | (ram, 0xaff3c1, 1) = indirect((ram, 0xaff3c1, 1), (const, 0x5a, 4)) | (ram, 0xaff3c1, 1) | (ram, 0xaff3c1, 1), (const, 0x5a, 4) | inferred |
| 65 | 0x4efce0 | (ram, 0xcba8c4, 1) = indirect((ram, 0xcba8c4, 1), (const, 0x5a, 4)) | (ram, 0xcba8c4, 1) | (ram, 0xcba8c4, 1), (const, 0x5a, 4) | inferred |
| 66 | 0x4efce0 | (ram, 0xcba91b, 1) = indirect((ram, 0xcba91b, 1), (const, 0x5a, 4)) | (ram, 0xcba91b, 1) | (ram, 0xcba91b, 1), (const, 0x5a, 4) | inferred |
| 67 | 0x4efce0 | (ram, 0xcba91c, 8) = indirect((ram, 0xcba91c, 8), (const, 0x5a, 4)) | (ram, 0xcba91c, 8) | (ram, 0xcba91c, 8), (const, 0x5a, 4) | inferred |
| 68 | 0x4efce0 | (ram, 0xcbb5f4, 1) = indirect((ram, 0xcbb5f4, 1), (const, 0x5a, 4)) | (ram, 0xcbb5f4, 1) | (ram, 0xcbb5f4, 1), (const, 0x5a, 4) | inferred |
| 69 | 0x4efce0 | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0x5a, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0x5a, 4) | inferred |
| 70 | 0x4efce0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x5a, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x5a, 4) | inferred |
| 71 | 0x4efce0 | (ram, 0xcc24cc, 1) = indirect((ram, 0xcc24cc, 1), (const, 0x5a, 4)) | (ram, 0xcc24cc, 1) | (ram, 0xcc24cc, 1), (const, 0x5a, 4) | inferred |
| 72 | 0x4efce0 | (ram, 0xcdc850, 1) = indirect((ram, 0xcdc850, 1), (const, 0x5a, 4)) | (ram, 0xcdc850, 1) | (ram, 0xcdc850, 1), (const, 0x5a, 4) | inferred |
| 73 | 0x4efce0 | (ram, 0xd1de61, 1) = indirect((ram, 0xd1de61, 1), (const, 0x5a, 4)) | (ram, 0xd1de61, 1) | (ram, 0xd1de61, 1), (const, 0x5a, 4) | inferred |
| 74 | 0x4efce0 | (ram, 0xd1fa10, 2) = indirect((ram, 0xd1fa10, 2), (const, 0x5a, 4)) | (ram, 0xd1fa10, 2) | (ram, 0xd1fa10, 2), (const, 0x5a, 4) | inferred |
| 75 | 0x4efce0 | (ram, 0xd20dfc, 1) = indirect((ram, 0xd20dfc, 1), (const, 0x5a, 4)) | (ram, 0xd20dfc, 1) | (ram, 0xd20dfc, 1), (const, 0x5a, 4) | inferred |
| 76 | 0x4efce0 | (ram, 0xd20dfd, 1) = indirect((ram, 0xd20dfd, 1), (const, 0x5a, 4)) | (ram, 0xd20dfd, 1) | (ram, 0xd20dfd, 1), (const, 0x5a, 4) | inferred |
| 77 | 0x4efce0 | (ram, 0xd20dfe, 1) = indirect((ram, 0xd20dfe, 1), (const, 0x5a, 4)) | (ram, 0xd20dfe, 1) | (ram, 0xd20dfe, 1), (const, 0x5a, 4) | inferred |
| 78 | 0x4efce0 | (ram, 0xd20dff, 1) = indirect((ram, 0xd20dff, 1), (const, 0x5a, 4)) | (ram, 0xd20dff, 1) | (ram, 0xd20dff, 1), (const, 0x5a, 4) | inferred |
| 79 | 0x4efce0 | (ram, 0xd32716, 1) = indirect((ram, 0xd32716, 1), (const, 0x5a, 4)) | (ram, 0xd32716, 1) | (ram, 0xd32716, 1), (const, 0x5a, 4) | inferred |
| 80 | 0x4efce0 | (ram, 0xd90ab2, 1) = indirect((ram, 0xd90ab2, 1), (const, 0x5a, 4)) | (ram, 0xd90ab2, 1) | (ram, 0xd90ab2, 1), (const, 0x5a, 4) | inferred |
| 81 | 0x4efce0 | (ram, 0xd90ab3, 1) = indirect((ram, 0xd90ab3, 1), (const, 0x5a, 4)) | (ram, 0xd90ab3, 1) | (ram, 0xd90ab3, 1), (const, 0x5a, 4) | inferred |
| 82 | 0x4efce0 | (ram, 0xd90ab4, 1) = indirect((ram, 0xd90ab4, 1), (const, 0x5a, 4)) | (ram, 0xd90ab4, 1) | (ram, 0xd90ab4, 1), (const, 0x5a, 4) | inferred |
| 83 | 0x4efce0 | (ram, 0xdfe380, 1) = indirect((ram, 0xdfe380, 1), (const, 0x5a, 4)) | (ram, 0xdfe380, 1) | (ram, 0xdfe380, 1), (const, 0x5a, 4) | inferred |
| 84 | 0x4efce0 | (ram, 0xdfe381, 1) = indirect((ram, 0xdfe381, 1), (const, 0x5a, 4)) | (ram, 0xdfe381, 1) | (ram, 0xdfe381, 1), (const, 0x5a, 4) | inferred |
| 85 | 0x4efce0 | (ram, 0xe21975, 1) = indirect((ram, 0xe21975, 1), (const, 0x5a, 4)) | (ram, 0xe21975, 1) | (ram, 0xe21975, 1), (const, 0x5a, 4) | inferred |
| 86 | 0x4efce4 | (unique, 0x4a500, 2) = *((const, 0x1b1, 4)) | (unique, 0x4a500, 2) | (const, 0x1b1, 4), (unique, 0xbe00, 8) | exact |
| 87 | 0x4efce4 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 88 | 0x4efcec | (unique, 0x24900, 2) = int_and((unique, 0x4a500, 2), (const, 0xffdf, 2)) | (unique, 0x24900, 2) | (unique, 0x4a500, 2), (const, 0xffdf, 2) | inferred |
| 89 | 0x4efcf0 | *((unique, 0xbe00, 8)) = (unique, 0x24900, 2) |  | (const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24900, 2) | exact |
| 90 | 0x4efcf0 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x63, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x63, 4) | inferred |
| 91 | 0x4efcf0 | (ram, 0x985520, 4) = indirect((ram, 0x985520, 4), (const, 0x63, 4)) | (ram, 0x985520, 4) | (ram, 0x985520, 4), (const, 0x63, 4) | inferred |
| 92 | 0x4efcf0 | (ram, 0x989e54, 1) = indirect((ram, 0x989e54, 1), (const, 0x63, 4)) | (ram, 0x989e54, 1) | (ram, 0x989e54, 1), (const, 0x63, 4) | inferred |
| 93 | 0x4efcf0 | (ram, 0x98c45c, 4) = indirect((ram, 0x98c45c, 4), (const, 0x63, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (const, 0x63, 4) | inferred |
| 94 | 0x4efcf0 | (ram, 0x98c460, 4) = indirect((ram, 0x98c460, 4), (const, 0x63, 4)) | (ram, 0x98c460, 4) | (ram, 0x98c460, 4), (const, 0x63, 4) | inferred |
| 95 | 0x4efcf0 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x63, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x63, 4) | inferred |
| 96 | 0x4efcf0 | (ram, 0xa82094, 1) = indirect((ram, 0xa82094, 1), (const, 0x63, 4)) | (ram, 0xa82094, 1) | (ram, 0xa82094, 1), (const, 0x63, 4) | inferred |
| 97 | 0x4efcf0 | (ram, 0xa82118, 1) = indirect((ram, 0xa82118, 1), (const, 0x63, 4)) | (ram, 0xa82118, 1) | (ram, 0xa82118, 1), (const, 0x63, 4) | inferred |
| 98 | 0x4efcf0 | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0x63, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0x63, 4) | inferred |
| 99 | 0x4efcf0 | (ram, 0xa82509, 1) = indirect((ram, 0xa82509, 1), (const, 0x63, 4)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1), (const, 0x63, 4) | inferred |
| 100 | 0x4efcf0 | (ram, 0xa82525, 1) = indirect((ram, 0xa82525, 1), (const, 0x63, 4)) | (ram, 0xa82525, 1) | (ram, 0xa82525, 1), (const, 0x63, 4) | inferred |
| 101 | 0x4efcf0 | (ram, 0xa8557f, 1) = indirect((ram, 0xa8557f, 1), (const, 0x63, 4)) | (ram, 0xa8557f, 1) | (ram, 0xa8557f, 1), (const, 0x63, 4) | inferred |
| 102 | 0x4efcf0 | (ram, 0xaff3a5, 1) = indirect((ram, 0xaff3a5, 1), (const, 0x63, 4)) | (ram, 0xaff3a5, 1) | (ram, 0xaff3a5, 1), (const, 0x63, 4) | inferred |
| 103 | 0x4efcf0 | (ram, 0xaff3a6, 1) = indirect((ram, 0xaff3a6, 1), (const, 0x63, 4)) | (ram, 0xaff3a6, 1) | (ram, 0xaff3a6, 1), (const, 0x63, 4) | inferred |
| 104 | 0x4efcf0 | (ram, 0xaff3b8, 4) = indirect((ram, 0xaff3b8, 4), (const, 0x63, 4)) | (ram, 0xaff3b8, 4) | (ram, 0xaff3b8, 4), (const, 0x63, 4) | inferred |
| 105 | 0x4efcf0 | (ram, 0xaff3bc, 4) = indirect((ram, 0xaff3bc, 4), (const, 0x63, 4)) | (ram, 0xaff3bc, 4) | (ram, 0xaff3bc, 4), (const, 0x63, 4) | inferred |
| 106 | 0x4efcf0 | (ram, 0xaff3c1, 1) = indirect((ram, 0xaff3c1, 1), (const, 0x63, 4)) | (ram, 0xaff3c1, 1) | (ram, 0xaff3c1, 1), (const, 0x63, 4) | inferred |
| 107 | 0x4efcf0 | (ram, 0xcba8c4, 1) = indirect((ram, 0xcba8c4, 1), (const, 0x63, 4)) | (ram, 0xcba8c4, 1) | (ram, 0xcba8c4, 1), (const, 0x63, 4) | inferred |
| 108 | 0x4efcf0 | (ram, 0xcba91b, 1) = indirect((ram, 0xcba91b, 1), (const, 0x63, 4)) | (ram, 0xcba91b, 1) | (ram, 0xcba91b, 1), (const, 0x63, 4) | inferred |
| 109 | 0x4efcf0 | (ram, 0xcba91c, 8) = indirect((ram, 0xcba91c, 8), (const, 0x63, 4)) | (ram, 0xcba91c, 8) | (ram, 0xcba91c, 8), (const, 0x63, 4) | inferred |
| 110 | 0x4efcf0 | (ram, 0xcbb5f4, 1) = indirect((ram, 0xcbb5f4, 1), (const, 0x63, 4)) | (ram, 0xcbb5f4, 1) | (ram, 0xcbb5f4, 1), (const, 0x63, 4) | inferred |
| 111 | 0x4efcf0 | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0x63, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0x63, 4) | inferred |
| 112 | 0x4efcf0 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x63, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x63, 4) | inferred |
| 113 | 0x4efcf0 | (ram, 0xcc24cc, 1) = indirect((ram, 0xcc24cc, 1), (const, 0x63, 4)) | (ram, 0xcc24cc, 1) | (ram, 0xcc24cc, 1), (const, 0x63, 4) | inferred |
| 114 | 0x4efcf0 | (ram, 0xcdc850, 1) = indirect((ram, 0xcdc850, 1), (const, 0x63, 4)) | (ram, 0xcdc850, 1) | (ram, 0xcdc850, 1), (const, 0x63, 4) | inferred |
| 115 | 0x4efcf0 | (ram, 0xd1de61, 1) = indirect((ram, 0xd1de61, 1), (const, 0x63, 4)) | (ram, 0xd1de61, 1) | (ram, 0xd1de61, 1), (const, 0x63, 4) | inferred |
| 116 | 0x4efcf0 | (ram, 0xd1fa10, 2) = indirect((ram, 0xd1fa10, 2), (const, 0x63, 4)) | (ram, 0xd1fa10, 2) | (ram, 0xd1fa10, 2), (const, 0x63, 4) | inferred |
| 117 | 0x4efcf0 | (ram, 0xd20dfc, 1) = indirect((ram, 0xd20dfc, 1), (const, 0x63, 4)) | (ram, 0xd20dfc, 1) | (ram, 0xd20dfc, 1), (const, 0x63, 4) | inferred |
| 118 | 0x4efcf0 | (ram, 0xd20dfd, 1) = indirect((ram, 0xd20dfd, 1), (const, 0x63, 4)) | (ram, 0xd20dfd, 1) | (ram, 0xd20dfd, 1), (const, 0x63, 4) | inferred |
| 119 | 0x4efcf0 | (ram, 0xd20dfe, 1) = indirect((ram, 0xd20dfe, 1), (const, 0x63, 4)) | (ram, 0xd20dfe, 1) | (ram, 0xd20dfe, 1), (const, 0x63, 4) | inferred |
| 120 | 0x4efcf0 | (ram, 0xd20dff, 1) = indirect((ram, 0xd20dff, 1), (const, 0x63, 4)) | (ram, 0xd20dff, 1) | (ram, 0xd20dff, 1), (const, 0x63, 4) | inferred |
| 121 | 0x4efcf0 | (ram, 0xd32716, 1) = indirect((ram, 0xd32716, 1), (const, 0x63, 4)) | (ram, 0xd32716, 1) | (ram, 0xd32716, 1), (const, 0x63, 4) | inferred |
| 122 | 0x4efcf0 | (ram, 0xd90ab2, 1) = indirect((ram, 0xd90ab2, 1), (const, 0x63, 4)) | (ram, 0xd90ab2, 1) | (ram, 0xd90ab2, 1), (const, 0x63, 4) | inferred |
| 123 | 0x4efcf0 | (ram, 0xd90ab3, 1) = indirect((ram, 0xd90ab3, 1), (const, 0x63, 4)) | (ram, 0xd90ab3, 1) | (ram, 0xd90ab3, 1), (const, 0x63, 4) | inferred |
| 124 | 0x4efcf0 | (ram, 0xd90ab4, 1) = indirect((ram, 0xd90ab4, 1), (const, 0x63, 4)) | (ram, 0xd90ab4, 1) | (ram, 0xd90ab4, 1), (const, 0x63, 4) | inferred |
| 125 | 0x4efcf0 | (ram, 0xdfe380, 1) = indirect((ram, 0xdfe380, 1), (const, 0x63, 4)) | (ram, 0xdfe380, 1) | (ram, 0xdfe380, 1), (const, 0x63, 4) | inferred |
| 126 | 0x4efcf0 | (ram, 0xdfe381, 1) = indirect((ram, 0xdfe381, 1), (const, 0x63, 4)) | (ram, 0xdfe381, 1) | (ram, 0xdfe381, 1), (const, 0x63, 4) | inferred |
| 127 | 0x4efcf0 | (ram, 0xe21975, 1) = indirect((ram, 0xe21975, 1), (const, 0x63, 4)) | (ram, 0xe21975, 1) | (ram, 0xe21975, 1), (const, 0x63, 4) | inferred |
| 128 | 0x4efcf0 | (unique, 0xbe00, 8) = ptrsub((register, 0x4000, 8), (const, 0x110, 8)) | (unique, 0xbe00, 8) | (register, 0x4000, 8), (const, 0x110, 8) | inferred |
| 129 | 0x4efcf4 | (ram, 0x95ebf4, 4) = phi((ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4) | inferred |
| 130 | 0x4efcf4 | (ram, 0x985520, 4) = phi((ram, 0x985520, 4), (ram, 0x985520, 4), (ram, 0x985520, 4)) | (ram, 0x985520, 4) | (ram, 0x985520, 4), (ram, 0x985520, 4), (ram, 0x985520, 4) | inferred |
| 131 | 0x4efcf4 | (ram, 0x989e54, 1) = phi((ram, 0x989e54, 1), (ram, 0x989e54, 1), (ram, 0x989e54, 1)) | (ram, 0x989e54, 1) | (ram, 0x989e54, 1), (ram, 0x989e54, 1), (ram, 0x989e54, 1) | inferred |
| 132 | 0x4efcf4 | (ram, 0x98c45c, 4) = phi((ram, 0x98c45c, 4), (ram, 0x98c45c, 4), (ram, 0x98c45c, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (ram, 0x98c45c, 4), (ram, 0x98c45c, 4) | inferred |
| 133 | 0x4efcf4 | (ram, 0x98c460, 4) = phi((ram, 0x98c460, 4), (ram, 0x98c460, 4), (ram, 0x98c460, 4)) | (ram, 0x98c460, 4) | (ram, 0x98c460, 4), (ram, 0x98c460, 4), (ram, 0x98c460, 4) | inferred |
| 134 | 0x4efcf4 | (ram, 0x9f2180, 1) = phi((ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (ram, 0x9f2180, 1), (ram, 0x9f2180, 1) | inferred |
| 135 | 0x4efcf4 | (ram, 0xa82094, 1) = phi((ram, 0xa82094, 1), (ram, 0xa82094, 1), (ram, 0xa82094, 1)) | (ram, 0xa82094, 1) | (ram, 0xa82094, 1), (ram, 0xa82094, 1), (ram, 0xa82094, 1) | inferred |
| 136 | 0x4efcf4 | (ram, 0xa82118, 1) = phi((ram, 0xa82118, 1), (ram, 0xa82118, 1), (ram, 0xa82118, 1)) | (ram, 0xa82118, 1) | (ram, 0xa82118, 1), (ram, 0xa82118, 1), (ram, 0xa82118, 1) | inferred |
| 137 | 0x4efcf4 | (ram, 0xa82508, 1) = phi((ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa82508, 1)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (ram, 0xa82508, 1), (ram, 0xa82508, 1) | inferred |
| 138 | 0x4efcf4 | (ram, 0xa82509, 1) = phi((ram, 0xa82509, 1), (ram, 0xa82509, 1), (ram, 0xa82509, 1)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1), (ram, 0xa82509, 1), (ram, 0xa82509, 1) | inferred |
| 139 | 0x4efcf4 | (ram, 0xa82525, 1) = phi((ram, 0xa82525, 1), (ram, 0xa82525, 1), (ram, 0xa82525, 1)) | (ram, 0xa82525, 1) | (ram, 0xa82525, 1), (ram, 0xa82525, 1), (ram, 0xa82525, 1) | inferred |
| 140 | 0x4efcf4 | (ram, 0xa8557f, 1) = phi((ram, 0xa8557f, 1), (ram, 0xa8557f, 1), (ram, 0xa8557f, 1)) | (ram, 0xa8557f, 1) | (ram, 0xa8557f, 1), (ram, 0xa8557f, 1), (ram, 0xa8557f, 1) | inferred |
| 141 | 0x4efcf4 | (ram, 0xaff3a5, 1) = phi((ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1)) | (ram, 0xaff3a5, 1) | (ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1) | inferred |
| 142 | 0x4efcf4 | (ram, 0xaff3a6, 1) = phi((ram, 0xaff3a6, 1), (ram, 0xaff3a6, 1), (ram, 0xaff3a6, 1)) | (ram, 0xaff3a6, 1) | (ram, 0xaff3a6, 1), (ram, 0xaff3a6, 1), (ram, 0xaff3a6, 1) | inferred |
| 143 | 0x4efcf4 | (ram, 0xaff3b8, 4) = phi((ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4)) | (ram, 0xaff3b8, 4) | (ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4) | inferred |
| 144 | 0x4efcf4 | (ram, 0xaff3bc, 4) = phi((ram, 0xaff3bc, 4), (ram, 0xaff3bc, 4), (ram, 0xaff3bc, 4)) | (ram, 0xaff3bc, 4) | (ram, 0xaff3bc, 4), (ram, 0xaff3bc, 4), (ram, 0xaff3bc, 4) | inferred |
| 145 | 0x4efcf4 | (ram, 0xaff3c1, 1) = phi((ram, 0xaff3c1, 1), (ram, 0xaff3c1, 1), (ram, 0xaff3c1, 1)) | (ram, 0xaff3c1, 1) | (ram, 0xaff3c1, 1), (ram, 0xaff3c1, 1), (ram, 0xaff3c1, 1) | inferred |
| 146 | 0x4efcf4 | (ram, 0xcba8c4, 1) = phi((ram, 0xcba8c4, 1), (ram, 0xcba8c4, 1), (ram, 0xcba8c4, 1)) | (ram, 0xcba8c4, 1) | (ram, 0xcba8c4, 1), (ram, 0xcba8c4, 1), (ram, 0xcba8c4, 1) | inferred |
| 147 | 0x4efcf4 | (ram, 0xcba91b, 1) = phi((ram, 0xcba91b, 1), (ram, 0xcba91b, 1), (ram, 0xcba91b, 1)) | (ram, 0xcba91b, 1) | (ram, 0xcba91b, 1), (ram, 0xcba91b, 1), (ram, 0xcba91b, 1) | inferred |
| 148 | 0x4efcf4 | (ram, 0xcba91c, 8) = phi((ram, 0xcba91c, 8), (ram, 0xcba91c, 8), (ram, 0xcba91c, 8)) | (ram, 0xcba91c, 8) | (ram, 0xcba91c, 8), (ram, 0xcba91c, 8), (ram, 0xcba91c, 8) | inferred |
| 149 | 0x4efcf4 | (ram, 0xcbb5f4, 1) = phi((ram, 0xcbb5f4, 1), (ram, 0xcbb5f4, 1), (ram, 0xcbb5f4, 1)) | (ram, 0xcbb5f4, 1) | (ram, 0xcbb5f4, 1), (ram, 0xcbb5f4, 1), (ram, 0xcbb5f4, 1) | inferred |
| 150 | 0x4efcf4 | (ram, 0xcc1ff8, 4) = phi((ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4) | inferred |
| 151 | 0x4efcf4 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 152 | 0x4efcf4 | (ram, 0xcc24cc, 1) = phi((ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1)) | (ram, 0xcc24cc, 1) | (ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1) | inferred |
| 153 | 0x4efcf4 | (ram, 0xcdc850, 1) = phi((ram, 0xcdc850, 1), (ram, 0xcdc850, 1), (ram, 0xcdc850, 1)) | (ram, 0xcdc850, 1) | (ram, 0xcdc850, 1), (ram, 0xcdc850, 1), (ram, 0xcdc850, 1) | inferred |
| 154 | 0x4efcf4 | (ram, 0xd1de61, 1) = phi((ram, 0xd1de61, 1), (ram, 0xd1de61, 1), (ram, 0xd1de61, 1)) | (ram, 0xd1de61, 1) | (ram, 0xd1de61, 1), (ram, 0xd1de61, 1), (ram, 0xd1de61, 1) | inferred |
| 155 | 0x4efcf4 | (ram, 0xd1fa10, 2) = phi((ram, 0xd1fa10, 2), (ram, 0xd1fa10, 2), (ram, 0xd1fa10, 2)) | (ram, 0xd1fa10, 2) | (ram, 0xd1fa10, 2), (ram, 0xd1fa10, 2), (ram, 0xd1fa10, 2) | inferred |
| 156 | 0x4efcf4 | (ram, 0xd20dfc, 1) = phi((ram, 0xd20dfc, 1), (ram, 0xd20dfc, 1), (ram, 0xd20dfc, 1)) | (ram, 0xd20dfc, 1) | (ram, 0xd20dfc, 1), (ram, 0xd20dfc, 1), (ram, 0xd20dfc, 1) | inferred |
| 157 | 0x4efcf4 | (ram, 0xd20dfd, 1) = phi((ram, 0xd20dfd, 1), (ram, 0xd20dfd, 1), (ram, 0xd20dfd, 1)) | (ram, 0xd20dfd, 1) | (ram, 0xd20dfd, 1), (ram, 0xd20dfd, 1), (ram, 0xd20dfd, 1) | inferred |
| 158 | 0x4efcf4 | (ram, 0xd20dfe, 1) = phi((ram, 0xd20dfe, 1), (ram, 0xd20dfe, 1), (ram, 0xd20dfe, 1)) | (ram, 0xd20dfe, 1) | (ram, 0xd20dfe, 1), (ram, 0xd20dfe, 1), (ram, 0xd20dfe, 1) | inferred |
| 159 | 0x4efcf4 | (ram, 0xd20dff, 1) = phi((ram, 0xd20dff, 1), (ram, 0xd20dff, 1), (ram, 0xd20dff, 1)) | (ram, 0xd20dff, 1) | (ram, 0xd20dff, 1), (ram, 0xd20dff, 1), (ram, 0xd20dff, 1) | inferred |
| 160 | 0x4efcf4 | (ram, 0xd32716, 1) = phi((ram, 0xd32716, 1), (ram, 0xd32716, 1), (ram, 0xd32716, 1)) | (ram, 0xd32716, 1) | (ram, 0xd32716, 1), (ram, 0xd32716, 1), (ram, 0xd32716, 1) | inferred |
| 161 | 0x4efcf4 | (ram, 0xd90ab2, 1) = phi((ram, 0xd90ab2, 1), (ram, 0xd90ab2, 1), (ram, 0xd90ab2, 1)) | (ram, 0xd90ab2, 1) | (ram, 0xd90ab2, 1), (ram, 0xd90ab2, 1), (ram, 0xd90ab2, 1) | inferred |
| 162 | 0x4efcf4 | (ram, 0xd90ab3, 1) = phi((ram, 0xd90ab3, 1), (ram, 0xd90ab3, 1), (ram, 0xd90ab3, 1)) | (ram, 0xd90ab3, 1) | (ram, 0xd90ab3, 1), (ram, 0xd90ab3, 1), (ram, 0xd90ab3, 1) | inferred |
| 163 | 0x4efcf4 | (ram, 0xd90ab4, 1) = phi((ram, 0xd90ab4, 1), (ram, 0xd90ab4, 1), (ram, 0xd90ab4, 1)) | (ram, 0xd90ab4, 1) | (ram, 0xd90ab4, 1), (ram, 0xd90ab4, 1), (ram, 0xd90ab4, 1) | inferred |
| 164 | 0x4efcf4 | (ram, 0xdfe380, 1) = phi((ram, 0xdfe380, 1), (ram, 0xdfe380, 1), (ram, 0xdfe380, 1)) | (ram, 0xdfe380, 1) | (ram, 0xdfe380, 1), (ram, 0xdfe380, 1), (ram, 0xdfe380, 1) | inferred |
| 165 | 0x4efcf4 | (ram, 0xdfe381, 1) = phi((ram, 0xdfe381, 1), (ram, 0xdfe381, 1), (ram, 0xdfe381, 1)) | (ram, 0xdfe381, 1) | (ram, 0xdfe381, 1), (ram, 0xdfe381, 1), (ram, 0xdfe381, 1) | inferred |
| 166 | 0x4efcf4 | (ram, 0xe21975, 1) = phi((ram, 0xe21975, 1), (ram, 0xe21975, 1), (ram, 0xe21975, 1)) | (ram, 0xe21975, 1) | (ram, 0xe21975, 1), (ram, 0xe21975, 1), (ram, 0xe21975, 1) | inferred |
| 167 | 0x4efcf8 | (ram, 0x3244e0, 8)((const, 0x0, 1)) |  | (ram, 0x3244e0, 8), (const, 0x0, 1) | inferred |
| 168 | 0x4efcf8 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x67, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x67, 4) | inferred |
| 169 | 0x4efcf8 | (ram, 0x985520, 4) = indirect((ram, 0x985520, 4), (const, 0x67, 4)) | (ram, 0x985520, 4) | (ram, 0x985520, 4), (const, 0x67, 4) | inferred |
| 170 | 0x4efcf8 | (ram, 0x989e54, 1) = indirect((ram, 0x989e54, 1), (const, 0x67, 4)) | (ram, 0x989e54, 1) | (ram, 0x989e54, 1), (const, 0x67, 4) | inferred |
| 171 | 0x4efcf8 | (ram, 0x98c45c, 4) = indirect((ram, 0x98c45c, 4), (const, 0x67, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (const, 0x67, 4) | inferred |
| 172 | 0x4efcf8 | (ram, 0x98c460, 4) = indirect((ram, 0x98c460, 4), (const, 0x67, 4)) | (ram, 0x98c460, 4) | (ram, 0x98c460, 4), (const, 0x67, 4) | inferred |
| 173 | 0x4efcf8 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x67, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x67, 4) | inferred |
| 174 | 0x4efcf8 | (ram, 0xa82094, 1) = indirect((ram, 0xa82094, 1), (const, 0x67, 4)) | (ram, 0xa82094, 1) | (ram, 0xa82094, 1), (const, 0x67, 4) | inferred |
| 175 | 0x4efcf8 | (ram, 0xa82118, 1) = indirect((ram, 0xa82118, 1), (const, 0x67, 4)) | (ram, 0xa82118, 1) | (ram, 0xa82118, 1), (const, 0x67, 4) | inferred |
| 176 | 0x4efcf8 | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0x67, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0x67, 4) | inferred |
| 177 | 0x4efcf8 | (ram, 0xa82509, 1) = indirect((ram, 0xa82509, 1), (const, 0x67, 4)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1), (const, 0x67, 4) | inferred |
| 178 | 0x4efcf8 | (ram, 0xa82525, 1) = indirect((ram, 0xa82525, 1), (const, 0x67, 4)) | (ram, 0xa82525, 1) | (ram, 0xa82525, 1), (const, 0x67, 4) | inferred |
| 179 | 0x4efcf8 | (ram, 0xa8557f, 1) = indirect((ram, 0xa8557f, 1), (const, 0x67, 4)) | (ram, 0xa8557f, 1) | (ram, 0xa8557f, 1), (const, 0x67, 4) | inferred |
| 180 | 0x4efcf8 | (ram, 0xaff3a5, 1) = indirect((ram, 0xaff3a5, 1), (const, 0x67, 4)) | (ram, 0xaff3a5, 1) | (ram, 0xaff3a5, 1), (const, 0x67, 4) | inferred |
| 181 | 0x4efcf8 | (ram, 0xaff3a6, 1) = indirect((ram, 0xaff3a6, 1), (const, 0x67, 4)) | (ram, 0xaff3a6, 1) | (ram, 0xaff3a6, 1), (const, 0x67, 4) | inferred |
| 182 | 0x4efcf8 | (ram, 0xaff3b8, 4) = indirect((ram, 0xaff3b8, 4), (const, 0x67, 4)) | (ram, 0xaff3b8, 4) | (ram, 0xaff3b8, 4), (const, 0x67, 4) | inferred |
| 183 | 0x4efcf8 | (ram, 0xaff3bc, 4) = indirect((ram, 0xaff3bc, 4), (const, 0x67, 4)) | (ram, 0xaff3bc, 4) | (ram, 0xaff3bc, 4), (const, 0x67, 4) | inferred |
| 184 | 0x4efcf8 | (ram, 0xaff3c1, 1) = indirect((ram, 0xaff3c1, 1), (const, 0x67, 4)) | (ram, 0xaff3c1, 1) | (ram, 0xaff3c1, 1), (const, 0x67, 4) | inferred |
| 185 | 0x4efcf8 | (ram, 0xcba8c4, 1) = indirect((ram, 0xcba8c4, 1), (const, 0x67, 4)) | (ram, 0xcba8c4, 1) | (ram, 0xcba8c4, 1), (const, 0x67, 4) | inferred |
| 186 | 0x4efcf8 | (ram, 0xcba91b, 1) = indirect((ram, 0xcba91b, 1), (const, 0x67, 4)) | (ram, 0xcba91b, 1) | (ram, 0xcba91b, 1), (const, 0x67, 4) | inferred |
| 187 | 0x4efcf8 | (ram, 0xcba91c, 8) = indirect((ram, 0xcba91c, 8), (const, 0x67, 4)) | (ram, 0xcba91c, 8) | (ram, 0xcba91c, 8), (const, 0x67, 4) | inferred |
| 188 | 0x4efcf8 | (ram, 0xcbb5f4, 1) = indirect((ram, 0xcbb5f4, 1), (const, 0x67, 4)) | (ram, 0xcbb5f4, 1) | (ram, 0xcbb5f4, 1), (const, 0x67, 4) | inferred |
| 189 | 0x4efcf8 | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0x67, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0x67, 4) | inferred |
| 190 | 0x4efcf8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x67, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x67, 4) | inferred |
| 191 | 0x4efcf8 | (ram, 0xcc24cc, 1) = indirect((ram, 0xcc24cc, 1), (const, 0x67, 4)) | (ram, 0xcc24cc, 1) | (ram, 0xcc24cc, 1), (const, 0x67, 4) | inferred |
| 192 | 0x4efcf8 | (ram, 0xcdc850, 1) = indirect((ram, 0xcdc850, 1), (const, 0x67, 4)) | (ram, 0xcdc850, 1) | (ram, 0xcdc850, 1), (const, 0x67, 4) | inferred |
| 193 | 0x4efcf8 | (ram, 0xd1de61, 1) = indirect((ram, 0xd1de61, 1), (const, 0x67, 4)) | (ram, 0xd1de61, 1) | (ram, 0xd1de61, 1), (const, 0x67, 4) | inferred |
| 194 | 0x4efcf8 | (ram, 0xd1fa10, 2) = indirect((ram, 0xd1fa10, 2), (const, 0x67, 4)) | (ram, 0xd1fa10, 2) | (ram, 0xd1fa10, 2), (const, 0x67, 4) | inferred |
| 195 | 0x4efcf8 | (ram, 0xd20dfc, 1) = indirect((ram, 0xd20dfc, 1), (const, 0x67, 4)) | (ram, 0xd20dfc, 1) | (ram, 0xd20dfc, 1), (const, 0x67, 4) | inferred |
| 196 | 0x4efcf8 | (ram, 0xd20dfd, 1) = indirect((ram, 0xd20dfd, 1), (const, 0x67, 4)) | (ram, 0xd20dfd, 1) | (ram, 0xd20dfd, 1), (const, 0x67, 4) | inferred |
| 197 | 0x4efcf8 | (ram, 0xd20dfe, 1) = indirect((ram, 0xd20dfe, 1), (const, 0x67, 4)) | (ram, 0xd20dfe, 1) | (ram, 0xd20dfe, 1), (const, 0x67, 4) | inferred |
| 198 | 0x4efcf8 | (ram, 0xd20dff, 1) = indirect((ram, 0xd20dff, 1), (const, 0x67, 4)) | (ram, 0xd20dff, 1) | (ram, 0xd20dff, 1), (const, 0x67, 4) | inferred |
| 199 | 0x4efcf8 | (ram, 0xd32716, 1) = indirect((ram, 0xd32716, 1), (const, 0x67, 4)) | (ram, 0xd32716, 1) | (ram, 0xd32716, 1), (const, 0x67, 4) | inferred |
| 200 | 0x4efcf8 | (ram, 0xd90ab2, 1) = indirect((ram, 0xd90ab2, 1), (const, 0x67, 4)) | (ram, 0xd90ab2, 1) | (ram, 0xd90ab2, 1), (const, 0x67, 4) | inferred |
| 201 | 0x4efcf8 | (ram, 0xd90ab3, 1) = indirect((ram, 0xd90ab3, 1), (const, 0x67, 4)) | (ram, 0xd90ab3, 1) | (ram, 0xd90ab3, 1), (const, 0x67, 4) | inferred |
| 202 | 0x4efcf8 | (ram, 0xd90ab4, 1) = indirect((ram, 0xd90ab4, 1), (const, 0x67, 4)) | (ram, 0xd90ab4, 1) | (ram, 0xd90ab4, 1), (const, 0x67, 4) | inferred |
| 203 | 0x4efcf8 | (ram, 0xdfe380, 1) = indirect((ram, 0xdfe380, 1), (const, 0x67, 4)) | (ram, 0xdfe380, 1) | (ram, 0xdfe380, 1), (const, 0x67, 4) | inferred |
| 204 | 0x4efcf8 | (ram, 0xdfe381, 1) = indirect((ram, 0xdfe381, 1), (const, 0x67, 4)) | (ram, 0xdfe381, 1) | (ram, 0xdfe381, 1), (const, 0x67, 4) | inferred |
| 205 | 0x4efcf8 | (ram, 0xe21975, 1) = indirect((ram, 0xe21975, 1), (const, 0x67, 4)) | (ram, 0xe21975, 1) | (ram, 0xe21975, 1), (const, 0x67, 4) | inferred |
| 206 | 0x4efcfc | (ram, 0x322560, 8)() |  | (ram, 0x322560, 8) | inferred |
| 207 | 0x4efcfc | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x69, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x69, 4) | inferred |
| 208 | 0x4efcfc | (ram, 0x985520, 4) = indirect((ram, 0x985520, 4), (const, 0x69, 4)) | (ram, 0x985520, 4) | (ram, 0x985520, 4), (const, 0x69, 4) | inferred |
| 209 | 0x4efcfc | (ram, 0x989e54, 1) = indirect((ram, 0x989e54, 1), (const, 0x69, 4)) | (ram, 0x989e54, 1) | (ram, 0x989e54, 1), (const, 0x69, 4) | inferred |
| 210 | 0x4efcfc | (ram, 0x98c45c, 4) = indirect((ram, 0x98c45c, 4), (const, 0x69, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (const, 0x69, 4) | inferred |
| 211 | 0x4efcfc | (ram, 0x98c460, 4) = indirect((ram, 0x98c460, 4), (const, 0x69, 4)) | (ram, 0x98c460, 4) | (ram, 0x98c460, 4), (const, 0x69, 4) | inferred |
| 212 | 0x4efcfc | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x69, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x69, 4) | inferred |
| 213 | 0x4efcfc | (ram, 0xa82094, 1) = indirect((ram, 0xa82094, 1), (const, 0x69, 4)) | (ram, 0xa82094, 1) | (ram, 0xa82094, 1), (const, 0x69, 4) | inferred |
| 214 | 0x4efcfc | (ram, 0xa82118, 1) = indirect((ram, 0xa82118, 1), (const, 0x69, 4)) | (ram, 0xa82118, 1) | (ram, 0xa82118, 1), (const, 0x69, 4) | inferred |
| 215 | 0x4efcfc | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0x69, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0x69, 4) | inferred |
| 216 | 0x4efcfc | (ram, 0xa82509, 1) = indirect((ram, 0xa82509, 1), (const, 0x69, 4)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1), (const, 0x69, 4) | inferred |
| 217 | 0x4efcfc | (ram, 0xa82525, 1) = indirect((ram, 0xa82525, 1), (const, 0x69, 4)) | (ram, 0xa82525, 1) | (ram, 0xa82525, 1), (const, 0x69, 4) | inferred |
| 218 | 0x4efcfc | (ram, 0xa8557f, 1) = indirect((ram, 0xa8557f, 1), (const, 0x69, 4)) | (ram, 0xa8557f, 1) | (ram, 0xa8557f, 1), (const, 0x69, 4) | inferred |
| 219 | 0x4efcfc | (ram, 0xaff3a5, 1) = indirect((ram, 0xaff3a5, 1), (const, 0x69, 4)) | (ram, 0xaff3a5, 1) | (ram, 0xaff3a5, 1), (const, 0x69, 4) | inferred |
| 220 | 0x4efcfc | (ram, 0xaff3a6, 1) = indirect((ram, 0xaff3a6, 1), (const, 0x69, 4)) | (ram, 0xaff3a6, 1) | (ram, 0xaff3a6, 1), (const, 0x69, 4) | inferred |
| 221 | 0x4efcfc | (ram, 0xaff3b8, 4) = indirect((ram, 0xaff3b8, 4), (const, 0x69, 4)) | (ram, 0xaff3b8, 4) | (ram, 0xaff3b8, 4), (const, 0x69, 4) | inferred |
| 222 | 0x4efcfc | (ram, 0xaff3bc, 4) = indirect((ram, 0xaff3bc, 4), (const, 0x69, 4)) | (ram, 0xaff3bc, 4) | (ram, 0xaff3bc, 4), (const, 0x69, 4) | inferred |
| 223 | 0x4efcfc | (ram, 0xaff3c1, 1) = indirect((ram, 0xaff3c1, 1), (const, 0x69, 4)) | (ram, 0xaff3c1, 1) | (ram, 0xaff3c1, 1), (const, 0x69, 4) | inferred |
| 224 | 0x4efcfc | (ram, 0xcba8c4, 1) = indirect((ram, 0xcba8c4, 1), (const, 0x69, 4)) | (ram, 0xcba8c4, 1) | (ram, 0xcba8c4, 1), (const, 0x69, 4) | inferred |
| 225 | 0x4efcfc | (ram, 0xcba91b, 1) = indirect((ram, 0xcba91b, 1), (const, 0x69, 4)) | (ram, 0xcba91b, 1) | (ram, 0xcba91b, 1), (const, 0x69, 4) | inferred |
| 226 | 0x4efcfc | (ram, 0xcba91c, 8) = indirect((ram, 0xcba91c, 8), (const, 0x69, 4)) | (ram, 0xcba91c, 8) | (ram, 0xcba91c, 8), (const, 0x69, 4) | inferred |
| 227 | 0x4efcfc | (ram, 0xcbb5f4, 1) = indirect((ram, 0xcbb5f4, 1), (const, 0x69, 4)) | (ram, 0xcbb5f4, 1) | (ram, 0xcbb5f4, 1), (const, 0x69, 4) | inferred |
| 228 | 0x4efcfc | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0x69, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0x69, 4) | inferred |
| 229 | 0x4efcfc | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x69, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x69, 4) | inferred |
| 230 | 0x4efcfc | (ram, 0xcc24cc, 1) = indirect((ram, 0xcc24cc, 1), (const, 0x69, 4)) | (ram, 0xcc24cc, 1) | (ram, 0xcc24cc, 1), (const, 0x69, 4) | inferred |
| 231 | 0x4efcfc | (ram, 0xcdc850, 1) = indirect((ram, 0xcdc850, 1), (const, 0x69, 4)) | (ram, 0xcdc850, 1) | (ram, 0xcdc850, 1), (const, 0x69, 4) | inferred |
| 232 | 0x4efcfc | (ram, 0xd1de61, 1) = indirect((ram, 0xd1de61, 1), (const, 0x69, 4)) | (ram, 0xd1de61, 1) | (ram, 0xd1de61, 1), (const, 0x69, 4) | inferred |
| 233 | 0x4efcfc | (ram, 0xd1fa10, 2) = indirect((ram, 0xd1fa10, 2), (const, 0x69, 4)) | (ram, 0xd1fa10, 2) | (ram, 0xd1fa10, 2), (const, 0x69, 4) | inferred |
| 234 | 0x4efcfc | (ram, 0xd20dfc, 1) = indirect((ram, 0xd20dfc, 1), (const, 0x69, 4)) | (ram, 0xd20dfc, 1) | (ram, 0xd20dfc, 1), (const, 0x69, 4) | inferred |
| 235 | 0x4efcfc | (ram, 0xd20dfd, 1) = indirect((ram, 0xd20dfd, 1), (const, 0x69, 4)) | (ram, 0xd20dfd, 1) | (ram, 0xd20dfd, 1), (const, 0x69, 4) | inferred |
| 236 | 0x4efcfc | (ram, 0xd20dfe, 1) = indirect((ram, 0xd20dfe, 1), (const, 0x69, 4)) | (ram, 0xd20dfe, 1) | (ram, 0xd20dfe, 1), (const, 0x69, 4) | inferred |
| 237 | 0x4efcfc | (ram, 0xd20dff, 1) = indirect((ram, 0xd20dff, 1), (const, 0x69, 4)) | (ram, 0xd20dff, 1) | (ram, 0xd20dff, 1), (const, 0x69, 4) | inferred |
| 238 | 0x4efcfc | (ram, 0xd32716, 1) = indirect((ram, 0xd32716, 1), (const, 0x69, 4)) | (ram, 0xd32716, 1) | (ram, 0xd32716, 1), (const, 0x69, 4) | inferred |
| 239 | 0x4efcfc | (ram, 0xd90ab2, 1) = indirect((ram, 0xd90ab2, 1), (const, 0x69, 4)) | (ram, 0xd90ab2, 1) | (ram, 0xd90ab2, 1), (const, 0x69, 4) | inferred |
| 240 | 0x4efcfc | (ram, 0xd90ab3, 1) = indirect((ram, 0xd90ab3, 1), (const, 0x69, 4)) | (ram, 0xd90ab3, 1) | (ram, 0xd90ab3, 1), (const, 0x69, 4) | inferred |
| 241 | 0x4efcfc | (ram, 0xd90ab4, 1) = indirect((ram, 0xd90ab4, 1), (const, 0x69, 4)) | (ram, 0xd90ab4, 1) | (ram, 0xd90ab4, 1), (const, 0x69, 4) | inferred |
| 242 | 0x4efcfc | (ram, 0xdfe380, 1) = indirect((ram, 0xdfe380, 1), (const, 0x69, 4)) | (ram, 0xdfe380, 1) | (ram, 0xdfe380, 1), (const, 0x69, 4) | inferred |
| 243 | 0x4efcfc | (ram, 0xdfe381, 1) = indirect((ram, 0xdfe381, 1), (const, 0x69, 4)) | (ram, 0xdfe381, 1) | (ram, 0xdfe381, 1), (const, 0x69, 4) | inferred |
| 244 | 0x4efcfc | (ram, 0xe21975, 1) = indirect((ram, 0xe21975, 1), (const, 0x69, 4)) | (ram, 0xe21975, 1) | (ram, 0xe21975, 1), (const, 0x69, 4) | inferred |
| 245 | 0x4efd08 | (ram, 0x32fc40, 8)((const, 0x1, 1)) |  | (ram, 0x32fc40, 8), (const, 0x1, 1) | inferred |
| 246 | 0x4efd08 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x6d, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x6d, 4) | inferred |
| 247 | 0x4efd08 | (ram, 0x985520, 4) = indirect((ram, 0x985520, 4), (const, 0x6d, 4)) | (ram, 0x985520, 4) | (ram, 0x985520, 4), (const, 0x6d, 4) | inferred |
| 248 | 0x4efd08 | (ram, 0x989e54, 1) = indirect((ram, 0x989e54, 1), (const, 0x6d, 4)) | (ram, 0x989e54, 1) | (ram, 0x989e54, 1), (const, 0x6d, 4) | inferred |
| 249 | 0x4efd08 | (ram, 0x98c45c, 4) = indirect((ram, 0x98c45c, 4), (const, 0x6d, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (const, 0x6d, 4) | inferred |
| 250 | 0x4efd08 | (ram, 0x98c460, 4) = indirect((ram, 0x98c460, 4), (const, 0x6d, 4)) | (ram, 0x98c460, 4) | (ram, 0x98c460, 4), (const, 0x6d, 4) | inferred |
| 251 | 0x4efd08 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x6d, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x6d, 4) | inferred |
| 252 | 0x4efd08 | (ram, 0xa82094, 1) = indirect((ram, 0xa82094, 1), (const, 0x6d, 4)) | (ram, 0xa82094, 1) | (ram, 0xa82094, 1), (const, 0x6d, 4) | inferred |
| 253 | 0x4efd08 | (ram, 0xa82118, 1) = indirect((ram, 0xa82118, 1), (const, 0x6d, 4)) | (ram, 0xa82118, 1) | (ram, 0xa82118, 1), (const, 0x6d, 4) | inferred |
| 254 | 0x4efd08 | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0x6d, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0x6d, 4) | inferred |
| 255 | 0x4efd08 | (ram, 0xa82509, 1) = indirect((ram, 0xa82509, 1), (const, 0x6d, 4)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1), (const, 0x6d, 4) | inferred |
| 256 | 0x4efd08 | (ram, 0xa82525, 1) = indirect((ram, 0xa82525, 1), (const, 0x6d, 4)) | (ram, 0xa82525, 1) | (ram, 0xa82525, 1), (const, 0x6d, 4) | inferred |
| 257 | 0x4efd08 | (ram, 0xa8557f, 1) = indirect((ram, 0xa8557f, 1), (const, 0x6d, 4)) | (ram, 0xa8557f, 1) | (ram, 0xa8557f, 1), (const, 0x6d, 4) | inferred |
| 258 | 0x4efd08 | (ram, 0xaff3a5, 1) = indirect((ram, 0xaff3a5, 1), (const, 0x6d, 4)) | (ram, 0xaff3a5, 1) | (ram, 0xaff3a5, 1), (const, 0x6d, 4) | inferred |
| 259 | 0x4efd08 | (ram, 0xaff3a6, 1) = indirect((ram, 0xaff3a6, 1), (const, 0x6d, 4)) | (ram, 0xaff3a6, 1) | (ram, 0xaff3a6, 1), (const, 0x6d, 4) | inferred |
| 260 | 0x4efd08 | (ram, 0xaff3b8, 4) = indirect((ram, 0xaff3b8, 4), (const, 0x6d, 4)) | (ram, 0xaff3b8, 4) | (ram, 0xaff3b8, 4), (const, 0x6d, 4) | inferred |
| 261 | 0x4efd08 | (ram, 0xaff3bc, 4) = indirect((ram, 0xaff3bc, 4), (const, 0x6d, 4)) | (ram, 0xaff3bc, 4) | (ram, 0xaff3bc, 4), (const, 0x6d, 4) | inferred |
| 262 | 0x4efd08 | (ram, 0xaff3c1, 1) = indirect((ram, 0xaff3c1, 1), (const, 0x6d, 4)) | (ram, 0xaff3c1, 1) | (ram, 0xaff3c1, 1), (const, 0x6d, 4) | inferred |
| 263 | 0x4efd08 | (ram, 0xcba8c4, 1) = indirect((ram, 0xcba8c4, 1), (const, 0x6d, 4)) | (ram, 0xcba8c4, 1) | (ram, 0xcba8c4, 1), (const, 0x6d, 4) | inferred |
| 264 | 0x4efd08 | (ram, 0xcba91b, 1) = indirect((ram, 0xcba91b, 1), (const, 0x6d, 4)) | (ram, 0xcba91b, 1) | (ram, 0xcba91b, 1), (const, 0x6d, 4) | inferred |
| 265 | 0x4efd08 | (ram, 0xcba91c, 8) = indirect((ram, 0xcba91c, 8), (const, 0x6d, 4)) | (ram, 0xcba91c, 8) | (ram, 0xcba91c, 8), (const, 0x6d, 4) | inferred |
| 266 | 0x4efd08 | (ram, 0xcbb5f4, 1) = indirect((ram, 0xcbb5f4, 1), (const, 0x6d, 4)) | (ram, 0xcbb5f4, 1) | (ram, 0xcbb5f4, 1), (const, 0x6d, 4) | inferred |
| 267 | 0x4efd08 | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0x6d, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0x6d, 4) | inferred |
| 268 | 0x4efd08 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x6d, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x6d, 4) | inferred |
| 269 | 0x4efd08 | (ram, 0xcc24cc, 1) = indirect((ram, 0xcc24cc, 1), (const, 0x6d, 4)) | (ram, 0xcc24cc, 1) | (ram, 0xcc24cc, 1), (const, 0x6d, 4) | inferred |
| 270 | 0x4efd08 | (ram, 0xcdc850, 1) = indirect((ram, 0xcdc850, 1), (const, 0x6d, 4)) | (ram, 0xcdc850, 1) | (ram, 0xcdc850, 1), (const, 0x6d, 4) | inferred |
| 271 | 0x4efd08 | (ram, 0xd1de61, 1) = indirect((ram, 0xd1de61, 1), (const, 0x6d, 4)) | (ram, 0xd1de61, 1) | (ram, 0xd1de61, 1), (const, 0x6d, 4) | inferred |
| 272 | 0x4efd08 | (ram, 0xd1fa10, 2) = indirect((ram, 0xd1fa10, 2), (const, 0x6d, 4)) | (ram, 0xd1fa10, 2) | (ram, 0xd1fa10, 2), (const, 0x6d, 4) | inferred |
| 273 | 0x4efd08 | (ram, 0xd20dfc, 1) = indirect((ram, 0xd20dfc, 1), (const, 0x6d, 4)) | (ram, 0xd20dfc, 1) | (ram, 0xd20dfc, 1), (const, 0x6d, 4) | inferred |
| 274 | 0x4efd08 | (ram, 0xd20dfd, 1) = indirect((ram, 0xd20dfd, 1), (const, 0x6d, 4)) | (ram, 0xd20dfd, 1) | (ram, 0xd20dfd, 1), (const, 0x6d, 4) | inferred |
| 275 | 0x4efd08 | (ram, 0xd20dfe, 1) = indirect((ram, 0xd20dfe, 1), (const, 0x6d, 4)) | (ram, 0xd20dfe, 1) | (ram, 0xd20dfe, 1), (const, 0x6d, 4) | inferred |
| 276 | 0x4efd08 | (ram, 0xd20dff, 1) = indirect((ram, 0xd20dff, 1), (const, 0x6d, 4)) | (ram, 0xd20dff, 1) | (ram, 0xd20dff, 1), (const, 0x6d, 4) | inferred |
| 277 | 0x4efd08 | (ram, 0xd32716, 1) = indirect((ram, 0xd32716, 1), (const, 0x6d, 4)) | (ram, 0xd32716, 1) | (ram, 0xd32716, 1), (const, 0x6d, 4) | inferred |
| 278 | 0x4efd08 | (ram, 0xd90ab2, 1) = indirect((ram, 0xd90ab2, 1), (const, 0x6d, 4)) | (ram, 0xd90ab2, 1) | (ram, 0xd90ab2, 1), (const, 0x6d, 4) | inferred |
| 279 | 0x4efd08 | (ram, 0xd90ab3, 1) = indirect((ram, 0xd90ab3, 1), (const, 0x6d, 4)) | (ram, 0xd90ab3, 1) | (ram, 0xd90ab3, 1), (const, 0x6d, 4) | inferred |
| 280 | 0x4efd08 | (ram, 0xd90ab4, 1) = indirect((ram, 0xd90ab4, 1), (const, 0x6d, 4)) | (ram, 0xd90ab4, 1) | (ram, 0xd90ab4, 1), (const, 0x6d, 4) | inferred |
| 281 | 0x4efd08 | (ram, 0xdfe380, 1) = indirect((ram, 0xdfe380, 1), (const, 0x6d, 4)) | (ram, 0xdfe380, 1) | (ram, 0xdfe380, 1), (const, 0x6d, 4) | inferred |
| 282 | 0x4efd08 | (ram, 0xdfe381, 1) = indirect((ram, 0xdfe381, 1), (const, 0x6d, 4)) | (ram, 0xdfe381, 1) | (ram, 0xdfe381, 1), (const, 0x6d, 4) | inferred |
| 283 | 0x4efd08 | (ram, 0xe21975, 1) = indirect((ram, 0xe21975, 1), (const, 0x6d, 4)) | (ram, 0xe21975, 1) | (ram, 0xe21975, 1), (const, 0x6d, 4) | inferred |
| 284 | 0x4efd20 | (ram, 0x98c45c, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x98c45c, 4) | (const, 0x3f800000, 4) | inferred |
| 285 | 0x4efd30 | (ram, 0x95ebf4, 4) = copy((const, 0x3f800000, 4)) | (ram, 0x95ebf4, 4) | (const, 0x3f800000, 4) | inferred |
| 286 | 0x4efd34 | (unique, 0x31500, 1) = int_notequal((ram, 0xa82509, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa82509, 1), (const, 0x0, 1) | inferred |
| 287 | 0x4efd34 | if ((unique, 0x31500, 1)) goto (ram, 0x4efd54, 1) |  | (ram, 0x4efd54, 1), (unique, 0x31500, 1) | inferred |
| 288 | 0x4efd40 | (ram, 0xa82509, 1) = copy((const, 0x0, 1)) | (ram, 0xa82509, 1) | (const, 0x0, 1) | inferred |
| 289 | 0x4efd48 | (register, 0x108, 1) = int_equal((ram, 0xa82508, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (ram, 0xa82508, 1), (const, 0x0, 1) | inferred |
| 290 | 0x4efd50 | (ram, 0x329bf0, 8)((register, 0x108, 1)) |  | (ram, 0x329bf0, 8), (register, 0x108, 1) | inferred |
| 291 | 0x4efd50 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x99, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x99, 4) | inferred |
| 292 | 0x4efd50 | (ram, 0x985520, 4) = indirect((ram, 0x985520, 4), (const, 0x99, 4)) | (ram, 0x985520, 4) | (ram, 0x985520, 4), (const, 0x99, 4) | inferred |
| 293 | 0x4efd50 | (ram, 0x989e54, 1) = indirect((ram, 0x989e54, 1), (const, 0x99, 4)) | (ram, 0x989e54, 1) | (ram, 0x989e54, 1), (const, 0x99, 4) | inferred |
| 294 | 0x4efd50 | (ram, 0x98c45c, 4) = indirect((ram, 0x98c45c, 4), (const, 0x99, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (const, 0x99, 4) | inferred |
| 295 | 0x4efd50 | (ram, 0x98c460, 4) = indirect((ram, 0x98c460, 4), (const, 0x99, 4)) | (ram, 0x98c460, 4) | (ram, 0x98c460, 4), (const, 0x99, 4) | inferred |
| 296 | 0x4efd50 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x99, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x99, 4) | inferred |
| 297 | 0x4efd50 | (ram, 0xa82094, 1) = indirect((ram, 0xa82094, 1), (const, 0x99, 4)) | (ram, 0xa82094, 1) | (ram, 0xa82094, 1), (const, 0x99, 4) | inferred |
| 298 | 0x4efd50 | (ram, 0xa82118, 1) = indirect((ram, 0xa82118, 1), (const, 0x99, 4)) | (ram, 0xa82118, 1) | (ram, 0xa82118, 1), (const, 0x99, 4) | inferred |
| 299 | 0x4efd50 | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0x99, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0x99, 4) | inferred |
| 300 | 0x4efd50 | (ram, 0xa82509, 1) = indirect((ram, 0xa82509, 1), (const, 0x99, 4)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1), (const, 0x99, 4) | inferred |
| 301 | 0x4efd50 | (ram, 0xa82525, 1) = indirect((ram, 0xa82525, 1), (const, 0x99, 4)) | (ram, 0xa82525, 1) | (ram, 0xa82525, 1), (const, 0x99, 4) | inferred |
| 302 | 0x4efd50 | (ram, 0xa8557f, 1) = indirect((ram, 0xa8557f, 1), (const, 0x99, 4)) | (ram, 0xa8557f, 1) | (ram, 0xa8557f, 1), (const, 0x99, 4) | inferred |
| 303 | 0x4efd50 | (ram, 0xaff3a5, 1) = indirect((ram, 0xaff3a5, 1), (const, 0x99, 4)) | (ram, 0xaff3a5, 1) | (ram, 0xaff3a5, 1), (const, 0x99, 4) | inferred |
| 304 | 0x4efd50 | (ram, 0xaff3a6, 1) = indirect((ram, 0xaff3a6, 1), (const, 0x99, 4)) | (ram, 0xaff3a6, 1) | (ram, 0xaff3a6, 1), (const, 0x99, 4) | inferred |
| 305 | 0x4efd50 | (ram, 0xaff3b8, 4) = indirect((ram, 0xaff3b8, 4), (const, 0x99, 4)) | (ram, 0xaff3b8, 4) | (ram, 0xaff3b8, 4), (const, 0x99, 4) | inferred |
| 306 | 0x4efd50 | (ram, 0xaff3bc, 4) = indirect((ram, 0xaff3bc, 4), (const, 0x99, 4)) | (ram, 0xaff3bc, 4) | (ram, 0xaff3bc, 4), (const, 0x99, 4) | inferred |
| 307 | 0x4efd50 | (ram, 0xaff3c1, 1) = indirect((ram, 0xaff3c1, 1), (const, 0x99, 4)) | (ram, 0xaff3c1, 1) | (ram, 0xaff3c1, 1), (const, 0x99, 4) | inferred |
| 308 | 0x4efd50 | (ram, 0xcba8c4, 1) = indirect((ram, 0xcba8c4, 1), (const, 0x99, 4)) | (ram, 0xcba8c4, 1) | (ram, 0xcba8c4, 1), (const, 0x99, 4) | inferred |
| 309 | 0x4efd50 | (ram, 0xcba91b, 1) = indirect((ram, 0xcba91b, 1), (const, 0x99, 4)) | (ram, 0xcba91b, 1) | (ram, 0xcba91b, 1), (const, 0x99, 4) | inferred |
| 310 | 0x4efd50 | (ram, 0xcba91c, 8) = indirect((ram, 0xcba91c, 8), (const, 0x99, 4)) | (ram, 0xcba91c, 8) | (ram, 0xcba91c, 8), (const, 0x99, 4) | inferred |
| 311 | 0x4efd50 | (ram, 0xcbb5f4, 1) = indirect((ram, 0xcbb5f4, 1), (const, 0x99, 4)) | (ram, 0xcbb5f4, 1) | (ram, 0xcbb5f4, 1), (const, 0x99, 4) | inferred |
| 312 | 0x4efd50 | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0x99, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0x99, 4) | inferred |
| 313 | 0x4efd50 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0x99, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0x99, 4) | inferred |
| 314 | 0x4efd50 | (ram, 0xcc24cc, 1) = indirect((ram, 0xcc24cc, 1), (const, 0x99, 4)) | (ram, 0xcc24cc, 1) | (ram, 0xcc24cc, 1), (const, 0x99, 4) | inferred |
| 315 | 0x4efd50 | (ram, 0xcdc850, 1) = indirect((ram, 0xcdc850, 1), (const, 0x99, 4)) | (ram, 0xcdc850, 1) | (ram, 0xcdc850, 1), (const, 0x99, 4) | inferred |
| 316 | 0x4efd50 | (ram, 0xd1de61, 1) = indirect((ram, 0xd1de61, 1), (const, 0x99, 4)) | (ram, 0xd1de61, 1) | (ram, 0xd1de61, 1), (const, 0x99, 4) | inferred |
| 317 | 0x4efd50 | (ram, 0xd1fa10, 2) = indirect((ram, 0xd1fa10, 2), (const, 0x99, 4)) | (ram, 0xd1fa10, 2) | (ram, 0xd1fa10, 2), (const, 0x99, 4) | inferred |
| 318 | 0x4efd50 | (ram, 0xd20dfc, 1) = indirect((ram, 0xd20dfc, 1), (const, 0x99, 4)) | (ram, 0xd20dfc, 1) | (ram, 0xd20dfc, 1), (const, 0x99, 4) | inferred |
| 319 | 0x4efd50 | (ram, 0xd20dfd, 1) = indirect((ram, 0xd20dfd, 1), (const, 0x99, 4)) | (ram, 0xd20dfd, 1) | (ram, 0xd20dfd, 1), (const, 0x99, 4) | inferred |
| 320 | 0x4efd50 | (ram, 0xd20dfe, 1) = indirect((ram, 0xd20dfe, 1), (const, 0x99, 4)) | (ram, 0xd20dfe, 1) | (ram, 0xd20dfe, 1), (const, 0x99, 4) | inferred |
| 321 | 0x4efd50 | (ram, 0xd20dff, 1) = indirect((ram, 0xd20dff, 1), (const, 0x99, 4)) | (ram, 0xd20dff, 1) | (ram, 0xd20dff, 1), (const, 0x99, 4) | inferred |
| 322 | 0x4efd50 | (ram, 0xd32716, 1) = indirect((ram, 0xd32716, 1), (const, 0x99, 4)) | (ram, 0xd32716, 1) | (ram, 0xd32716, 1), (const, 0x99, 4) | inferred |
| 323 | 0x4efd50 | (ram, 0xd90ab2, 1) = indirect((ram, 0xd90ab2, 1), (const, 0x99, 4)) | (ram, 0xd90ab2, 1) | (ram, 0xd90ab2, 1), (const, 0x99, 4) | inferred |
| 324 | 0x4efd50 | (ram, 0xd90ab3, 1) = indirect((ram, 0xd90ab3, 1), (const, 0x99, 4)) | (ram, 0xd90ab3, 1) | (ram, 0xd90ab3, 1), (const, 0x99, 4) | inferred |
| 325 | 0x4efd50 | (ram, 0xd90ab4, 1) = indirect((ram, 0xd90ab4, 1), (const, 0x99, 4)) | (ram, 0xd90ab4, 1) | (ram, 0xd90ab4, 1), (const, 0x99, 4) | inferred |
| 326 | 0x4efd50 | (ram, 0xdfe380, 1) = indirect((ram, 0xdfe380, 1), (const, 0x99, 4)) | (ram, 0xdfe380, 1) | (ram, 0xdfe380, 1), (const, 0x99, 4) | inferred |
| 327 | 0x4efd50 | (ram, 0xdfe381, 1) = indirect((ram, 0xdfe381, 1), (const, 0x99, 4)) | (ram, 0xdfe381, 1) | (ram, 0xdfe381, 1), (const, 0x99, 4) | inferred |
| 328 | 0x4efd50 | (ram, 0xe21975, 1) = indirect((ram, 0xe21975, 1), (const, 0x99, 4)) | (ram, 0xe21975, 1) | (ram, 0xe21975, 1), (const, 0x99, 4) | inferred |
| 329 | 0x4efd54 | (ram, 0x95ebf4, 4) = phi((ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4) | inferred |
| 330 | 0x4efd54 | (ram, 0x985520, 4) = phi((ram, 0x985520, 4), (ram, 0x985520, 4)) | (ram, 0x985520, 4) | (ram, 0x985520, 4), (ram, 0x985520, 4) | inferred |
| 331 | 0x4efd54 | (ram, 0x989e54, 1) = phi((ram, 0x989e54, 1), (ram, 0x989e54, 1)) | (ram, 0x989e54, 1) | (ram, 0x989e54, 1), (ram, 0x989e54, 1) | inferred |
| 332 | 0x4efd54 | (ram, 0x98c45c, 4) = phi((ram, 0x98c45c, 4), (ram, 0x98c45c, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (ram, 0x98c45c, 4) | inferred |
| 333 | 0x4efd54 | (ram, 0x9f2180, 1) = phi((ram, 0x9f2180, 1), (ram, 0x9f2180, 1)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (ram, 0x9f2180, 1) | inferred |
| 334 | 0x4efd54 | (ram, 0xa82094, 1) = phi((ram, 0xa82094, 1), (ram, 0xa82094, 1)) | (ram, 0xa82094, 1) | (ram, 0xa82094, 1), (ram, 0xa82094, 1) | inferred |
| 335 | 0x4efd54 | (ram, 0xa82118, 1) = phi((ram, 0xa82118, 1), (ram, 0xa82118, 1)) | (ram, 0xa82118, 1) | (ram, 0xa82118, 1), (ram, 0xa82118, 1) | inferred |
| 336 | 0x4efd54 | (ram, 0xa82508, 1) = phi((ram, 0xa82508, 1), (ram, 0xa82508, 1)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (ram, 0xa82508, 1) | inferred |
| 337 | 0x4efd54 | (ram, 0xa82509, 1) = phi((ram, 0xa82509, 1), (ram, 0xa82509, 1)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1), (ram, 0xa82509, 1) | inferred |
| 338 | 0x4efd54 | (ram, 0xa8557f, 1) = phi((ram, 0xa8557f, 1), (ram, 0xa8557f, 1)) | (ram, 0xa8557f, 1) | (ram, 0xa8557f, 1), (ram, 0xa8557f, 1) | inferred |
| 339 | 0x4efd54 | (ram, 0xaff3a5, 1) = phi((ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1)) | (ram, 0xaff3a5, 1) | (ram, 0xaff3a5, 1), (ram, 0xaff3a5, 1) | inferred |
| 340 | 0x4efd54 | (ram, 0xaff3a6, 1) = phi((ram, 0xaff3a6, 1), (ram, 0xaff3a6, 1)) | (ram, 0xaff3a6, 1) | (ram, 0xaff3a6, 1), (ram, 0xaff3a6, 1) | inferred |
| 341 | 0x4efd54 | (ram, 0xaff3b8, 4) = phi((ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4)) | (ram, 0xaff3b8, 4) | (ram, 0xaff3b8, 4), (ram, 0xaff3b8, 4) | inferred |
| 342 | 0x4efd54 | (ram, 0xaff3bc, 4) = phi((ram, 0xaff3bc, 4), (ram, 0xaff3bc, 4)) | (ram, 0xaff3bc, 4) | (ram, 0xaff3bc, 4), (ram, 0xaff3bc, 4) | inferred |
| 343 | 0x4efd54 | (ram, 0xaff3c1, 1) = phi((ram, 0xaff3c1, 1), (ram, 0xaff3c1, 1)) | (ram, 0xaff3c1, 1) | (ram, 0xaff3c1, 1), (ram, 0xaff3c1, 1) | inferred |
| 344 | 0x4efd54 | (ram, 0xcba8c4, 1) = phi((ram, 0xcba8c4, 1), (ram, 0xcba8c4, 1)) | (ram, 0xcba8c4, 1) | (ram, 0xcba8c4, 1), (ram, 0xcba8c4, 1) | inferred |
| 345 | 0x4efd54 | (ram, 0xcba91b, 1) = phi((ram, 0xcba91b, 1), (ram, 0xcba91b, 1)) | (ram, 0xcba91b, 1) | (ram, 0xcba91b, 1), (ram, 0xcba91b, 1) | inferred |
| 346 | 0x4efd54 | (ram, 0xcba91c, 8) = phi((ram, 0xcba91c, 8), (ram, 0xcba91c, 8)) | (ram, 0xcba91c, 8) | (ram, 0xcba91c, 8), (ram, 0xcba91c, 8) | inferred |
| 347 | 0x4efd54 | (ram, 0xcbb5f4, 1) = phi((ram, 0xcbb5f4, 1), (ram, 0xcbb5f4, 1)) | (ram, 0xcbb5f4, 1) | (ram, 0xcbb5f4, 1), (ram, 0xcbb5f4, 1) | inferred |
| 348 | 0x4efd54 | (ram, 0xcc1ff8, 4) = phi((ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (ram, 0xcc1ff8, 4) | inferred |
| 349 | 0x4efd54 | (ram, 0xcc2418, 4) = phi((ram, 0xcc2418, 4), (ram, 0xcc2418, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (ram, 0xcc2418, 4) | inferred |
| 350 | 0x4efd54 | (ram, 0xcc24cc, 1) = phi((ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1)) | (ram, 0xcc24cc, 1) | (ram, 0xcc24cc, 1), (ram, 0xcc24cc, 1) | inferred |
| 351 | 0x4efd54 | (ram, 0xcdc850, 1) = phi((ram, 0xcdc850, 1), (ram, 0xcdc850, 1)) | (ram, 0xcdc850, 1) | (ram, 0xcdc850, 1), (ram, 0xcdc850, 1) | inferred |
| 352 | 0x4efd54 | (ram, 0xd1de61, 1) = phi((ram, 0xd1de61, 1), (ram, 0xd1de61, 1)) | (ram, 0xd1de61, 1) | (ram, 0xd1de61, 1), (ram, 0xd1de61, 1) | inferred |
| 353 | 0x4efd54 | (ram, 0xd1fa10, 2) = phi((ram, 0xd1fa10, 2), (ram, 0xd1fa10, 2)) | (ram, 0xd1fa10, 2) | (ram, 0xd1fa10, 2), (ram, 0xd1fa10, 2) | inferred |
| 354 | 0x4efd54 | (ram, 0xd20dfc, 1) = phi((ram, 0xd20dfc, 1), (ram, 0xd20dfc, 1)) | (ram, 0xd20dfc, 1) | (ram, 0xd20dfc, 1), (ram, 0xd20dfc, 1) | inferred |
| 355 | 0x4efd54 | (ram, 0xd20dfd, 1) = phi((ram, 0xd20dfd, 1), (ram, 0xd20dfd, 1)) | (ram, 0xd20dfd, 1) | (ram, 0xd20dfd, 1), (ram, 0xd20dfd, 1) | inferred |
| 356 | 0x4efd54 | (ram, 0xd20dfe, 1) = phi((ram, 0xd20dfe, 1), (ram, 0xd20dfe, 1)) | (ram, 0xd20dfe, 1) | (ram, 0xd20dfe, 1), (ram, 0xd20dfe, 1) | inferred |
| 357 | 0x4efd54 | (ram, 0xd20dff, 1) = phi((ram, 0xd20dff, 1), (ram, 0xd20dff, 1)) | (ram, 0xd20dff, 1) | (ram, 0xd20dff, 1), (ram, 0xd20dff, 1) | inferred |
| 358 | 0x4efd54 | (ram, 0xd32716, 1) = phi((ram, 0xd32716, 1), (ram, 0xd32716, 1)) | (ram, 0xd32716, 1) | (ram, 0xd32716, 1), (ram, 0xd32716, 1) | inferred |
| 359 | 0x4efd54 | (ram, 0xd90ab2, 1) = phi((ram, 0xd90ab2, 1), (ram, 0xd90ab2, 1)) | (ram, 0xd90ab2, 1) | (ram, 0xd90ab2, 1), (ram, 0xd90ab2, 1) | inferred |
| 360 | 0x4efd54 | (ram, 0xd90ab3, 1) = phi((ram, 0xd90ab3, 1), (ram, 0xd90ab3, 1)) | (ram, 0xd90ab3, 1) | (ram, 0xd90ab3, 1), (ram, 0xd90ab3, 1) | inferred |
| 361 | 0x4efd54 | (ram, 0xd90ab4, 1) = phi((ram, 0xd90ab4, 1), (ram, 0xd90ab4, 1)) | (ram, 0xd90ab4, 1) | (ram, 0xd90ab4, 1), (ram, 0xd90ab4, 1) | inferred |
| 362 | 0x4efd54 | (ram, 0xdfe380, 1) = phi((ram, 0xdfe380, 1), (ram, 0xdfe380, 1)) | (ram, 0xdfe380, 1) | (ram, 0xdfe380, 1), (ram, 0xdfe380, 1) | inferred |
| 363 | 0x4efd54 | (ram, 0xdfe381, 1) = phi((ram, 0xdfe381, 1), (ram, 0xdfe381, 1)) | (ram, 0xdfe381, 1) | (ram, 0xdfe381, 1), (ram, 0xdfe381, 1) | inferred |
| 364 | 0x4efd54 | (ram, 0xe21975, 1) = phi((ram, 0xe21975, 1), (ram, 0xe21975, 1)) | (ram, 0xe21975, 1) | (ram, 0xe21975, 1), (ram, 0xe21975, 1) | inferred |
| 365 | 0x4efd68 | (ram, 0x98c460, 4) = copy((const, 0xffffffff, 4)) | (ram, 0x98c460, 4) | (const, 0xffffffff, 4) | inferred |
| 366 | 0x4efd6c | (ram, 0xa82525, 1) = copy((const, 0x0, 1)) | (ram, 0xa82525, 1) | (const, 0x0, 1) | inferred |
| 367 | 0x4efd70 | (ram, 0x329960, 8)() |  | (ram, 0x329960, 8) | inferred |
| 368 | 0x4efd70 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0xa8, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0xa8, 4) | inferred |
| 369 | 0x4efd70 | (ram, 0x985520, 4) = indirect((ram, 0x985520, 4), (const, 0xa8, 4)) | (ram, 0x985520, 4) | (ram, 0x985520, 4), (const, 0xa8, 4) | inferred |
| 370 | 0x4efd70 | (ram, 0x989e54, 1) = indirect((ram, 0x989e54, 1), (const, 0xa8, 4)) | (ram, 0x989e54, 1) | (ram, 0x989e54, 1), (const, 0xa8, 4) | inferred |
| 371 | 0x4efd70 | (ram, 0x98c45c, 4) = indirect((ram, 0x98c45c, 4), (const, 0xa8, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (const, 0xa8, 4) | inferred |
| 372 | 0x4efd70 | (ram, 0x98c460, 4) = indirect((ram, 0x98c460, 4), (const, 0xa8, 4)) | (ram, 0x98c460, 4) | (ram, 0x98c460, 4), (const, 0xa8, 4) | inferred |
| 373 | 0x4efd70 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0xa8, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0xa8, 4) | inferred |
| 374 | 0x4efd70 | (ram, 0xa82094, 1) = indirect((ram, 0xa82094, 1), (const, 0xa8, 4)) | (ram, 0xa82094, 1) | (ram, 0xa82094, 1), (const, 0xa8, 4) | inferred |
| 375 | 0x4efd70 | (ram, 0xa82118, 1) = indirect((ram, 0xa82118, 1), (const, 0xa8, 4)) | (ram, 0xa82118, 1) | (ram, 0xa82118, 1), (const, 0xa8, 4) | inferred |
| 376 | 0x4efd70 | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0xa8, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0xa8, 4) | inferred |
| 377 | 0x4efd70 | (ram, 0xa82509, 1) = indirect((ram, 0xa82509, 1), (const, 0xa8, 4)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1), (const, 0xa8, 4) | inferred |
| 378 | 0x4efd70 | (ram, 0xa82525, 1) = indirect((ram, 0xa82525, 1), (const, 0xa8, 4)) | (ram, 0xa82525, 1) | (ram, 0xa82525, 1), (const, 0xa8, 4) | inferred |
| 379 | 0x4efd70 | (ram, 0xa8557f, 1) = indirect((ram, 0xa8557f, 1), (const, 0xa8, 4)) | (ram, 0xa8557f, 1) | (ram, 0xa8557f, 1), (const, 0xa8, 4) | inferred |
| 380 | 0x4efd70 | (ram, 0xaff3a5, 1) = indirect((ram, 0xaff3a5, 1), (const, 0xa8, 4)) | (ram, 0xaff3a5, 1) | (ram, 0xaff3a5, 1), (const, 0xa8, 4) | inferred |
| 381 | 0x4efd70 | (ram, 0xaff3a6, 1) = indirect((ram, 0xaff3a6, 1), (const, 0xa8, 4)) | (ram, 0xaff3a6, 1) | (ram, 0xaff3a6, 1), (const, 0xa8, 4) | inferred |
| 382 | 0x4efd70 | (ram, 0xaff3b8, 4) = indirect((ram, 0xaff3b8, 4), (const, 0xa8, 4)) | (ram, 0xaff3b8, 4) | (ram, 0xaff3b8, 4), (const, 0xa8, 4) | inferred |
| 383 | 0x4efd70 | (ram, 0xaff3bc, 4) = indirect((ram, 0xaff3bc, 4), (const, 0xa8, 4)) | (ram, 0xaff3bc, 4) | (ram, 0xaff3bc, 4), (const, 0xa8, 4) | inferred |
| 384 | 0x4efd70 | (ram, 0xaff3c1, 1) = indirect((ram, 0xaff3c1, 1), (const, 0xa8, 4)) | (ram, 0xaff3c1, 1) | (ram, 0xaff3c1, 1), (const, 0xa8, 4) | inferred |
| 385 | 0x4efd70 | (ram, 0xcba8c4, 1) = indirect((ram, 0xcba8c4, 1), (const, 0xa8, 4)) | (ram, 0xcba8c4, 1) | (ram, 0xcba8c4, 1), (const, 0xa8, 4) | inferred |
| 386 | 0x4efd70 | (ram, 0xcba91b, 1) = indirect((ram, 0xcba91b, 1), (const, 0xa8, 4)) | (ram, 0xcba91b, 1) | (ram, 0xcba91b, 1), (const, 0xa8, 4) | inferred |
| 387 | 0x4efd70 | (ram, 0xcba91c, 8) = indirect((ram, 0xcba91c, 8), (const, 0xa8, 4)) | (ram, 0xcba91c, 8) | (ram, 0xcba91c, 8), (const, 0xa8, 4) | inferred |
| 388 | 0x4efd70 | (ram, 0xcbb5f4, 1) = indirect((ram, 0xcbb5f4, 1), (const, 0xa8, 4)) | (ram, 0xcbb5f4, 1) | (ram, 0xcbb5f4, 1), (const, 0xa8, 4) | inferred |
| 389 | 0x4efd70 | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0xa8, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0xa8, 4) | inferred |
| 390 | 0x4efd70 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xa8, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xa8, 4) | inferred |
| 391 | 0x4efd70 | (ram, 0xcc24cc, 1) = indirect((ram, 0xcc24cc, 1), (const, 0xa8, 4)) | (ram, 0xcc24cc, 1) | (ram, 0xcc24cc, 1), (const, 0xa8, 4) | inferred |
| 392 | 0x4efd70 | (ram, 0xcdc850, 1) = indirect((ram, 0xcdc850, 1), (const, 0xa8, 4)) | (ram, 0xcdc850, 1) | (ram, 0xcdc850, 1), (const, 0xa8, 4) | inferred |
| 393 | 0x4efd70 | (ram, 0xd1de61, 1) = indirect((ram, 0xd1de61, 1), (const, 0xa8, 4)) | (ram, 0xd1de61, 1) | (ram, 0xd1de61, 1), (const, 0xa8, 4) | inferred |
| 394 | 0x4efd70 | (ram, 0xd1fa10, 2) = indirect((ram, 0xd1fa10, 2), (const, 0xa8, 4)) | (ram, 0xd1fa10, 2) | (ram, 0xd1fa10, 2), (const, 0xa8, 4) | inferred |
| 395 | 0x4efd70 | (ram, 0xd20dfc, 1) = indirect((ram, 0xd20dfc, 1), (const, 0xa8, 4)) | (ram, 0xd20dfc, 1) | (ram, 0xd20dfc, 1), (const, 0xa8, 4) | inferred |
| 396 | 0x4efd70 | (ram, 0xd20dfd, 1) = indirect((ram, 0xd20dfd, 1), (const, 0xa8, 4)) | (ram, 0xd20dfd, 1) | (ram, 0xd20dfd, 1), (const, 0xa8, 4) | inferred |
| 397 | 0x4efd70 | (ram, 0xd20dfe, 1) = indirect((ram, 0xd20dfe, 1), (const, 0xa8, 4)) | (ram, 0xd20dfe, 1) | (ram, 0xd20dfe, 1), (const, 0xa8, 4) | inferred |
| 398 | 0x4efd70 | (ram, 0xd20dff, 1) = indirect((ram, 0xd20dff, 1), (const, 0xa8, 4)) | (ram, 0xd20dff, 1) | (ram, 0xd20dff, 1), (const, 0xa8, 4) | inferred |
| 399 | 0x4efd70 | (ram, 0xd32716, 1) = indirect((ram, 0xd32716, 1), (const, 0xa8, 4)) | (ram, 0xd32716, 1) | (ram, 0xd32716, 1), (const, 0xa8, 4) | inferred |
| 400 | 0x4efd70 | (ram, 0xd90ab2, 1) = indirect((ram, 0xd90ab2, 1), (const, 0xa8, 4)) | (ram, 0xd90ab2, 1) | (ram, 0xd90ab2, 1), (const, 0xa8, 4) | inferred |
| 401 | 0x4efd70 | (ram, 0xd90ab3, 1) = indirect((ram, 0xd90ab3, 1), (const, 0xa8, 4)) | (ram, 0xd90ab3, 1) | (ram, 0xd90ab3, 1), (const, 0xa8, 4) | inferred |
| 402 | 0x4efd70 | (ram, 0xd90ab4, 1) = indirect((ram, 0xd90ab4, 1), (const, 0xa8, 4)) | (ram, 0xd90ab4, 1) | (ram, 0xd90ab4, 1), (const, 0xa8, 4) | inferred |
| 403 | 0x4efd70 | (ram, 0xdfe380, 1) = indirect((ram, 0xdfe380, 1), (const, 0xa8, 4)) | (ram, 0xdfe380, 1) | (ram, 0xdfe380, 1), (const, 0xa8, 4) | inferred |
| 404 | 0x4efd70 | (ram, 0xdfe381, 1) = indirect((ram, 0xdfe381, 1), (const, 0xa8, 4)) | (ram, 0xdfe381, 1) | (ram, 0xdfe381, 1), (const, 0xa8, 4) | inferred |
| 405 | 0x4efd70 | (ram, 0xe21975, 1) = indirect((ram, 0xe21975, 1), (const, 0xa8, 4)) | (ram, 0xe21975, 1) | (ram, 0xe21975, 1), (const, 0xa8, 4) | inferred |
| 406 | 0x4efd98 | (ram, 0xd90ab2, 1) = copy((const, 0x0, 1)) | (ram, 0xd90ab2, 1) | (const, 0x0, 1) | inferred |
| 407 | 0x4efd9c | (ram, 0xd90ab3, 1) = copy((const, 0x0, 1)) | (ram, 0xd90ab3, 1) | (const, 0x0, 1) | inferred |
| 408 | 0x4efda0 | (ram, 0xd90ab4, 1) = copy((const, 0x0, 1)) | (ram, 0xd90ab4, 1) | (const, 0x0, 1) | inferred |
| 409 | 0x4efda4 | (ram, 0xa8557f, 1) = copy((const, 0x0, 1)) | (ram, 0xa8557f, 1) | (const, 0x0, 1) | inferred |
| 410 | 0x4efda8 | (ram, 0x31a590, 8)((const, 0x1, 1)) |  | (ram, 0x31a590, 8), (const, 0x1, 1) | inferred |
| 411 | 0x4efda8 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0xc7, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0xc7, 4) | inferred |
| 412 | 0x4efda8 | (ram, 0x985520, 4) = indirect((ram, 0x985520, 4), (const, 0xc7, 4)) | (ram, 0x985520, 4) | (ram, 0x985520, 4), (const, 0xc7, 4) | inferred |
| 413 | 0x4efda8 | (ram, 0x989e54, 1) = indirect((ram, 0x989e54, 1), (const, 0xc7, 4)) | (ram, 0x989e54, 1) | (ram, 0x989e54, 1), (const, 0xc7, 4) | inferred |
| 414 | 0x4efda8 | (ram, 0x98c45c, 4) = indirect((ram, 0x98c45c, 4), (const, 0xc7, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (const, 0xc7, 4) | inferred |
| 415 | 0x4efda8 | (ram, 0x98c460, 4) = indirect((ram, 0x98c460, 4), (const, 0xc7, 4)) | (ram, 0x98c460, 4) | (ram, 0x98c460, 4), (const, 0xc7, 4) | inferred |
| 416 | 0x4efda8 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0xc7, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0xc7, 4) | inferred |
| 417 | 0x4efda8 | (ram, 0xa82094, 1) = indirect((ram, 0xa82094, 1), (const, 0xc7, 4)) | (ram, 0xa82094, 1) | (ram, 0xa82094, 1), (const, 0xc7, 4) | inferred |
| 418 | 0x4efda8 | (ram, 0xa82118, 1) = indirect((ram, 0xa82118, 1), (const, 0xc7, 4)) | (ram, 0xa82118, 1) | (ram, 0xa82118, 1), (const, 0xc7, 4) | inferred |
| 419 | 0x4efda8 | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0xc7, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0xc7, 4) | inferred |
| 420 | 0x4efda8 | (ram, 0xa82509, 1) = indirect((ram, 0xa82509, 1), (const, 0xc7, 4)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1), (const, 0xc7, 4) | inferred |
| 421 | 0x4efda8 | (ram, 0xa82525, 1) = indirect((ram, 0xa82525, 1), (const, 0xc7, 4)) | (ram, 0xa82525, 1) | (ram, 0xa82525, 1), (const, 0xc7, 4) | inferred |
| 422 | 0x4efda8 | (ram, 0xa8557f, 1) = indirect((ram, 0xa8557f, 1), (const, 0xc7, 4)) | (ram, 0xa8557f, 1) | (ram, 0xa8557f, 1), (const, 0xc7, 4) | inferred |
| 423 | 0x4efda8 | (ram, 0xaff3a5, 1) = indirect((ram, 0xaff3a5, 1), (const, 0xc7, 4)) | (ram, 0xaff3a5, 1) | (ram, 0xaff3a5, 1), (const, 0xc7, 4) | inferred |
| 424 | 0x4efda8 | (ram, 0xaff3a6, 1) = indirect((ram, 0xaff3a6, 1), (const, 0xc7, 4)) | (ram, 0xaff3a6, 1) | (ram, 0xaff3a6, 1), (const, 0xc7, 4) | inferred |
| 425 | 0x4efda8 | (ram, 0xaff3b8, 4) = indirect((ram, 0xaff3b8, 4), (const, 0xc7, 4)) | (ram, 0xaff3b8, 4) | (ram, 0xaff3b8, 4), (const, 0xc7, 4) | inferred |
| 426 | 0x4efda8 | (ram, 0xaff3bc, 4) = indirect((ram, 0xaff3bc, 4), (const, 0xc7, 4)) | (ram, 0xaff3bc, 4) | (ram, 0xaff3bc, 4), (const, 0xc7, 4) | inferred |
| 427 | 0x4efda8 | (ram, 0xaff3c1, 1) = indirect((ram, 0xaff3c1, 1), (const, 0xc7, 4)) | (ram, 0xaff3c1, 1) | (ram, 0xaff3c1, 1), (const, 0xc7, 4) | inferred |
| 428 | 0x4efda8 | (ram, 0xcba8c4, 1) = indirect((ram, 0xcba8c4, 1), (const, 0xc7, 4)) | (ram, 0xcba8c4, 1) | (ram, 0xcba8c4, 1), (const, 0xc7, 4) | inferred |
| 429 | 0x4efda8 | (ram, 0xcba91b, 1) = indirect((ram, 0xcba91b, 1), (const, 0xc7, 4)) | (ram, 0xcba91b, 1) | (ram, 0xcba91b, 1), (const, 0xc7, 4) | inferred |
| 430 | 0x4efda8 | (ram, 0xcba91c, 8) = indirect((ram, 0xcba91c, 8), (const, 0xc7, 4)) | (ram, 0xcba91c, 8) | (ram, 0xcba91c, 8), (const, 0xc7, 4) | inferred |
| 431 | 0x4efda8 | (ram, 0xcbb5f4, 1) = indirect((ram, 0xcbb5f4, 1), (const, 0xc7, 4)) | (ram, 0xcbb5f4, 1) | (ram, 0xcbb5f4, 1), (const, 0xc7, 4) | inferred |
| 432 | 0x4efda8 | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0xc7, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0xc7, 4) | inferred |
| 433 | 0x4efda8 | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xc7, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xc7, 4) | inferred |
| 434 | 0x4efda8 | (ram, 0xcc24cc, 1) = indirect((ram, 0xcc24cc, 1), (const, 0xc7, 4)) | (ram, 0xcc24cc, 1) | (ram, 0xcc24cc, 1), (const, 0xc7, 4) | inferred |
| 435 | 0x4efda8 | (ram, 0xcdc850, 1) = indirect((ram, 0xcdc850, 1), (const, 0xc7, 4)) | (ram, 0xcdc850, 1) | (ram, 0xcdc850, 1), (const, 0xc7, 4) | inferred |
| 436 | 0x4efda8 | (ram, 0xd1de61, 1) = indirect((ram, 0xd1de61, 1), (const, 0xc7, 4)) | (ram, 0xd1de61, 1) | (ram, 0xd1de61, 1), (const, 0xc7, 4) | inferred |
| 437 | 0x4efda8 | (ram, 0xd1fa10, 2) = indirect((ram, 0xd1fa10, 2), (const, 0xc7, 4)) | (ram, 0xd1fa10, 2) | (ram, 0xd1fa10, 2), (const, 0xc7, 4) | inferred |
| 438 | 0x4efda8 | (ram, 0xd20dfc, 1) = indirect((ram, 0xd20dfc, 1), (const, 0xc7, 4)) | (ram, 0xd20dfc, 1) | (ram, 0xd20dfc, 1), (const, 0xc7, 4) | inferred |
| 439 | 0x4efda8 | (ram, 0xd20dfd, 1) = indirect((ram, 0xd20dfd, 1), (const, 0xc7, 4)) | (ram, 0xd20dfd, 1) | (ram, 0xd20dfd, 1), (const, 0xc7, 4) | inferred |
| 440 | 0x4efda8 | (ram, 0xd20dfe, 1) = indirect((ram, 0xd20dfe, 1), (const, 0xc7, 4)) | (ram, 0xd20dfe, 1) | (ram, 0xd20dfe, 1), (const, 0xc7, 4) | inferred |
| 441 | 0x4efda8 | (ram, 0xd20dff, 1) = indirect((ram, 0xd20dff, 1), (const, 0xc7, 4)) | (ram, 0xd20dff, 1) | (ram, 0xd20dff, 1), (const, 0xc7, 4) | inferred |
| 442 | 0x4efda8 | (ram, 0xd32716, 1) = indirect((ram, 0xd32716, 1), (const, 0xc7, 4)) | (ram, 0xd32716, 1) | (ram, 0xd32716, 1), (const, 0xc7, 4) | inferred |
| 443 | 0x4efda8 | (ram, 0xd90ab2, 1) = indirect((ram, 0xd90ab2, 1), (const, 0xc7, 4)) | (ram, 0xd90ab2, 1) | (ram, 0xd90ab2, 1), (const, 0xc7, 4) | inferred |
| 444 | 0x4efda8 | (ram, 0xd90ab3, 1) = indirect((ram, 0xd90ab3, 1), (const, 0xc7, 4)) | (ram, 0xd90ab3, 1) | (ram, 0xd90ab3, 1), (const, 0xc7, 4) | inferred |
| 445 | 0x4efda8 | (ram, 0xd90ab4, 1) = indirect((ram, 0xd90ab4, 1), (const, 0xc7, 4)) | (ram, 0xd90ab4, 1) | (ram, 0xd90ab4, 1), (const, 0xc7, 4) | inferred |
| 446 | 0x4efda8 | (ram, 0xdfe380, 1) = indirect((ram, 0xdfe380, 1), (const, 0xc7, 4)) | (ram, 0xdfe380, 1) | (ram, 0xdfe380, 1), (const, 0xc7, 4) | inferred |
| 447 | 0x4efda8 | (ram, 0xdfe381, 1) = indirect((ram, 0xdfe381, 1), (const, 0xc7, 4)) | (ram, 0xdfe381, 1) | (ram, 0xdfe381, 1), (const, 0xc7, 4) | inferred |
| 448 | 0x4efda8 | (ram, 0xe21975, 1) = indirect((ram, 0xe21975, 1), (const, 0xc7, 4)) | (ram, 0xe21975, 1) | (ram, 0xe21975, 1), (const, 0xc7, 4) | inferred |
| 449 | 0x4efdb8 | (ram, 0xe21975, 1) = copy((const, 0x0, 1)) | (ram, 0xe21975, 1) | (const, 0x0, 1) | inferred |
| 450 | 0x4efdbc | (register, 0x4000, 8) = (ram, 0x32c100, 8)((const, 0xffffffff, 4)) | (register, 0x4000, 8) | (ram, 0x32c100, 8), (const, 0xffffffff, 4) | inferred |
| 451 | 0x4efdbc | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0xd1, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0xd1, 4) | inferred |
| 452 | 0x4efdbc | (ram, 0x985520, 4) = indirect((ram, 0x985520, 4), (const, 0xd1, 4)) | (ram, 0x985520, 4) | (ram, 0x985520, 4), (const, 0xd1, 4) | inferred |
| 453 | 0x4efdbc | (ram, 0x989e54, 1) = indirect((ram, 0x989e54, 1), (const, 0xd1, 4)) | (ram, 0x989e54, 1) | (ram, 0x989e54, 1), (const, 0xd1, 4) | inferred |
| 454 | 0x4efdbc | (ram, 0x98c45c, 4) = indirect((ram, 0x98c45c, 4), (const, 0xd1, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (const, 0xd1, 4) | inferred |
| 455 | 0x4efdbc | (ram, 0x98c460, 4) = indirect((ram, 0x98c460, 4), (const, 0xd1, 4)) | (ram, 0x98c460, 4) | (ram, 0x98c460, 4), (const, 0xd1, 4) | inferred |
| 456 | 0x4efdbc | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0xd1, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0xd1, 4) | inferred |
| 457 | 0x4efdbc | (ram, 0xa82094, 1) = indirect((ram, 0xa82094, 1), (const, 0xd1, 4)) | (ram, 0xa82094, 1) | (ram, 0xa82094, 1), (const, 0xd1, 4) | inferred |
| 458 | 0x4efdbc | (ram, 0xa82118, 1) = indirect((ram, 0xa82118, 1), (const, 0xd1, 4)) | (ram, 0xa82118, 1) | (ram, 0xa82118, 1), (const, 0xd1, 4) | inferred |
| 459 | 0x4efdbc | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0xd1, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0xd1, 4) | inferred |
| 460 | 0x4efdbc | (ram, 0xa82509, 1) = indirect((ram, 0xa82509, 1), (const, 0xd1, 4)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1), (const, 0xd1, 4) | inferred |
| 461 | 0x4efdbc | (ram, 0xa82525, 1) = indirect((ram, 0xa82525, 1), (const, 0xd1, 4)) | (ram, 0xa82525, 1) | (ram, 0xa82525, 1), (const, 0xd1, 4) | inferred |
| 462 | 0x4efdbc | (ram, 0xa8557f, 1) = indirect((ram, 0xa8557f, 1), (const, 0xd1, 4)) | (ram, 0xa8557f, 1) | (ram, 0xa8557f, 1), (const, 0xd1, 4) | inferred |
| 463 | 0x4efdbc | (ram, 0xaff3a5, 1) = indirect((ram, 0xaff3a5, 1), (const, 0xd1, 4)) | (ram, 0xaff3a5, 1) | (ram, 0xaff3a5, 1), (const, 0xd1, 4) | inferred |
| 464 | 0x4efdbc | (ram, 0xaff3a6, 1) = indirect((ram, 0xaff3a6, 1), (const, 0xd1, 4)) | (ram, 0xaff3a6, 1) | (ram, 0xaff3a6, 1), (const, 0xd1, 4) | inferred |
| 465 | 0x4efdbc | (ram, 0xaff3b8, 4) = indirect((ram, 0xaff3b8, 4), (const, 0xd1, 4)) | (ram, 0xaff3b8, 4) | (ram, 0xaff3b8, 4), (const, 0xd1, 4) | inferred |
| 466 | 0x4efdbc | (ram, 0xaff3bc, 4) = indirect((ram, 0xaff3bc, 4), (const, 0xd1, 4)) | (ram, 0xaff3bc, 4) | (ram, 0xaff3bc, 4), (const, 0xd1, 4) | inferred |
| 467 | 0x4efdbc | (ram, 0xaff3c1, 1) = indirect((ram, 0xaff3c1, 1), (const, 0xd1, 4)) | (ram, 0xaff3c1, 1) | (ram, 0xaff3c1, 1), (const, 0xd1, 4) | inferred |
| 468 | 0x4efdbc | (ram, 0xcba8c4, 1) = indirect((ram, 0xcba8c4, 1), (const, 0xd1, 4)) | (ram, 0xcba8c4, 1) | (ram, 0xcba8c4, 1), (const, 0xd1, 4) | inferred |
| 469 | 0x4efdbc | (ram, 0xcba91b, 1) = indirect((ram, 0xcba91b, 1), (const, 0xd1, 4)) | (ram, 0xcba91b, 1) | (ram, 0xcba91b, 1), (const, 0xd1, 4) | inferred |
| 470 | 0x4efdbc | (ram, 0xcba91c, 8) = indirect((ram, 0xcba91c, 8), (const, 0xd1, 4)) | (ram, 0xcba91c, 8) | (ram, 0xcba91c, 8), (const, 0xd1, 4) | inferred |
| 471 | 0x4efdbc | (ram, 0xcbb5f4, 1) = indirect((ram, 0xcbb5f4, 1), (const, 0xd1, 4)) | (ram, 0xcbb5f4, 1) | (ram, 0xcbb5f4, 1), (const, 0xd1, 4) | inferred |
| 472 | 0x4efdbc | (ram, 0xcc1ff8, 4) = indirect((ram, 0xcc1ff8, 4), (const, 0xd1, 4)) | (ram, 0xcc1ff8, 4) | (ram, 0xcc1ff8, 4), (const, 0xd1, 4) | inferred |
| 473 | 0x4efdbc | (ram, 0xcc2418, 4) = indirect((ram, 0xcc2418, 4), (const, 0xd1, 4)) | (ram, 0xcc2418, 4) | (ram, 0xcc2418, 4), (const, 0xd1, 4) | inferred |
| 474 | 0x4efdbc | (ram, 0xcc24cc, 1) = indirect((ram, 0xcc24cc, 1), (const, 0xd1, 4)) | (ram, 0xcc24cc, 1) | (ram, 0xcc24cc, 1), (const, 0xd1, 4) | inferred |
| 475 | 0x4efdbc | (ram, 0xcdc850, 1) = indirect((ram, 0xcdc850, 1), (const, 0xd1, 4)) | (ram, 0xcdc850, 1) | (ram, 0xcdc850, 1), (const, 0xd1, 4) | inferred |
| 476 | 0x4efdbc | (ram, 0xd1de61, 1) = indirect((ram, 0xd1de61, 1), (const, 0xd1, 4)) | (ram, 0xd1de61, 1) | (ram, 0xd1de61, 1), (const, 0xd1, 4) | inferred |
| 477 | 0x4efdbc | (ram, 0xd1fa10, 2) = indirect((ram, 0xd1fa10, 2), (const, 0xd1, 4)) | (ram, 0xd1fa10, 2) | (ram, 0xd1fa10, 2), (const, 0xd1, 4) | inferred |
| 478 | 0x4efdbc | (ram, 0xd20dfc, 1) = indirect((ram, 0xd20dfc, 1), (const, 0xd1, 4)) | (ram, 0xd20dfc, 1) | (ram, 0xd20dfc, 1), (const, 0xd1, 4) | inferred |
| 479 | 0x4efdbc | (ram, 0xd20dfd, 1) = indirect((ram, 0xd20dfd, 1), (const, 0xd1, 4)) | (ram, 0xd20dfd, 1) | (ram, 0xd20dfd, 1), (const, 0xd1, 4) | inferred |
| 480 | 0x4efdbc | (ram, 0xd20dfe, 1) = indirect((ram, 0xd20dfe, 1), (const, 0xd1, 4)) | (ram, 0xd20dfe, 1) | (ram, 0xd20dfe, 1), (const, 0xd1, 4) | inferred |
| 481 | 0x4efdbc | (ram, 0xd20dff, 1) = indirect((ram, 0xd20dff, 1), (const, 0xd1, 4)) | (ram, 0xd20dff, 1) | (ram, 0xd20dff, 1), (const, 0xd1, 4) | inferred |
| 482 | 0x4efdbc | (ram, 0xd32716, 1) = indirect((ram, 0xd32716, 1), (const, 0xd1, 4)) | (ram, 0xd32716, 1) | (ram, 0xd32716, 1), (const, 0xd1, 4) | inferred |
| 483 | 0x4efdbc | (ram, 0xd90ab2, 1) = indirect((ram, 0xd90ab2, 1), (const, 0xd1, 4)) | (ram, 0xd90ab2, 1) | (ram, 0xd90ab2, 1), (const, 0xd1, 4) | inferred |
| 484 | 0x4efdbc | (ram, 0xd90ab3, 1) = indirect((ram, 0xd90ab3, 1), (const, 0xd1, 4)) | (ram, 0xd90ab3, 1) | (ram, 0xd90ab3, 1), (const, 0xd1, 4) | inferred |
| 485 | 0x4efdbc | (ram, 0xd90ab4, 1) = indirect((ram, 0xd90ab4, 1), (const, 0xd1, 4)) | (ram, 0xd90ab4, 1) | (ram, 0xd90ab4, 1), (const, 0xd1, 4) | inferred |
| 486 | 0x4efdbc | (ram, 0xdfe380, 1) = indirect((ram, 0xdfe380, 1), (const, 0xd1, 4)) | (ram, 0xdfe380, 1) | (ram, 0xdfe380, 1), (const, 0xd1, 4) | inferred |
| 487 | 0x4efdbc | (ram, 0xdfe381, 1) = indirect((ram, 0xdfe381, 1), (const, 0xd1, 4)) | (ram, 0xdfe381, 1) | (ram, 0xdfe381, 1), (const, 0xd1, 4) | inferred |
| 488 | 0x4efdbc | (ram, 0xe21975, 1) = indirect((ram, 0xe21975, 1), (const, 0xd1, 4)) | (ram, 0xe21975, 1) | (ram, 0xe21975, 1), (const, 0xd1, 4) | inferred |
| 489 | 0x4efdc0 | *((unique, 0xc000, 8)) = (const, 0x3f800000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (const, 0x3f800000, 4) | exact |
| 490 | 0x4efdc0 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0xd3, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0xd3, 4) | inferred |
| 491 | 0x4efdc0 | (ram, 0x985520, 4) = indirect((ram, 0x985520, 4), (const, 0xd3, 4)) | (ram, 0x985520, 4) | (ram, 0x985520, 4), (const, 0xd3, 4) | inferred |
| 492 | 0x4efdc0 | (ram, 0x989e54, 1) = indirect((ram, 0x989e54, 1), (const, 0xd3, 4)) | (ram, 0x989e54, 1) | (ram, 0x989e54, 1), (const, 0xd3, 4) | inferred |
| 493 | 0x4efdc0 | (ram, 0x98c45c, 4) = indirect((ram, 0x98c45c, 4), (const, 0xd3, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (const, 0xd3, 4) | inferred |
| 494 | 0x4efdc0 | (ram, 0x98c460, 4) = indirect((ram, 0x98c460, 4), (const, 0xd3, 4)) | (ram, 0x98c460, 4) | (ram, 0x98c460, 4), (const, 0xd3, 4) | inferred |
| 495 | 0x4efdc0 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0xd3, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0xd3, 4) | inferred |
| 496 | 0x4efdc0 | (ram, 0xa82094, 1) = indirect((ram, 0xa82094, 1), (const, 0xd3, 4)) | (ram, 0xa82094, 1) | (ram, 0xa82094, 1), (const, 0xd3, 4) | inferred |
| 497 | 0x4efdc0 | (ram, 0xa82118, 1) = indirect((ram, 0xa82118, 1), (const, 0xd3, 4)) | (ram, 0xa82118, 1) | (ram, 0xa82118, 1), (const, 0xd3, 4) | inferred |
| 498 | 0x4efdc0 | (ram, 0xa82508, 1) = indirect((ram, 0xa82508, 1), (const, 0xd3, 4)) | (ram, 0xa82508, 1) | (ram, 0xa82508, 1), (const, 0xd3, 4) | inferred |
| 499 | 0x4efdc0 | (ram, 0xa82509, 1) = indirect((ram, 0xa82509, 1), (const, 0xd3, 4)) | (ram, 0xa82509, 1) | (ram, 0xa82509, 1), (const, 0xd3, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x4efc7c\n0x4efca8"]
    BB1["Block 1\n0x4efcac\n0x4efcc4"]
    BB2["Block 2\n0x4efcc8\n0x4efcf0"]
    BB3["Block 3\n0x4efcf4\n0x4efd34"]
    BB4["Block 4\n0x4efd38\n0x4efd50"]
    BB5["Block 5\n0x4efd54\n0x4efec0"]
    BB6["Block 6\n0x4efec4\n0x4efec8"]
    BB7["Block 7\n0x4efecc\n0x4f0004"]
    BB0 -->|"branch false"| BB3
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB3
    BB3 -->|"branch false"| BB5
    BB3 -->|"branch true"| BB4
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB7
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x4efc7c | 0x4efca8 | 0 | 2 |
| 1 | 0x4efcac | 0x4efcc4 | 1 | 2 |
| 2 | 0x4efcc8 | 0x4efcf0 | 1 | 1 |
| 3 | 0x4efcf4 | 0x4efd34 | 3 | 2 |
| 4 | 0x4efd38 | 0x4efd50 | 1 | 1 |
| 5 | 0x4efd54 | 0x4efec0 | 2 | 2 |
| 6 | 0x4efec4 | 0x4efec8 | 1 | 1 |
| 7 | 0x4efecc | 0x4f0004 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 8 | **Edges:** 11

```mermaid
flowchart TD
    BB0["Block 0\n0x4efc7c\n0x4efcab"]
    BB1["Block 1\n0x4efcac\n0x4efcc7"]
    BB2["Block 2\n0x4efcc8\n0x4efcf3"]
    BB3["Block 3\n0x4efcf4\n0x4efd37"]
    BB4["Block 4\n0x4efd38\n0x4efd53"]
    BB5["Block 5\n0x4efd54\n0x4efec3"]
    BB6["Block 6\n0x4efec4\n0x4efecb"]
    BB7["Block 7\n0x4efecc\n0x4f0007"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB7
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x4efc7c | 0x4efcab | 12 |
| 1 | 0x4efcac | 0x4efcc7 | 7 |
| 2 | 0x4efcc8 | 0x4efcf3 | 11 |
| 3 | 0x4efcf4 | 0x4efd37 | 17 |
| 4 | 0x4efd38 | 0x4efd53 | 7 |
| 5 | 0x4efd54 | 0x4efec3 | 92 |
| 6 | 0x4efec4 | 0x4efecb | 2 |
| 7 | 0x4efecc | 0x4f0007 | 79 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 3 |
| 3 | 4 |
| 3 | 5 |
| 5 | 6 |
| 5 | 7 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CMissionCleanup * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32ef70, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x3244e0, 8) |
| call_arg | callee: (ram, 0x322560, 8) |
| call_arg | callee: (ram, 0x32fc40, 8) |
| call_arg | callee: (ram, 0x329bf0, 8) |
| call_arg | callee: (ram, 0x329960, 8) |
| call_arg | callee: (ram, 0x31a590, 8) |
| call_arg | callee: (ram, 0x32c100, 8) |
| global_write | addr: (unique, 0xc000, 8) |
| call_arg | callee: (ram, 0x320e50, 8) |
| call_arg | callee: (ram, 0x327e80, 8) |
| call_arg | callee: (ram, 0x31d050, 8) |
| call_arg | callee: (ram, 0x327930, 8) |
| call_arg | callee: (ram, 0x32e240, 8) |
| call_arg | callee: (ram, 0x329cf0, 8) |
| call_arg | callee: (ram, 0x321260, 8) |
| call_arg | callee: (ram, 0x325570, 8) |
| call_arg | callee: (ram, 0x31aa10, 8) |
| call_arg | callee: (ram, 0x321ed0, 8) |
| call_arg | callee: (ram, 0x31ed60, 8) |
| call_arg | callee: (ram, 0x32e700, 8) |
| call_arg | callee: (ram, 0x3269e0, 8) |
| call_arg | callee: (ram, 0x3269e0, 8) |
| call_arg | callee: (ram, 0x3269e0, 8) |
| call_arg | callee: (ram, 0x3269e0, 8) |
| call_arg | callee: (ram, 0x32ed30, 8) |
| call_arg | callee: (ram, 0x32c9b0, 8) |
| call_arg | callee: (ram, 0x31fd00, 8) |

## Call Graph

```mermaid
flowchart LR
    Process["Process"]
    ProcessCommands0To99_caller["ProcessCommands0To99"]
    ProcessCommands0To99_caller --> Process
    Process_caller["Process"]
    Process_caller --> Process
    ProcessCommands200To299_caller["ProcessCommands200To299"]
    ProcessCommands200To299_caller --> Process
    Fade_callee["Fade"]
    Process -->|"call"| Fade_callee
    GetPad_callee["GetPad"]
    Process -->|"call"| GetPad_callee
    DisableRandomTrains_callee["DisableRandomTrains"]
    Process -->|"call"| DisableRandomTrains_callee
    ReleaseMissionTrains_callee["ReleaseMissionTrains"]
    Process -->|"call"| ReleaseMissionTrains_callee
    SwitchAmbientPlanes_callee["SwitchAmbientPlanes"]
    Process -->|"call"| SwitchAmbientPlanes_callee
    FillZonesWithGangColours_callee["FillZonesWithGangColours"]
    Process -->|"call"| FillZonesWithGangColours_callee
    ClearSpecificZonesToTriggerGangWar_callee["ClearSpecificZonesToTriggerGangWar"]
    Process -->|"call"| ClearSpecificZonesToTriggerGangWar_callee
    AllRespraysCloseOrOpen_callee["AllRespraysCloseOrOpen"]
    Process -->|"call"| AllRespraysCloseOrOpen_callee
    FindPlayerWanted_callee["FindPlayerWanted"]
    Process -->|"call"| FindPlayerWanted_callee
    RemoveMissionPickUps_callee["RemoveMissionPickUps"]
    Process -->|"call"| RemoveMissionPickUps_callee
    ClearScriptRoadBlocks_callee["ClearScriptRoadBlocks"]
    Process -->|"call"| ClearScriptRoadBlocks_callee
    DisableCopBikes_callee["DisableCopBikes"]
    Process -->|"call"| DisableCopBikes_callee
    ReleaseRequestedNodes_callee["ReleaseRequestedNodes"]
    Process -->|"call"| ReleaseRequestedNodes_callee
    UnMarkAllRoadNodesAsDontWander_callee["UnMarkAllRoadNodesAsDontWander"]
    Process -->|"call"| UnMarkAllRoadNodesAsDontWander_callee
    TidyUpNodeSwitchesAfterMission_callee["TidyUpNodeSwitchesAfterMission"]
    Process -->|"call"| TidyUpNodeSwitchesAfterMission_callee
    RemoveAllRecordingsThatArentUsed_callee["RemoveAllRecordingsThatArentUsed"]
    Process -->|"call"| RemoveAllRecordingsThatArentUsed_callee
    SetWideScreenOff_callee["SetWideScreenOff"]
    Process -->|"call"| SetWideScreenOff_callee
    InitialiseScriptableComponents_callee["InitialiseScriptableComponents"]
    Process -->|"call"| InitialiseScriptableComponents_callee
    ResetDuckingSystem_callee["ResetDuckingSystem"]
    Process -->|"call"| ResetDuckingSystem_callee
    ScriptResetForEffects_callee["ScriptResetForEffects"]
    Process -->|"call"| ScriptResetForEffects_callee
    StopExtraColour_callee["StopExtraColour"]
    Process -->|"call"| StopExtraColour_callee
    ClearMissionAudio_callee["ClearMissionAudio"]
    Process -->|"call"| ClearMissionAudio_callee
    ClearMissionAudio_callee["ClearMissionAudio"]
    Process -->|"call"| ClearMissionAudio_callee
    ClearMissionAudio_callee["ClearMissionAudio"]
    Process -->|"call"| ClearMissionAudio_callee
    ClearMissionAudio_callee["ClearMissionAudio"]
    Process -->|"call"| ClearMissionAudio_callee
    Service_callee["Service"]
    Process -->|"call"| Service_callee
    ReleaseWeather_callee["ReleaseWeather"]
    Process -->|"call"| ReleaseWeather_callee
    SetMissionDoesntRequireSpecialChar_callee["SetMissionDoesntRequireSpecialChar"]
    Process -->|"call"| SetMissionDoesntRequireSpecialChar_callee
    SetMissionDoesntRequireSpecialChar_callee["SetMissionDoesntRequireSpecialChar"]
    Process -->|"call"| SetMissionDoesntRequireSpecialChar_callee
    SetMissionDoesntRequireSpecialChar_callee["SetMissionDoesntRequireSpecialChar"]
    Process -->|"call"| SetMissionDoesntRequireSpecialChar_callee
    SetMissionDoesntRequireSpecialChar_callee["SetMissionDoesntRequireSpecialChar"]
    Process -->|"call"| SetMissionDoesntRequireSpecialChar_callee
    SetMissionDoesntRequireSpecialChar_callee["SetMissionDoesntRequireSpecialChar"]
    Process -->|"call"| SetMissionDoesntRequireSpecialChar_callee
    SetMissionDoesntRequireSpecialChar_callee["SetMissionDoesntRequireSpecialChar"]
    Process -->|"call"| SetMissionDoesntRequireSpecialChar_callee
    SetMissionDoesntRequireSpecialChar_callee["SetMissionDoesntRequireSpecialChar"]
    Process -->|"call"| SetMissionDoesntRequireSpecialChar_callee
    SetMissionDoesntRequireSpecialChar_callee["SetMissionDoesntRequireSpecialChar"]
    Process -->|"call"| SetMissionDoesntRequireSpecialChar_callee
    SetMissionDoesntRequireSpecialChar_callee["SetMissionDoesntRequireSpecialChar"]
    Process -->|"call"| SetMissionDoesntRequireSpecialChar_callee
    SetMissionDoesntRequireSpecialChar_callee["SetMissionDoesntRequireSpecialChar"]
    Process -->|"call"| SetMissionDoesntRequireSpecialChar_callee
    ClearAllSuppressedCarModels_callee["ClearAllSuppressedCarModels"]
    Process -->|"call"| ClearAllSuppressedCarModels_callee
    e843419_0142_000020ae_858_callee["e843419@0142_000020ae_858"]
    Process -->|"call"| e843419_0142_000020ae_858_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `ProcessCommands0To99` | `CRunningScript` | `0x4f44c8` |
| `Process` | `CMissionCleanup` | `0x3276f0` |
| `ProcessCommands200To299` | `CRunningScript` | `0x4f62f8` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Fade` | `CCamera` | `0x32ef70` | `0x4efcd8` | No | Yes | Fade |
| `GetPad` | `CPad` | `0x32fa20` | `0x4efce0` | No | Yes | GetPad |
| `DisableRandomTrains` | `CTrain` | `0x3244e0` | `0x4efcf8` | No | Yes | DisableRandomTrains |
| `ReleaseMissionTrains` | `CTrain` | `0x322560` | `0x4efcfc` | No | Yes | ReleaseMissionTrains |
| `SwitchAmbientPlanes` | `CPlane` | `0x32fc40` | `0x4efd08` | No | Yes | SwitchAmbientPlanes |
| `FillZonesWithGangColours` | `CTheZones` | `0x329bf0` | `0x4efd50` | No | Yes | FillZonesWithGangColours |
| `ClearSpecificZonesToTriggerGangWar` | `CGangWars` | `0x329960` | `0x4efd70` | No | Yes | ClearSpecificZonesToTriggerGangWar |
| `AllRespraysCloseOrOpen` | `CGarages` | `0x31a590` | `0x4efda8` | No | Yes | AllRespraysCloseOrOpen |
| `FindPlayerWanted` | `—` | `0x32c100` | `0x4efdbc` | No | Yes | FindPlayerWanted |
| `RemoveMissionPickUps` | `CPickups` | `0x320e50` | `0x4efdc4` | No | Yes | RemoveMissionPickUps |
| `ClearScriptRoadBlocks` | `CRoadBlocks` | `0x327e80` | `0x4efdc8` | No | Yes | ClearScriptRoadBlocks |
| `DisableCopBikes` | `CStreaming` | `0x31d050` | `0x4efdd0` | No | Yes | DisableCopBikes |
| `ReleaseRequestedNodes` | `CPathFind` | `0x327930` | `0x4efe04` | No | Yes | ReleaseRequestedNodes |
| `UnMarkAllRoadNodesAsDontWander` | `CPathFind` | `0x32e240` | `0x4efe0c` | No | Yes | UnMarkAllRoadNodesAsDontWander |
| `TidyUpNodeSwitchesAfterMission` | `CPathFind` | `0x329cf0` | `0x4efe14` | No | Yes | TidyUpNodeSwitchesAfterMission |
| `RemoveAllRecordingsThatArentUsed` | `CVehicleRecording` | `0x321260` | `0x4efe18` | No | Yes | RemoveAllRecordingsThatArentUsed |
| `SetWideScreenOff` | `CCamera` | `0x325570` | `0x4efe28` | No | Yes | SetWideScreenOff |
| `InitialiseScriptableComponents` | `CCamera` | `0x31aa10` | `0x4efe4c` | No | Yes | InitialiseScriptableComponents |
| `ResetDuckingSystem` | `CCamera` | `0x321ed0` | `0x4efe58` | No | Yes | ResetDuckingSystem |
| `ScriptResetForEffects` | `CPostEffects` | `0x31ed60` | `0x4efea4` | No | Yes | ScriptResetForEffects |
| `StopExtraColour` | `CTimeCycle` | `0x32e700` | `0x4efec8` | No | Yes | StopExtraColour |
| `ClearMissionAudio` | `CAudioEngine` | `0x3269e0` | `0x4efedc` | No | Yes | ClearMissionAudio |
| `ClearMissionAudio` | `CAudioEngine` | `0x3269e0` | `0x4efeec` | No | Yes | ClearMissionAudio |
| `ClearMissionAudio` | `CAudioEngine` | `0x3269e0` | `0x4efef8` | No | Yes | ClearMissionAudio |
| `ClearMissionAudio` | `CAudioEngine` | `0x3269e0` | `0x4eff04` | No | Yes | ClearMissionAudio |
| `Service` | `CAudioEngine` | `0x32ed30` | `0x4eff0c` | No | Yes | Service |
| `ReleaseWeather` | `CWeather` | `0x32c9b0` | `0x4eff10` | No | Yes | ReleaseWeather |
| `SetMissionDoesntRequireSpecialChar` | `CStreaming` | `0x31fd00` | `0x4eff2c` | No | Yes | SetMissionDoesntRequireSpecialChar |
| `SetMissionDoesntRequireSpecialChar` | `CStreaming` | `0x31fd00` | `0x4eff34` | No | Yes | SetMissionDoesntRequireSpecialChar |
| `SetMissionDoesntRequireSpecialChar` | `CStreaming` | `0x31fd00` | `0x4eff3c` | No | Yes | SetMissionDoesntRequireSpecialChar |
| `SetMissionDoesntRequireSpecialChar` | `CStreaming` | `0x31fd00` | `0x4eff44` | No | Yes | SetMissionDoesntRequireSpecialChar |
| `SetMissionDoesntRequireSpecialChar` | `CStreaming` | `0x31fd00` | `0x4eff4c` | No | Yes | SetMissionDoesntRequireSpecialChar |
| `SetMissionDoesntRequireSpecialChar` | `CStreaming` | `0x31fd00` | `0x4eff54` | No | Yes | SetMissionDoesntRequireSpecialChar |
| `SetMissionDoesntRequireSpecialChar` | `CStreaming` | `0x31fd00` | `0x4eff5c` | No | Yes | SetMissionDoesntRequireSpecialChar |
| `SetMissionDoesntRequireSpecialChar` | `CStreaming` | `0x31fd00` | `0x4eff64` | No | Yes | SetMissionDoesntRequireSpecialChar |
| `SetMissionDoesntRequireSpecialChar` | `CStreaming` | `0x31fd00` | `0x4eff6c` | No | Yes | SetMissionDoesntRequireSpecialChar |
| `SetMissionDoesntRequireSpecialChar` | `CStreaming` | `0x31fd00` | `0x4eff74` | No | Yes | SetMissionDoesntRequireSpecialChar |
| `ClearAllSuppressedCarModels` | `CTheScripts` | `0x31a8f0` | `0x4eff78` | No | Yes | ClearAllSuppressedCarModels |
| `e843419@0142_000020ae_858` | `—` | `0x4f7518` | `0x4f0004` | No | No |  |

## Reference Graph

**Incoming:** 7 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x944c28` | — | — | DATA | No | Yes |
| `0x3276fc` | CMissionCleanup::Process | CMissionCleanup | COMPUTED_CALL | Yes | Yes |
| `0x872898` | — | — | INDIRECTION | No | Yes |
| `0x8b84c0` | — | — | DATA | No | Yes |
| `0x4f64a0` | CRunningScript::ProcessCommands200To299 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |
| `0x4f4bc0` | CRunningScript::ProcessCommands0To99 | CRunningScript | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffa0` | — | CMissionCleanup::Process | CMissionCleanup | WRITE | Yes | Yes |

## Class Context: `CMissionCleanup`

```mermaid
classDiagram
    class CMissionCleanup {
        cleanup_entity_struct[75] cleanup_entities
        UInt8 Count
        AddEntityToList()
        Process()
        RemoveEntityFromList()
        CMissionCleanup()
        Init()
    }
    note "No inheritance relations found"
```

