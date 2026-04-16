# Function: `InitialiseWhenRestarting`

> **Qualified Name:** `CGame::InitialiseWhenRestarting`

| Property | Value |
| -------- | ----- |
| **Address** | `0x5d6108` |
| **Signature** | `void InitialiseWhenRestarting(void)` |
| **Return Type** | `void` |
| **Namespace** | `CGame` |
| **Class** | `CGame` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 115 |
| **Body Range** | `0x5d6108` .. `0x5d62d3` |

## Function Metadata

**Comment:**

Game.cpp:1284
DWARF DIE: 9dc21e
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x5d6108
 * Qualified namespace: CGame
 * Class / struct (namespace): CGame
 * Signature: void InitialiseWhenRestarting(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CRGBA @ 0x327980 | CRGBA
 * CALLEE: Initialise @ 0x3292d0 | CTimer
 * CALLEE: DisplayPCScreen @ 0x3212d0 | CLoadingScreen
 * CALLEE: Pump_SwapBuffers @ 0x3313c0 | (global)
 * CALLEE: RestoreForStartLoad @ 0x32a290 | CGenericGameStorage
 * CALLEE: RemoveBigBuildings @ 0x320b60 | CStreaming
 * CALLEE: ReInitGameObjectVariables @ 0x5d5cf0 | CGame
 * CALLEE: InitForRestart @ 0x32e4d0 | CTimeCycle
 * CALLEE: Init @ 0x32a360 | CWeaponEffects
 * CALLEE: InitPlaneGenerationAndRemoval @ 0x323b20 | CPlane
 * CALLEE: InitRadioStationPositionList @ 0x31b4a0 | CGenericGameStorage
 * CALLEE: GenericLoad @ 0x322d70 | CGenericGameStorage
 * CALLEE: InitTrains @ 0x31beb0 | CTrain
 * CALLEE: MessageScreen @ 0x32f5a0 | CMenuManager
 * CALLEE: SetFadeColour @ 0x329ce0 | CCamera
 * CALLEE: ShutDownForRestart @ 0x5d5ef4 | CGame
 * CALLEE: Stop @ 0x31f1d0 | CTimer
 * CALLEE: SortOutCollisionAfterLoad @ 0x31e4f0 | CCollision
 * CALLEE: LoadFailed @ 0x322450 | MobileMenu
 * CALLEE: Update @ 0x321fd0 | CTimer
 * CALLEE: ResetSoundEffects @ 0x329e30 | CAudioEngine
 * CALLEE: Restart @ 0x325b10 | CAudioEngine
 * CALLEE: Menu_ApplyAudioSettings @ 0x31f3d0 | (global)
 * TYPE: int | int
 * TYPE: char * | char
 * TYPE: bool[4] | bool[4
 * TYPE: bool | bool
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* Game.cpp:1284
   DWARF DIE: 9dc21e
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CGame::InitialiseWhenRestarting(void)

{
  bool bVar1;
  char *pMsg;
  int iVar2;
  CRGBA CStack_38;
  bool local_34 [4];
  
                    /* Unresolved local var: CRGBA ScreenColor@[???]
                       Unresolved local var: bool bWrongVersion@[???]
                       Unresolved local var: CRect ScreenRect@[???] */
  CRGBA::CRGBA(&CStack_38,0xff,0xff,0xff,0xff);
  CTimer::Initialise();
  CEventScanner::m_sDeadPedWalkingTimer = 0;
  if (gMobileMenu.WantsToLoad != false) {
                    /* Begin: inline void Pump(void) */
    if (CLoadingScreen::m_bActive == false) {
      if (bLoadingScene != false) {
        Pump_SwapBuffers();
      }
    }
    else {
      CLoadingScreen::DisplayPCScreen();
    }
    CGenericGameStorage::RestoreForStartLoad();
    CStreaming::RemoveBigBuildings();
  }
  ReInitGameObjectVariables();
  CTimeCycle::InitForRestart();
  CWeaponEffects::Init();
  CPlane::InitPlaneGenerationAndRemoval();
  if (gMobileMenu.WantsToLoad != false) {
                    /* Begin: inline void Pump(void) */
    if (CLoadingScreen::m_bActive == false) {
      if (bLoadingScene != false) {
        Pump_SwapBuffers();
      }
    }
    else {
      CLoadingScreen::DisplayPCScreen();
    }
    gMobileMenu.WantsToLoad = false;
    CGenericGameStorage::InitRadioStationPositionList();
    bVar1 = CGenericGameStorage::GenericLoad(local_34);
    if (bVar1) {
      CTrain::InitTrains();
    }
    else {
      iVar2 = 0x32;
      do {
                    /* Begin: lexical_block_2
                       Unresolved local var: int i@[???]
                       Unresolved local var: int WaitLoopNumIterations@[???] */
        pMsg = "FED_LFL";
        if (local_34[0] != false) {
          pMsg = "FES_LOC";
        }
        CMenuManager::MessageScreen(&FrontEndMenuManager,pMsg,true,false);
        iVar2 = iVar2 + -1;
      } while (iVar2 != 0);
      CCamera::SetFadeColour(&TheCamera,'\0','\0','\0');
      ShutDownForRestart();
      CTimer::Stop();
      CTimer::Initialise();
      gMobileMenu.WantsToLoad = false;
      ReInitGameObjectVariables();
      currLevel = LEVEL_GENERIC;
      bMissionPackGame = '\0';
      CCollision::SortOutCollisionAfterLoad();
                    /* Begin: inline bool GetStorageFailed(void) */
      if (CGenericGameStorage::ms_bFailed != false) {
        CGenericGameStorage::ms_bFailed = false;
        MobileMenu::LoadFailed(&gMobileMenu);
      }
    }
  }
  CTimer::Update();
  CAudioEngine::ResetSoundEffects(&AudioEngine);
  CAudioEngine::Restart(&AudioEngine);
  Menu_ApplyAudioSettings();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x5d611c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x5d6130` | **CALL** | `` | `(ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0...` | Direct function call |
| 2 | `0x5d6130` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x5d6130` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x5d6130` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x5d6130` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x5d6130` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x5d6130` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x5d6130` | **INDIRECT** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x5d6130` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x30, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x5d6134` | **CALL** | `` | `(ram, 0x3292d0, 8)` | Direct function call |
| 11 | `0x5d6134` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x5d6134` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x5d6134` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x5d6134` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x5d6134` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x5d6134` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x5d6134` | **INDIRECT** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x5d6134` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x32, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x5d614c` | **COPY** | `(ram, 0xd8c350, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 20 | `0x5d6150` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9be7ed, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 21 | `0x5d6150` | **CBRANCH** | `` | `(ram, 0x5d6188, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 22 | `0x5d6160` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd20ed8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 23 | `0x5d6160` | **CBRANCH** | `` | `(ram, 0x5d616c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 24 | `0x5d6164` | **CALL** | `` | `(ram, 0x3212d0, 8)` | Direct function call |
| 25 | `0x5d6164` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x5d6164` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x5d6164` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x5d6164` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x5d6164` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x5d6164` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x5d6164` | **INDIRECT** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x5d6164` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x4a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x5d6168` | **BRANCH** | `` | `(ram, 0x5d6180, 1)` | Unconditional jump to target address |
| 34 | `0x5d6178` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa72de0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 35 | `0x5d6178` | **CBRANCH** | `` | `(ram, 0x5d6180, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 36 | `0x5d617c` | **CALL** | `` | `(ram, 0x3313c0, 8)` | Direct function call |
| 37 | `0x5d617c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x5d617c` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x5d617c` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x5d617c` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x5d617c` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x5d617c` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x5d617c` | **INDIRECT** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x5d617c` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x115, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x5d6180` | **CALL** | `` | `(ram, 0x32a290, 8)` | Direct function call |
| 46 | `0x5d6180` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x5d6180` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 48 | `0x5d6180` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x5d6180` | **MULTIEQUAL** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 50 | `0x5d6180` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x5d6180` | **MULTIEQUAL** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x5d6180` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x5d6180` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x5d6180` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x5d6180` | **MULTIEQUAL** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (ram, 0xcc2414, 4), (ram, 0xcc2414, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 56 | `0x5d6180` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x5d6180` | **MULTIEQUAL** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 58 | `0x5d6180` | **INDIRECT** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x5d6180` | **MULTIEQUAL** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (ram, 0xd8c350, 4), (ram, 0xd8c350, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 60 | `0x5d6180` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x5d6180` | **MULTIEQUAL** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 62 | `0x5d6184` | **CALL** | `` | `(ram, 0x320b60, 8)` | Direct function call |
| 63 | `0x5d6184` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x5d6184` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x5d6184` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x5d6184` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x5d6184` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x5d6184` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x5d6184` | **INDIRECT** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x5d6184` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x4f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x5d6188` | **CALL** | `` | `(ram, 0x5d5cf0, 8)` | Direct function call |
| 72 | `0x5d6188` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x5d6188` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 74 | `0x5d6188` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x5d6188` | **MULTIEQUAL** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 76 | `0x5d6188` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x5d6188` | **MULTIEQUAL** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (ram, 0xa72de0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x5d6188` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x5d6188` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x5d6188` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x5d6188` | **MULTIEQUAL** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (ram, 0xcc2414, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x5d6188` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x5d6188` | **MULTIEQUAL** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x5d6188` | **INDIRECT** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x5d6188` | **MULTIEQUAL** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (ram, 0xd8c350, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x5d6188` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x51, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x5d6188` | **MULTIEQUAL** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x5d618c` | **CALL** | `` | `(ram, 0x32e4d0, 8)` | Direct function call |
| 89 | `0x5d618c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x5d618c` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x5d618c` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x5d618c` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x5d618c` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x5d618c` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x5d618c` | **INDIRECT** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x5d618c` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x53, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x5d6190` | **CALL** | `` | `(ram, 0x32a360, 8)` | Direct function call |
| 98 | `0x5d6190` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x5d6190` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x5d6190` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x5d6190` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x5d6190` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 103 | `0x5d6190` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x5d6190` | **INDIRECT** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 105 | `0x5d6190` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x55, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x5d6194` | **CALL** | `` | `(ram, 0x323b20, 8)` | Direct function call |
| 107 | `0x5d6194` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x5d6194` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x5d6194` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x5d6194` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x5d6194` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x5d6194` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x5d6194` | **INDIRECT** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x5d6194` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x57, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x5d619c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0x9be7ed, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 116 | `0x5d619c` | **CBRANCH** | `` | `(ram, 0x5d62a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 117 | `0x5d61ac` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd20ed8, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 118 | `0x5d61ac` | **CBRANCH** | `` | `(ram, 0x5d61b8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 119 | `0x5d61b0` | **CALL** | `` | `(ram, 0x3212d0, 8)` | Direct function call |
| 120 | `0x5d61b0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x5d61b0` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x5d61b0` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x5d61b0` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x5d61b0` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x5d61b0` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x5d61b0` | **INDIRECT** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 127 | `0x5d61b0` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x5d61b4` | **BRANCH** | `` | `(ram, 0x5d61cc, 1)` | Unconditional jump to target address |
| 129 | `0x5d61c4` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xa72de0, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 130 | `0x5d61c4` | **CBRANCH** | `` | `(ram, 0x5d61cc, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 131 | `0x5d61c8` | **CALL** | `` | `(ram, 0x3313c0, 8)` | Direct function call |
| 132 | `0x5d61c8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x5d61c8` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x5d61c8` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x5d61c8` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x5d61c8` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x5d61c8` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x5d61c8` | **INDIRECT** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x5d61c8` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x10b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x5d61cc` | **COPY** | `(ram, 0x9be7ed, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 141 | `0x5d61cc` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 142 | `0x5d61cc` | **MULTIEQUAL** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 143 | `0x5d61cc` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 144 | `0x5d61cc` | **MULTIEQUAL** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (ram, 0xcc2414, 4), (ram, 0xcc2414, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 145 | `0x5d61cc` | **MULTIEQUAL** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 146 | `0x5d61cc` | **MULTIEQUAL** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (ram, 0xd8c350, 4), (ram, 0xd8c350, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 147 | `0x5d61cc` | **MULTIEQUAL** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 148 | `0x5d61d0` | **CALL** | `` | `(ram, 0x31b4a0, 8)` | Direct function call |
| 149 | `0x5d61d0` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x5d61d0` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x5d61d0` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x5d61d0` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x5d61d0` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x5d61d0` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x5d61d0` | **INDIRECT** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x5d61d0` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x6d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x5d61d4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffcc, 8)` | Pointer subtraction or struct field offset access |
| 158 | `0x5d61d8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322d70, 8), (unique, 0x23700, 8)` | Direct function call |
| 159 | `0x5d61d8` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x5d61d8` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x5d61d8` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x5d61d8` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x5d61d8` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x5d61d8` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x5d61d8` | **INDIRECT** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x5d61d8` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x76, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x5d61dc` | **CBRANCH** | `` | `(ram, 0x5d61e8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 168 | `0x5d61e0` | **CALL** | `` | `(ram, 0x31beb0, 8)` | Direct function call |
| 169 | `0x5d61e0` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x5d61e0` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x5d61e0` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x5d61e0` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x5d61e0` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x5d61e0` | **INDIRECT** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x5d61e0` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x7d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x5d61e4` | **BRANCH** | `` | `(ram, 0x5d62a0, 1)` | Unconditional jump to target address |
| 177 | `0x5d61f8` | **COPY** | `(register, 0x40b8, 4)` | `(const, 0x32, 4)` | Direct copy/assignment of a value |
| 178 | `0x5d61fc` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x850287, 8)` | Direct copy/assignment of a value |
| 179 | `0x5d6200` | **COPY** | `(unique, 0x23700, 8)` | `(const, 0x85027f, 8)` | Direct copy/assignment of a value |
| 180 | `0x5d6204` | **MULTIEQUAL** | `(register, 0x40b8, 4)` | `(register, 0x40b8, 4), (unique, 0x78c00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 181 | `0x5d6204` | **MULTIEQUAL** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 182 | `0x5d6204` | **MULTIEQUAL** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 183 | `0x5d6204` | **MULTIEQUAL** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (ram, 0xa72de0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 184 | `0x5d6204` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 185 | `0x5d6204` | **MULTIEQUAL** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (ram, 0xcc2414, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 186 | `0x5d6204` | **MULTIEQUAL** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 187 | `0x5d6204` | **MULTIEQUAL** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (ram, 0xd8c350, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 188 | `0x5d6204` | **MULTIEQUAL** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x5d6208` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 190 | `0x5d6208` | **CBRANCH** | `` | `(ram, 0x5d621c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 191 | `0x5d6208` | **COPY** | `(unique, 0x1000013d, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 192 | `0x5d6218` | **BRANCH** | `` | `(ram, 0x5d6228, 1)` | Unconditional jump to target address |
| 193 | `0x5d6218` | **COPY** | `(unique, 0x10000135, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 194 | `0x5d6228` | **MULTIEQUAL** | `(register, 0x4008, 8)` | `(unique, 0x10000135, 8), (unique, 0x1000013d, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x5d622c` | **CALL** | `` | `(ram, 0x32f5a0, 8), (unique, 0x1000011c, 8), (register, 0x4008, 8), (...` | Direct function call |
| 196 | `0x5d622c` | **INDIRECT** | `(stack, 0xffffffffffffffcc, 1)` | `(stack, 0xffffffffffffffcc, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x5d622c` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x5d622c` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x5d622c` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 200 | `0x5d622c` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x5d622c` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x5d622c` | **INDIRECT** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x5d622c` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0xc3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x5d622c` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(const, 0x0, 8), (const, 0xd1de40, 8)` | Pointer subtraction or struct field offset access |
| 205 | `0x5d6230` | **INT_ADD** | `(unique, 0x78c00, 4)` | `(register, 0x40b8, 4), (const, 0xffffffff, 4)` | Integer addition |
| 206 | `0x5d6234` | **INT_NOTEQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x78c00, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 207 | `0x5d6234` | **CBRANCH** | `` | `(ram, 0x5d6204, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 208 | `0x5d624c` | **CALL** | `` | `(ram, 0x329ce0, 8), (unique, 0x10000114, 8), (const, 0x0, 1), (const,...` | Direct function call |
| 209 | `0x5d624c` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x5d624c` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x5d624c` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x5d624c` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x5d624c` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x5d624c` | **INDIRECT** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x5d624c` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0xd2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x5d624c` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x5d6250` | **CALL** | `` | `(ram, 0x5d5ef4, 8)` | Direct function call |
| 218 | `0x5d6250` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x5d6250` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x5d6250` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 221 | `0x5d6250` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 222 | `0x5d6250` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 223 | `0x5d6250` | **INDIRECT** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 224 | `0x5d6250` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0xd4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x5d6254` | **CALL** | `` | `(ram, 0x31f1d0, 8)` | Direct function call |
| 226 | `0x5d6254` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x5d6254` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x5d6254` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x5d6254` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x5d6254` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x5d6254` | **INDIRECT** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 232 | `0x5d6254` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 233 | `0x5d6258` | **CALL** | `` | `(ram, 0x3292d0, 8)` | Direct function call |
| 234 | `0x5d6258` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 235 | `0x5d6258` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x5d6258` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x5d6258` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x5d6258` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x5d6258` | **INDIRECT** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x5d6258` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x5d625c` | **COPY** | `(ram, 0x9be7ed, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 242 | `0x5d6260` | **CALL** | `` | `(ram, 0x5d5cf0, 8)` | Direct function call |
| 243 | `0x5d6260` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 244 | `0x5d6260` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 245 | `0x5d6260` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 246 | `0x5d6260` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 247 | `0x5d6260` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 248 | `0x5d6260` | **INDIRECT** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 249 | `0x5d6260` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0xde, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 250 | `0x5d6274` | **COPY** | `(ram, 0xcc2414, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 251 | `0x5d6278` | **COPY** | `(ram, 0xcc2410, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 252 | `0x5d627c` | **CALL** | `` | `(ram, 0x31e4f0, 8)` | Direct function call |
| 253 | `0x5d627c` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 254 | `0x5d627c` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 255 | `0x5d627c` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 256 | `0x5d627c` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 257 | `0x5d627c` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 258 | `0x5d627c` | **INDIRECT** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 259 | `0x5d627c` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0xed, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 260 | `0x5d628c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd9ae20, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 261 | `0x5d628c` | **CBRANCH** | `` | `(ram, 0x5d62a0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 262 | `0x5d6290` | **COPY** | `(ram, 0xd9ae20, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 263 | `0x5d629c` | **CALL** | `` | `(ram, 0x322450, 8), (unique, 0x100000fc, 8)` | Direct function call |
| 264 | `0x5d629c` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 265 | `0x5d629c` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x5d629c` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x5d629c` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x5d629c` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x5d629c` | **INDIRECT** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 270 | `0x5d629c` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0xfe, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 271 | `0x5d629c` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(const, 0x0, 8), (const, 0x9be780, 8)` | Pointer subtraction or struct field offset access |
| 272 | `0x5d62a0` | **CALL** | `` | `(ram, 0x321fd0, 8)` | Direct function call |
| 273 | `0x5d62a0` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 274 | `0x5d62a0` | **MULTIEQUAL** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1), (ram, 0x9...` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x5d62a0` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x5d62a0` | **MULTIEQUAL** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa...` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x5d62a0` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x5d62a0` | **MULTIEQUAL** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x5d62a0` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x5d62a0` | **MULTIEQUAL** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (ram, 0xcc2414, 4), (ram, 0xcc2414, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x5d62a0` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x5d62a0` | **MULTIEQUAL** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 283 | `0x5d62a0` | **INDIRECT** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x5d62a0` | **MULTIEQUAL** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (ram, 0xd8c350, 4), (ram, 0xd8c350, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 285 | `0x5d62a0` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x5d62a0` | **MULTIEQUAL** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 287 | `0x5d62b0` | **CALL** | `` | `(ram, 0x329e30, 8), (unique, 0x10000104, 8)` | Direct function call |
| 288 | `0x5d62b0` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x5d62b0` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x5d62b0` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x5d62b0` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x5d62b0` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x5d62b0` | **INDIRECT** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x5d62b0` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x5d62b0` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 296 | `0x5d62b8` | **CALL** | `` | `(ram, 0x325b10, 8), (unique, 0x1000010c, 8)` | Direct function call |
| 297 | `0x5d62b8` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 298 | `0x5d62b8` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 299 | `0x5d62b8` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 300 | `0x5d62b8` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 301 | `0x5d62b8` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 302 | `0x5d62b8` | **INDIRECT** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x5d62b8` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x89, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x5d62b8` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 305 | `0x5d62bc` | **CALL** | `` | `(ram, 0x31f3d0, 8)` | Direct function call |
| 306 | `0x5d62bc` | **INDIRECT** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x5d62bc` | **INDIRECT** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x5d62bc` | **INDIRECT** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x5d62bc` | **INDIRECT** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x5d62bc` | **INDIRECT** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x5d62bc` | **INDIRECT** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x5d62bc` | **INDIRECT** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1), (const, 0x8b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x5d62d0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 314 | `0x5d62d0` | **COPY** | `(ram, 0x9be7ed, 1)` | `(ram, 0x9be7ed, 1)` | Direct copy/assignment of a value |
| 315 | `0x5d62d0` | **COPY** | `(ram, 0xa72de0, 1)` | `(ram, 0xa72de0, 1)` | Direct copy/assignment of a value |
| 316 | `0x5d62d0` | **COPY** | `(ram, 0xcc2410, 1)` | `(ram, 0xcc2410, 1)` | Direct copy/assignment of a value |
| 317 | `0x5d62d0` | **COPY** | `(ram, 0xcc2414, 4)` | `(ram, 0xcc2414, 4)` | Direct copy/assignment of a value |
| 318 | `0x5d62d0` | **COPY** | `(ram, 0xd20ed8, 1)` | `(ram, 0xd20ed8, 1)` | Direct copy/assignment of a value |
| 319 | `0x5d62d0` | **COPY** | `(ram, 0xd8c350, 4)` | `(ram, 0xd8c350, 4)` | Direct copy/assignment of a value |
| 320 | `0x5d62d0` | **COPY** | `(ram, 0xd9ae20, 1)` | `(ram, 0xd9ae20, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_ADD | Integer addition |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (unique, 0x78c00, 4) | ? | — | 196 | 803 | 607 |
| iVar2 | (register, 0x40b8, 4) | ? | — | 196 | 803 | 607 |
| iVar2 | (register, 0x40b8, 4) | ? | — | 803 | 804 | 1 |
| pMsg | (unique, 0x10000135, 8) | ? | — | 604 | 1308 | 704 |
| pMsg | (unique, 0x1000013d, 8) | ? | — | 604 | 1309 | 705 |
| pMsg | (register, 0x4008, 8) | ? | — | 195 | 604 | 409 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 840 | 840 | 0 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 840 | 841 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 841 | 871 | 30 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 843 | 870 | 27 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 842 | 870 | 28 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 844 | 845 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 844 | 870 | 26 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 845 | 871 | 26 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 846 | 847 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 846 | 871 | 25 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 847 | 848 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 848 | 849 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 849 | 869 | 20 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 851 | 869 | 18 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 850 | 869 | 19 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 852 | 869 | 17 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 852 | 853 | 1 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 853 | 868 | 15 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 186 | 868 | 682 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | ? | — | 854 | 868 | 14 |
| bVar1 | (register, 0x4000, 1) | ? | — | 118 | 123 | 5 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| iVar2 | (register, 0x40b8, 4) | 0x5d6204 | INT_ADD@0x5d6230 |
| pMsg | (register, 0x4008, 8) | 0x5d6228 | CALL@0x5d622c |
| local_34 | (stack, 0xffffffffffffffcc, 1) | 0x5d6180 | INDIRECT@0x5d6180 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | 0x5d6188 | INDIRECT@0x5d6188 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | 0x5d61cc | INDIRECT@0x5d61d0 |
| local_34 | (stack, 0xffffffffffffffcc, 1) | 0x5d6204 | INT_NOTEQUAL@0x5d6208, INDIRECT@0x5d622c |

### SSA Def-Use Graph

Nodes: 27 | Edges: 60

## Decompiler AST

Nodes: 663 | Edges: 662

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x5d6108 | — |
| block_1 | BlockNode | B1 | 0x5d6154 | — |
| block_2 | BlockNode | B2 | 0x5d616c | — |
| block_3 | BlockNode | B3 | 0x5d617c | — |
| block_4 | BlockNode | B4 | 0x5d6164 | — |
| block_5 | BlockNode | B5 | 0x5d6180 | — |
| block_6 | BlockNode | B6 | 0x5d6188 | — |
| block_7 | BlockNode | B7 | 0x5d61a0 | — |
| block_8 | BlockNode | B8 | 0x5d61b8 | — |
| block_9 | BlockNode | B9 | 0x5d61c8 | — |
| block_10 | BlockNode | B10 | 0x5d61b0 | — |
| block_11 | BlockNode | B11 | 0x5d61cc | — |
| block_12 | BlockNode | B12 | 0x5d61e8 | — |
| block_13 | BlockNode | B13 | 0x5d6204 | — |
| block_14 | BlockNode | B14 | 0x5d620c | — |
| block_15 | BlockNode | B15 | 0x5d6228 | — |
| block_16 | BlockNode | B16 | 0x5d6238 | — |
| block_17 | BlockNode | B17 | 0x5d6290 | — |
| block_18 | BlockNode | B18 | 0x5d61e0 | — |
| block_19 | BlockNode | B19 | 0x5d62a0 | — |
| stmt_0 | StmtNode | assignment | 0x5d611c | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | — | — |
| stmt_2 | StmtNode | call | 0x5d6130 | 1 |
| expr_3 | ExprNode | None (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff... | — | — |
| stmt_4 | StmtNode | assignment | 0x5d6130 | 2 |
| expr_5 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x30, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x5d6130 | 3 |
| expr_7 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x30, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x5d6130 | 4 |
| expr_9 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (const, 0x30, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x5d6130 | 5 |
| expr_11 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x30, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x5d6130 | 6 |
| expr_13 | ExprNode | (ram, 0xcc2414, 4) (ram, 0xcc2414, 4), (const, 0x30, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x5d6130 | 7 |
| expr_15 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (const, 0x30, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x5d6130 | 8 |
| expr_17 | ExprNode | (ram, 0xd8c350, 4) (ram, 0xd8c350, 4), (const, 0x30, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x5d6130 | 9 |
| expr_19 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0x30, 4) | — | — |
| stmt_20 | StmtNode | call | 0x5d6134 | 10 |
| expr_21 | ExprNode | None (ram, 0x3292d0, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x5d6134 | 11 |
| expr_23 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x32, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x5d6134 | 12 |
| expr_25 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x32, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x5d6134 | 13 |
| expr_27 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (const, 0x32, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x5d6134 | 14 |
| expr_29 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x32, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x5d6134 | 15 |
| expr_31 | ExprNode | (ram, 0xcc2414, 4) (ram, 0xcc2414, 4), (const, 0x32, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x5d6134 | 16 |
| expr_33 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (const, 0x32, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x5d6134 | 17 |
| expr_35 | ExprNode | (ram, 0xd8c350, 4) (ram, 0xd8c350, 4), (const, 0x32, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x5d6134 | 18 |
| expr_37 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0x32, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x5d614c | 19 |
| expr_39 | ExprNode | (ram, 0xd8c350, 4) (const, 0x0, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x5d6150 | 20 |
| expr_41 | ExprNode | (unique, 0x31500, 1) (ram, 0x9be7ed, 1), (const, 0x0, 1) | — | — |
| stmt_42 | StmtNode | branch | 0x5d6150 | 21 |
| expr_43 | ExprNode | None (ram, 0x5d6188, 1), (unique, 0x31500, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x5d6160 | 22 |
| expr_45 | ExprNode | (unique, 0x31500, 1) (ram, 0xd20ed8, 1), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x5d6160 | 23 |
| expr_47 | ExprNode | None (ram, 0x5d616c, 1), (unique, 0x31500, 1) | — | — |
| stmt_48 | StmtNode | call | 0x5d6164 | 24 |
| expr_49 | ExprNode | None (ram, 0x3212d0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x5d6164 | 25 |
| expr_51 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x4a, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x5d6164 | 26 |
| expr_53 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x4a, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x5d6164 | 27 |
| expr_55 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (const, 0x4a, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x5d6164 | 28 |
| expr_57 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x4a, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x5d6164 | 29 |
| expr_59 | ExprNode | (ram, 0xcc2414, 4) (ram, 0xcc2414, 4), (const, 0x4a, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x5d6164 | 30 |
| expr_61 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (const, 0x4a, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x5d6164 | 31 |
| expr_63 | ExprNode | (ram, 0xd8c350, 4) (ram, 0xd8c350, 4), (const, 0x4a, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x5d6164 | 32 |
| expr_65 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0x4a, 4) | — | — |
| stmt_66 | StmtNode | branch | 0x5d6168 | 33 |
| expr_67 | ExprNode | None (ram, 0x5d6180, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x5d6178 | 34 |
| expr_69 | ExprNode | (unique, 0x31500, 1) (ram, 0xa72de0, 1), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x5d6178 | 35 |
| expr_71 | ExprNode | None (ram, 0x5d6180, 1), (unique, 0x31500, 1) | — | — |
| stmt_72 | StmtNode | call | 0x5d617c | 36 |
| expr_73 | ExprNode | None (ram, 0x3313c0, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x5d617c | 37 |
| expr_75 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x115, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x5d617c | 38 |
| expr_77 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x115, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x5d617c | 39 |
| expr_79 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (const, 0x115, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x5d617c | 40 |
| expr_81 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x115, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x5d617c | 41 |
| expr_83 | ExprNode | (ram, 0xcc2414, 4) (ram, 0xcc2414, 4), (const, 0x115, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x5d617c | 42 |
| expr_85 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (const, 0x115, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x5d617c | 43 |
| expr_87 | ExprNode | (ram, 0xd8c350, 4) (ram, 0xd8c350, 4), (const, 0x115, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x5d617c | 44 |
| expr_89 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0x115, 4) | — | — |
| stmt_90 | StmtNode | call | 0x5d6180 | 45 |
| expr_91 | ExprNode | None (ram, 0x32a290, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x5d6180 | 46 |
| expr_93 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x4d, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x5d6180 | 47 |
| expr_95 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (stack, 0xffff... | — | — |
| stmt_96 | StmtNode | assignment | 0x5d6180 | 48 |
| expr_97 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x4d, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x5d6180 | 49 |
| expr_99 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1) | — | — |
| stmt_100 | StmtNode | assignment | 0x5d6180 | 50 |
| expr_101 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (const, 0x4d, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x5d6180 | 51 |
| expr_103 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1) | — | — |
| stmt_104 | StmtNode | assignment | 0x5d6180 | 52 |
| expr_105 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x4d, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x5d6180 | 53 |
| expr_107 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | — | — |
| stmt_108 | StmtNode | assignment | 0x5d6180 | 54 |
| expr_109 | ExprNode | (ram, 0xcc2414, 4) (ram, 0xcc2414, 4), (const, 0x4d, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x5d6180 | 55 |
| expr_111 | ExprNode | (ram, 0xcc2414, 4) (ram, 0xcc2414, 4), (ram, 0xcc2414, 4), (ram, 0xcc2414, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x5d6180 | 56 |
| expr_113 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (const, 0x4d, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x5d6180 | 57 |
| expr_115 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x5d6180 | 58 |
| expr_117 | ExprNode | (ram, 0xd8c350, 4) (ram, 0xd8c350, 4), (const, 0x4d, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x5d6180 | 59 |
| expr_119 | ExprNode | (ram, 0xd8c350, 4) (ram, 0xd8c350, 4), (ram, 0xd8c350, 4), (ram, 0xd8c350, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x5d6180 | 60 |
| expr_121 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0x4d, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x5d6180 | 61 |
| expr_123 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1) | — | — |
| stmt_124 | StmtNode | call | 0x5d6184 | 62 |
| expr_125 | ExprNode | None (ram, 0x320b60, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x5d6184 | 63 |
| expr_127 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x4f, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x5d6184 | 64 |
| expr_129 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x4f, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x5d6184 | 65 |
| expr_131 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (const, 0x4f, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x5d6184 | 66 |
| expr_133 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x4f, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x5d6184 | 67 |
| expr_135 | ExprNode | (ram, 0xcc2414, 4) (ram, 0xcc2414, 4), (const, 0x4f, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x5d6184 | 68 |
| expr_137 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (const, 0x4f, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x5d6184 | 69 |
| expr_139 | ExprNode | (ram, 0xd8c350, 4) (ram, 0xd8c350, 4), (const, 0x4f, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x5d6184 | 70 |
| expr_141 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0x4f, 4) | — | — |
| stmt_142 | StmtNode | call | 0x5d6188 | 71 |
| expr_143 | ExprNode | None (ram, 0x5d5cf0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x5d6188 | 72 |
| expr_145 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x51, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x5d6188 | 73 |
| expr_147 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (stack, 0xffff... | — | — |
| stmt_148 | StmtNode | assignment | 0x5d6188 | 74 |
| expr_149 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x51, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x5d6188 | 75 |
| expr_151 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x5d6188 | 76 |
| expr_153 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (const, 0x51, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x5d6188 | 77 |
| expr_155 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (ram, 0xa72de0, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x5d6188 | 78 |
| expr_157 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x51, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x5d6188 | 79 |
| expr_159 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x5d6188 | 80 |
| expr_161 | ExprNode | (ram, 0xcc2414, 4) (ram, 0xcc2414, 4), (const, 0x51, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x5d6188 | 81 |
| expr_163 | ExprNode | (ram, 0xcc2414, 4) (ram, 0xcc2414, 4), (ram, 0xcc2414, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x5d6188 | 82 |
| expr_165 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (const, 0x51, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x5d6188 | 83 |
| expr_167 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x5d6188 | 84 |
| expr_169 | ExprNode | (ram, 0xd8c350, 4) (ram, 0xd8c350, 4), (const, 0x51, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x5d6188 | 85 |
| expr_171 | ExprNode | (ram, 0xd8c350, 4) (ram, 0xd8c350, 4), (ram, 0xd8c350, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x5d6188 | 86 |
| expr_173 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0x51, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x5d6188 | 87 |
| expr_175 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1) | — | — |
| stmt_176 | StmtNode | call | 0x5d618c | 88 |
| expr_177 | ExprNode | None (ram, 0x32e4d0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x5d618c | 89 |
| expr_179 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x53, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x5d618c | 90 |
| expr_181 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x53, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x5d618c | 91 |
| expr_183 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (const, 0x53, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x5d618c | 92 |
| expr_185 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x53, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x5d618c | 93 |
| expr_187 | ExprNode | (ram, 0xcc2414, 4) (ram, 0xcc2414, 4), (const, 0x53, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x5d618c | 94 |
| expr_189 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (const, 0x53, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x5d618c | 95 |
| expr_191 | ExprNode | (ram, 0xd8c350, 4) (ram, 0xd8c350, 4), (const, 0x53, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x5d618c | 96 |
| expr_193 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0x53, 4) | — | — |
| stmt_194 | StmtNode | call | 0x5d6190 | 97 |
| expr_195 | ExprNode | None (ram, 0x32a360, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x5d6190 | 98 |
| expr_197 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x55, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x5d6190 | 99 |
| expr_199 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x55, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x5d6190 | 100 |
| expr_201 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (const, 0x55, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x5d6190 | 101 |
| expr_203 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x55, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x5d6190 | 102 |
| expr_205 | ExprNode | (ram, 0xcc2414, 4) (ram, 0xcc2414, 4), (const, 0x55, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x5d6190 | 103 |
| expr_207 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (const, 0x55, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x5d6190 | 104 |
| expr_209 | ExprNode | (ram, 0xd8c350, 4) (ram, 0xd8c350, 4), (const, 0x55, 4) | — | — |
| stmt_210 | StmtNode | assignment | 0x5d6190 | 105 |
| expr_211 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0x55, 4) | — | — |
| stmt_212 | StmtNode | call | 0x5d6194 | 106 |
| expr_213 | ExprNode | None (ram, 0x323b20, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x5d6194 | 107 |
| expr_215 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x57, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x5d6194 | 108 |
| expr_217 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x57, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x5d6194 | 109 |
| expr_219 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (const, 0x57, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x5d6194 | 110 |
| expr_221 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x57, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x5d6194 | 111 |
| expr_223 | ExprNode | (ram, 0xcc2414, 4) (ram, 0xcc2414, 4), (const, 0x57, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x5d6194 | 112 |
| expr_225 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (const, 0x57, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x5d6194 | 113 |
| expr_227 | ExprNode | (ram, 0xd8c350, 4) (ram, 0xd8c350, 4), (const, 0x57, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x5d6194 | 114 |
| expr_229 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0x57, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x5d619c | 115 |
| expr_231 | ExprNode | (unique, 0x31500, 1) (ram, 0x9be7ed, 1), (const, 0x0, 1) | — | — |
| stmt_232 | StmtNode | branch | 0x5d619c | 116 |
| expr_233 | ExprNode | None (ram, 0x5d62a0, 1), (unique, 0x31500, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x5d61ac | 117 |
| expr_235 | ExprNode | (unique, 0x31500, 1) (ram, 0xd20ed8, 1), (const, 0x0, 1) | — | — |
| stmt_236 | StmtNode | branch | 0x5d61ac | 118 |
| expr_237 | ExprNode | None (ram, 0x5d61b8, 1), (unique, 0x31500, 1) | — | — |
| stmt_238 | StmtNode | call | 0x5d61b0 | 119 |
| expr_239 | ExprNode | None (ram, 0x3212d0, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x5d61b0 | 120 |
| expr_241 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x66, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x5d61b0 | 121 |
| expr_243 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x66, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x5d61b0 | 122 |
| expr_245 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (const, 0x66, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x5d61b0 | 123 |
| expr_247 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x66, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x5d61b0 | 124 |
| expr_249 | ExprNode | (ram, 0xcc2414, 4) (ram, 0xcc2414, 4), (const, 0x66, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x5d61b0 | 125 |
| expr_251 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (const, 0x66, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x5d61b0 | 126 |
| expr_253 | ExprNode | (ram, 0xd8c350, 4) (ram, 0xd8c350, 4), (const, 0x66, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x5d61b0 | 127 |
| expr_255 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0x66, 4) | — | — |
| stmt_256 | StmtNode | branch | 0x5d61b4 | 128 |
| expr_257 | ExprNode | None (ram, 0x5d61cc, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x5d61c4 | 129 |
| expr_259 | ExprNode | (unique, 0x31500, 1) (ram, 0xa72de0, 1), (const, 0x0, 1) | — | — |
| stmt_260 | StmtNode | branch | 0x5d61c4 | 130 |
| expr_261 | ExprNode | None (ram, 0x5d61cc, 1), (unique, 0x31500, 1) | — | — |
| stmt_262 | StmtNode | call | 0x5d61c8 | 131 |
| expr_263 | ExprNode | None (ram, 0x3313c0, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x5d61c8 | 132 |
| expr_265 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x10b, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x5d61c8 | 133 |
| expr_267 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x10b, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x5d61c8 | 134 |
| expr_269 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (const, 0x10b, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x5d61c8 | 135 |
| expr_271 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x10b, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x5d61c8 | 136 |
| expr_273 | ExprNode | (ram, 0xcc2414, 4) (ram, 0xcc2414, 4), (const, 0x10b, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x5d61c8 | 137 |
| expr_275 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (const, 0x10b, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x5d61c8 | 138 |
| expr_277 | ExprNode | (ram, 0xd8c350, 4) (ram, 0xd8c350, 4), (const, 0x10b, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x5d61c8 | 139 |
| expr_279 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0x10b, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x5d61cc | 140 |
| expr_281 | ExprNode | (ram, 0x9be7ed, 1) (const, 0x0, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x5d61cc | 141 |
| expr_283 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (stack, 0xffff... | — | — |
| stmt_284 | StmtNode | assignment | 0x5d61cc | 142 |
| expr_285 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x5d61cc | 143 |
| expr_287 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x5d61cc | 144 |
| expr_289 | ExprNode | (ram, 0xcc2414, 4) (ram, 0xcc2414, 4), (ram, 0xcc2414, 4), (ram, 0xcc2414, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x5d61cc | 145 |
| expr_291 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1) | — | — |
| stmt_292 | StmtNode | assignment | 0x5d61cc | 146 |
| expr_293 | ExprNode | (ram, 0xd8c350, 4) (ram, 0xd8c350, 4), (ram, 0xd8c350, 4), (ram, 0xd8c350, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x5d61cc | 147 |
| expr_295 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1) | — | — |
| stmt_296 | StmtNode | call | 0x5d61d0 | 148 |
| expr_297 | ExprNode | None (ram, 0x31b4a0, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x5d61d0 | 149 |
| expr_299 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x6d, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x5d61d0 | 150 |
| expr_301 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x6d, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x5d61d0 | 151 |
| expr_303 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (const, 0x6d, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x5d61d0 | 152 |
| expr_305 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x6d, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x5d61d0 | 153 |
| expr_307 | ExprNode | (ram, 0xcc2414, 4) (ram, 0xcc2414, 4), (const, 0x6d, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x5d61d0 | 154 |
| expr_309 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (const, 0x6d, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x5d61d0 | 155 |
| expr_311 | ExprNode | (ram, 0xd8c350, 4) (ram, 0xd8c350, 4), (const, 0x6d, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x5d61d0 | 156 |
| expr_313 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0x6d, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x5d61d4 | 157 |
| expr_315 | ExprNode | (unique, 0x23700, 8) (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | — | — |
| stmt_316 | StmtNode | call | 0x5d61d8 | 158 |
| expr_317 | ExprNode | (register, 0x4000, 1) (ram, 0x322d70, 8), (unique, 0x23700, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x5d61d8 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x76, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x5d61d8 | 160 |
| expr_321 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x76, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x5d61d8 | 161 |
| expr_323 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (const, 0x76, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x5d61d8 | 162 |
| expr_325 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x76, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x5d61d8 | 163 |
| expr_327 | ExprNode | (ram, 0xcc2414, 4) (ram, 0xcc2414, 4), (const, 0x76, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x5d61d8 | 164 |
| expr_329 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (const, 0x76, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x5d61d8 | 165 |
| expr_331 | ExprNode | (ram, 0xd8c350, 4) (ram, 0xd8c350, 4), (const, 0x76, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x5d61d8 | 166 |
| expr_333 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0x76, 4) | — | — |
| stmt_334 | StmtNode | branch | 0x5d61dc | 167 |
| expr_335 | ExprNode | None (ram, 0x5d61e8, 1), (register, 0x4000, 1) | — | — |
| stmt_336 | StmtNode | call | 0x5d61e0 | 168 |
| expr_337 | ExprNode | None (ram, 0x31beb0, 8) | — | — |
| stmt_338 | StmtNode | assignment | 0x5d61e0 | 169 |
| expr_339 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0x7d, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x5d61e0 | 170 |
| expr_341 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (const, 0x7d, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x5d61e0 | 171 |
| expr_343 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0x7d, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x5d61e0 | 172 |
| expr_345 | ExprNode | (ram, 0xcc2414, 4) (ram, 0xcc2414, 4), (const, 0x7d, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x5d61e0 | 173 |
| expr_347 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (const, 0x7d, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x5d61e0 | 174 |
| expr_349 | ExprNode | (ram, 0xd8c350, 4) (ram, 0xd8c350, 4), (const, 0x7d, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x5d61e0 | 175 |
| expr_351 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0x7d, 4) | — | — |
| stmt_352 | StmtNode | branch | 0x5d61e4 | 176 |
| expr_353 | ExprNode | None (ram, 0x5d62a0, 1) | — | — |
| stmt_354 | StmtNode | assignment | 0x5d61f8 | 177 |
| expr_355 | ExprNode | (register, 0x40b8, 4) (const, 0x32, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x5d61fc | 178 |
| expr_357 | ExprNode | (unique, 0x23700, 8) (const, 0x850287, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x5d6200 | 179 |
| expr_359 | ExprNode | (unique, 0x23700, 8) (const, 0x85027f, 8) | — | — |
| stmt_360 | StmtNode | assignment | 0x5d6204 | 180 |
| expr_361 | ExprNode | (register, 0x40b8, 4) (register, 0x40b8, 4), (unique, 0x78c00, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x5d6204 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (stack, 0xffff... | — | — |
| stmt_364 | StmtNode | assignment | 0x5d6204 | 182 |
| expr_365 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1) | — | — |
| stmt_366 | StmtNode | assignment | 0x5d6204 | 183 |
| expr_367 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (ram, 0xa72de0, 1) | — | — |
| stmt_368 | StmtNode | assignment | 0x5d6204 | 184 |
| expr_369 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | — | — |
| stmt_370 | StmtNode | assignment | 0x5d6204 | 185 |
| expr_371 | ExprNode | (ram, 0xcc2414, 4) (ram, 0xcc2414, 4), (ram, 0xcc2414, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x5d6204 | 186 |
| expr_373 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1) | — | — |
| stmt_374 | StmtNode | assignment | 0x5d6204 | 187 |
| expr_375 | ExprNode | (ram, 0xd8c350, 4) (ram, 0xd8c350, 4), (ram, 0xd8c350, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x5d6204 | 188 |
| expr_377 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1) | — | — |
| stmt_378 | StmtNode | assignment | 0x5d6208 | 189 |
| expr_379 | ExprNode | (unique, 0x31500, 1) (stack, 0xffffffffffffffcc, 1), (const, 0x0, 1) | — | — |
| stmt_380 | StmtNode | branch | 0x5d6208 | 190 |
| expr_381 | ExprNode | None (ram, 0x5d621c, 1), (unique, 0x31500, 1) | — | — |
| stmt_382 | StmtNode | assignment | 0x5d6208 | 191 |
| expr_383 | ExprNode | (unique, 0x1000013d, 8) (unique, 0x23700, 8) | — | — |
| stmt_384 | StmtNode | branch | 0x5d6218 | 192 |
| expr_385 | ExprNode | None (ram, 0x5d6228, 1) | — | — |
| stmt_386 | StmtNode | assignment | 0x5d6218 | 193 |
| expr_387 | ExprNode | (unique, 0x10000135, 8) (unique, 0x23700, 8) | — | — |
| stmt_388 | StmtNode | assignment | 0x5d6228 | 194 |
| expr_389 | ExprNode | (register, 0x4008, 8) (unique, 0x10000135, 8), (unique, 0x1000013d, 8) | — | — |
| stmt_390 | StmtNode | call | 0x5d622c | 195 |
| expr_391 | ExprNode | None (ram, 0x32f5a0, 8), (unique, 0x1000011c, 8), (register, 0x4008, 8), (con... | — | — |
| stmt_392 | StmtNode | assignment | 0x5d622c | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffffcc, 1) (stack, 0xffffffffffffffcc, 1), (const, 0xc3, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x5d622c | 197 |
| expr_395 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0xc3, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x5d622c | 198 |
| expr_397 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (const, 0xc3, 4) | — | — |
| stmt_398 | StmtNode | assignment | 0x5d622c | 199 |
| expr_399 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0xc3, 4) | — | — |
| stmt_400 | StmtNode | assignment | 0x5d622c | 200 |
| expr_401 | ExprNode | (ram, 0xcc2414, 4) (ram, 0xcc2414, 4), (const, 0xc3, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x5d622c | 201 |
| expr_403 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (const, 0xc3, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x5d622c | 202 |
| expr_405 | ExprNode | (ram, 0xd8c350, 4) (ram, 0xd8c350, 4), (const, 0xc3, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x5d622c | 203 |
| expr_407 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0xc3, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x5d622c | 204 |
| expr_409 | ExprNode | (unique, 0x1000011c, 8) (const, 0x0, 8), (const, 0xd1de40, 8) | — | — |
| stmt_410 | StmtNode | assignment | 0x5d6230 | 205 |
| expr_411 | ExprNode | (unique, 0x78c00, 4) (register, 0x40b8, 4), (const, 0xffffffff, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x5d6234 | 206 |
| expr_413 | ExprNode | (unique, 0x31300, 1) (unique, 0x78c00, 4), (const, 0x0, 4) | — | — |
| stmt_414 | StmtNode | branch | 0x5d6234 | 207 |
| expr_415 | ExprNode | None (ram, 0x5d6204, 1), (unique, 0x31300, 1) | — | — |
| stmt_416 | StmtNode | call | 0x5d624c | 208 |
| expr_417 | ExprNode | None (ram, 0x329ce0, 8), (unique, 0x10000114, 8), (const, 0x0, 1), (const, 0x... | — | — |
| stmt_418 | StmtNode | assignment | 0x5d624c | 209 |
| expr_419 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0xd2, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x5d624c | 210 |
| expr_421 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (const, 0xd2, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x5d624c | 211 |
| expr_423 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0xd2, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x5d624c | 212 |
| expr_425 | ExprNode | (ram, 0xcc2414, 4) (ram, 0xcc2414, 4), (const, 0xd2, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x5d624c | 213 |
| expr_427 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (const, 0xd2, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x5d624c | 214 |
| expr_429 | ExprNode | (ram, 0xd8c350, 4) (ram, 0xd8c350, 4), (const, 0xd2, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x5d624c | 215 |
| expr_431 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0xd2, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x5d624c | 216 |
| expr_433 | ExprNode | (unique, 0x10000114, 8) (const, 0x0, 8), (const, 0xcba8d0, 8) | — | — |
| stmt_434 | StmtNode | call | 0x5d6250 | 217 |
| expr_435 | ExprNode | None (ram, 0x5d5ef4, 8) | — | — |
| stmt_436 | StmtNode | assignment | 0x5d6250 | 218 |
| expr_437 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0xd4, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x5d6250 | 219 |
| expr_439 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (const, 0xd4, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x5d6250 | 220 |
| expr_441 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0xd4, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x5d6250 | 221 |
| expr_443 | ExprNode | (ram, 0xcc2414, 4) (ram, 0xcc2414, 4), (const, 0xd4, 4) | — | — |
| stmt_444 | StmtNode | assignment | 0x5d6250 | 222 |
| expr_445 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (const, 0xd4, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x5d6250 | 223 |
| expr_447 | ExprNode | (ram, 0xd8c350, 4) (ram, 0xd8c350, 4), (const, 0xd4, 4) | — | — |
| stmt_448 | StmtNode | assignment | 0x5d6250 | 224 |
| expr_449 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0xd4, 4) | — | — |
| stmt_450 | StmtNode | call | 0x5d6254 | 225 |
| expr_451 | ExprNode | None (ram, 0x31f1d0, 8) | — | — |
| stmt_452 | StmtNode | assignment | 0x5d6254 | 226 |
| expr_453 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0xd6, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x5d6254 | 227 |
| expr_455 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (const, 0xd6, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x5d6254 | 228 |
| expr_457 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0xd6, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x5d6254 | 229 |
| expr_459 | ExprNode | (ram, 0xcc2414, 4) (ram, 0xcc2414, 4), (const, 0xd6, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x5d6254 | 230 |
| expr_461 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (const, 0xd6, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x5d6254 | 231 |
| expr_463 | ExprNode | (ram, 0xd8c350, 4) (ram, 0xd8c350, 4), (const, 0xd6, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x5d6254 | 232 |
| expr_465 | ExprNode | (ram, 0xd9ae20, 1) (ram, 0xd9ae20, 1), (const, 0xd6, 4) | — | — |
| stmt_466 | StmtNode | call | 0x5d6258 | 233 |
| expr_467 | ExprNode | None (ram, 0x3292d0, 8) | — | — |
| stmt_468 | StmtNode | assignment | 0x5d6258 | 234 |
| expr_469 | ExprNode | (ram, 0x9be7ed, 1) (ram, 0x9be7ed, 1), (const, 0xd8, 4) | — | — |
| stmt_470 | StmtNode | assignment | 0x5d6258 | 235 |
| expr_471 | ExprNode | (ram, 0xa72de0, 1) (ram, 0xa72de0, 1), (const, 0xd8, 4) | — | — |
| stmt_472 | StmtNode | assignment | 0x5d6258 | 236 |
| expr_473 | ExprNode | (ram, 0xcc2410, 1) (ram, 0xcc2410, 1), (const, 0xd8, 4) | — | — |
| stmt_474 | StmtNode | assignment | 0x5d6258 | 237 |
| expr_475 | ExprNode | (ram, 0xcc2414, 4) (ram, 0xcc2414, 4), (const, 0xd8, 4) | — | — |
| stmt_476 | StmtNode | assignment | 0x5d6258 | 238 |
| expr_477 | ExprNode | (ram, 0xd20ed8, 1) (ram, 0xd20ed8, 1), (const, 0xd8, 4) | — | — |
| stmt_478 | StmtNode | assignment | 0x5d6258 | 239 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x5d611c | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc8, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc8, 8) | inferred |
| 1 | 0x5d6130 | (ram, 0x327980, 8)((unique, 0x23700, 8), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1), (const, 0xff, 1)) |  | (ram, 0x327980, 8), (unique, 0x23700, 8), (const, 0xff, 1), (const,... | inferred |
| 2 | 0x5d6130 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x30, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x30, 4) | inferred |
| 3 | 0x5d6130 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x30, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x30, 4) | inferred |
| 4 | 0x5d6130 | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x30, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x30, 4) | inferred |
| 5 | 0x5d6130 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x30, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x30, 4) | inferred |
| 6 | 0x5d6130 | (ram, 0xcc2414, 4) = indirect((ram, 0xcc2414, 4), (const, 0x30, 4)) | (ram, 0xcc2414, 4) | (ram, 0xcc2414, 4), (const, 0x30, 4) | inferred |
| 7 | 0x5d6130 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x30, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x30, 4) | inferred |
| 8 | 0x5d6130 | (ram, 0xd8c350, 4) = indirect((ram, 0xd8c350, 4), (const, 0x30, 4)) | (ram, 0xd8c350, 4) | (ram, 0xd8c350, 4), (const, 0x30, 4) | inferred |
| 9 | 0x5d6130 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x30, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x30, 4) | inferred |
| 10 | 0x5d6134 | (ram, 0x3292d0, 8)() |  | (ram, 0x3292d0, 8) | inferred |
| 11 | 0x5d6134 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x32, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x32, 4) | inferred |
| 12 | 0x5d6134 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x32, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x32, 4) | inferred |
| 13 | 0x5d6134 | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x32, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x32, 4) | inferred |
| 14 | 0x5d6134 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x32, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x32, 4) | inferred |
| 15 | 0x5d6134 | (ram, 0xcc2414, 4) = indirect((ram, 0xcc2414, 4), (const, 0x32, 4)) | (ram, 0xcc2414, 4) | (ram, 0xcc2414, 4), (const, 0x32, 4) | inferred |
| 16 | 0x5d6134 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x32, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x32, 4) | inferred |
| 17 | 0x5d6134 | (ram, 0xd8c350, 4) = indirect((ram, 0xd8c350, 4), (const, 0x32, 4)) | (ram, 0xd8c350, 4) | (ram, 0xd8c350, 4), (const, 0x32, 4) | inferred |
| 18 | 0x5d6134 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x32, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x32, 4) | inferred |
| 19 | 0x5d614c | (ram, 0xd8c350, 4) = copy((const, 0x0, 4)) | (ram, 0xd8c350, 4) | (const, 0x0, 4) | inferred |
| 20 | 0x5d6150 | (unique, 0x31500, 1) = int_notequal((ram, 0x9be7ed, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9be7ed, 1), (const, 0x0, 1) | inferred |
| 21 | 0x5d6150 | if ((unique, 0x31500, 1)) goto (ram, 0x5d6188, 1) |  | (ram, 0x5d6188, 1), (unique, 0x31500, 1) | inferred |
| 22 | 0x5d6160 | (unique, 0x31500, 1) = int_equal((ram, 0xd20ed8, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd20ed8, 1), (const, 0x0, 1) | inferred |
| 23 | 0x5d6160 | if ((unique, 0x31500, 1)) goto (ram, 0x5d616c, 1) |  | (ram, 0x5d616c, 1), (unique, 0x31500, 1) | inferred |
| 24 | 0x5d6164 | (ram, 0x3212d0, 8)() |  | (ram, 0x3212d0, 8) | inferred |
| 25 | 0x5d6164 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x4a, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x4a, 4) | inferred |
| 26 | 0x5d6164 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x4a, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x4a, 4) | inferred |
| 27 | 0x5d6164 | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x4a, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x4a, 4) | inferred |
| 28 | 0x5d6164 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x4a, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x4a, 4) | inferred |
| 29 | 0x5d6164 | (ram, 0xcc2414, 4) = indirect((ram, 0xcc2414, 4), (const, 0x4a, 4)) | (ram, 0xcc2414, 4) | (ram, 0xcc2414, 4), (const, 0x4a, 4) | inferred |
| 30 | 0x5d6164 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x4a, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x4a, 4) | inferred |
| 31 | 0x5d6164 | (ram, 0xd8c350, 4) = indirect((ram, 0xd8c350, 4), (const, 0x4a, 4)) | (ram, 0xd8c350, 4) | (ram, 0xd8c350, 4), (const, 0x4a, 4) | inferred |
| 32 | 0x5d6164 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x4a, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x4a, 4) | inferred |
| 33 | 0x5d6168 | branch((ram, 0x5d6180, 1)) |  | (ram, 0x5d6180, 1) | inferred |
| 34 | 0x5d6178 | (unique, 0x31500, 1) = int_notequal((ram, 0xa72de0, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa72de0, 1), (const, 0x0, 1) | inferred |
| 35 | 0x5d6178 | if ((unique, 0x31500, 1)) goto (ram, 0x5d6180, 1) |  | (ram, 0x5d6180, 1), (unique, 0x31500, 1) | inferred |
| 36 | 0x5d617c | (ram, 0x3313c0, 8)() |  | (ram, 0x3313c0, 8) | inferred |
| 37 | 0x5d617c | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x115, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x115, 4) | inferred |
| 38 | 0x5d617c | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x115, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x115, 4) | inferred |
| 39 | 0x5d617c | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x115, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x115, 4) | inferred |
| 40 | 0x5d617c | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x115, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x115, 4) | inferred |
| 41 | 0x5d617c | (ram, 0xcc2414, 4) = indirect((ram, 0xcc2414, 4), (const, 0x115, 4)) | (ram, 0xcc2414, 4) | (ram, 0xcc2414, 4), (const, 0x115, 4) | inferred |
| 42 | 0x5d617c | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x115, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x115, 4) | inferred |
| 43 | 0x5d617c | (ram, 0xd8c350, 4) = indirect((ram, 0xd8c350, 4), (const, 0x115, 4)) | (ram, 0xd8c350, 4) | (ram, 0xd8c350, 4), (const, 0x115, 4) | inferred |
| 44 | 0x5d617c | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x115, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x115, 4) | inferred |
| 45 | 0x5d6180 | (ram, 0x32a290, 8)() |  | (ram, 0x32a290, 8) | inferred |
| 46 | 0x5d6180 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x4d, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x4d, 4) | inferred |
| 47 | 0x5d6180 | (stack, 0xffffffffffffffcc, 1) = phi((stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1), (st... | inferred |
| 48 | 0x5d6180 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x4d, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x4d, 4) | inferred |
| 49 | 0x5d6180 | (ram, 0x9be7ed, 1) = phi((ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1) | inferred |
| 50 | 0x5d6180 | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x4d, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x4d, 4) | inferred |
| 51 | 0x5d6180 | (ram, 0xa72de0, 1) = phi((ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1) | inferred |
| 52 | 0x5d6180 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x4d, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x4d, 4) | inferred |
| 53 | 0x5d6180 | (ram, 0xcc2410, 1) = phi((ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | inferred |
| 54 | 0x5d6180 | (ram, 0xcc2414, 4) = indirect((ram, 0xcc2414, 4), (const, 0x4d, 4)) | (ram, 0xcc2414, 4) | (ram, 0xcc2414, 4), (const, 0x4d, 4) | inferred |
| 55 | 0x5d6180 | (ram, 0xcc2414, 4) = phi((ram, 0xcc2414, 4), (ram, 0xcc2414, 4), (ram, 0xcc2414, 4)) | (ram, 0xcc2414, 4) | (ram, 0xcc2414, 4), (ram, 0xcc2414, 4), (ram, 0xcc2414, 4) | inferred |
| 56 | 0x5d6180 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x4d, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x4d, 4) | inferred |
| 57 | 0x5d6180 | (ram, 0xd20ed8, 1) = phi((ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1) | inferred |
| 58 | 0x5d6180 | (ram, 0xd8c350, 4) = indirect((ram, 0xd8c350, 4), (const, 0x4d, 4)) | (ram, 0xd8c350, 4) | (ram, 0xd8c350, 4), (const, 0x4d, 4) | inferred |
| 59 | 0x5d6180 | (ram, 0xd8c350, 4) = phi((ram, 0xd8c350, 4), (ram, 0xd8c350, 4), (ram, 0xd8c350, 4)) | (ram, 0xd8c350, 4) | (ram, 0xd8c350, 4), (ram, 0xd8c350, 4), (ram, 0xd8c350, 4) | inferred |
| 60 | 0x5d6180 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x4d, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x4d, 4) | inferred |
| 61 | 0x5d6180 | (ram, 0xd9ae20, 1) = phi((ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1) | inferred |
| 62 | 0x5d6184 | (ram, 0x320b60, 8)() |  | (ram, 0x320b60, 8) | inferred |
| 63 | 0x5d6184 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x4f, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x4f, 4) | inferred |
| 64 | 0x5d6184 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x4f, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x4f, 4) | inferred |
| 65 | 0x5d6184 | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x4f, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x4f, 4) | inferred |
| 66 | 0x5d6184 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x4f, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x4f, 4) | inferred |
| 67 | 0x5d6184 | (ram, 0xcc2414, 4) = indirect((ram, 0xcc2414, 4), (const, 0x4f, 4)) | (ram, 0xcc2414, 4) | (ram, 0xcc2414, 4), (const, 0x4f, 4) | inferred |
| 68 | 0x5d6184 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x4f, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x4f, 4) | inferred |
| 69 | 0x5d6184 | (ram, 0xd8c350, 4) = indirect((ram, 0xd8c350, 4), (const, 0x4f, 4)) | (ram, 0xd8c350, 4) | (ram, 0xd8c350, 4), (const, 0x4f, 4) | inferred |
| 70 | 0x5d6184 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x4f, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x4f, 4) | inferred |
| 71 | 0x5d6188 | (ram, 0x5d5cf0, 8)() |  | (ram, 0x5d5cf0, 8) | inferred |
| 72 | 0x5d6188 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x51, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x51, 4) | inferred |
| 73 | 0x5d6188 | (stack, 0xffffffffffffffcc, 1) = phi((stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1) | inferred |
| 74 | 0x5d6188 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x51, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x51, 4) | inferred |
| 75 | 0x5d6188 | (ram, 0x9be7ed, 1) = phi((ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1) | inferred |
| 76 | 0x5d6188 | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x51, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x51, 4) | inferred |
| 77 | 0x5d6188 | (ram, 0xa72de0, 1) = phi((ram, 0xa72de0, 1), (ram, 0xa72de0, 1)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (ram, 0xa72de0, 1) | inferred |
| 78 | 0x5d6188 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x51, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x51, 4) | inferred |
| 79 | 0x5d6188 | (ram, 0xcc2410, 1) = phi((ram, 0xcc2410, 1), (ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | inferred |
| 80 | 0x5d6188 | (ram, 0xcc2414, 4) = indirect((ram, 0xcc2414, 4), (const, 0x51, 4)) | (ram, 0xcc2414, 4) | (ram, 0xcc2414, 4), (const, 0x51, 4) | inferred |
| 81 | 0x5d6188 | (ram, 0xcc2414, 4) = phi((ram, 0xcc2414, 4), (ram, 0xcc2414, 4)) | (ram, 0xcc2414, 4) | (ram, 0xcc2414, 4), (ram, 0xcc2414, 4) | inferred |
| 82 | 0x5d6188 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x51, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x51, 4) | inferred |
| 83 | 0x5d6188 | (ram, 0xd20ed8, 1) = phi((ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1) | inferred |
| 84 | 0x5d6188 | (ram, 0xd8c350, 4) = indirect((ram, 0xd8c350, 4), (const, 0x51, 4)) | (ram, 0xd8c350, 4) | (ram, 0xd8c350, 4), (const, 0x51, 4) | inferred |
| 85 | 0x5d6188 | (ram, 0xd8c350, 4) = phi((ram, 0xd8c350, 4), (ram, 0xd8c350, 4)) | (ram, 0xd8c350, 4) | (ram, 0xd8c350, 4), (ram, 0xd8c350, 4) | inferred |
| 86 | 0x5d6188 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x51, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x51, 4) | inferred |
| 87 | 0x5d6188 | (ram, 0xd9ae20, 1) = phi((ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1) | inferred |
| 88 | 0x5d618c | (ram, 0x32e4d0, 8)() |  | (ram, 0x32e4d0, 8) | inferred |
| 89 | 0x5d618c | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x53, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x53, 4) | inferred |
| 90 | 0x5d618c | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x53, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x53, 4) | inferred |
| 91 | 0x5d618c | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x53, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x53, 4) | inferred |
| 92 | 0x5d618c | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x53, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x53, 4) | inferred |
| 93 | 0x5d618c | (ram, 0xcc2414, 4) = indirect((ram, 0xcc2414, 4), (const, 0x53, 4)) | (ram, 0xcc2414, 4) | (ram, 0xcc2414, 4), (const, 0x53, 4) | inferred |
| 94 | 0x5d618c | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x53, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x53, 4) | inferred |
| 95 | 0x5d618c | (ram, 0xd8c350, 4) = indirect((ram, 0xd8c350, 4), (const, 0x53, 4)) | (ram, 0xd8c350, 4) | (ram, 0xd8c350, 4), (const, 0x53, 4) | inferred |
| 96 | 0x5d618c | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x53, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x53, 4) | inferred |
| 97 | 0x5d6190 | (ram, 0x32a360, 8)() |  | (ram, 0x32a360, 8) | inferred |
| 98 | 0x5d6190 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x55, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x55, 4) | inferred |
| 99 | 0x5d6190 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x55, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x55, 4) | inferred |
| 100 | 0x5d6190 | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x55, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x55, 4) | inferred |
| 101 | 0x5d6190 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x55, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x55, 4) | inferred |
| 102 | 0x5d6190 | (ram, 0xcc2414, 4) = indirect((ram, 0xcc2414, 4), (const, 0x55, 4)) | (ram, 0xcc2414, 4) | (ram, 0xcc2414, 4), (const, 0x55, 4) | inferred |
| 103 | 0x5d6190 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x55, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x55, 4) | inferred |
| 104 | 0x5d6190 | (ram, 0xd8c350, 4) = indirect((ram, 0xd8c350, 4), (const, 0x55, 4)) | (ram, 0xd8c350, 4) | (ram, 0xd8c350, 4), (const, 0x55, 4) | inferred |
| 105 | 0x5d6190 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x55, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x55, 4) | inferred |
| 106 | 0x5d6194 | (ram, 0x323b20, 8)() |  | (ram, 0x323b20, 8) | inferred |
| 107 | 0x5d6194 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x57, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x57, 4) | inferred |
| 108 | 0x5d6194 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x57, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x57, 4) | inferred |
| 109 | 0x5d6194 | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x57, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x57, 4) | inferred |
| 110 | 0x5d6194 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x57, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x57, 4) | inferred |
| 111 | 0x5d6194 | (ram, 0xcc2414, 4) = indirect((ram, 0xcc2414, 4), (const, 0x57, 4)) | (ram, 0xcc2414, 4) | (ram, 0xcc2414, 4), (const, 0x57, 4) | inferred |
| 112 | 0x5d6194 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x57, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x57, 4) | inferred |
| 113 | 0x5d6194 | (ram, 0xd8c350, 4) = indirect((ram, 0xd8c350, 4), (const, 0x57, 4)) | (ram, 0xd8c350, 4) | (ram, 0xd8c350, 4), (const, 0x57, 4) | inferred |
| 114 | 0x5d6194 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x57, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x57, 4) | inferred |
| 115 | 0x5d619c | (unique, 0x31500, 1) = int_notequal((ram, 0x9be7ed, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0x9be7ed, 1), (const, 0x0, 1) | inferred |
| 116 | 0x5d619c | if ((unique, 0x31500, 1)) goto (ram, 0x5d62a0, 1) |  | (ram, 0x5d62a0, 1), (unique, 0x31500, 1) | inferred |
| 117 | 0x5d61ac | (unique, 0x31500, 1) = int_equal((ram, 0xd20ed8, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd20ed8, 1), (const, 0x0, 1) | inferred |
| 118 | 0x5d61ac | if ((unique, 0x31500, 1)) goto (ram, 0x5d61b8, 1) |  | (ram, 0x5d61b8, 1), (unique, 0x31500, 1) | inferred |
| 119 | 0x5d61b0 | (ram, 0x3212d0, 8)() |  | (ram, 0x3212d0, 8) | inferred |
| 120 | 0x5d61b0 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x66, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x66, 4) | inferred |
| 121 | 0x5d61b0 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x66, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x66, 4) | inferred |
| 122 | 0x5d61b0 | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x66, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x66, 4) | inferred |
| 123 | 0x5d61b0 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x66, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x66, 4) | inferred |
| 124 | 0x5d61b0 | (ram, 0xcc2414, 4) = indirect((ram, 0xcc2414, 4), (const, 0x66, 4)) | (ram, 0xcc2414, 4) | (ram, 0xcc2414, 4), (const, 0x66, 4) | inferred |
| 125 | 0x5d61b0 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x66, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x66, 4) | inferred |
| 126 | 0x5d61b0 | (ram, 0xd8c350, 4) = indirect((ram, 0xd8c350, 4), (const, 0x66, 4)) | (ram, 0xd8c350, 4) | (ram, 0xd8c350, 4), (const, 0x66, 4) | inferred |
| 127 | 0x5d61b0 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x66, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x66, 4) | inferred |
| 128 | 0x5d61b4 | branch((ram, 0x5d61cc, 1)) |  | (ram, 0x5d61cc, 1) | inferred |
| 129 | 0x5d61c4 | (unique, 0x31500, 1) = int_notequal((ram, 0xa72de0, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xa72de0, 1), (const, 0x0, 1) | inferred |
| 130 | 0x5d61c4 | if ((unique, 0x31500, 1)) goto (ram, 0x5d61cc, 1) |  | (ram, 0x5d61cc, 1), (unique, 0x31500, 1) | inferred |
| 131 | 0x5d61c8 | (ram, 0x3313c0, 8)() |  | (ram, 0x3313c0, 8) | inferred |
| 132 | 0x5d61c8 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x10b, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x10b, 4) | inferred |
| 133 | 0x5d61c8 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x10b, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x10b, 4) | inferred |
| 134 | 0x5d61c8 | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x10b, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x10b, 4) | inferred |
| 135 | 0x5d61c8 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x10b, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x10b, 4) | inferred |
| 136 | 0x5d61c8 | (ram, 0xcc2414, 4) = indirect((ram, 0xcc2414, 4), (const, 0x10b, 4)) | (ram, 0xcc2414, 4) | (ram, 0xcc2414, 4), (const, 0x10b, 4) | inferred |
| 137 | 0x5d61c8 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x10b, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x10b, 4) | inferred |
| 138 | 0x5d61c8 | (ram, 0xd8c350, 4) = indirect((ram, 0xd8c350, 4), (const, 0x10b, 4)) | (ram, 0xd8c350, 4) | (ram, 0xd8c350, 4), (const, 0x10b, 4) | inferred |
| 139 | 0x5d61c8 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x10b, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x10b, 4) | inferred |
| 140 | 0x5d61cc | (ram, 0x9be7ed, 1) = copy((const, 0x0, 1)) | (ram, 0x9be7ed, 1) | (const, 0x0, 1) | inferred |
| 141 | 0x5d61cc | (stack, 0xffffffffffffffcc, 1) = phi((stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1), (st... | inferred |
| 142 | 0x5d61cc | (ram, 0xa72de0, 1) = phi((ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1) | inferred |
| 143 | 0x5d61cc | (ram, 0xcc2410, 1) = phi((ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | inferred |
| 144 | 0x5d61cc | (ram, 0xcc2414, 4) = phi((ram, 0xcc2414, 4), (ram, 0xcc2414, 4), (ram, 0xcc2414, 4)) | (ram, 0xcc2414, 4) | (ram, 0xcc2414, 4), (ram, 0xcc2414, 4), (ram, 0xcc2414, 4) | inferred |
| 145 | 0x5d61cc | (ram, 0xd20ed8, 1) = phi((ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1) | inferred |
| 146 | 0x5d61cc | (ram, 0xd8c350, 4) = phi((ram, 0xd8c350, 4), (ram, 0xd8c350, 4), (ram, 0xd8c350, 4)) | (ram, 0xd8c350, 4) | (ram, 0xd8c350, 4), (ram, 0xd8c350, 4), (ram, 0xd8c350, 4) | inferred |
| 147 | 0x5d61cc | (ram, 0xd9ae20, 1) = phi((ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1) | inferred |
| 148 | 0x5d61d0 | (ram, 0x31b4a0, 8)() |  | (ram, 0x31b4a0, 8) | inferred |
| 149 | 0x5d61d0 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x6d, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x6d, 4) | inferred |
| 150 | 0x5d61d0 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x6d, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x6d, 4) | inferred |
| 151 | 0x5d61d0 | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x6d, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x6d, 4) | inferred |
| 152 | 0x5d61d0 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x6d, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x6d, 4) | inferred |
| 153 | 0x5d61d0 | (ram, 0xcc2414, 4) = indirect((ram, 0xcc2414, 4), (const, 0x6d, 4)) | (ram, 0xcc2414, 4) | (ram, 0xcc2414, 4), (const, 0x6d, 4) | inferred |
| 154 | 0x5d61d0 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x6d, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x6d, 4) | inferred |
| 155 | 0x5d61d0 | (ram, 0xd8c350, 4) = indirect((ram, 0xd8c350, 4), (const, 0x6d, 4)) | (ram, 0xd8c350, 4) | (ram, 0xd8c350, 4), (const, 0x6d, 4) | inferred |
| 156 | 0x5d61d0 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x6d, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x6d, 4) | inferred |
| 157 | 0x5d61d4 | (unique, 0x23700, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffcc, 8)) | (unique, 0x23700, 8) | (register, 0x8, 8), (const, 0xffffffffffffffcc, 8) | inferred |
| 158 | 0x5d61d8 | (register, 0x4000, 1) = (ram, 0x322d70, 8)((unique, 0x23700, 8)) | (register, 0x4000, 1) | (ram, 0x322d70, 8), (unique, 0x23700, 8) | inferred |
| 159 | 0x5d61d8 | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0x76, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x76, 4) | inferred |
| 160 | 0x5d61d8 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x76, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x76, 4) | inferred |
| 161 | 0x5d61d8 | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x76, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x76, 4) | inferred |
| 162 | 0x5d61d8 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x76, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x76, 4) | inferred |
| 163 | 0x5d61d8 | (ram, 0xcc2414, 4) = indirect((ram, 0xcc2414, 4), (const, 0x76, 4)) | (ram, 0xcc2414, 4) | (ram, 0xcc2414, 4), (const, 0x76, 4) | inferred |
| 164 | 0x5d61d8 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x76, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x76, 4) | inferred |
| 165 | 0x5d61d8 | (ram, 0xd8c350, 4) = indirect((ram, 0xd8c350, 4), (const, 0x76, 4)) | (ram, 0xd8c350, 4) | (ram, 0xd8c350, 4), (const, 0x76, 4) | inferred |
| 166 | 0x5d61d8 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x76, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x76, 4) | inferred |
| 167 | 0x5d61dc | if ((register, 0x4000, 1)) goto (ram, 0x5d61e8, 1) |  | (ram, 0x5d61e8, 1), (register, 0x4000, 1) | inferred |
| 168 | 0x5d61e0 | (ram, 0x31beb0, 8)() |  | (ram, 0x31beb0, 8) | inferred |
| 169 | 0x5d61e0 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x7d, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x7d, 4) | inferred |
| 170 | 0x5d61e0 | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x7d, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x7d, 4) | inferred |
| 171 | 0x5d61e0 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x7d, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x7d, 4) | inferred |
| 172 | 0x5d61e0 | (ram, 0xcc2414, 4) = indirect((ram, 0xcc2414, 4), (const, 0x7d, 4)) | (ram, 0xcc2414, 4) | (ram, 0xcc2414, 4), (const, 0x7d, 4) | inferred |
| 173 | 0x5d61e0 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x7d, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x7d, 4) | inferred |
| 174 | 0x5d61e0 | (ram, 0xd8c350, 4) = indirect((ram, 0xd8c350, 4), (const, 0x7d, 4)) | (ram, 0xd8c350, 4) | (ram, 0xd8c350, 4), (const, 0x7d, 4) | inferred |
| 175 | 0x5d61e0 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x7d, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x7d, 4) | inferred |
| 176 | 0x5d61e4 | branch((ram, 0x5d62a0, 1)) |  | (ram, 0x5d62a0, 1) | inferred |
| 177 | 0x5d61f8 | (register, 0x40b8, 4) = copy((const, 0x32, 4)) | (register, 0x40b8, 4) | (const, 0x32, 4) | inferred |
| 178 | 0x5d61fc | (unique, 0x23700, 8) = copy((const, 0x850287, 8)) | (unique, 0x23700, 8) | (const, 0x850287, 8) | inferred |
| 179 | 0x5d6200 | (unique, 0x23700, 8) = copy((const, 0x85027f, 8)) | (unique, 0x23700, 8) | (const, 0x85027f, 8) | inferred |
| 180 | 0x5d6204 | (register, 0x40b8, 4) = phi((register, 0x40b8, 4), (unique, 0x78c00, 4)) | (register, 0x40b8, 4) | (register, 0x40b8, 4), (unique, 0x78c00, 4) | inferred |
| 181 | 0x5d6204 | (stack, 0xffffffffffffffcc, 1) = phi((stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (stack, 0xffffffffffffffcc, 1) | inferred |
| 182 | 0x5d6204 | (ram, 0x9be7ed, 1) = phi((ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1) | inferred |
| 183 | 0x5d6204 | (ram, 0xa72de0, 1) = phi((ram, 0xa72de0, 1), (ram, 0xa72de0, 1)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (ram, 0xa72de0, 1) | inferred |
| 184 | 0x5d6204 | (ram, 0xcc2410, 1) = phi((ram, 0xcc2410, 1), (ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (ram, 0xcc2410, 1) | inferred |
| 185 | 0x5d6204 | (ram, 0xcc2414, 4) = phi((ram, 0xcc2414, 4), (ram, 0xcc2414, 4)) | (ram, 0xcc2414, 4) | (ram, 0xcc2414, 4), (ram, 0xcc2414, 4) | inferred |
| 186 | 0x5d6204 | (ram, 0xd20ed8, 1) = phi((ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1) | inferred |
| 187 | 0x5d6204 | (ram, 0xd8c350, 4) = phi((ram, 0xd8c350, 4), (ram, 0xd8c350, 4)) | (ram, 0xd8c350, 4) | (ram, 0xd8c350, 4), (ram, 0xd8c350, 4) | inferred |
| 188 | 0x5d6204 | (ram, 0xd9ae20, 1) = phi((ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1) | inferred |
| 189 | 0x5d6208 | (unique, 0x31500, 1) = int_notequal((stack, 0xffffffffffffffcc, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0x0, 1) | inferred |
| 190 | 0x5d6208 | if ((unique, 0x31500, 1)) goto (ram, 0x5d621c, 1) |  | (ram, 0x5d621c, 1), (unique, 0x31500, 1) | inferred |
| 191 | 0x5d6208 | (unique, 0x1000013d, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000013d, 8) | (unique, 0x23700, 8) | inferred |
| 192 | 0x5d6218 | branch((ram, 0x5d6228, 1)) |  | (ram, 0x5d6228, 1) | inferred |
| 193 | 0x5d6218 | (unique, 0x10000135, 8) = copy((unique, 0x23700, 8)) | (unique, 0x10000135, 8) | (unique, 0x23700, 8) | inferred |
| 194 | 0x5d6228 | (register, 0x4008, 8) = phi((unique, 0x10000135, 8), (unique, 0x1000013d, 8)) | (register, 0x4008, 8) | (unique, 0x10000135, 8), (unique, 0x1000013d, 8) | inferred |
| 195 | 0x5d622c | (ram, 0x32f5a0, 8)((unique, 0x1000011c, 8), (register, 0x4008, 8), (const, 0x1, 1), (const, 0x0, 1)) |  | (ram, 0x32f5a0, 8), (unique, 0x1000011c, 8), (register, 0x4008, 8),... | inferred |
| 196 | 0x5d622c | (stack, 0xffffffffffffffcc, 1) = indirect((stack, 0xffffffffffffffcc, 1), (const, 0xc3, 4)) | (stack, 0xffffffffffffffcc, 1) | (stack, 0xffffffffffffffcc, 1), (const, 0xc3, 4) | inferred |
| 197 | 0x5d622c | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0xc3, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0xc3, 4) | inferred |
| 198 | 0x5d622c | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0xc3, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0xc3, 4) | inferred |
| 199 | 0x5d622c | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0xc3, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0xc3, 4) | inferred |
| 200 | 0x5d622c | (ram, 0xcc2414, 4) = indirect((ram, 0xcc2414, 4), (const, 0xc3, 4)) | (ram, 0xcc2414, 4) | (ram, 0xcc2414, 4), (const, 0xc3, 4) | inferred |
| 201 | 0x5d622c | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0xc3, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0xc3, 4) | inferred |
| 202 | 0x5d622c | (ram, 0xd8c350, 4) = indirect((ram, 0xd8c350, 4), (const, 0xc3, 4)) | (ram, 0xd8c350, 4) | (ram, 0xd8c350, 4), (const, 0xc3, 4) | inferred |
| 203 | 0x5d622c | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0xc3, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0xc3, 4) | inferred |
| 204 | 0x5d622c | (unique, 0x1000011c, 8) = ptrsub((const, 0x0, 8), (const, 0xd1de40, 8)) | (unique, 0x1000011c, 8) | (const, 0x0, 8), (const, 0xd1de40, 8) | inferred |
| 205 | 0x5d6230 | (unique, 0x78c00, 4) = (register, 0x40b8, 4) + (const, 0xffffffff, 4) | (unique, 0x78c00, 4) | (register, 0x40b8, 4), (const, 0xffffffff, 4) | exact |
| 206 | 0x5d6234 | (unique, 0x31300, 1) = int_notequal((unique, 0x78c00, 4), (const, 0x0, 4)) | (unique, 0x31300, 1) | (unique, 0x78c00, 4), (const, 0x0, 4) | inferred |
| 207 | 0x5d6234 | if ((unique, 0x31300, 1)) goto (ram, 0x5d6204, 1) |  | (ram, 0x5d6204, 1), (unique, 0x31300, 1) | inferred |
| 208 | 0x5d624c | (ram, 0x329ce0, 8)((unique, 0x10000114, 8), (const, 0x0, 1), (const, 0x0, 1), (const, 0x0, 1)) |  | (ram, 0x329ce0, 8), (unique, 0x10000114, 8), (const, 0x0, 1), (cons... | inferred |
| 209 | 0x5d624c | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0xd2, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0xd2, 4) | inferred |
| 210 | 0x5d624c | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0xd2, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0xd2, 4) | inferred |
| 211 | 0x5d624c | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0xd2, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0xd2, 4) | inferred |
| 212 | 0x5d624c | (ram, 0xcc2414, 4) = indirect((ram, 0xcc2414, 4), (const, 0xd2, 4)) | (ram, 0xcc2414, 4) | (ram, 0xcc2414, 4), (const, 0xd2, 4) | inferred |
| 213 | 0x5d624c | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0xd2, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0xd2, 4) | inferred |
| 214 | 0x5d624c | (ram, 0xd8c350, 4) = indirect((ram, 0xd8c350, 4), (const, 0xd2, 4)) | (ram, 0xd8c350, 4) | (ram, 0xd8c350, 4), (const, 0xd2, 4) | inferred |
| 215 | 0x5d624c | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0xd2, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0xd2, 4) | inferred |
| 216 | 0x5d624c | (unique, 0x10000114, 8) = ptrsub((const, 0x0, 8), (const, 0xcba8d0, 8)) | (unique, 0x10000114, 8) | (const, 0x0, 8), (const, 0xcba8d0, 8) | inferred |
| 217 | 0x5d6250 | (ram, 0x5d5ef4, 8)() |  | (ram, 0x5d5ef4, 8) | inferred |
| 218 | 0x5d6250 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0xd4, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0xd4, 4) | inferred |
| 219 | 0x5d6250 | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0xd4, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0xd4, 4) | inferred |
| 220 | 0x5d6250 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0xd4, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0xd4, 4) | inferred |
| 221 | 0x5d6250 | (ram, 0xcc2414, 4) = indirect((ram, 0xcc2414, 4), (const, 0xd4, 4)) | (ram, 0xcc2414, 4) | (ram, 0xcc2414, 4), (const, 0xd4, 4) | inferred |
| 222 | 0x5d6250 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0xd4, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0xd4, 4) | inferred |
| 223 | 0x5d6250 | (ram, 0xd8c350, 4) = indirect((ram, 0xd8c350, 4), (const, 0xd4, 4)) | (ram, 0xd8c350, 4) | (ram, 0xd8c350, 4), (const, 0xd4, 4) | inferred |
| 224 | 0x5d6250 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0xd4, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0xd4, 4) | inferred |
| 225 | 0x5d6254 | (ram, 0x31f1d0, 8)() |  | (ram, 0x31f1d0, 8) | inferred |
| 226 | 0x5d6254 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0xd6, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0xd6, 4) | inferred |
| 227 | 0x5d6254 | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0xd6, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0xd6, 4) | inferred |
| 228 | 0x5d6254 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0xd6, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0xd6, 4) | inferred |
| 229 | 0x5d6254 | (ram, 0xcc2414, 4) = indirect((ram, 0xcc2414, 4), (const, 0xd6, 4)) | (ram, 0xcc2414, 4) | (ram, 0xcc2414, 4), (const, 0xd6, 4) | inferred |
| 230 | 0x5d6254 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0xd6, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0xd6, 4) | inferred |
| 231 | 0x5d6254 | (ram, 0xd8c350, 4) = indirect((ram, 0xd8c350, 4), (const, 0xd6, 4)) | (ram, 0xd8c350, 4) | (ram, 0xd8c350, 4), (const, 0xd6, 4) | inferred |
| 232 | 0x5d6254 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0xd6, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0xd6, 4) | inferred |
| 233 | 0x5d6258 | (ram, 0x3292d0, 8)() |  | (ram, 0x3292d0, 8) | inferred |
| 234 | 0x5d6258 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0xd8, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0xd8, 4) | inferred |
| 235 | 0x5d6258 | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0xd8, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0xd8, 4) | inferred |
| 236 | 0x5d6258 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0xd8, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0xd8, 4) | inferred |
| 237 | 0x5d6258 | (ram, 0xcc2414, 4) = indirect((ram, 0xcc2414, 4), (const, 0xd8, 4)) | (ram, 0xcc2414, 4) | (ram, 0xcc2414, 4), (const, 0xd8, 4) | inferred |
| 238 | 0x5d6258 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0xd8, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0xd8, 4) | inferred |
| 239 | 0x5d6258 | (ram, 0xd8c350, 4) = indirect((ram, 0xd8c350, 4), (const, 0xd8, 4)) | (ram, 0xd8c350, 4) | (ram, 0xd8c350, 4), (const, 0xd8, 4) | inferred |
| 240 | 0x5d6258 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0xd8, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0xd8, 4) | inferred |
| 241 | 0x5d625c | (ram, 0x9be7ed, 1) = copy((const, 0x0, 1)) | (ram, 0x9be7ed, 1) | (const, 0x0, 1) | inferred |
| 242 | 0x5d6260 | (ram, 0x5d5cf0, 8)() |  | (ram, 0x5d5cf0, 8) | inferred |
| 243 | 0x5d6260 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0xde, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0xde, 4) | inferred |
| 244 | 0x5d6260 | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0xde, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0xde, 4) | inferred |
| 245 | 0x5d6260 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0xde, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0xde, 4) | inferred |
| 246 | 0x5d6260 | (ram, 0xcc2414, 4) = indirect((ram, 0xcc2414, 4), (const, 0xde, 4)) | (ram, 0xcc2414, 4) | (ram, 0xcc2414, 4), (const, 0xde, 4) | inferred |
| 247 | 0x5d6260 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0xde, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0xde, 4) | inferred |
| 248 | 0x5d6260 | (ram, 0xd8c350, 4) = indirect((ram, 0xd8c350, 4), (const, 0xde, 4)) | (ram, 0xd8c350, 4) | (ram, 0xd8c350, 4), (const, 0xde, 4) | inferred |
| 249 | 0x5d6260 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0xde, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0xde, 4) | inferred |
| 250 | 0x5d6274 | (ram, 0xcc2414, 4) = copy((const, 0x0, 4)) | (ram, 0xcc2414, 4) | (const, 0x0, 4) | inferred |
| 251 | 0x5d6278 | (ram, 0xcc2410, 1) = copy((const, 0x0, 1)) | (ram, 0xcc2410, 1) | (const, 0x0, 1) | inferred |
| 252 | 0x5d627c | (ram, 0x31e4f0, 8)() |  | (ram, 0x31e4f0, 8) | inferred |
| 253 | 0x5d627c | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0xed, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0xed, 4) | inferred |
| 254 | 0x5d627c | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0xed, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0xed, 4) | inferred |
| 255 | 0x5d627c | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0xed, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0xed, 4) | inferred |
| 256 | 0x5d627c | (ram, 0xcc2414, 4) = indirect((ram, 0xcc2414, 4), (const, 0xed, 4)) | (ram, 0xcc2414, 4) | (ram, 0xcc2414, 4), (const, 0xed, 4) | inferred |
| 257 | 0x5d627c | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0xed, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0xed, 4) | inferred |
| 258 | 0x5d627c | (ram, 0xd8c350, 4) = indirect((ram, 0xd8c350, 4), (const, 0xed, 4)) | (ram, 0xd8c350, 4) | (ram, 0xd8c350, 4), (const, 0xed, 4) | inferred |
| 259 | 0x5d627c | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0xed, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0xed, 4) | inferred |
| 260 | 0x5d628c | (unique, 0x31500, 1) = int_notequal((ram, 0xd9ae20, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd9ae20, 1), (const, 0x0, 1) | inferred |
| 261 | 0x5d628c | if ((unique, 0x31500, 1)) goto (ram, 0x5d62a0, 1) |  | (ram, 0x5d62a0, 1), (unique, 0x31500, 1) | inferred |
| 262 | 0x5d6290 | (ram, 0xd9ae20, 1) = copy((const, 0x0, 1)) | (ram, 0xd9ae20, 1) | (const, 0x0, 1) | inferred |
| 263 | 0x5d629c | (ram, 0x322450, 8)((unique, 0x100000fc, 8)) |  | (ram, 0x322450, 8), (unique, 0x100000fc, 8) | inferred |
| 264 | 0x5d629c | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0xfe, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0xfe, 4) | inferred |
| 265 | 0x5d629c | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0xfe, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0xfe, 4) | inferred |
| 266 | 0x5d629c | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0xfe, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0xfe, 4) | inferred |
| 267 | 0x5d629c | (ram, 0xcc2414, 4) = indirect((ram, 0xcc2414, 4), (const, 0xfe, 4)) | (ram, 0xcc2414, 4) | (ram, 0xcc2414, 4), (const, 0xfe, 4) | inferred |
| 268 | 0x5d629c | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0xfe, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0xfe, 4) | inferred |
| 269 | 0x5d629c | (ram, 0xd8c350, 4) = indirect((ram, 0xd8c350, 4), (const, 0xfe, 4)) | (ram, 0xd8c350, 4) | (ram, 0xd8c350, 4), (const, 0xfe, 4) | inferred |
| 270 | 0x5d629c | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0xfe, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0xfe, 4) | inferred |
| 271 | 0x5d629c | (unique, 0x100000fc, 8) = ptrsub((const, 0x0, 8), (const, 0x9be780, 8)) | (unique, 0x100000fc, 8) | (const, 0x0, 8), (const, 0x9be780, 8) | inferred |
| 272 | 0x5d62a0 | (ram, 0x321fd0, 8)() |  | (ram, 0x321fd0, 8) | inferred |
| 273 | 0x5d62a0 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x80, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x80, 4) | inferred |
| 274 | 0x5d62a0 | (ram, 0x9be7ed, 1) = phi((ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1), (ram, 0x9be7ed, 1), (ram, 0... | inferred |
| 275 | 0x5d62a0 | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x80, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x80, 4) | inferred |
| 276 | 0x5d62a0 | (ram, 0xa72de0, 1) = phi((ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0xa72de0, 1), (ram, 0... | inferred |
| 277 | 0x5d62a0 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x80, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x80, 4) | inferred |
| 278 | 0x5d62a0 | (ram, 0xcc2410, 1) = phi((ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0xcc2410, 1), (ram, 0... | inferred |
| 279 | 0x5d62a0 | (ram, 0xcc2414, 4) = indirect((ram, 0xcc2414, 4), (const, 0x80, 4)) | (ram, 0xcc2414, 4) | (ram, 0xcc2414, 4), (const, 0x80, 4) | inferred |
| 280 | 0x5d62a0 | (ram, 0xcc2414, 4) = phi((ram, 0xcc2414, 4), (ram, 0xcc2414, 4), (ram, 0xcc2414, 4), (ram, 0xcc2414, 4)) | (ram, 0xcc2414, 4) | (ram, 0xcc2414, 4), (ram, 0xcc2414, 4), (ram, 0xcc2414, 4), (ram, 0... | inferred |
| 281 | 0x5d62a0 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x80, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x80, 4) | inferred |
| 282 | 0x5d62a0 | (ram, 0xd20ed8, 1) = phi((ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0xd20ed8, 1), (ram, 0... | inferred |
| 283 | 0x5d62a0 | (ram, 0xd8c350, 4) = indirect((ram, 0xd8c350, 4), (const, 0x80, 4)) | (ram, 0xd8c350, 4) | (ram, 0xd8c350, 4), (const, 0x80, 4) | inferred |
| 284 | 0x5d62a0 | (ram, 0xd8c350, 4) = phi((ram, 0xd8c350, 4), (ram, 0xd8c350, 4), (ram, 0xd8c350, 4), (ram, 0xd8c350, 4)) | (ram, 0xd8c350, 4) | (ram, 0xd8c350, 4), (ram, 0xd8c350, 4), (ram, 0xd8c350, 4), (ram, 0... | inferred |
| 285 | 0x5d62a0 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x80, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x80, 4) | inferred |
| 286 | 0x5d62a0 | (ram, 0xd9ae20, 1) = phi((ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1), (ram, 0xd9ae20, 1), (ram, 0... | inferred |
| 287 | 0x5d62b0 | (ram, 0x329e30, 8)((unique, 0x10000104, 8)) |  | (ram, 0x329e30, 8), (unique, 0x10000104, 8) | inferred |
| 288 | 0x5d62b0 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x86, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x86, 4) | inferred |
| 289 | 0x5d62b0 | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x86, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x86, 4) | inferred |
| 290 | 0x5d62b0 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x86, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x86, 4) | inferred |
| 291 | 0x5d62b0 | (ram, 0xcc2414, 4) = indirect((ram, 0xcc2414, 4), (const, 0x86, 4)) | (ram, 0xcc2414, 4) | (ram, 0xcc2414, 4), (const, 0x86, 4) | inferred |
| 292 | 0x5d62b0 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x86, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x86, 4) | inferred |
| 293 | 0x5d62b0 | (ram, 0xd8c350, 4) = indirect((ram, 0xd8c350, 4), (const, 0x86, 4)) | (ram, 0xd8c350, 4) | (ram, 0xd8c350, 4), (const, 0x86, 4) | inferred |
| 294 | 0x5d62b0 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x86, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x86, 4) | inferred |
| 295 | 0x5d62b0 | (unique, 0x10000104, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x10000104, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 296 | 0x5d62b8 | (ram, 0x325b10, 8)((unique, 0x1000010c, 8)) |  | (ram, 0x325b10, 8), (unique, 0x1000010c, 8) | inferred |
| 297 | 0x5d62b8 | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x89, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x89, 4) | inferred |
| 298 | 0x5d62b8 | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x89, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x89, 4) | inferred |
| 299 | 0x5d62b8 | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x89, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x89, 4) | inferred |
| 300 | 0x5d62b8 | (ram, 0xcc2414, 4) = indirect((ram, 0xcc2414, 4), (const, 0x89, 4)) | (ram, 0xcc2414, 4) | (ram, 0xcc2414, 4), (const, 0x89, 4) | inferred |
| 301 | 0x5d62b8 | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x89, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x89, 4) | inferred |
| 302 | 0x5d62b8 | (ram, 0xd8c350, 4) = indirect((ram, 0xd8c350, 4), (const, 0x89, 4)) | (ram, 0xd8c350, 4) | (ram, 0xd8c350, 4), (const, 0x89, 4) | inferred |
| 303 | 0x5d62b8 | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x89, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x89, 4) | inferred |
| 304 | 0x5d62b8 | (unique, 0x1000010c, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x1000010c, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 305 | 0x5d62bc | (ram, 0x31f3d0, 8)() |  | (ram, 0x31f3d0, 8) | inferred |
| 306 | 0x5d62bc | (ram, 0x9be7ed, 1) = indirect((ram, 0x9be7ed, 1), (const, 0x8b, 4)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1), (const, 0x8b, 4) | inferred |
| 307 | 0x5d62bc | (ram, 0xa72de0, 1) = indirect((ram, 0xa72de0, 1), (const, 0x8b, 4)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1), (const, 0x8b, 4) | inferred |
| 308 | 0x5d62bc | (ram, 0xcc2410, 1) = indirect((ram, 0xcc2410, 1), (const, 0x8b, 4)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1), (const, 0x8b, 4) | inferred |
| 309 | 0x5d62bc | (ram, 0xcc2414, 4) = indirect((ram, 0xcc2414, 4), (const, 0x8b, 4)) | (ram, 0xcc2414, 4) | (ram, 0xcc2414, 4), (const, 0x8b, 4) | inferred |
| 310 | 0x5d62bc | (ram, 0xd20ed8, 1) = indirect((ram, 0xd20ed8, 1), (const, 0x8b, 4)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1), (const, 0x8b, 4) | inferred |
| 311 | 0x5d62bc | (ram, 0xd8c350, 4) = indirect((ram, 0xd8c350, 4), (const, 0x8b, 4)) | (ram, 0xd8c350, 4) | (ram, 0xd8c350, 4), (const, 0x8b, 4) | inferred |
| 312 | 0x5d62bc | (ram, 0xd9ae20, 1) = indirect((ram, 0xd9ae20, 1), (const, 0x8b, 4)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1), (const, 0x8b, 4) | inferred |
| 313 | 0x5d62d0 | return  |  | (const, 0x0, 8) | inferred |
| 314 | 0x5d62d0 | (ram, 0x9be7ed, 1) = copy((ram, 0x9be7ed, 1)) | (ram, 0x9be7ed, 1) | (ram, 0x9be7ed, 1) | inferred |
| 315 | 0x5d62d0 | (ram, 0xa72de0, 1) = copy((ram, 0xa72de0, 1)) | (ram, 0xa72de0, 1) | (ram, 0xa72de0, 1) | inferred |
| 316 | 0x5d62d0 | (ram, 0xcc2410, 1) = copy((ram, 0xcc2410, 1)) | (ram, 0xcc2410, 1) | (ram, 0xcc2410, 1) | inferred |
| 317 | 0x5d62d0 | (ram, 0xcc2414, 4) = copy((ram, 0xcc2414, 4)) | (ram, 0xcc2414, 4) | (ram, 0xcc2414, 4) | inferred |
| 318 | 0x5d62d0 | (ram, 0xd20ed8, 1) = copy((ram, 0xd20ed8, 1)) | (ram, 0xd20ed8, 1) | (ram, 0xd20ed8, 1) | inferred |
| 319 | 0x5d62d0 | (ram, 0xd8c350, 4) = copy((ram, 0xd8c350, 4)) | (ram, 0xd8c350, 4) | (ram, 0xd8c350, 4) | inferred |
| 320 | 0x5d62d0 | (ram, 0xd9ae20, 1) = copy((ram, 0xd9ae20, 1)) | (ram, 0xd9ae20, 1) | (ram, 0xd9ae20, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -52 | local_34 | undefined1 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 20 | **Edges:** 29

```mermaid
flowchart TD
    BB0["Block 0\n0x5d6108\n0x5d6150"]
    BB1["Block 1\n0x5d6154\n0x5d6160"]
    BB2["Block 2\n0x5d616c\n0x5d6178"]
    BB3["Block 3\n0x5d617c\n0x5d617c"]
    BB4["Block 4\n0x5d6164\n0x5d6168"]
    BB5["Block 5\n0x5d6180\n0x5d6184"]
    BB6["Block 6\n0x5d6188\n0x5d619c"]
    BB7["Block 7\n0x5d61a0\n0x5d61ac"]
    BB8["Block 8\n0x5d61b8\n0x5d61c4"]
    BB9["Block 9\n0x5d61c8\n0x5d61c8"]
    BB10["Block 10\n0x5d61b0\n0x5d61b4"]
    BB11["Block 11\n0x5d61cc\n0x5d61dc"]
    BB12["Block 12\n0x5d61e8\n0x5d6200"]
    BB13["Block 13\n0x5d6204\n0x5d6208"]
    BB14["Block 14\n0x5d620c\n0x5d6218"]
    BB15["Block 15\n0x5d6228\n0x5d6234"]
    BB16["Block 16\n0x5d6238\n0x5d628c"]
    BB17["Block 17\n0x5d6290\n0x5d629c"]
    BB18["Block 18\n0x5d61e0\n0x5d61e4"]
    BB19["Block 19\n0x5d62a0\n0x5d62d0"]
    BB0 -->|"branch false"| BB6
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB5
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB5
    BB4 -->|"fallthrough"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB19
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB10
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB11
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB12
    BB11 -->|"branch true"| BB18
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB16
    BB15 -->|"branch true"| BB13
    BB16 -->|"branch false"| BB19
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB19
    BB18 -->|"fallthrough"| BB19
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x5d6108 | 0x5d6150 | 0 | 2 |
| 1 | 0x5d6154 | 0x5d6160 | 1 | 2 |
| 2 | 0x5d616c | 0x5d6178 | 1 | 2 |
| 3 | 0x5d617c | 0x5d617c | 1 | 1 |
| 4 | 0x5d6164 | 0x5d6168 | 1 | 1 |
| 5 | 0x5d6180 | 0x5d6184 | 3 | 1 |
| 6 | 0x5d6188 | 0x5d619c | 2 | 2 |
| 7 | 0x5d61a0 | 0x5d61ac | 1 | 2 |
| 8 | 0x5d61b8 | 0x5d61c4 | 1 | 2 |
| 9 | 0x5d61c8 | 0x5d61c8 | 1 | 1 |
| 10 | 0x5d61b0 | 0x5d61b4 | 1 | 1 |
| 11 | 0x5d61cc | 0x5d61dc | 3 | 2 |
| 12 | 0x5d61e8 | 0x5d6200 | 1 | 1 |
| 13 | 0x5d6204 | 0x5d6208 | 2 | 2 |
| 14 | 0x5d620c | 0x5d6218 | 1 | 1 |
| 15 | 0x5d6228 | 0x5d6234 | 2 | 2 |
| 16 | 0x5d6238 | 0x5d628c | 1 | 2 |
| 17 | 0x5d6290 | 0x5d629c | 1 | 1 |
| 18 | 0x5d61e0 | 0x5d61e4 | 1 | 1 |
| 19 | 0x5d62a0 | 0x5d62d0 | 4 | 0 |

## Assembly CFG

**Basic Blocks:** 21 | **Edges:** 30

```mermaid
flowchart TD
    BB0["Block 0\n0x5d6108\n0x5d6153"]
    BB1["Block 1\n0x5d6154\n0x5d6163"]
    BB2["Block 2\n0x5d6164\n0x5d616b"]
    BB3["Block 3\n0x5d616c\n0x5d617b"]
    BB4["Block 4\n0x5d617c\n0x5d617f"]
    BB5["Block 5\n0x5d6180\n0x5d6187"]
    BB6["Block 6\n0x5d6188\n0x5d619f"]
    BB7["Block 7\n0x5d61a0\n0x5d61af"]
    BB8["Block 8\n0x5d61b0\n0x5d61b7"]
    BB9["Block 9\n0x5d61b8\n0x5d61c7"]
    BB10["Block 10\n0x5d61c8\n0x5d61cb"]
    BB11["Block 11\n0x5d61cc\n0x5d61df"]
    BB12["Block 12\n0x5d61e0\n0x5d61e7"]
    BB13["Block 13\n0x5d61e8\n0x5d6203"]
    BB14["Block 14\n0x5d6204\n0x5d620b"]
    BB15["Block 15\n0x5d620c\n0x5d621b"]
    BB16["Block 16\n0x5d621c\n0x5d6227"]
    BB17["Block 17\n0x5d6228\n0x5d6237"]
    BB18["Block 18\n0x5d6238\n0x5d628f"]
    BB19["Block 19\n0x5d6290\n0x5d629f"]
    BB20["Block 20\n0x5d62a0\n0x5d62d3"]
    BB0 -->|"CONDITIONAL JUMP"| BB6
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB5
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB20
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"UNCONDITIONAL JUMP"| BB11
    BB9 -->|"CONDITIONAL JUMP"| BB11
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"UNCONDITIONAL JUMP"| BB20
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB14
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB20
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x5d6108 | 0x5d6153 | 19 |
| 1 | 0x5d6154 | 0x5d6163 | 4 |
| 2 | 0x5d6164 | 0x5d616b | 2 |
| 3 | 0x5d616c | 0x5d617b | 4 |
| 4 | 0x5d617c | 0x5d617f | 1 |
| 5 | 0x5d6180 | 0x5d6187 | 2 |
| 6 | 0x5d6188 | 0x5d619f | 6 |
| 7 | 0x5d61a0 | 0x5d61af | 4 |
| 8 | 0x5d61b0 | 0x5d61b7 | 2 |
| 9 | 0x5d61b8 | 0x5d61c7 | 4 |
| 10 | 0x5d61c8 | 0x5d61cb | 1 |
| 11 | 0x5d61cc | 0x5d61df | 5 |
| 12 | 0x5d61e0 | 0x5d61e7 | 2 |
| 13 | 0x5d61e8 | 0x5d6203 | 7 |
| 14 | 0x5d6204 | 0x5d620b | 2 |
| 15 | 0x5d620c | 0x5d621b | 4 |
| 16 | 0x5d621c | 0x5d6227 | 3 |
| 17 | 0x5d6228 | 0x5d6237 | 4 |
| 18 | 0x5d6238 | 0x5d628f | 22 |
| 19 | 0x5d6290 | 0x5d629f | 4 |
| 20 | 0x5d62a0 | 0x5d62d3 | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 1 | 5 |
| 0 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 7 | 10 |
| 7 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 15 | 16 |
| 16 | 17 |
| 11 | 18 |
| 6 | 19 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327980, 8) |
| call_arg | callee: (ram, 0x3292d0, 8) |
| call_arg | callee: (ram, 0x3212d0, 8) |
| call_arg | callee: (ram, 0x3313c0, 8) |
| call_arg | callee: (ram, 0x32a290, 8) |
| call_arg | callee: (ram, 0x320b60, 8) |
| call_arg | callee: (ram, 0x5d5cf0, 8) |
| call_arg | callee: (ram, 0x32e4d0, 8) |
| call_arg | callee: (ram, 0x32a360, 8) |
| call_arg | callee: (ram, 0x323b20, 8) |
| call_arg | callee: (ram, 0x3212d0, 8) |
| call_arg | callee: (ram, 0x3313c0, 8) |
| call_arg | callee: (ram, 0x31b4a0, 8) |
| call_arg | callee: (ram, 0x322d70, 8) |
| call_arg | callee: (ram, 0x31beb0, 8) |
| call_arg | callee: (ram, 0x32f5a0, 8) |
| call_arg | callee: (ram, 0x329ce0, 8) |
| call_arg | callee: (ram, 0x5d5ef4, 8) |
| call_arg | callee: (ram, 0x31f1d0, 8) |
| call_arg | callee: (ram, 0x3292d0, 8) |
| call_arg | callee: (ram, 0x5d5cf0, 8) |
| call_arg | callee: (ram, 0x31e4f0, 8) |
| call_arg | callee: (ram, 0x322450, 8) |
| call_arg | callee: (ram, 0x321fd0, 8) |
| call_arg | callee: (ram, 0x329e30, 8) |
| call_arg | callee: (ram, 0x325b10, 8) |
| call_arg | callee: (ram, 0x31f3d0, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    InitialiseWhenRestarting["InitialiseWhenRestarting"]
    InitialiseWhenRestarting_caller["InitialiseWhenRestarting"]
    InitialiseWhenRestarting_caller --> InitialiseWhenRestarting
    CRGBA_callee["CRGBA"]
    InitialiseWhenRestarting -->|"call"| CRGBA_callee
    Initialise_callee["Initialise"]
    InitialiseWhenRestarting -->|"call"| Initialise_callee
    DisplayPCScreen_callee["DisplayPCScreen"]
    InitialiseWhenRestarting -->|"call"| DisplayPCScreen_callee
    Pump_SwapBuffers_callee["Pump_SwapBuffers"]
    InitialiseWhenRestarting -->|"call"| Pump_SwapBuffers_callee
    RestoreForStartLoad_callee["RestoreForStartLoad"]
    InitialiseWhenRestarting -->|"call"| RestoreForStartLoad_callee
    RemoveBigBuildings_callee["RemoveBigBuildings"]
    InitialiseWhenRestarting -->|"call"| RemoveBigBuildings_callee
    ReInitGameObjectVariables_callee["ReInitGameObjectVariables"]
    InitialiseWhenRestarting -->|"call"| ReInitGameObjectVariables_callee
    InitForRestart_callee["InitForRestart"]
    InitialiseWhenRestarting -->|"call"| InitForRestart_callee
    Init_callee["Init"]
    InitialiseWhenRestarting -->|"call"| Init_callee
    InitPlaneGenerationAndRemoval_callee["InitPlaneGenerationAndRemoval"]
    InitialiseWhenRestarting -->|"call"| InitPlaneGenerationAndRemoval_callee
    DisplayPCScreen_callee["DisplayPCScreen"]
    InitialiseWhenRestarting -->|"call"| DisplayPCScreen_callee
    Pump_SwapBuffers_callee["Pump_SwapBuffers"]
    InitialiseWhenRestarting -->|"call"| Pump_SwapBuffers_callee
    InitRadioStationPositionList_callee["InitRadioStationPositionList"]
    InitialiseWhenRestarting -->|"call"| InitRadioStationPositionList_callee
    GenericLoad_callee["GenericLoad"]
    InitialiseWhenRestarting -->|"call"| GenericLoad_callee
    InitTrains_callee["InitTrains"]
    InitialiseWhenRestarting -->|"call"| InitTrains_callee
    MessageScreen_callee["MessageScreen"]
    InitialiseWhenRestarting -->|"call"| MessageScreen_callee
    SetFadeColour_callee["SetFadeColour"]
    InitialiseWhenRestarting -->|"call"| SetFadeColour_callee
    ShutDownForRestart_callee["ShutDownForRestart"]
    InitialiseWhenRestarting -->|"call"| ShutDownForRestart_callee
    Stop_callee["Stop"]
    InitialiseWhenRestarting -->|"call"| Stop_callee
    Initialise_callee["Initialise"]
    InitialiseWhenRestarting -->|"call"| Initialise_callee
    ReInitGameObjectVariables_callee["ReInitGameObjectVariables"]
    InitialiseWhenRestarting -->|"call"| ReInitGameObjectVariables_callee
    SortOutCollisionAfterLoad_callee["SortOutCollisionAfterLoad"]
    InitialiseWhenRestarting -->|"call"| SortOutCollisionAfterLoad_callee
    LoadFailed_callee["LoadFailed"]
    InitialiseWhenRestarting -->|"call"| LoadFailed_callee
    Update_callee["Update"]
    InitialiseWhenRestarting -->|"call"| Update_callee
    ResetSoundEffects_callee["ResetSoundEffects"]
    InitialiseWhenRestarting -->|"call"| ResetSoundEffects_callee
    Restart_callee["Restart"]
    InitialiseWhenRestarting -->|"call"| Restart_callee
    Menu_ApplyAudioSettings_callee["Menu_ApplyAudioSettings"]
    InitialiseWhenRestarting -->|"call"| Menu_ApplyAudioSettings_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `InitialiseWhenRestarting` | `CGame` | `0x324ec0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CRGBA` | `CRGBA` | `0x327980` | `0x5d6130` | No | Yes | CRGBA |
| `Initialise` | `CTimer` | `0x3292d0` | `0x5d6134` | No | Yes | Initialise |
| `DisplayPCScreen` | `CLoadingScreen` | `0x3212d0` | `0x5d6164` | No | Yes | DisplayPCScreen |
| `Pump_SwapBuffers` | `—` | `0x3313c0` | `0x5d617c` | No | Yes | Pump_SwapBuffers |
| `RestoreForStartLoad` | `CGenericGameStorage` | `0x32a290` | `0x5d6180` | No | Yes | RestoreForStartLoad |
| `RemoveBigBuildings` | `CStreaming` | `0x320b60` | `0x5d6184` | No | Yes | RemoveBigBuildings |
| `ReInitGameObjectVariables` | `CGame` | `0x5d5cf0` | `0x5d6188` | No | No |  |
| `InitForRestart` | `CTimeCycle` | `0x32e4d0` | `0x5d618c` | No | Yes | InitForRestart |
| `Init` | `CWeaponEffects` | `0x32a360` | `0x5d6190` | No | Yes | Init |
| `InitPlaneGenerationAndRemoval` | `CPlane` | `0x323b20` | `0x5d6194` | No | Yes | InitPlaneGenerationAndRemoval |
| `DisplayPCScreen` | `CLoadingScreen` | `0x3212d0` | `0x5d61b0` | No | Yes | DisplayPCScreen |
| `Pump_SwapBuffers` | `—` | `0x3313c0` | `0x5d61c8` | No | Yes | Pump_SwapBuffers |
| `InitRadioStationPositionList` | `CGenericGameStorage` | `0x31b4a0` | `0x5d61d0` | No | Yes | InitRadioStationPositionList |
| `GenericLoad` | `CGenericGameStorage` | `0x322d70` | `0x5d61d8` | No | Yes | GenericLoad |
| `InitTrains` | `CTrain` | `0x31beb0` | `0x5d61e0` | No | Yes | InitTrains |
| `MessageScreen` | `CMenuManager` | `0x32f5a0` | `0x5d622c` | No | Yes | MessageScreen |
| `SetFadeColour` | `CCamera` | `0x329ce0` | `0x5d624c` | No | Yes | SetFadeColour |
| `ShutDownForRestart` | `CGame` | `0x5d5ef4` | `0x5d6250` | No | No |  |
| `Stop` | `CTimer` | `0x31f1d0` | `0x5d6254` | No | Yes | Stop |
| `Initialise` | `CTimer` | `0x3292d0` | `0x5d6258` | No | Yes | Initialise |
| `ReInitGameObjectVariables` | `CGame` | `0x5d5cf0` | `0x5d6260` | No | No |  |
| `SortOutCollisionAfterLoad` | `CCollision` | `0x31e4f0` | `0x5d627c` | No | Yes | SortOutCollisionAfterLoad |
| `LoadFailed` | `MobileMenu` | `0x322450` | `0x5d629c` | No | Yes | LoadFailed |
| `Update` | `CTimer` | `0x321fd0` | `0x5d62a0` | No | Yes | Update |
| `ResetSoundEffects` | `CAudioEngine` | `0x329e30` | `0x5d62b0` | No | Yes | ResetSoundEffects |
| `Restart` | `CAudioEngine` | `0x325b10` | `0x5d62b8` | No | Yes | Restart |
| `Menu_ApplyAudioSettings` | `—` | `0x31f3d0` | `0x5d62bc` | No | Yes | Menu_ApplyAudioSettings |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x943810` | — | — | DATA | No | Yes |
| `0x324ecc` | CGame::InitialiseWhenRestarting | CGame | COMPUTED_CALL | Yes | Yes |
| `0x8786f0` | — | — | INDIRECTION | No | Yes |
| `0x8cfcf8` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CGame::InitialiseWhenRestarting | CGame | WRITE | Yes | Yes |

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

