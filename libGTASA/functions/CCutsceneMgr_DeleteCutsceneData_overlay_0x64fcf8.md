# Function: `DeleteCutsceneData_overlay`

> **Qualified Name:** `CCutsceneMgr::DeleteCutsceneData_overlay`

| Property | Value |
| -------- | ----- |
| **Address** | `0x64fcf8` |
| **Signature** | `void DeleteCutsceneData_overlay(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCutsceneMgr` |
| **Class** | `CCutsceneMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 248 |
| **Body Range** | `0x64fcf8` .. `0x6500d7` |

## Function Metadata

**Comment:**

CutsceneMgr_overlay.cpp:1478
DWARF DIE: beb7e6
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x64fcf8
 * Qualified namespace: CCutsceneMgr
 * Class / struct (namespace): CCutsceneMgr
 * Signature: void DeleteCutsceneData_overlay(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Suspend @ 0x326440 | CTimer
 * CALLEE: StartExtraColour @ 0x324b80 | CTimeCycle
 * CALLEE: StopExtraColour @ 0x32e700 | CTimeCycle
 * CALLEE: CleanUpOldReference @ 0x32e120 | CEntity
 * CALLEE: DestroyFxSystem @ 0x31d8d0 | FxManager_c
 * CALLEE: ClearMessages @ 0x319340 | CMessages
 * CALLEE: SetVisibility @ 0x3306d0 | CRubbish
 * CALLEE: Remove @ 0x32e6a0 | CWorld
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: RemoveLastAnimFile @ 0x32e620 | CAnimManager
 * CALLEE: DestroyAssociations @ 0x32eec0 | CAnimBlendAssocGroup
 * CALLEE: RestoreWithJumpCut @ 0x3263c0 | CCamera
 * CALLEE: SetWideScreenOff @ 0x325570 | CCamera
 * CALLEE: DeleteCutSceneCamDataMemory @ 0x327fe0 | CCamera
 * CALLEE: ClearIplsNeededAtPosn @ 0x31f680 | CIplStore
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: GetPad @ 0x32fa20 | CPad
 * CALLEE: MakePlayerSafe @ 0x320e80 | CPlayerInfo
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * CALLEE: StopCutsceneTrack @ 0x31e5d0 | CAudioEngine
 * CALLEE: EnableEffectsLoading @ 0x32f1c0 | CAudioEngine
 * CALLEE: EnableAllPedSpeech @ 0x31a680 | CAEPedSpeechAudioEntity
 * CALLEE: GetScreenFadeStatus @ 0x3300c0 | CCamera
 * CALLEE: DrasticTidyUpMemory @ 0x32fb50 | CGame
 * CALLEE: Clear @ 0x329680 | CPad
 * CALLEE: HasResourceBeenRequested @ 0x322340 | CScriptResourceManager
 * CALLEE: SetMissionDoesntRequireModel @ 0x320d80 | CStreaming
 * CALLEE: FindPlayerCoors @ 0x31eb90 | (global)
 * CALLEE: StreamZoneModels @ 0x32cd90 | CStreaming
 * CALLEE: Resume @ 0x32f900 | CTimer
 * CALLEE: ForceLayerToRead @ 0x31c3d0 | CStreaming
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: CPad * | CPad
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: int | int
 * TYPE: FxSystem_c * * | FxSystem_c
 * TYPE: /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 | /DWARF/Vector.h/CVector
pack()
Structure CVector {
   0   RwV3d   12   super_RwV3d   ""
}
Length: 12 Alignment: 4
 * TYPE: CEntity * * | CEntity
 * TYPE: long | long
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: ulong | ulong
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* CutsceneMgr_overlay.cpp:1478
   DWARF DIE: beb7e6
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCutsceneMgr::DeleteCutsceneData_overlay(void)

{
  Bool8 BVar1;
  int iVar2;
  CPlayerPed *pCVar3;
  CPad *pCVar4;
  int32 iVar5;
  ulong uVar6;
  CEntity **ppAddress;
  long lVar7;
  FxSystem_c **ppFVar8;
  CVector CVar9;
  CVector local_50;
  
                    /* Unresolved local var: int32 i@[???]
                       Unresolved local var: CPlayerPed * pPlayerPed@[???]
                       Unresolved local var: CPlayerInfo * pPlayer@[???] */
  if (ms_cutsceneLoadStatus != 0) {
    CTimer::Suspend();
    CPopulation::PedDensityMultiplier = m_fPrevPedDensity;
    CCarCtrl::CarDensityMultiplier = m_fPrevCarDensity;
    if (m_PrevExtraColourOn == false) {
      CTimeCycle::StopExtraColour(false);
    }
    else {
      CTimeCycle::StartExtraColour(m_PrevExtraColour,false);
    }
    if (0 < ms_iNumHiddenEntities) {
      ppAddress = ms_pHiddenEntities;
      lVar7 = 0;
      iVar5 = ms_iNumHiddenEntities;
      do {
        if (*ppAddress != (CEntity *)0x0) {
          CEntity::CleanUpOldReference(*ppAddress,ppAddress);
                    /* Begin: inline void SetIsVisible(CEntity * this, bool bIsVisible) */
          (*ppAddress)->m_nFlags = (CFlags)((ulong)(*ppAddress)->m_nFlags | 0x80);
          iVar5 = ms_iNumHiddenEntities;
        }
        lVar7 = lVar7 + 1;
        ppAddress = ppAddress + 1;
      } while (lVar7 < iVar5);
    }
    ms_iNumHiddenEntities = 0;
    if (0 < ms_iNumParticleEffects) {
      lVar7 = 0;
      ppFVar8 = &ms_pParticleEffects[0].mp_fxSystem;
      iVar5 = ms_iNumParticleEffects;
      do {
        if (*ppFVar8 != (FxSystem_c *)0x0) {
          FxManager_c::DestroyFxSystem(&g_fxMan,*ppFVar8);
          iVar5 = ms_iNumParticleEffects;
        }
        lVar7 = lVar7 + 1;
        *ppFVar8 = (FxSystem_c *)0x0;
        ppFVar8 = ppFVar8 + 0xe;
      } while (lVar7 < iVar5);
    }
    ms_iNumParticleEffects = 0;
    CMessages::ClearMessages('\0');
    CRubbish::SetVisibility(true);
    ms_cutsceneProcessing = false;
    ms_useLodMultiplier = false;
    ms_useCutsceneShadows = true;
    while (ms_numCutsceneObjs != 0) {
      ms_numCutsceneObjs = ms_numCutsceneObjs + -1;
      CWorld::Remove((CEntity *)ms_pCutsceneObjects[ms_numCutsceneObjs]);
      (*(ms_pCutsceneObjects[ms_numCutsceneObjs]->super_CPhysical).super_CEntity.super_CPlaceable.
        _vptr_CPlaceable[9])();
      if (ms_pCutsceneObjects[ms_numCutsceneObjs] != (CObject *)0x0) {
        (*(ms_pCutsceneObjects[ms_numCutsceneObjs]->super_CPhysical).super_CEntity.super_CPlaceable.
          _vptr_CPlaceable[1])();
      }
      ms_pCutsceneObjects[ms_numCutsceneObjs] = (CObject *)0x0;
    }
    ms_numCutsceneObjs = 0;
    if (ms_animLoaded != false) {
      CAnimManager::RemoveLastAnimFile();
    }
    ms_animLoaded = false;
    CAnimBlendAssocGroup::DestroyAssociations(&ms_cutsceneAssociations);
    ms_aUncompressedCutsceneAnims[0][0] = '\0';
    ms_numUncompressedCutsceneAnims = 0;
    if (bCameraAvailable != false) {
      CCamera::RestoreWithJumpCut(&TheCamera);
      CCamera::SetWideScreenOff(&TheCamera);
      CCamera::DeleteCutSceneCamDataMemory(&TheCamera);
    }
    CIplStore::ClearIplsNeededAtPosn();
    ms_cutsceneLoadStatus = 0;
    ms_running = false;
    pCVar3 = FindPlayerPed(-1);
    uVar6 = (ulong)CWorld::PlayerInFocus;
    (pCVar3->super_CPed).super_CPhysical.super_CEntity.m_nFlags =
         (CFlags)((ulong)(pCVar3->super_CPed).super_CPhysical.super_CEntity.m_nFlags | 0x80);
    pCVar4 = CPad::GetPad(0);
                    /* Begin: inline void EnableControlsCutscenes(CPad * this) */
    pCVar4->DisablePlayerControls = pCVar4->DisablePlayerControls & 0xff7f;
    CPlayerInfo::MakePlayerSafe(CWorld::Players + uVar6,false,10000.0);
                    /* Begin: inline int faststricmp(char * pString1, char * pString2) */
    iVar2 = strcasecmp(ms_cutsceneName,"finale");
    if (iVar2 != 0) {
      CAudioEngine::StopCutsceneTrack(&AudioEngine,'\x01');
      CAudioEngine::EnableEffectsLoading(&AudioEngine);
      CAEPedSpeechAudioEntity::EnableAllPedSpeech();
    }
                    /* Begin: inline void EnableStreaming(void) */
    CStreaming::ms_disableStreaming = false;
    CWorld::bProcessCutsceneOnly = '\0';
    if (bCameraAvailable != false) {
      iVar2 = CCamera::GetScreenFadeStatus(&TheCamera);
      CGame::DrasticTidyUpMemory(iVar2 == 2);
    }
    pCVar4 = CPad::GetPad(0);
    CPad::Clear(pCVar4,false,false);
                    /* Begin: lexical_block_4
                       Unresolved local var: int32 i@[???] */
    if (0 < ms_numLoadObjectNames) {
      lVar7 = 0;
      do {
        BVar1 = CScriptResourceManager::HasResourceBeenRequested
                          (&CTheScripts::ScriptResourceManager,ms_iModelIndex[lVar7],2);
        if (BVar1 == '\0') {
          CStreaming::SetMissionDoesntRequireModel(ms_iModelIndex[lVar7]);
        }
        lVar7 = lVar7 + 1;
      } while (lVar7 < ms_numLoadObjectNames);
    }
    CStreaming::SetMissionDoesntRequireModel(1);
    CVar9 = FindPlayerCoors(-1);
    local_50.super_RwV3d.z = CVar9.super_RwV3d.z;
    local_50.super_RwV3d.y = CVar9.super_RwV3d.y;
    local_50.super_RwV3d.x = CVar9.super_RwV3d.x;
    CStreaming::StreamZoneModels(&local_50);
    CTimer::Resume();
    CStreaming::ForceLayerToRead(1);
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x64fcf8` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffb0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x64fd1c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xca8920, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 2 | `0x64fd1c` | **CBRANCH** | `` | `(ram, 0x6500c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 3 | `0x64fd20` | **CALL** | `` | `(ram, 0x326440, 8)` | Direct function call |
| 4 | `0x64fd20` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x64fd20` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x64fd20` | **INDIRECT** | `(ram, 0x967978, 1)` | `(ram, 0x967978, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x64fd20` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x64fd20` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x64fd20` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x64fd20` | **INDIRECT** | `(ram, 0xca8924, 1)` | `(ram, 0xca8924, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x64fd20` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x64fd20` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x64fd20` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x64fd20` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x64fd20` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x64fd20` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x64fd20` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x64fd20` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x64fd20` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x64fd20` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x64fd20` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 22 | `0x64fd20` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 23 | `0x64fd20` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x64fd20` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x64fd20` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x64fd58` | **COPY** | `(ram, 0x98c45c, 4)` | `(ram, 0xd45af4, 4)` | Direct copy/assignment of a value |
| 27 | `0x64fd5c` | **COPY** | `(ram, 0x95ebf4, 4)` | `(ram, 0xd45af8, 4)` | Direct copy/assignment of a value |
| 28 | `0x64fd60` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd45af0, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 29 | `0x64fd60` | **CBRANCH** | `` | `(ram, 0x64fd7c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 30 | `0x64fd74` | **CALL** | `` | `(ram, 0x324b80, 8), (ram, 0xd45aec, 4), (const, 0x0, 1)` | Direct function call |
| 31 | `0x64fd74` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x64fd74` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x64fd74` | **INDIRECT** | `(ram, 0x967978, 1)` | `(ram, 0x967978, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x64fd74` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x64fd74` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x64fd74` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x64fd74` | **INDIRECT** | `(ram, 0xca8924, 1)` | `(ram, 0xca8924, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x64fd74` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x64fd74` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x64fd74` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x64fd74` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x64fd74` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x64fd74` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x64fd74` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x64fd74` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x64fd74` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x64fd74` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x64fd74` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x64fd74` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x64fd74` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x64fd74` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x64fd74` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x64fd78` | **BRANCH** | `` | `(ram, 0x64fd84, 1)` | Unconditional jump to target address |
| 54 | `0x64fd80` | **CALL** | `` | `(ram, 0x32e700, 8), (const, 0x0, 1)` | Direct function call |
| 55 | `0x64fd80` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x64fd80` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x64fd80` | **INDIRECT** | `(ram, 0x967978, 1)` | `(ram, 0x967978, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x64fd80` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x64fd80` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x64fd80` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x64fd80` | **INDIRECT** | `(ram, 0xca8924, 1)` | `(ram, 0xca8924, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x64fd80` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x64fd80` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x64fd80` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x64fd80` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x64fd80` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x64fd80` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x64fd80` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x64fd80` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x64fd80` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x64fd80` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x64fd80` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x64fd80` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x64fd80` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x64fd80` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x64fd80` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x273, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x64fd84` | **MULTIEQUAL** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (ram, 0xd45b00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 78 | `0x64fd84` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 79 | `0x64fd84` | **MULTIEQUAL** | `(ram, 0x967978, 1)` | `(ram, 0x967978, 1), (ram, 0x967978, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 80 | `0x64fd84` | **MULTIEQUAL** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (ram, 0x98c45c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 81 | `0x64fd84` | **MULTIEQUAL** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (ram, 0x9f2180, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 82 | `0x64fd84` | **MULTIEQUAL** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (ram, 0xca8920, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 83 | `0x64fd84` | **MULTIEQUAL** | `(ram, 0xca8924, 1)` | `(ram, 0xca8924, 1), (ram, 0xca8924, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 84 | `0x64fd84` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 85 | `0x64fd84` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 86 | `0x64fd84` | **MULTIEQUAL** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (ram, 0xca8927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x64fd84` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 88 | `0x64fd84` | **MULTIEQUAL** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 89 | `0x64fd84` | **MULTIEQUAL** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (ram, 0xd436bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 90 | `0x64fd84` | **MULTIEQUAL** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (ram, 0xd43850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 91 | `0x64fd84` | **MULTIEQUAL** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (ram, 0xd449a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x64fd84` | **MULTIEQUAL** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (ram, 0xd44aa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x64fd84` | **MULTIEQUAL** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (ram, 0xd44ec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x64fd84` | **MULTIEQUAL** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x64fd84` | **MULTIEQUAL** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (ram, 0xd45aec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x64fd84` | **MULTIEQUAL** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (ram, 0xd45af0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 97 | `0x64fd84` | **MULTIEQUAL** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (ram, 0xd45af4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 98 | `0x64fd84` | **MULTIEQUAL** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (ram, 0xd45af8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 99 | `0x64fd94` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xd44ec8, 4)` | Signed integer less-than (<) |
| 100 | `0x64fd94` | **CBRANCH** | `` | `(ram, 0x64fdd8, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 101 | `0x64fd9c` | **PTRSUB** | `(register, 0x4098, 8)` | `(const, 0x0, 8), (const, 0xd44d38, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x64fda0` | **COPY** | `(register, 0x40b0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 103 | `0x64fda0` | **COPY** | `(unique, 0x1000039c, 4)` | `(ram, 0xd44ec8, 4)` | Direct copy/assignment of a value |
| 104 | `0x64fda4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 105 | `0x64fda4` | **MULTIEQUAL** | `(register, 0x4098, 8)` | `(register, 0x4098, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 106 | `0x64fda4` | **MULTIEQUAL** | `(register, 0x40b0, 8)` | `(register, 0x40b0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 107 | `0x64fda4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x1000039c, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 108 | `0x64fda4` | **MULTIEQUAL** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (ram, 0xd45b00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x64fda4` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 110 | `0x64fda4` | **MULTIEQUAL** | `(ram, 0x967978, 1)` | `(ram, 0x967978, 1), (ram, 0x967978, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 111 | `0x64fda4` | **MULTIEQUAL** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (ram, 0x98c45c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 112 | `0x64fda4` | **MULTIEQUAL** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (ram, 0x9f2180, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x64fda4` | **MULTIEQUAL** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (ram, 0xca8920, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x64fda4` | **MULTIEQUAL** | `(ram, 0xca8924, 1)` | `(ram, 0xca8924, 1), (ram, 0xca8924, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x64fda4` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x64fda4` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x64fda4` | **MULTIEQUAL** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (ram, 0xca8927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x64fda4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 119 | `0x64fda4` | **MULTIEQUAL** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 120 | `0x64fda4` | **MULTIEQUAL** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (ram, 0xd436bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 121 | `0x64fda4` | **MULTIEQUAL** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (ram, 0xd43850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 122 | `0x64fda4` | **MULTIEQUAL** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (ram, 0xd449a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 123 | `0x64fda4` | **MULTIEQUAL** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (ram, 0xd44aa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 124 | `0x64fda4` | **MULTIEQUAL** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (ram, 0xd44ec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 125 | `0x64fda4` | **MULTIEQUAL** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 126 | `0x64fda4` | **MULTIEQUAL** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (ram, 0xd45aec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 127 | `0x64fda4` | **MULTIEQUAL** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (ram, 0xd45af0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 128 | `0x64fda4` | **MULTIEQUAL** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (ram, 0xd45af4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 129 | `0x64fda4` | **MULTIEQUAL** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (ram, 0xd45af8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x64fda8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 131 | `0x64fda8` | **CBRANCH** | `` | `(ram, 0x64fdc8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 132 | `0x64fda8` | **COPY** | `(unique, 0x100003a0, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 133 | `0x64fdb0` | **CALL** | `` | `(ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4098, 8)` | Direct function call |
| 134 | `0x64fdb0` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x64fdb0` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x64fdb0` | **INDIRECT** | `(ram, 0x967978, 1)` | `(ram, 0x967978, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x64fdb0` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x64fdb0` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x64fdb0` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x64fdb0` | **INDIRECT** | `(ram, 0xca8924, 1)` | `(ram, 0xca8924, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x64fdb0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x64fdb0` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x64fdb0` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x64fdb0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x64fdb0` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x64fdb0` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x64fdb0` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x64fdb0` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x64fdb0` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x64fdb0` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x64fdb0` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x64fdb0` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x64fdb0` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x64fdb0` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x64fdb0` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x6b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x64fdb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (register, 0x4098, 8)` | Load value from memory address |
| 157 | `0x64fdb8` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 158 | `0x64fdb8` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 159 | `0x64fdbc` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x100003b4, 8), (const, 0x80, 8)` | Bitwise OR |
| 160 | `0x64fdbc` | **CAST** | `(unique, 0x100003b4, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 161 | `0x64fdc0` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100003bc, 8)` | Store value to memory address |
| 162 | `0x64fdc0` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x64fdc0` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x64fdc0` | **INDIRECT** | `(ram, 0x967978, 1)` | `(ram, 0x967978, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 165 | `0x64fdc0` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x64fdc0` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x64fdc0` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x64fdc0` | **INDIRECT** | `(ram, 0xca8924, 1)` | `(ram, 0xca8924, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x64fdc0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x64fdc0` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x64fdc0` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x64fdc0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x64fdc0` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x64fdc0` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x64fdc0` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x64fdc0` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x64fdc0` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x64fdc0` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x64fdc0` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x64fdc0` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x64fdc0` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x64fdc0` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x64fdc0` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x72, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x64fdc0` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 185 | `0x64fdc0` | **CAST** | `(unique, 0x100003bc, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 186 | `0x64fdc4` | **COPY** | `(unique, 0x100003a4, 4)` | `(ram, 0xd44ec8, 4)` | Direct copy/assignment of a value |
| 187 | `0x64fdc8` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b0, 8), (const, 0x1, 8)` | Integer addition |
| 188 | `0x64fdc8` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x100003a0, 4), (unique, 0x100003a4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 189 | `0x64fdc8` | **MULTIEQUAL** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (ram, 0xd45b00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 190 | `0x64fdc8` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 191 | `0x64fdc8` | **MULTIEQUAL** | `(ram, 0x967978, 1)` | `(ram, 0x967978, 1), (ram, 0x967978, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 192 | `0x64fdc8` | **MULTIEQUAL** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (ram, 0x98c45c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 193 | `0x64fdc8` | **MULTIEQUAL** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (ram, 0x9f2180, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 194 | `0x64fdc8` | **MULTIEQUAL** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (ram, 0xca8920, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x64fdc8` | **MULTIEQUAL** | `(ram, 0xca8924, 1)` | `(ram, 0xca8924, 1), (ram, 0xca8924, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x64fdc8` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x64fdc8` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x64fdc8` | **MULTIEQUAL** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (ram, 0xca8927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x64fdc8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x64fdc8` | **MULTIEQUAL** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x64fdc8` | **MULTIEQUAL** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (ram, 0xd436bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 202 | `0x64fdc8` | **MULTIEQUAL** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (ram, 0xd43850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 203 | `0x64fdc8` | **MULTIEQUAL** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (ram, 0xd449a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 204 | `0x64fdc8` | **MULTIEQUAL** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (ram, 0xd44aa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 205 | `0x64fdc8` | **MULTIEQUAL** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (ram, 0xd44ec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 206 | `0x64fdc8` | **MULTIEQUAL** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 207 | `0x64fdc8` | **MULTIEQUAL** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (ram, 0xd45aec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 208 | `0x64fdc8` | **MULTIEQUAL** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (ram, 0xd45af0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 209 | `0x64fdc8` | **MULTIEQUAL** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (ram, 0xd45af4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 210 | `0x64fdc8` | **MULTIEQUAL** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (ram, 0xd45af8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 211 | `0x64fdcc` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 212 | `0x64fdd0` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x4098, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 213 | `0x64fdd4` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0xb700, 8)` | Signed integer less-than (<) |
| 214 | `0x64fdd4` | **CBRANCH** | `` | `(ram, 0x64fda4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 215 | `0x64fdd8` | **MULTIEQUAL** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (ram, 0xd45b00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 216 | `0x64fdd8` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 217 | `0x64fdd8` | **MULTIEQUAL** | `(ram, 0x967978, 1)` | `(ram, 0x967978, 1), (ram, 0x967978, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 218 | `0x64fdd8` | **MULTIEQUAL** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (ram, 0x98c45c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x64fdd8` | **MULTIEQUAL** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (ram, 0x9f2180, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x64fdd8` | **MULTIEQUAL** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (ram, 0xca8920, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x64fdd8` | **MULTIEQUAL** | `(ram, 0xca8924, 1)` | `(ram, 0xca8924, 1), (ram, 0xca8924, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x64fdd8` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x64fdd8` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x64fdd8` | **MULTIEQUAL** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (ram, 0xca8927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x64fdd8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x64fdd8` | **MULTIEQUAL** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x64fdd8` | **MULTIEQUAL** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (ram, 0xd436bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x64fdd8` | **MULTIEQUAL** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (ram, 0xd43850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x64fdd8` | **MULTIEQUAL** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (ram, 0xd449a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x64fdd8` | **MULTIEQUAL** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (ram, 0xd44aa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x64fdd8` | **MULTIEQUAL** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x64fdd8` | **MULTIEQUAL** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (ram, 0xd45aec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x64fdd8` | **MULTIEQUAL** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (ram, 0xd45af0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x64fdd8` | **MULTIEQUAL** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (ram, 0xd45af4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 235 | `0x64fdd8` | **MULTIEQUAL** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (ram, 0xd45af8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 236 | `0x64fde0` | **COPY** | `(ram, 0xd44ec8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 237 | `0x64fdec` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xd45ae8, 4)` | Signed integer less-than (<) |
| 238 | `0x64fdec` | **CBRANCH** | `` | `(ram, 0x64fe2c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 239 | `0x64fe00` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 240 | `0x64fe04` | **PTRSUB** | `(unique, 0x10000214, 8)` | `(const, 0x0, 8), (const, 0xd45768, 8)` | Pointer subtraction or struct field offset access |
| 241 | `0x64fe04` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000214, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 242 | `0x64fe04` | **COPY** | `(unique, 0x1000038c, 8)` | `(unique, 0x23700, 8)` | Direct copy/assignment of a value |
| 243 | `0x64fe04` | **COPY** | `(unique, 0x100003a8, 4)` | `(ram, 0xd45ae8, 4)` | Direct copy/assignment of a value |
| 244 | `0x64fe08` | **LOAD** | `(register, 0x4008, 8)` | `(const, 0x1b1, 4), (register, 0x40b8, 8)` | Load value from memory address |
| 245 | `0x64fe08` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x64fe08` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(unique, 0x1000038c, 8), (unique, 0x10000394, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x64fe08` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x100003a8, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x64fe08` | **MULTIEQUAL** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (ram, 0xd45b00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x64fe08` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x64fe08` | **MULTIEQUAL** | `(ram, 0x967978, 1)` | `(ram, 0x967978, 1), (ram, 0x967978, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x64fe08` | **MULTIEQUAL** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (ram, 0x98c45c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x64fe08` | **MULTIEQUAL** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (ram, 0x9f2180, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x64fe08` | **MULTIEQUAL** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (ram, 0xca8920, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x64fe08` | **MULTIEQUAL** | `(ram, 0xca8924, 1)` | `(ram, 0xca8924, 1), (ram, 0xca8924, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x64fe08` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 256 | `0x64fe08` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 257 | `0x64fe08` | **MULTIEQUAL** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (ram, 0xca8927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 258 | `0x64fe08` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 259 | `0x64fe08` | **MULTIEQUAL** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 260 | `0x64fe08` | **MULTIEQUAL** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (ram, 0xd436bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 261 | `0x64fe08` | **MULTIEQUAL** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (ram, 0xd43850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 262 | `0x64fe08` | **MULTIEQUAL** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (ram, 0xd449a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 263 | `0x64fe08` | **MULTIEQUAL** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (ram, 0xd44aa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 264 | `0x64fe08` | **MULTIEQUAL** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (ram, 0xd44ec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x64fe08` | **MULTIEQUAL** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x64fe08` | **MULTIEQUAL** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (ram, 0xd45aec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x64fe08` | **MULTIEQUAL** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (ram, 0xd45af0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x64fe08` | **MULTIEQUAL** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (ram, 0xd45af4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x64fe08` | **MULTIEQUAL** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (ram, 0xd45af8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x64fe0c` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4008, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 271 | `0x64fe0c` | **CBRANCH** | `` | `(ram, 0x64fe1c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 272 | `0x64fe0c` | **COPY** | `(unique, 0x100003ac, 4)` | `(register, 0x4040, 4)` | Direct copy/assignment of a value |
| 273 | `0x64fe14` | **CALL** | `` | `(ram, 0x31d8d0, 8), (unique, 0x10000194, 8), (register, 0x4008, 8)` | Direct function call |
| 274 | `0x64fe14` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 275 | `0x64fe14` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 276 | `0x64fe14` | **INDIRECT** | `(ram, 0x967978, 1)` | `(ram, 0x967978, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 277 | `0x64fe14` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 278 | `0x64fe14` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 279 | `0x64fe14` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 280 | `0x64fe14` | **INDIRECT** | `(ram, 0xca8924, 1)` | `(ram, 0xca8924, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 281 | `0x64fe14` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 282 | `0x64fe14` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 283 | `0x64fe14` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 284 | `0x64fe14` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 285 | `0x64fe14` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 286 | `0x64fe14` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 287 | `0x64fe14` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 288 | `0x64fe14` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 289 | `0x64fe14` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 290 | `0x64fe14` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 291 | `0x64fe14` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 292 | `0x64fe14` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 293 | `0x64fe14` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 294 | `0x64fe14` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 295 | `0x64fe14` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 296 | `0x64fe14` | **PTRSUB** | `(unique, 0x10000194, 8)` | `(const, 0x0, 8), (const, 0xb06380, 8)` | Pointer subtraction or struct field offset access |
| 297 | `0x64fe18` | **COPY** | `(unique, 0x100003b0, 4)` | `(ram, 0xd45ae8, 4)` | Direct copy/assignment of a value |
| 298 | `0x64fe1c` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 299 | `0x64fe1c` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x100003ac, 4), (unique, 0x100003b0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 300 | `0x64fe1c` | **MULTIEQUAL** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (ram, 0xd45b00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 301 | `0x64fe1c` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 302 | `0x64fe1c` | **MULTIEQUAL** | `(ram, 0x967978, 1)` | `(ram, 0x967978, 1), (ram, 0x967978, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 303 | `0x64fe1c` | **MULTIEQUAL** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (ram, 0x98c45c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 304 | `0x64fe1c` | **MULTIEQUAL** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (ram, 0x9f2180, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 305 | `0x64fe1c` | **MULTIEQUAL** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (ram, 0xca8920, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 306 | `0x64fe1c` | **MULTIEQUAL** | `(ram, 0xca8924, 1)` | `(ram, 0xca8924, 1), (ram, 0xca8924, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 307 | `0x64fe1c` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 308 | `0x64fe1c` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 309 | `0x64fe1c` | **MULTIEQUAL** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (ram, 0xca8927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 310 | `0x64fe1c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 311 | `0x64fe1c` | **MULTIEQUAL** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 312 | `0x64fe1c` | **MULTIEQUAL** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (ram, 0xd436bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 313 | `0x64fe1c` | **MULTIEQUAL** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (ram, 0xd43850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 314 | `0x64fe1c` | **MULTIEQUAL** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (ram, 0xd449a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 315 | `0x64fe1c` | **MULTIEQUAL** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (ram, 0xd44aa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 316 | `0x64fe1c` | **MULTIEQUAL** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (ram, 0xd44ec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 317 | `0x64fe1c` | **MULTIEQUAL** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 318 | `0x64fe1c` | **MULTIEQUAL** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (ram, 0xd45aec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 319 | `0x64fe1c` | **MULTIEQUAL** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (ram, 0xd45af0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 320 | `0x64fe1c` | **MULTIEQUAL** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (ram, 0xd45af4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 321 | `0x64fe1c` | **MULTIEQUAL** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (ram, 0xd45af8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 322 | `0x64fe20` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 323 | `0x64fe24` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40b8, 8), (const, 0x0, 8)` | Store value to memory address |
| 324 | `0x64fe24` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x64fe24` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x64fe24` | **INDIRECT** | `(ram, 0x967978, 1)` | `(ram, 0x967978, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x64fe24` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x64fe24` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x64fe24` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x64fe24` | **INDIRECT** | `(ram, 0xca8924, 1)` | `(ram, 0xca8924, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x64fe24` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x64fe24` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x64fe24` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x64fe24` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 335 | `0x64fe24` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 336 | `0x64fe24` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 337 | `0x64fe24` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 338 | `0x64fe24` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 339 | `0x64fe24` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 340 | `0x64fe24` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 341 | `0x64fe24` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 342 | `0x64fe24` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 343 | `0x64fe24` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 344 | `0x64fe24` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 345 | `0x64fe24` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 346 | `0x64fe24` | **PTRADD** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (const, 0xe, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 347 | `0x64fe28` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0xb700, 8)` | Signed integer less-than (<) |
| 348 | `0x64fe28` | **CBRANCH** | `` | `(ram, 0x64fe08, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 349 | `0x64fe28` | **COPY** | `(unique, 0x10000394, 8)` | `(register, 0x40b8, 8)` | Direct copy/assignment of a value |
| 350 | `0x64fe2c` | **MULTIEQUAL** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (ram, 0xd45b00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x64fe2c` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x64fe2c` | **MULTIEQUAL** | `(ram, 0x967978, 1)` | `(ram, 0x967978, 1), (ram, 0x967978, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 353 | `0x64fe2c` | **MULTIEQUAL** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (ram, 0x98c45c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 354 | `0x64fe2c` | **MULTIEQUAL** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (ram, 0x9f2180, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 355 | `0x64fe2c` | **MULTIEQUAL** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (ram, 0xca8920, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 356 | `0x64fe2c` | **MULTIEQUAL** | `(ram, 0xca8924, 1)` | `(ram, 0xca8924, 1), (ram, 0xca8924, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 357 | `0x64fe2c` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 358 | `0x64fe2c` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 359 | `0x64fe2c` | **MULTIEQUAL** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (ram, 0xca8927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 360 | `0x64fe2c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 361 | `0x64fe2c` | **MULTIEQUAL** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 362 | `0x64fe2c` | **MULTIEQUAL** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (ram, 0xd436bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 363 | `0x64fe2c` | **MULTIEQUAL** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (ram, 0xd43850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 364 | `0x64fe2c` | **MULTIEQUAL** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (ram, 0xd449a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 365 | `0x64fe2c` | **MULTIEQUAL** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (ram, 0xd44aa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 366 | `0x64fe2c` | **MULTIEQUAL** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (ram, 0xd44ec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 367 | `0x64fe2c` | **MULTIEQUAL** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (ram, 0xd45aec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 368 | `0x64fe2c` | **MULTIEQUAL** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (ram, 0xd45af0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 369 | `0x64fe2c` | **MULTIEQUAL** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (ram, 0xd45af4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 370 | `0x64fe2c` | **MULTIEQUAL** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (ram, 0xd45af8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 371 | `0x64fe30` | **COPY** | `(ram, 0xd45ae8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 372 | `0x64fe34` | **CALL** | `` | `(ram, 0x319340, 8), (const, 0x0, 1)` | Direct function call |
| 373 | `0x64fe34` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x64fe34` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x64fe34` | **INDIRECT** | `(ram, 0x967978, 1)` | `(ram, 0x967978, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x64fe34` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x64fe34` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x64fe34` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x64fe34` | **INDIRECT** | `(ram, 0xca8924, 1)` | `(ram, 0xca8924, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x64fe34` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x64fe34` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x64fe34` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 383 | `0x64fe34` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x64fe34` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x64fe34` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x64fe34` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x64fe34` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x64fe34` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x64fe34` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x64fe34` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x64fe34` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x64fe34` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x64fe34` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x64fe34` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0xdf, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x64fe40` | **CALL** | `` | `(ram, 0x3306d0, 8), (const, 0x1, 1)` | Direct function call |
| 396 | `0x64fe40` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x64fe40` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x64fe40` | **INDIRECT** | `(ram, 0x967978, 1)` | `(ram, 0x967978, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 399 | `0x64fe40` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 400 | `0x64fe40` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 401 | `0x64fe40` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 402 | `0x64fe40` | **INDIRECT** | `(ram, 0xca8924, 1)` | `(ram, 0xca8924, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 403 | `0x64fe40` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 404 | `0x64fe40` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 405 | `0x64fe40` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 406 | `0x64fe40` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 407 | `0x64fe40` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 408 | `0x64fe40` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 409 | `0x64fe40` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 410 | `0x64fe40` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 411 | `0x64fe40` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 412 | `0x64fe40` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 413 | `0x64fe40` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 414 | `0x64fe40` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 415 | `0x64fe40` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 416 | `0x64fe40` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 417 | `0x64fe40` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0xe3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 418 | `0x64fe5c` | **COPY** | `(ram, 0xca8926, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 419 | `0x64fe60` | **COPY** | `(ram, 0xca8927, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 420 | `0x64fe70` | **COPY** | `(ram, 0x967978, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 421 | `0x64fe74` | **INT_ADD** | `(register, 0x4048, 4)` | `(unique, 0x1000031a, 4), (const, 0xffffffff, 4)` | Integer addition |
| 422 | `0x64fe7c` | **INT_NOTEQUAL** | `(unique, 0x10000304, 1)` | `(unique, 0x1000031a, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 423 | `0x64fe7c` | **CBRANCH** | `` | `(ram, 0x64fed0, 1), (unique, 0x10000304, 1)` | Conditional branch based on boolean condition |
| 424 | `0x64fe7c` | **MULTIEQUAL** | `(unique, 0x10000305, 1)` | `(ram, 0xd45b00, 1), (ram, 0xd45b00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x64fe7c` | **MULTIEQUAL** | `(unique, 0x10000306, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x64fe7c` | **MULTIEQUAL** | `(unique, 0x10000307, 1)` | `(ram, 0xca8927, 1), (ram, 0xca8927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x64fe7c` | **MULTIEQUAL** | `(unique, 0x10000308, 1)` | `(ram, 0x967978, 1), (ram, 0x967978, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x64fe7c` | **MULTIEQUAL** | `(unique, 0x10000309, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x64fe7c` | **MULTIEQUAL** | `(unique, 0x1000030d, 4)` | `(ram, 0x98c45c, 4), (ram, 0x98c45c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x64fe7c` | **MULTIEQUAL** | `(unique, 0x10000311, 1)` | `(ram, 0x9f2180, 1), (ram, 0x9f2180, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x64fe7c` | **MULTIEQUAL** | `(unique, 0x10000312, 4)` | `(ram, 0xca8920, 4), (ram, 0xca8920, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x64fe7c` | **MULTIEQUAL** | `(unique, 0x10000316, 1)` | `(ram, 0xca8924, 1), (ram, 0xca8924, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x64fe7c` | **MULTIEQUAL** | `(unique, 0x10000317, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x64fe7c` | **MULTIEQUAL** | `(unique, 0x10000318, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x64fe7c` | **MULTIEQUAL** | `(unique, 0x10000319, 1)` | `(ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x64fe7c` | **MULTIEQUAL** | `(unique, 0x1000031a, 4)` | `(ram, 0xd436bc, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x64fe7c` | **MULTIEQUAL** | `(unique, 0x1000031e, 4)` | `(ram, 0xd43850, 4), (ram, 0xd43850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x64fe7c` | **MULTIEQUAL** | `(unique, 0x10000322, 1)` | `(ram, 0xd449a4, 1), (ram, 0xd449a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x64fe7c` | **MULTIEQUAL** | `(unique, 0x10000323, 4)` | `(ram, 0xd44aa4, 4), (ram, 0xd44aa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x64fe7c` | **MULTIEQUAL** | `(unique, 0x10000327, 4)` | `(ram, 0xd44ec8, 4), (ram, 0xd44ec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 441 | `0x64fe7c` | **MULTIEQUAL** | `(unique, 0x1000032b, 4)` | `(ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 442 | `0x64fe7c` | **MULTIEQUAL** | `(unique, 0x1000032f, 4)` | `(ram, 0xd45aec, 4), (ram, 0xd45aec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 443 | `0x64fe7c` | **MULTIEQUAL** | `(unique, 0x10000333, 1)` | `(ram, 0xd45af0, 1), (ram, 0xd45af0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 444 | `0x64fe7c` | **MULTIEQUAL** | `(unique, 0x10000334, 4)` | `(ram, 0xd45af4, 4), (ram, 0xd45af4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x64fe7c` | **MULTIEQUAL** | `(unique, 0x10000338, 4)` | `(ram, 0xd45af8, 4), (ram, 0xd45af8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x64fe88` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4048, 4)` | Sign-extend integer to a larger bit-width |
| 447 | `0x64fe88` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 448 | `0x64fe88` | **PTRSUB** | `(unique, 0x100001e4, 8)` | `(const, 0x0, 8), (const, 0xd436c0, 8)` | Pointer subtraction or struct field offset access |
| 449 | `0x64fe88` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001e4, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 450 | `0x64fe8c` | **CALL** | `` | `(ram, 0x32e6a0, 8), (unique, 0x100003c4, 8)` | Direct function call |
| 451 | `0x64fe8c` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(unique, 0x10000305, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 452 | `0x64fe8c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(unique, 0x10000309, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 453 | `0x64fe8c` | **INDIRECT** | `(ram, 0x967978, 1)` | `(unique, 0x10000308, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 454 | `0x64fe8c` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(unique, 0x1000030d, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 455 | `0x64fe8c` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(unique, 0x10000311, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 456 | `0x64fe8c` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(unique, 0x10000312, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 457 | `0x64fe8c` | **INDIRECT** | `(ram, 0xca8924, 1)` | `(unique, 0x10000316, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 458 | `0x64fe8c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(unique, 0x10000317, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 459 | `0x64fe8c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(unique, 0x10000306, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 460 | `0x64fe8c` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(unique, 0x10000307, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 461 | `0x64fe8c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(unique, 0x10000318, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 462 | `0x64fe8c` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(unique, 0x10000319, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 463 | `0x64fe8c` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(register, 0x4048, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 464 | `0x64fe8c` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(unique, 0x1000031e, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 465 | `0x64fe8c` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(unique, 0x10000322, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 466 | `0x64fe8c` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(unique, 0x10000323, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 467 | `0x64fe8c` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(unique, 0x10000327, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 468 | `0x64fe8c` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(unique, 0x1000032b, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 469 | `0x64fe8c` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(unique, 0x1000032f, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 470 | `0x64fe8c` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(unique, 0x10000333, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 471 | `0x64fe8c` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(unique, 0x10000334, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 472 | `0x64fe8c` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(unique, 0x10000338, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x64fe8c` | **CAST** | `(unique, 0x100003c4, 8)` | `(register, 0x4000, 8)` | Type cast without changing bit representation |
| 474 | `0x64fe90` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xd436bc, 4)` | Sign-extend integer to a larger bit-width |
| 475 | `0x64fe94` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 476 | `0x64fe94` | **PTRSUB** | `(unique, 0x100001ec, 8)` | `(const, 0x0, 8), (const, 0xd436c0, 8)` | Pointer subtraction or struct field offset access |
| 477 | `0x64fe94` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001ec, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 478 | `0x64fe98` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x1000036c, 8)` | Load value from memory address |
| 479 | `0x64fe98` | **PTRSUB** | `(unique, 0x1000033c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 480 | `0x64fe98` | **PTRSUB** | `(unique, 0x1000034c, 8)` | `(unique, 0x1000033c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 481 | `0x64fe98` | **PTRSUB** | `(unique, 0x1000035c, 8)` | `(unique, 0x1000034c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 482 | `0x64fe98` | **PTRSUB** | `(unique, 0x1000036c, 8)` | `(unique, 0x1000035c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 483 | `0x64fe9c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 484 | `0x64fe9c` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 485 | `0x64fea0` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 486 | `0x64fea0` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x64fea0` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x64fea0` | **INDIRECT** | `(ram, 0x967978, 1)` | `(ram, 0x967978, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 489 | `0x64fea0` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 490 | `0x64fea0` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 491 | `0x64fea0` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 492 | `0x64fea0` | **INDIRECT** | `(ram, 0xca8924, 1)` | `(ram, 0xca8924, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 493 | `0x64fea0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 494 | `0x64fea0` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 495 | `0x64fea0` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 496 | `0x64fea0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 497 | `0x64fea0` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x64fea0` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x64fea0` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x64fea0` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x64fea0` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x64fea0` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x64fea0` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x64fea0` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x64fea0` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x64fea0` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x64fea0` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x11c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x64fea4` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xd436bc, 4)` | Sign-extend integer to a larger bit-width |
| 509 | `0x64fea8` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 510 | `0x64fea8` | **PTRSUB** | `(unique, 0x100001f4, 8)` | `(const, 0x0, 8), (const, 0xd436c0, 8)` | Pointer subtraction or struct field offset access |
| 511 | `0x64fea8` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001f4, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 512 | `0x64feac` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 513 | `0x64feac` | **CBRANCH** | `` | `(ram, 0x64fec0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 514 | `0x64feb0` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000374, 8)` | Load value from memory address |
| 515 | `0x64feb0` | **PTRSUB** | `(unique, 0x10000344, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 516 | `0x64feb0` | **PTRSUB** | `(unique, 0x10000354, 8)` | `(unique, 0x10000344, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 517 | `0x64feb0` | **PTRSUB** | `(unique, 0x10000364, 8)` | `(unique, 0x10000354, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 518 | `0x64feb0` | **PTRSUB** | `(unique, 0x10000374, 8)` | `(unique, 0x10000364, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 519 | `0x64feb4` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 520 | `0x64feb4` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 521 | `0x64feb8` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 522 | `0x64feb8` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 523 | `0x64feb8` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 524 | `0x64feb8` | **INDIRECT** | `(ram, 0x967978, 1)` | `(ram, 0x967978, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 525 | `0x64feb8` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 526 | `0x64feb8` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 527 | `0x64feb8` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 528 | `0x64feb8` | **INDIRECT** | `(ram, 0xca8924, 1)` | `(ram, 0xca8924, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 529 | `0x64feb8` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 530 | `0x64feb8` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 531 | `0x64feb8` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 532 | `0x64feb8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 533 | `0x64feb8` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 534 | `0x64feb8` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 535 | `0x64feb8` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 536 | `0x64feb8` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 537 | `0x64feb8` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 538 | `0x64feb8` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 539 | `0x64feb8` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 540 | `0x64feb8` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 541 | `0x64feb8` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 542 | `0x64feb8` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 543 | `0x64feb8` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x12d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 544 | `0x64fec0` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(ram, 0xd436bc, 4), (ram, 0xd436bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x64fec0` | **MULTIEQUAL** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (ram, 0xd45b00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x64fec0` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x64fec0` | **MULTIEQUAL** | `(ram, 0x967978, 1)` | `(ram, 0x967978, 1), (ram, 0x967978, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x64fec0` | **MULTIEQUAL** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (ram, 0x98c45c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x64fec0` | **MULTIEQUAL** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (ram, 0x9f2180, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x64fec0` | **MULTIEQUAL** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (ram, 0xca8920, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x64fec0` | **MULTIEQUAL** | `(ram, 0xca8924, 1)` | `(ram, 0xca8924, 1), (ram, 0xca8924, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x64fec0` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x64fec0` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x64fec0` | **MULTIEQUAL** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (ram, 0xca8927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 555 | `0x64fec0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 556 | `0x64fec0` | **MULTIEQUAL** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 557 | `0x64fec0` | **MULTIEQUAL** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (ram, 0xd43850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 558 | `0x64fec0` | **MULTIEQUAL** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (ram, 0xd449a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 559 | `0x64fec0` | **MULTIEQUAL** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (ram, 0xd44aa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 560 | `0x64fec0` | **MULTIEQUAL** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (ram, 0xd44ec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 561 | `0x64fec0` | **MULTIEQUAL** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 562 | `0x64fec0` | **MULTIEQUAL** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (ram, 0xd45aec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 563 | `0x64fec0` | **MULTIEQUAL** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (ram, 0xd45af0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 564 | `0x64fec0` | **MULTIEQUAL** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (ram, 0xd45af4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 565 | `0x64fec0` | **MULTIEQUAL** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (ram, 0xd45af8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 566 | `0x64fec4` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 567 | `0x64fec4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xe300, 8), (const, 0x0, 8)` | Store value to memory address |
| 568 | `0x64fec4` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 569 | `0x64fec4` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 570 | `0x64fec4` | **INDIRECT** | `(ram, 0x967978, 1)` | `(ram, 0x967978, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 571 | `0x64fec4` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 572 | `0x64fec4` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 573 | `0x64fec4` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 574 | `0x64fec4` | **INDIRECT** | `(ram, 0xca8924, 1)` | `(ram, 0xca8924, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 575 | `0x64fec4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 576 | `0x64fec4` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 577 | `0x64fec4` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 578 | `0x64fec4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x64fec4` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x64fec4` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x64fec4` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x64fec4` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x64fec4` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x64fec4` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x64fec4` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x64fec4` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x64fec4` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x64fec4` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x139, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x64fec4` | **PTRSUB** | `(unique, 0x100001fc, 8)` | `(const, 0x0, 8), (const, 0xd436c0, 8)` | Pointer subtraction or struct field offset access |
| 590 | `0x64fec4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x100001fc, 8), (unique, 0xb700, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 591 | `0x64fed8` | **COPY** | `(ram, 0xd436bc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 592 | `0x64fee0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x10000316, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 593 | `0x64fee0` | **CBRANCH** | `` | `(ram, 0x64fee8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 594 | `0x64fee4` | **CALL** | `` | `(ram, 0x32e620, 8)` | Direct function call |
| 595 | `0x64fee4` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(unique, 0x10000305, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 596 | `0x64fee4` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(unique, 0x10000309, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 597 | `0x64fee4` | **INDIRECT** | `(ram, 0x967978, 1)` | `(unique, 0x10000308, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 598 | `0x64fee4` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(unique, 0x1000030d, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 599 | `0x64fee4` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(unique, 0x10000311, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 600 | `0x64fee4` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(unique, 0x10000312, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 601 | `0x64fee4` | **INDIRECT** | `(ram, 0xca8924, 1)` | `(unique, 0x10000316, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 602 | `0x64fee4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(unique, 0x10000317, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 603 | `0x64fee4` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(unique, 0x10000306, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 604 | `0x64fee4` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(unique, 0x10000307, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 605 | `0x64fee4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(unique, 0x10000318, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 606 | `0x64fee4` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(unique, 0x10000319, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 607 | `0x64fee4` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 608 | `0x64fee4` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(unique, 0x1000031e, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 609 | `0x64fee4` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(unique, 0x10000322, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 610 | `0x64fee4` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(unique, 0x10000323, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x64fee4` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(unique, 0x10000327, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x64fee4` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(unique, 0x1000032b, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x64fee4` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(unique, 0x1000032f, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x64fee4` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(unique, 0x10000333, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x64fee4` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(unique, 0x10000334, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x64fee4` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(unique, 0x10000338, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x64fee8` | **COPY** | `(ram, 0xca8924, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 618 | `0x64fee8` | **MULTIEQUAL** | `(ram, 0xd45b00, 1)` | `(unique, 0x10000305, 1), (ram, 0xd45b00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 619 | `0x64fee8` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(unique, 0x10000309, 4), (ram, 0x95ebf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 620 | `0x64fee8` | **MULTIEQUAL** | `(ram, 0x967978, 1)` | `(unique, 0x10000308, 1), (ram, 0x967978, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 621 | `0x64fee8` | **MULTIEQUAL** | `(ram, 0x98c45c, 4)` | `(unique, 0x1000030d, 4), (ram, 0x98c45c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 622 | `0x64fee8` | **MULTIEQUAL** | `(ram, 0x9f2180, 1)` | `(unique, 0x10000311, 1), (ram, 0x9f2180, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 623 | `0x64fee8` | **MULTIEQUAL** | `(ram, 0xca8920, 4)` | `(unique, 0x10000312, 4), (ram, 0xca8920, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 624 | `0x64fee8` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(unique, 0x10000317, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 625 | `0x64fee8` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(unique, 0x10000306, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 626 | `0x64fee8` | **MULTIEQUAL** | `(ram, 0xca8927, 1)` | `(unique, 0x10000307, 1), (ram, 0xca8927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 627 | `0x64fee8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(unique, 0x10000318, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 628 | `0x64fee8` | **MULTIEQUAL** | `(ram, 0xcdcaef, 1)` | `(unique, 0x10000319, 1), (ram, 0xcdcaef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 629 | `0x64fee8` | **MULTIEQUAL** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (ram, 0xd436bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 630 | `0x64fee8` | **MULTIEQUAL** | `(ram, 0xd43850, 4)` | `(unique, 0x1000031e, 4), (ram, 0xd43850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 631 | `0x64fee8` | **MULTIEQUAL** | `(ram, 0xd449a4, 1)` | `(unique, 0x10000322, 1), (ram, 0xd449a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 632 | `0x64fee8` | **MULTIEQUAL** | `(ram, 0xd44aa4, 4)` | `(unique, 0x10000323, 4), (ram, 0xd44aa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 633 | `0x64fee8` | **MULTIEQUAL** | `(ram, 0xd44ec8, 4)` | `(unique, 0x10000327, 4), (ram, 0xd44ec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 634 | `0x64fee8` | **MULTIEQUAL** | `(ram, 0xd45ae8, 4)` | `(unique, 0x1000032b, 4), (ram, 0xd45ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 635 | `0x64fee8` | **MULTIEQUAL** | `(ram, 0xd45aec, 4)` | `(unique, 0x1000032f, 4), (ram, 0xd45aec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 636 | `0x64fee8` | **MULTIEQUAL** | `(ram, 0xd45af0, 1)` | `(unique, 0x10000333, 1), (ram, 0xd45af0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 637 | `0x64fee8` | **MULTIEQUAL** | `(ram, 0xd45af4, 4)` | `(unique, 0x10000334, 4), (ram, 0xd45af4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 638 | `0x64fee8` | **MULTIEQUAL** | `(ram, 0xd45af8, 4)` | `(unique, 0x10000338, 4), (ram, 0xd45af8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 639 | `0x64fef4` | **CALL** | `` | `(ram, 0x32eec0, 8), (unique, 0x100001dc, 8)` | Direct function call |
| 640 | `0x64fef4` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x64fef4` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x64fef4` | **INDIRECT** | `(ram, 0x967978, 1)` | `(ram, 0x967978, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x64fef4` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x64fef4` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x64fef4` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x64fef4` | **INDIRECT** | `(ram, 0xca8924, 1)` | `(ram, 0xca8924, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x64fef4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x64fef4` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x64fef4` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x64fef4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x64fef4` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x64fef4` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x64fef4` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x64fef4` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x64fef4` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x64fef4` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x64fef4` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 658 | `0x64fef4` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 659 | `0x64fef4` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 660 | `0x64fef4` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 661 | `0x64fef4` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x153, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 662 | `0x64fef4` | **PTRSUB** | `(unique, 0x100001dc, 8)` | `(const, 0x0, 8), (const, 0xd43688, 8)` | Pointer subtraction or struct field offset access |
| 663 | `0x64ff08` | **COPY** | `(ram, 0xd449a4, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 664 | `0x64ff14` | **COPY** | `(ram, 0xd44aa4, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 665 | `0x64ff18` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd45b00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 666 | `0x64ff18` | **CBRANCH** | `` | `(ram, 0x64ff3c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 667 | `0x64ff28` | **CALL** | `` | `(ram, 0x3263c0, 8), (unique, 0x100001ac, 8)` | Direct function call |
| 668 | `0x64ff28` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 669 | `0x64ff28` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 670 | `0x64ff28` | **INDIRECT** | `(ram, 0x967978, 1)` | `(ram, 0x967978, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 671 | `0x64ff28` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x64ff28` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x64ff28` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x64ff28` | **INDIRECT** | `(ram, 0xca8924, 1)` | `(ram, 0xca8924, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x64ff28` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x64ff28` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x64ff28` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x64ff28` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x64ff28` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x64ff28` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x64ff28` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x64ff28` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x64ff28` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x64ff28` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x64ff28` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x64ff28` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x64ff28` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x64ff28` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x64ff28` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x16c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x64ff28` | **PTRSUB** | `(unique, 0x100001ac, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 691 | `0x64ff30` | **CALL** | `` | `(ram, 0x325570, 8), (unique, 0x100001b4, 8)` | Direct function call |
| 692 | `0x64ff30` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x64ff30` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x64ff30` | **INDIRECT** | `(ram, 0x967978, 1)` | `(ram, 0x967978, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x64ff30` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x64ff30` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x64ff30` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x64ff30` | **INDIRECT** | `(ram, 0xca8924, 1)` | `(ram, 0xca8924, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x64ff30` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x64ff30` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x64ff30` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 702 | `0x64ff30` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 703 | `0x64ff30` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 704 | `0x64ff30` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 705 | `0x64ff30` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 706 | `0x64ff30` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 707 | `0x64ff30` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 708 | `0x64ff30` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 709 | `0x64ff30` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 710 | `0x64ff30` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 711 | `0x64ff30` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 712 | `0x64ff30` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 713 | `0x64ff30` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x16f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 714 | `0x64ff30` | **PTRSUB** | `(unique, 0x100001b4, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 715 | `0x64ff38` | **CALL** | `` | `(ram, 0x327fe0, 8), (unique, 0x100001bc, 8)` | Direct function call |
| 716 | `0x64ff38` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 717 | `0x64ff38` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x64ff38` | **INDIRECT** | `(ram, 0x967978, 1)` | `(ram, 0x967978, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x64ff38` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x64ff38` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x64ff38` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x64ff38` | **INDIRECT** | `(ram, 0xca8924, 1)` | `(ram, 0xca8924, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x64ff38` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x64ff38` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x64ff38` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x64ff38` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x64ff38` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x64ff38` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x64ff38` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x64ff38` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x64ff38` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x64ff38` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x64ff38` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x64ff38` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x64ff38` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x64ff38` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x64ff38` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x172, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x64ff38` | **PTRSUB** | `(unique, 0x100001bc, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 739 | `0x64ff3c` | **CALL** | `` | `(ram, 0x31f680, 8)` | Direct function call |
| 740 | `0x64ff3c` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x64ff3c` | **MULTIEQUAL** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (ram, 0xd45b00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 742 | `0x64ff3c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x64ff3c` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 744 | `0x64ff3c` | **INDIRECT** | `(ram, 0x967978, 1)` | `(ram, 0x967978, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x64ff3c` | **MULTIEQUAL** | `(ram, 0x967978, 1)` | `(ram, 0x967978, 1), (ram, 0x967978, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 746 | `0x64ff3c` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x64ff3c` | **MULTIEQUAL** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (ram, 0x98c45c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 748 | `0x64ff3c` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 749 | `0x64ff3c` | **MULTIEQUAL** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (ram, 0x9f2180, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 750 | `0x64ff3c` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 751 | `0x64ff3c` | **MULTIEQUAL** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (ram, 0xca8920, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 752 | `0x64ff3c` | **INDIRECT** | `(ram, 0xca8924, 1)` | `(ram, 0xca8924, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 753 | `0x64ff3c` | **MULTIEQUAL** | `(ram, 0xca8924, 1)` | `(ram, 0xca8924, 1), (ram, 0xca8924, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 754 | `0x64ff3c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 755 | `0x64ff3c` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 756 | `0x64ff3c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 757 | `0x64ff3c` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 758 | `0x64ff3c` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 759 | `0x64ff3c` | **MULTIEQUAL** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (ram, 0xca8927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 760 | `0x64ff3c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 761 | `0x64ff3c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 762 | `0x64ff3c` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 763 | `0x64ff3c` | **MULTIEQUAL** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 764 | `0x64ff3c` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 765 | `0x64ff3c` | **MULTIEQUAL** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (ram, 0xd436bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 766 | `0x64ff3c` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 767 | `0x64ff3c` | **MULTIEQUAL** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (ram, 0xd43850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 768 | `0x64ff3c` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 769 | `0x64ff3c` | **MULTIEQUAL** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (ram, 0xd449a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 770 | `0x64ff3c` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 771 | `0x64ff3c` | **MULTIEQUAL** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (ram, 0xd44aa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 772 | `0x64ff3c` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 773 | `0x64ff3c` | **MULTIEQUAL** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (ram, 0xd44ec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 774 | `0x64ff3c` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 775 | `0x64ff3c` | **MULTIEQUAL** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 776 | `0x64ff3c` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 777 | `0x64ff3c` | **MULTIEQUAL** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (ram, 0xd45aec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 778 | `0x64ff3c` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 779 | `0x64ff3c` | **MULTIEQUAL** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (ram, 0xd45af0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 780 | `0x64ff3c` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 781 | `0x64ff3c` | **MULTIEQUAL** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (ram, 0xd45af4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 782 | `0x64ff3c` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x174, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 783 | `0x64ff3c` | **MULTIEQUAL** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (ram, 0xd45af8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 784 | `0x64ff40` | **COPY** | `(ram, 0xca8920, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 785 | `0x64ff50` | **COPY** | `(ram, 0xca8925, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 786 | `0x64ff54` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 787 | `0x64ff54` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 788 | `0x64ff54` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 789 | `0x64ff54` | **INDIRECT** | `(ram, 0x967978, 1)` | `(ram, 0x967978, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 790 | `0x64ff54` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 791 | `0x64ff54` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 792 | `0x64ff54` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 793 | `0x64ff54` | **INDIRECT** | `(ram, 0xca8924, 1)` | `(ram, 0xca8924, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 794 | `0x64ff54` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 795 | `0x64ff54` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 796 | `0x64ff54` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 797 | `0x64ff54` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 798 | `0x64ff54` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 799 | `0x64ff54` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 800 | `0x64ff54` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 801 | `0x64ff54` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x64ff54` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x64ff54` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x64ff54` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x64ff54` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x64ff54` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x64ff54` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x64ff54` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x181, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x64ff60` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 810 | `0x64ff60` | **PTRSUB** | `(unique, 0x1000026c, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 811 | `0x64ff60` | **PTRSUB** | `(unique, 0x1000027c, 8)` | `(unique, 0x1000026c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 812 | `0x64ff60` | **PTRSUB** | `(unique, 0x1000028c, 8)` | `(unique, 0x1000027c, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 813 | `0x64ff60` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000028c, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 814 | `0x64ff6c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 815 | `0x64ff74` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x100003cc, 8), (const, 0x80, 8)` | Bitwise OR |
| 816 | `0x64ff74` | **CAST** | `(unique, 0x100003cc, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 817 | `0x64ff78` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100003d4, 8)` | Store value to memory address |
| 818 | `0x64ff78` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 819 | `0x64ff78` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 820 | `0x64ff78` | **INDIRECT** | `(ram, 0x967978, 1)` | `(ram, 0x967978, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 821 | `0x64ff78` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 822 | `0x64ff78` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 823 | `0x64ff78` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 824 | `0x64ff78` | **INDIRECT** | `(ram, 0xca8924, 1)` | `(ram, 0xca8924, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 825 | `0x64ff78` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 826 | `0x64ff78` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 827 | `0x64ff78` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 828 | `0x64ff78` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 829 | `0x64ff78` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 830 | `0x64ff78` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 831 | `0x64ff78` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 832 | `0x64ff78` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x64ff78` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x64ff78` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x64ff78` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x64ff78` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x64ff78` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x64ff78` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x64ff78` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x190, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x64ff78` | **PTRSUB** | `(unique, 0x100002a4, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 841 | `0x64ff78` | **PTRSUB** | `(unique, 0x100002b4, 8)` | `(unique, 0x100002a4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 842 | `0x64ff78` | **PTRSUB** | `(unique, 0x100002c4, 8)` | `(unique, 0x100002b4, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 843 | `0x64ff78` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x100002c4, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 844 | `0x64ff78` | **CAST** | `(unique, 0x100003d4, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 845 | `0x64ff80` | **PTRSUB** | `(unique, 0x100001cc, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 846 | `0x64ff80` | **PTRADD** | `(register, 0x4098, 8)` | `(unique, 0x100001cc, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 847 | `0x64ff84` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 848 | `0x64ff84` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 849 | `0x64ff84` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 850 | `0x64ff84` | **INDIRECT** | `(ram, 0x967978, 1)` | `(ram, 0x967978, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 851 | `0x64ff84` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 852 | `0x64ff84` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 853 | `0x64ff84` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 854 | `0x64ff84` | **INDIRECT** | `(ram, 0xca8924, 1)` | `(ram, 0xca8924, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 855 | `0x64ff84` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 856 | `0x64ff84` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 857 | `0x64ff84` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x64ff84` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x64ff84` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x64ff84` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x64ff84` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x64ff84` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x64ff84` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x64ff84` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x64ff84` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x64ff84` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x64ff84` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x64ff84` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x64ff84` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x196, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x64ff88` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 871 | `0x64ff88` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 872 | `0x64ff94` | **INT_AND** | `(unique, 0x24900, 2)` | `(unique, 0x4a500, 2), (const, 0xff7f, 2)` | Bitwise AND |
| 873 | `0x64ff98` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbe00, 8), (unique, 0x24900, 2)` | Store value to memory address |
| 874 | `0x64ff98` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 875 | `0x64ff98` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x64ff98` | **INDIRECT** | `(ram, 0x967978, 1)` | `(ram, 0x967978, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 877 | `0x64ff98` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x64ff98` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 879 | `0x64ff98` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x64ff98` | **INDIRECT** | `(ram, 0xca8924, 1)` | `(ram, 0xca8924, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 881 | `0x64ff98` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x64ff98` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 883 | `0x64ff98` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x64ff98` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 885 | `0x64ff98` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x64ff98` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 887 | `0x64ff98` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x64ff98` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 889 | `0x64ff98` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x64ff98` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 891 | `0x64ff98` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x64ff98` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 893 | `0x64ff98` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x64ff98` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 895 | `0x64ff98` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x64ff98` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(register, 0x4000, 8), (const, 0x110, 8)` | Pointer subtraction or struct field offset access |
| 897 | `0x64ffa8` | **CALL** | `` | `(ram, 0x320e80, 8), (register, 0x4098, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 898 | `0x64ffa8` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 899 | `0x64ffa8` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x64ffa8` | **INDIRECT** | `(ram, 0x967978, 1)` | `(ram, 0x967978, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 901 | `0x64ffa8` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x64ffa8` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 903 | `0x64ffa8` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x64ffa8` | **INDIRECT** | `(ram, 0xca8924, 1)` | `(ram, 0xca8924, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 905 | `0x64ffa8` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x64ffa8` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 907 | `0x64ffa8` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 908 | `0x64ffa8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 909 | `0x64ffa8` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 910 | `0x64ffa8` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 911 | `0x64ffa8` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 912 | `0x64ffa8` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 913 | `0x64ffa8` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x64ffa8` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x64ffa8` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x64ffa8` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x64ffa8` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x64ffa8` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x64ffa8` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x1ab, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x64ffbc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x100001d4, 8), (unique, 0x10000184, 8)` | Direct function call |
| 921 | `0x64ffbc` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x64ffbc` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x64ffbc` | **INDIRECT** | `(ram, 0x967978, 1)` | `(ram, 0x967978, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x64ffbc` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x64ffbc` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x64ffbc` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x64ffbc` | **INDIRECT** | `(ram, 0xca8924, 1)` | `(ram, 0xca8924, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x64ffbc` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x64ffbc` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 930 | `0x64ffbc` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 931 | `0x64ffbc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 932 | `0x64ffbc` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 933 | `0x64ffbc` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 934 | `0x64ffbc` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x64ffbc` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x64ffbc` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x64ffbc` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x64ffbc` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x64ffbc` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x64ffbc` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x64ffbc` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x64ffbc` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x1b8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x64ffbc` | **COPY** | `(unique, 0x10000184, 8)` | `(const, 0x857024, 8)` | Direct copy/assignment of a value |
| 944 | `0x64ffbc` | **PTRSUB** | `(unique, 0x100001d4, 8)` | `(const, 0x0, 8), (const, 0xd43680, 8)` | Pointer subtraction or struct field offset access |
| 945 | `0x64ffc0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 946 | `0x64ffc0` | **CBRANCH** | `` | `(ram, 0x64ffe4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 947 | `0x64ffd4` | **CALL** | `` | `(ram, 0x31e5d0, 8), (unique, 0x1000019c, 8), (const, 0x1, 1)` | Direct function call |
| 948 | `0x64ffd4` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x64ffd4` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x64ffd4` | **INDIRECT** | `(ram, 0x967978, 1)` | `(ram, 0x967978, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 951 | `0x64ffd4` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 952 | `0x64ffd4` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 953 | `0x64ffd4` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 954 | `0x64ffd4` | **INDIRECT** | `(ram, 0xca8924, 1)` | `(ram, 0xca8924, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 955 | `0x64ffd4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 956 | `0x64ffd4` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 957 | `0x64ffd4` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 958 | `0x64ffd4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 959 | `0x64ffd4` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 960 | `0x64ffd4` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 961 | `0x64ffd4` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 962 | `0x64ffd4` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 963 | `0x64ffd4` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 964 | `0x64ffd4` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 965 | `0x64ffd4` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 966 | `0x64ffd4` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 967 | `0x64ffd4` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 968 | `0x64ffd4` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x64ffd4` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x64ffd4` | **PTRSUB** | `(unique, 0x1000019c, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 971 | `0x64ffdc` | **CALL** | `` | `(ram, 0x32f1c0, 8), (unique, 0x100001a4, 8)` | Direct function call |
| 972 | `0x64ffdc` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x64ffdc` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x64ffdc` | **INDIRECT** | `(ram, 0x967978, 1)` | `(ram, 0x967978, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x64ffdc` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x64ffdc` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x64ffdc` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x64ffdc` | **INDIRECT** | `(ram, 0xca8924, 1)` | `(ram, 0xca8924, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x64ffdc` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x64ffdc` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x64ffdc` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x64ffdc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x64ffdc` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x64ffdc` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 985 | `0x64ffdc` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 986 | `0x64ffdc` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 987 | `0x64ffdc` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 988 | `0x64ffdc` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 989 | `0x64ffdc` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 990 | `0x64ffdc` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 991 | `0x64ffdc` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 992 | `0x64ffdc` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 993 | `0x64ffdc` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x64ffdc` | **PTRSUB** | `(unique, 0x100001a4, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 995 | `0x64ffe0` | **CALL** | `` | `(ram, 0x31a680, 8)` | Direct function call |
| 996 | `0x64ffe0` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x64ffe0` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x64ffe0` | **INDIRECT** | `(ram, 0x967978, 1)` | `(ram, 0x967978, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x64ffe0` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x64ffe0` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x64ffe0` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x64ffe0` | **INDIRECT** | `(ram, 0xca8924, 1)` | `(ram, 0xca8924, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x64ffe0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x64ffe0` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x64ffe0` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x64ffe0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x64ffe0` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x64ffe0` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1009 | `0x64ffe0` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1010 | `0x64ffe0` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1011 | `0x64ffe0` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1012 | `0x64ffe0` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1013 | `0x64ffe0` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1014 | `0x64ffe0` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1015 | `0x64ffe0` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1016 | `0x64ffe0` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x64ffe0` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x1c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x64ffe4` | **MULTIEQUAL** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (ram, 0xd45b00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1019 | `0x64ffe4` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1020 | `0x64ffe4` | **MULTIEQUAL** | `(ram, 0x967978, 1)` | `(ram, 0x967978, 1), (ram, 0x967978, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1021 | `0x64ffe4` | **MULTIEQUAL** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (ram, 0x98c45c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1022 | `0x64ffe4` | **MULTIEQUAL** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (ram, 0xca8920, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1023 | `0x64ffe4` | **MULTIEQUAL** | `(ram, 0xca8924, 1)` | `(ram, 0xca8924, 1), (ram, 0xca8924, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1024 | `0x64ffe4` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1025 | `0x64ffe4` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1026 | `0x64ffe4` | **MULTIEQUAL** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (ram, 0xca8927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1027 | `0x64ffe4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1028 | `0x64ffe4` | **MULTIEQUAL** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (ram, 0xd436bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1029 | `0x64ffe4` | **MULTIEQUAL** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (ram, 0xd43850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1030 | `0x64ffe4` | **MULTIEQUAL** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (ram, 0xd449a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1031 | `0x64ffe4` | **MULTIEQUAL** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (ram, 0xd44aa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1032 | `0x64ffe4` | **MULTIEQUAL** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (ram, 0xd44ec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1033 | `0x64ffe4` | **MULTIEQUAL** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1034 | `0x64ffe4` | **MULTIEQUAL** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (ram, 0xd45aec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1035 | `0x64ffe4` | **MULTIEQUAL** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (ram, 0xd45af0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1036 | `0x64ffe4` | **MULTIEQUAL** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (ram, 0xd45af4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1037 | `0x64ffe4` | **MULTIEQUAL** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (ram, 0xd45af8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1038 | `0x64fff0` | **COPY** | `(ram, 0x9f2180, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1039 | `0x64fffc` | **COPY** | `(ram, 0xcdcaef, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 1040 | `0x650000` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd45b00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 1041 | `0x650000` | **CBRANCH** | `` | `(ram, 0x650028, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 1042 | `0x65000c` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3300c0, 8), (unique, 0x100001c4, 8)` | Direct function call |
| 1043 | `0x65000c` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1044 | `0x65000c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1045 | `0x65000c` | **INDIRECT** | `(ram, 0x967978, 1)` | `(ram, 0x967978, 1), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1046 | `0x65000c` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1047 | `0x65000c` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1048 | `0x65000c` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1049 | `0x65000c` | **INDIRECT** | `(ram, 0xca8924, 1)` | `(ram, 0xca8924, 1), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1050 | `0x65000c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1051 | `0x65000c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1052 | `0x65000c` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1053 | `0x65000c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1054 | `0x65000c` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1055 | `0x65000c` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1056 | `0x65000c` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1057 | `0x65000c` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1058 | `0x65000c` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1059 | `0x65000c` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1060 | `0x65000c` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1061 | `0x65000c` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1062 | `0x65000c` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1063 | `0x65000c` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1064 | `0x65000c` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x1de, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1065 | `0x65000c` | **PTRSUB** | `(unique, 0x100001c4, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 1066 | `0x650010` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 1067 | `0x650024` | **CALL** | `` | `(ram, 0x32fb50, 8), (register, 0x108, 1)` | Direct function call |
| 1068 | `0x650024` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1069 | `0x650024` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1070 | `0x650024` | **INDIRECT** | `(ram, 0x967978, 1)` | `(ram, 0x967978, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1071 | `0x650024` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1072 | `0x650024` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1073 | `0x650024` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1074 | `0x650024` | **INDIRECT** | `(ram, 0xca8924, 1)` | `(ram, 0xca8924, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1075 | `0x650024` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1076 | `0x650024` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1077 | `0x650024` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1078 | `0x650024` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1079 | `0x650024` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1080 | `0x650024` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1081 | `0x650024` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1082 | `0x650024` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1083 | `0x650024` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1084 | `0x650024` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1085 | `0x650024` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1086 | `0x650024` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1087 | `0x650024` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1088 | `0x650024` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1089 | `0x650024` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x1ee, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1090 | `0x650028` | **MULTIEQUAL** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (ram, 0xd45b00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1091 | `0x650028` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1092 | `0x650028` | **MULTIEQUAL** | `(ram, 0x967978, 1)` | `(ram, 0x967978, 1), (ram, 0x967978, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1093 | `0x650028` | **MULTIEQUAL** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (ram, 0x98c45c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1094 | `0x650028` | **MULTIEQUAL** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (ram, 0x9f2180, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1095 | `0x650028` | **MULTIEQUAL** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (ram, 0xca8920, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1096 | `0x650028` | **MULTIEQUAL** | `(ram, 0xca8924, 1)` | `(ram, 0xca8924, 1), (ram, 0xca8924, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1097 | `0x650028` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1098 | `0x650028` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1099 | `0x650028` | **MULTIEQUAL** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (ram, 0xca8927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1100 | `0x650028` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1101 | `0x650028` | **MULTIEQUAL** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1102 | `0x650028` | **MULTIEQUAL** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (ram, 0xd436bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1103 | `0x650028` | **MULTIEQUAL** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (ram, 0xd43850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1104 | `0x650028` | **MULTIEQUAL** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (ram, 0xd449a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1105 | `0x650028` | **MULTIEQUAL** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (ram, 0xd44aa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1106 | `0x650028` | **MULTIEQUAL** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (ram, 0xd44ec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1107 | `0x650028` | **MULTIEQUAL** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1108 | `0x650028` | **MULTIEQUAL** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (ram, 0xd45aec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1109 | `0x650028` | **MULTIEQUAL** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (ram, 0xd45af0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1110 | `0x650028` | **MULTIEQUAL** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (ram, 0xd45af4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1111 | `0x650028` | **MULTIEQUAL** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (ram, 0xd45af8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1112 | `0x65002c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32fa20, 8), (const, 0x0, 4)` | Direct function call |
| 1113 | `0x65002c` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1114 | `0x65002c` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1115 | `0x65002c` | **INDIRECT** | `(ram, 0x967978, 1)` | `(ram, 0x967978, 1), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1116 | `0x65002c` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1117 | `0x65002c` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1118 | `0x65002c` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1119 | `0x65002c` | **INDIRECT** | `(ram, 0xca8924, 1)` | `(ram, 0xca8924, 1), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1120 | `0x65002c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1121 | `0x65002c` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1122 | `0x65002c` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1123 | `0x65002c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1124 | `0x65002c` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1125 | `0x65002c` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1126 | `0x65002c` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1127 | `0x65002c` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1128 | `0x65002c` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1129 | `0x65002c` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1130 | `0x65002c` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1131 | `0x65002c` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1132 | `0x65002c` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1133 | `0x65002c` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1134 | `0x65002c` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x1f2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1135 | `0x650038` | **CALL** | `` | `(ram, 0x329680, 8), (register, 0x4000, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 1136 | `0x650038` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1137 | `0x650038` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1138 | `0x650038` | **INDIRECT** | `(ram, 0x967978, 1)` | `(ram, 0x967978, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1139 | `0x650038` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1140 | `0x650038` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1141 | `0x650038` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1142 | `0x650038` | **INDIRECT** | `(ram, 0xca8924, 1)` | `(ram, 0xca8924, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1143 | `0x650038` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1144 | `0x650038` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1145 | `0x650038` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1146 | `0x650038` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1147 | `0x650038` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1148 | `0x650038` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1149 | `0x650038` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1150 | `0x650038` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1151 | `0x650038` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1152 | `0x650038` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1153 | `0x650038` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1154 | `0x650038` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1155 | `0x650038` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1156 | `0x650038` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1157 | `0x650038` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x1f8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1158 | `0x65004c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xd43850, 4)` | Signed integer less-than (<) |
| 1159 | `0x65004c` | **CBRANCH** | `` | `(ram, 0x650094, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1160 | `0x650060` | **COPY** | `(register, 0x40a8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 1161 | `0x650064` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1162 | `0x650064` | **MULTIEQUAL** | `(register, 0x40a8, 8)` | `(register, 0x40a8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 1163 | `0x650064` | **MULTIEQUAL** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (ram, 0xd45b00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1164 | `0x650064` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1165 | `0x650064` | **MULTIEQUAL** | `(ram, 0x967978, 1)` | `(ram, 0x967978, 1), (ram, 0x967978, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1166 | `0x650064` | **MULTIEQUAL** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (ram, 0x98c45c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1167 | `0x650064` | **MULTIEQUAL** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (ram, 0x9f2180, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1168 | `0x650064` | **MULTIEQUAL** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (ram, 0xca8920, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1169 | `0x650064` | **MULTIEQUAL** | `(ram, 0xca8924, 1)` | `(ram, 0xca8924, 1), (ram, 0xca8924, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1170 | `0x650064` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1171 | `0x650064` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1172 | `0x650064` | **MULTIEQUAL** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (ram, 0xca8927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1173 | `0x650064` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1174 | `0x650064` | **MULTIEQUAL** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1175 | `0x650064` | **MULTIEQUAL** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (ram, 0xd436bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1176 | `0x650064` | **MULTIEQUAL** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (ram, 0xd43850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1177 | `0x650064` | **MULTIEQUAL** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (ram, 0xd449a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1178 | `0x650064` | **MULTIEQUAL** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (ram, 0xd44aa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1179 | `0x650064` | **MULTIEQUAL** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (ram, 0xd44ec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1180 | `0x650064` | **MULTIEQUAL** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1181 | `0x650064` | **MULTIEQUAL** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (ram, 0xd45aec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1182 | `0x650064` | **MULTIEQUAL** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (ram, 0xd45af0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1183 | `0x650064` | **MULTIEQUAL** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (ram, 0xd45af4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1184 | `0x650064` | **MULTIEQUAL** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (ram, 0xd45af8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1185 | `0x650064` | **PTRSUB** | `(unique, 0x10000204, 8)` | `(const, 0x0, 8), (const, 0xd444d4, 8)` | Pointer subtraction or struct field offset access |
| 1186 | `0x650064` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000204, 8), (register, 0x40a8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1187 | `0x650070` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x322340, 8), (unique, 0x1000018c, 8), (unique, 0x49a00, 4), (c...` | Direct function call |
| 1188 | `0x650070` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1189 | `0x650070` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1190 | `0x650070` | **INDIRECT** | `(ram, 0x967978, 1)` | `(ram, 0x967978, 1), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1191 | `0x650070` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1192 | `0x650070` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1193 | `0x650070` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1194 | `0x650070` | **INDIRECT** | `(ram, 0xca8924, 1)` | `(ram, 0xca8924, 1), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1195 | `0x650070` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1196 | `0x650070` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1197 | `0x650070` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1198 | `0x650070` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1199 | `0x650070` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1200 | `0x650070` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1201 | `0x650070` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1202 | `0x650070` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1203 | `0x650070` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1204 | `0x650070` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1205 | `0x650070` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1206 | `0x650070` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1207 | `0x650070` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1208 | `0x650070` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1209 | `0x650070` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1210 | `0x650070` | **PTRSUB** | `(unique, 0x1000018c, 8)` | `(const, 0x0, 8), (const, 0xaf66b8, 8)` | Pointer subtraction or struct field offset access |
| 1211 | `0x650078` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 1212 | `0x650078` | **CBRANCH** | `` | `(ram, 0x650084, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 1213 | `0x65007c` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 1214 | `0x65007c` | **PTRSUB** | `(unique, 0x1000020c, 8)` | `(const, 0x0, 8), (const, 0xd444d4, 8)` | Pointer subtraction or struct field offset access |
| 1215 | `0x65007c` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000020c, 8), (register, 0x40a8, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 1216 | `0x650080` | **CALL** | `` | `(ram, 0x320d80, 8), (unique, 0x49a00, 4)` | Direct function call |
| 1217 | `0x650080` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1218 | `0x650080` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1219 | `0x650080` | **INDIRECT** | `(ram, 0x967978, 1)` | `(ram, 0x967978, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1220 | `0x650080` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1221 | `0x650080` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1222 | `0x650080` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1223 | `0x650080` | **INDIRECT** | `(ram, 0xca8924, 1)` | `(ram, 0xca8924, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1224 | `0x650080` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1225 | `0x650080` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1226 | `0x650080` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1227 | `0x650080` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1228 | `0x650080` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1229 | `0x650080` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1230 | `0x650080` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1231 | `0x650080` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1232 | `0x650080` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1233 | `0x650080` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1234 | `0x650080` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1235 | `0x650080` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1236 | `0x650080` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1237 | `0x650080` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1238 | `0x650080` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x227, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1239 | `0x650084` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xd43850, 4)` | Sign-extend integer to a larger bit-width |
| 1240 | `0x650084` | **MULTIEQUAL** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (ram, 0xd45b00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1241 | `0x650084` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1242 | `0x650084` | **MULTIEQUAL** | `(ram, 0x967978, 1)` | `(ram, 0x967978, 1), (ram, 0x967978, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1243 | `0x650084` | **MULTIEQUAL** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (ram, 0x98c45c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1244 | `0x650084` | **MULTIEQUAL** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (ram, 0x9f2180, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1245 | `0x650084` | **MULTIEQUAL** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (ram, 0xca8920, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1246 | `0x650084` | **MULTIEQUAL** | `(ram, 0xca8924, 1)` | `(ram, 0xca8924, 1), (ram, 0xca8924, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1247 | `0x650084` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1248 | `0x650084` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1249 | `0x650084` | **MULTIEQUAL** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (ram, 0xca8927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1250 | `0x650084` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1251 | `0x650084` | **MULTIEQUAL** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1252 | `0x650084` | **MULTIEQUAL** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (ram, 0xd436bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1253 | `0x650084` | **MULTIEQUAL** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (ram, 0xd43850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1254 | `0x650084` | **MULTIEQUAL** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (ram, 0xd449a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1255 | `0x650084` | **MULTIEQUAL** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (ram, 0xd44aa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1256 | `0x650084` | **MULTIEQUAL** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (ram, 0xd44ec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1257 | `0x650084` | **MULTIEQUAL** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1258 | `0x650084` | **MULTIEQUAL** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (ram, 0xd45aec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1259 | `0x650084` | **MULTIEQUAL** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (ram, 0xd45af0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1260 | `0x650084` | **MULTIEQUAL** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (ram, 0xd45af4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1261 | `0x650084` | **MULTIEQUAL** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (ram, 0xd45af8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1262 | `0x650088` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40a8, 8), (const, 0x1, 8)` | Integer addition |
| 1263 | `0x650090` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 1264 | `0x650090` | **CBRANCH** | `` | `(ram, 0x650064, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 1265 | `0x650094` | **MULTIEQUAL** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (ram, 0xd45b00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1266 | `0x650094` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1267 | `0x650094` | **MULTIEQUAL** | `(ram, 0x967978, 1)` | `(ram, 0x967978, 1), (ram, 0x967978, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1268 | `0x650094` | **MULTIEQUAL** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (ram, 0x98c45c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1269 | `0x650094` | **MULTIEQUAL** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (ram, 0x9f2180, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1270 | `0x650094` | **MULTIEQUAL** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (ram, 0xca8920, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1271 | `0x650094` | **MULTIEQUAL** | `(ram, 0xca8924, 1)` | `(ram, 0xca8924, 1), (ram, 0xca8924, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1272 | `0x650094` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1273 | `0x650094` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1274 | `0x650094` | **MULTIEQUAL** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (ram, 0xca8927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1275 | `0x650094` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1276 | `0x650094` | **MULTIEQUAL** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1277 | `0x650094` | **MULTIEQUAL** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (ram, 0xd436bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1278 | `0x650094` | **MULTIEQUAL** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (ram, 0xd43850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1279 | `0x650094` | **MULTIEQUAL** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (ram, 0xd449a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1280 | `0x650094` | **MULTIEQUAL** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (ram, 0xd44aa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1281 | `0x650094` | **MULTIEQUAL** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (ram, 0xd44ec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1282 | `0x650094` | **MULTIEQUAL** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1283 | `0x650094` | **MULTIEQUAL** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (ram, 0xd45aec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1284 | `0x650094` | **MULTIEQUAL** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (ram, 0xd45af0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1285 | `0x650094` | **MULTIEQUAL** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (ram, 0xd45af4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1286 | `0x650094` | **MULTIEQUAL** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (ram, 0xd45af8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1287 | `0x650098` | **CALL** | `` | `(ram, 0x320d80, 8), (const, 0x1, 4)` | Direct function call |
| 1288 | `0x650098` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1289 | `0x650098` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1290 | `0x650098` | **INDIRECT** | `(ram, 0x967978, 1)` | `(ram, 0x967978, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1291 | `0x650098` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1292 | `0x650098` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1293 | `0x650098` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1294 | `0x650098` | **INDIRECT** | `(ram, 0xca8924, 1)` | `(ram, 0xca8924, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1295 | `0x650098` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1296 | `0x650098` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1297 | `0x650098` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1298 | `0x650098` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1299 | `0x650098` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1300 | `0x650098` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1301 | `0x650098` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1302 | `0x650098` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1303 | `0x650098` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1304 | `0x650098` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1305 | `0x650098` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1306 | `0x650098` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1307 | `0x650098` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1308 | `0x650098` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1309 | `0x650098` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x23f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1310 | `0x6500a0` | **CALL** | `(VARIABLE, 0x0, 12)` | `(ram, 0x31eb90, 8), (const, 0xffffffff, 4)` | Direct function call |
| 1311 | `0x6500a0` | **SUBPIECE** | `(register, 0x5040, 4)` | `(VARIABLE, 0x0, 12), (const, 0x8, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1312 | `0x6500a0` | **SUBPIECE** | `(register, 0x5020, 4)` | `(VARIABLE, 0x0, 12), (const, 0x4, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1313 | `0x6500a0` | **SUBPIECE** | `(register, 0x5000, 4)` | `(VARIABLE, 0x0, 12), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 1314 | `0x6500a0` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1315 | `0x6500a0` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1316 | `0x6500a0` | **INDIRECT** | `(ram, 0x967978, 1)` | `(ram, 0x967978, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1317 | `0x6500a0` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1318 | `0x6500a0` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1319 | `0x6500a0` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1320 | `0x6500a0` | **INDIRECT** | `(ram, 0xca8924, 1)` | `(ram, 0xca8924, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1321 | `0x6500a0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1322 | `0x6500a0` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1323 | `0x6500a0` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1324 | `0x6500a0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1325 | `0x6500a0` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1326 | `0x6500a0` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1327 | `0x6500a0` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1328 | `0x6500a0` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1329 | `0x6500a0` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1330 | `0x6500a0` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1331 | `0x6500a0` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1332 | `0x6500a0` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1333 | `0x6500a0` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1334 | `0x6500a0` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1335 | `0x6500a0` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x242, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1336 | `0x6500b0` | **CALL** | `` | `(ram, 0x32cd90, 8), (register, 0x8, 8)` | Direct function call |
| 1337 | `0x6500b0` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1338 | `0x6500b0` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(register, 0x5000, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1339 | `0x6500b0` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(register, 0x5020, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1340 | `0x6500b0` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(register, 0x5040, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1341 | `0x6500b0` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1342 | `0x6500b0` | **INDIRECT** | `(ram, 0x967978, 1)` | `(ram, 0x967978, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1343 | `0x6500b0` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1344 | `0x6500b0` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1345 | `0x6500b0` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1346 | `0x6500b0` | **INDIRECT** | `(ram, 0xca8924, 1)` | `(ram, 0xca8924, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1347 | `0x6500b0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1348 | `0x6500b0` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1349 | `0x6500b0` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1350 | `0x6500b0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1351 | `0x6500b0` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1352 | `0x6500b0` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1353 | `0x6500b0` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1354 | `0x6500b0` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1355 | `0x6500b0` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1356 | `0x6500b0` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1357 | `0x6500b0` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1358 | `0x6500b0` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1359 | `0x6500b0` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1360 | `0x6500b0` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1361 | `0x6500b0` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x24b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1362 | `0x6500b4` | **CALL** | `` | `(ram, 0x32f900, 8)` | Direct function call |
| 1363 | `0x6500b4` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1364 | `0x6500b4` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1365 | `0x6500b4` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1366 | `0x6500b4` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1367 | `0x6500b4` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1368 | `0x6500b4` | **INDIRECT** | `(ram, 0x967978, 1)` | `(ram, 0x967978, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1369 | `0x6500b4` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1370 | `0x6500b4` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1371 | `0x6500b4` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1372 | `0x6500b4` | **INDIRECT** | `(ram, 0xca8924, 1)` | `(ram, 0xca8924, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1373 | `0x6500b4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1374 | `0x6500b4` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1375 | `0x6500b4` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1376 | `0x6500b4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1377 | `0x6500b4` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1378 | `0x6500b4` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1379 | `0x6500b4` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1380 | `0x6500b4` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1381 | `0x6500b4` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1382 | `0x6500b4` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1383 | `0x6500b4` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1384 | `0x6500b4` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1385 | `0x6500b4` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1386 | `0x6500b4` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1387 | `0x6500b4` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x24d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1388 | `0x6500bc` | **CALL** | `` | `(ram, 0x31c3d0, 8), (const, 0x1, 4)` | Direct function call |
| 1389 | `0x6500bc` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1390 | `0x6500bc` | **INDIRECT** | `(stack, 0xffffffffffffffb0, 4)` | `(stack, 0xffffffffffffffb0, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1391 | `0x6500bc` | **INDIRECT** | `(stack, 0xffffffffffffffb4, 4)` | `(stack, 0xffffffffffffffb4, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1392 | `0x6500bc` | **INDIRECT** | `(stack, 0xffffffffffffffb8, 4)` | `(stack, 0xffffffffffffffb8, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1393 | `0x6500bc` | **INDIRECT** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1394 | `0x6500bc` | **INDIRECT** | `(ram, 0x967978, 1)` | `(ram, 0x967978, 1), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1395 | `0x6500bc` | **INDIRECT** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1396 | `0x6500bc` | **INDIRECT** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1397 | `0x6500bc` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1398 | `0x6500bc` | **INDIRECT** | `(ram, 0xca8924, 1)` | `(ram, 0xca8924, 1), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1399 | `0x6500bc` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1400 | `0x6500bc` | **INDIRECT** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1401 | `0x6500bc` | **INDIRECT** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1402 | `0x6500bc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1403 | `0x6500bc` | **INDIRECT** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1404 | `0x6500bc` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1405 | `0x6500bc` | **INDIRECT** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1406 | `0x6500bc` | **INDIRECT** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1407 | `0x6500bc` | **INDIRECT** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1408 | `0x6500bc` | **INDIRECT** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1409 | `0x6500bc` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1410 | `0x6500bc` | **INDIRECT** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1411 | `0x6500bc` | **INDIRECT** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1412 | `0x6500bc` | **INDIRECT** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1413 | `0x6500bc` | **INDIRECT** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (const, 0x250, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1414 | `0x6500c0` | **MULTIEQUAL** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (ram, 0xd45b00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1415 | `0x6500c0` | **MULTIEQUAL** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1416 | `0x6500c0` | **MULTIEQUAL** | `(ram, 0x967978, 1)` | `(ram, 0x967978, 1), (ram, 0x967978, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1417 | `0x6500c0` | **MULTIEQUAL** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4), (ram, 0x98c45c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1418 | `0x6500c0` | **MULTIEQUAL** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1), (ram, 0x9f2180, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1419 | `0x6500c0` | **MULTIEQUAL** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (ram, 0xca8920, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1420 | `0x6500c0` | **MULTIEQUAL** | `(ram, 0xca8924, 1)` | `(ram, 0xca8924, 1), (ram, 0xca8924, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1421 | `0x6500c0` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1422 | `0x6500c0` | **MULTIEQUAL** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1), (ram, 0xca8926, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1423 | `0x6500c0` | **MULTIEQUAL** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1), (ram, 0xca8927, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1424 | `0x6500c0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1425 | `0x6500c0` | **MULTIEQUAL** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1426 | `0x6500c0` | **MULTIEQUAL** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (ram, 0xd436bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1427 | `0x6500c0` | **MULTIEQUAL** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4), (ram, 0xd43850, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1428 | `0x6500c0` | **MULTIEQUAL** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1), (ram, 0xd449a4, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1429 | `0x6500c0` | **MULTIEQUAL** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4), (ram, 0xd44aa4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1430 | `0x6500c0` | **MULTIEQUAL** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4), (ram, 0xd44ec8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1431 | `0x6500c0` | **MULTIEQUAL** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1432 | `0x6500c0` | **MULTIEQUAL** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4), (ram, 0xd45aec, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1433 | `0x6500c0` | **MULTIEQUAL** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1), (ram, 0xd45af0, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 1434 | `0x6500c0` | **MULTIEQUAL** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4), (ram, 0xd45af4, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1435 | `0x6500c0` | **MULTIEQUAL** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4), (ram, 0xd45af8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 1436 | `0x6500d4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1437 | `0x6500d4` | **COPY** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1)` | Direct copy/assignment of a value |
| 1438 | `0x6500d4` | **COPY** | `(ram, 0x95ebf4, 4)` | `(ram, 0x95ebf4, 4)` | Direct copy/assignment of a value |
| 1439 | `0x6500d4` | **COPY** | `(ram, 0x967978, 1)` | `(ram, 0x967978, 1)` | Direct copy/assignment of a value |
| 1440 | `0x6500d4` | **COPY** | `(ram, 0x98c45c, 4)` | `(ram, 0x98c45c, 4)` | Direct copy/assignment of a value |
| 1441 | `0x6500d4` | **COPY** | `(ram, 0x9f2180, 1)` | `(ram, 0x9f2180, 1)` | Direct copy/assignment of a value |
| 1442 | `0x6500d4` | **COPY** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4)` | Direct copy/assignment of a value |
| 1443 | `0x6500d4` | **COPY** | `(ram, 0xca8924, 1)` | `(ram, 0xca8924, 1)` | Direct copy/assignment of a value |
| 1444 | `0x6500d4` | **COPY** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1)` | Direct copy/assignment of a value |
| 1445 | `0x6500d4` | **COPY** | `(ram, 0xca8926, 1)` | `(ram, 0xca8926, 1)` | Direct copy/assignment of a value |
| 1446 | `0x6500d4` | **COPY** | `(ram, 0xca8927, 1)` | `(ram, 0xca8927, 1)` | Direct copy/assignment of a value |
| 1447 | `0x6500d4` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 1448 | `0x6500d4` | **COPY** | `(ram, 0xcdcaef, 1)` | `(ram, 0xcdcaef, 1)` | Direct copy/assignment of a value |
| 1449 | `0x6500d4` | **COPY** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4)` | Direct copy/assignment of a value |
| 1450 | `0x6500d4` | **COPY** | `(ram, 0xd43850, 4)` | `(ram, 0xd43850, 4)` | Direct copy/assignment of a value |
| 1451 | `0x6500d4` | **COPY** | `(ram, 0xd449a4, 1)` | `(ram, 0xd449a4, 1)` | Direct copy/assignment of a value |
| 1452 | `0x6500d4` | **COPY** | `(ram, 0xd44aa4, 4)` | `(ram, 0xd44aa4, 4)` | Direct copy/assignment of a value |
| 1453 | `0x6500d4` | **COPY** | `(ram, 0xd44ec8, 4)` | `(ram, 0xd44ec8, 4)` | Direct copy/assignment of a value |
| 1454 | `0x6500d4` | **COPY** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4)` | Direct copy/assignment of a value |
| 1455 | `0x6500d4` | **COPY** | `(ram, 0xd45aec, 4)` | `(ram, 0xd45aec, 4)` | Direct copy/assignment of a value |
| 1456 | `0x6500d4` | **COPY** | `(ram, 0xd45af0, 1)` | `(ram, 0xd45af0, 1)` | Direct copy/assignment of a value |
| 1457 | `0x6500d4` | **COPY** | `(ram, 0xd45af4, 4)` | `(ram, 0xd45af4, 4)` | Direct copy/assignment of a value |
| 1458 | `0x6500d4` | **COPY** | `(ram, 0xd45af8, 4)` | `(ram, 0xd45af8, 4)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| COPY | Direct copy/assignment of a value |
| INT_EQUAL | Integer equality comparison (==) |
| BRANCH | Unconditional jump to target address |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| INT_SLESS | Signed integer less-than (<) |
| LOAD | Load value from memory address |
| INT_OR | Bitwise OR |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_ADD | Integer addition |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| pCVar3 | (register, 0x4000, 8) | ? | — | 385 | 4166 | 3781 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 406 | 4175 | 3769 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 498 | 504 | 6 |
| BVar1 | (register, 0x4000, 1) | ? | — | 539 | 542 | 3 |
| iVar2 | (register, 0x4000, 4) | ? | — | 440 | 441 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 478 | 484 | 6 |
| ppFVar8 | (unique, 0x1000038c, 8) | ? | — | 1858 | 4211 | 2353 |
| ppFVar8 | (unique, 0x10000394, 8) | ? | — | 1858 | 4212 | 2354 |
| ppFVar8 | (register, 0x40b8, 8) | ? | — | 182 | 4154 | 3972 |
| CVar9 | (VARIABLE, 0x0, 12) | ? | — | 578 | 704 | 126 |
| local_50 | (register, 0x5000, 4) | ? | — | 704 | 2409 | 1705 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2409 | 2410 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2410 | 2411 | 1 |
| local_50 | (stack, 0xffffffffffffffb0, 4) | ? | — | 2411 | 2411 | 0 |
| ppAddress | (unique, 0x23700, 8) | ? | — | 1843 | 4152 | 2309 |
| ppAddress | (register, 0x4098, 8) | ? | — | 102 | 4152 | 4050 |
| ppAddress | (register, 0x4098, 8) | ? | — | 99 | 1843 | 1744 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 121 | 1856 | 1735 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 194 | 1851 | 1657 |
| lVar7 | (unique, 0x23700, 8) | ? | — | 558 | 1848 | 1290 |
| lVar7 | (register, 0x40a8, 8) | ? | — | 194 | 1851 | 1657 |
| lVar7 | (register, 0x40a8, 8) | ? | — | 173 | 1851 | 1678 |
| lVar7 | (register, 0x40a8, 8) | ? | — | 558 | 4177 | 3619 |
| lVar7 | (register, 0x40a8, 8) | ? | — | 529 | 1848 | 1319 |
| lVar7 | (register, 0x40b0, 8) | ? | — | 121 | 1856 | 1735 |
| lVar7 | (register, 0x40b0, 8) | ? | — | 100 | 1856 | 1756 |
| iVar5 | (unique, 0x1000039c, 4) | ? | — | 2250 | 4213 | 1963 |
| iVar5 | (unique, 0x100003a0, 4) | ? | — | 2251 | 4214 | 1963 |
| iVar5 | (unique, 0x100003a4, 4) | ? | — | 2251 | 4215 | 1964 |
| iVar5 | (unique, 0x100003a8, 4) | ? | — | 2256 | 4216 | 1960 |
| iVar5 | (unique, 0x100003ac, 4) | ? | — | 2257 | 4217 | 1960 |
| iVar5 | (unique, 0x100003b0, 4) | ? | — | 2257 | 4218 | 1961 |
| iVar5 | (register, 0x4040, 4) | ? | — | 2250 | 4214 | 1964 |
| iVar5 | (register, 0x4040, 4) | ? | — | 125 | 2251 | 2126 |
| iVar5 | (register, 0x4040, 4) | ? | — | 2256 | 4217 | 1961 |
| iVar5 | (register, 0x4040, 4) | ? | — | 198 | 2257 | 2059 |
| uVar6 | (register, 0x4040, 8) | ? | — | 395 | 4173 | 3778 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| ppFVar8 | (register, 0x40b8, 8) | 0x64fe08 | LOAD@0x64fe08, PTRADD@0x64fe24, STORE@0x64fe24 |
| ppAddress | (register, 0x4098, 8) | 0x64fda4 | LOAD@0x64fda4, CALL@0x64fdb0, LOAD@0x64fdb4, PTRADD@0x64fdd0 |
| lVar7 | (register, 0x40a8, 8) | 0x64fe08 | INT_ADD@0x64fe1c |
| lVar7 | (register, 0x40a8, 8) | 0x650064 | PTRADD@0x650064, PTRADD@0x65007c, INT_ADD@0x650088 |
| lVar7 | (register, 0x40b0, 8) | 0x64fda4 | INT_ADD@0x64fdc8 |
| iVar5 | (register, 0x4040, 4) | 0x64fda4 | COPY@0x64fda8 |
| iVar5 | (register, 0x4040, 4) | 0x64fdc8 | MULTIEQUAL@0x64fda4, INT_SEXT@0x64fdcc |
| iVar5 | (register, 0x4040, 4) | 0x64fe08 | COPY@0x64fe0c |
| iVar5 | (register, 0x4040, 4) | 0x64fe1c | MULTIEQUAL@0x64fe08, INT_SEXT@0x64fe20 |

### SSA Def-Use Graph

Nodes: 37 | Edges: 89

## Decompiler AST

Nodes: 2953 | Edges: 2952

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x64fcf8 | — |
| block_1 | BlockNode | B1 | 0x64fd20 | — |
| block_2 | BlockNode | B2 | 0x64fd7c | — |
| block_3 | BlockNode | B3 | 0x64fd64 | — |
| block_4 | BlockNode | B4 | 0x64fd84 | — |
| block_5 | BlockNode | B5 | 0x64fd98 | — |
| block_6 | BlockNode | B6 | 0x64fda4 | — |
| block_7 | BlockNode | B7 | 0x64fdac | — |
| block_8 | BlockNode | B8 | 0x64fdc8 | — |
| block_9 | BlockNode | B9 | 0x64fdd8 | — |
| block_10 | BlockNode | B10 | 0x64fdf0 | — |
| block_11 | BlockNode | B11 | 0x64fe08 | — |
| block_12 | BlockNode | B12 | 0x64fe10 | — |
| block_13 | BlockNode | B13 | 0x64fe1c | — |
| block_14 | BlockNode | B14 | 0x64fe2c | — |
| block_15 | BlockNode | B15 | 0x64fe7c | — |
| block_16 | BlockNode | B16 | 0x64fe88 | — |
| block_17 | BlockNode | B17 | 0x64feb0 | — |
| block_18 | BlockNode | B18 | 0x64fec0 | — |
| block_19 | BlockNode | B19 | 0x64fed0 | — |
| block_20 | BlockNode | B20 | 0x64fee4 | — |
| block_21 | BlockNode | B21 | 0x64fee8 | — |
| block_22 | BlockNode | B22 | 0x64ff1c | — |
| block_23 | BlockNode | B23 | 0x64ff3c | — |
| block_24 | BlockNode | B24 | 0x64ffc4 | — |
| block_25 | BlockNode | B25 | 0x64ffe4 | — |
| block_26 | BlockNode | B26 | 0x650004 | — |
| block_27 | BlockNode | B27 | 0x650028 | — |
| block_28 | BlockNode | B28 | 0x650050 | — |
| block_29 | BlockNode | B29 | 0x650064 | — |
| block_30 | BlockNode | B30 | 0x65007c | — |
| block_31 | BlockNode | B31 | 0x650084 | — |
| block_32 | BlockNode | B32 | 0x650094 | — |
| block_33 | BlockNode | B33 | 0x6500c0 | — |
| stmt_0 | StmtNode | assignment | 0x64fcf8 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x64fd1c | 1 |
| expr_3 | ExprNode | (unique, 0x31500, 1) (ram, 0xca8920, 4), (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | branch | 0x64fd1c | 2 |
| expr_5 | ExprNode | None (ram, 0x6500c0, 1), (unique, 0x31500, 1) | — | — |
| stmt_6 | StmtNode | call | 0x64fd20 | 3 |
| expr_7 | ExprNode | None (ram, 0x326440, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x64fd20 | 4 |
| expr_9 | ExprNode | (ram, 0xd45b00, 1) (ram, 0xd45b00, 1), (const, 0x25, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x64fd20 | 5 |
| expr_11 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0x25, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x64fd20 | 6 |
| expr_13 | ExprNode | (ram, 0x967978, 1) (ram, 0x967978, 1), (const, 0x25, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x64fd20 | 7 |
| expr_15 | ExprNode | (ram, 0x98c45c, 4) (ram, 0x98c45c, 4), (const, 0x25, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x64fd20 | 8 |
| expr_17 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (const, 0x25, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x64fd20 | 9 |
| expr_19 | ExprNode | (ram, 0xca8920, 4) (ram, 0xca8920, 4), (const, 0x25, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x64fd20 | 10 |
| expr_21 | ExprNode | (ram, 0xca8924, 1) (ram, 0xca8924, 1), (const, 0x25, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x64fd20 | 11 |
| expr_23 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x25, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x64fd20 | 12 |
| expr_25 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (const, 0x25, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x64fd20 | 13 |
| expr_27 | ExprNode | (ram, 0xca8927, 1) (ram, 0xca8927, 1), (const, 0x25, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x64fd20 | 14 |
| expr_29 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x25, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x64fd20 | 15 |
| expr_31 | ExprNode | (ram, 0xcdcaef, 1) (ram, 0xcdcaef, 1), (const, 0x25, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x64fd20 | 16 |
| expr_33 | ExprNode | (ram, 0xd436bc, 4) (ram, 0xd436bc, 4), (const, 0x25, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x64fd20 | 17 |
| expr_35 | ExprNode | (ram, 0xd43850, 4) (ram, 0xd43850, 4), (const, 0x25, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x64fd20 | 18 |
| expr_37 | ExprNode | (ram, 0xd449a4, 1) (ram, 0xd449a4, 1), (const, 0x25, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x64fd20 | 19 |
| expr_39 | ExprNode | (ram, 0xd44aa4, 4) (ram, 0xd44aa4, 4), (const, 0x25, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x64fd20 | 20 |
| expr_41 | ExprNode | (ram, 0xd44ec8, 4) (ram, 0xd44ec8, 4), (const, 0x25, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x64fd20 | 21 |
| expr_43 | ExprNode | (ram, 0xd45ae8, 4) (ram, 0xd45ae8, 4), (const, 0x25, 4) | — | — |
| stmt_44 | StmtNode | assignment | 0x64fd20 | 22 |
| expr_45 | ExprNode | (ram, 0xd45aec, 4) (ram, 0xd45aec, 4), (const, 0x25, 4) | — | — |
| stmt_46 | StmtNode | assignment | 0x64fd20 | 23 |
| expr_47 | ExprNode | (ram, 0xd45af0, 1) (ram, 0xd45af0, 1), (const, 0x25, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x64fd20 | 24 |
| expr_49 | ExprNode | (ram, 0xd45af4, 4) (ram, 0xd45af4, 4), (const, 0x25, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x64fd20 | 25 |
| expr_51 | ExprNode | (ram, 0xd45af8, 4) (ram, 0xd45af8, 4), (const, 0x25, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x64fd58 | 26 |
| expr_53 | ExprNode | (ram, 0x98c45c, 4) (ram, 0xd45af4, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x64fd5c | 27 |
| expr_55 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0xd45af8, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x64fd60 | 28 |
| expr_57 | ExprNode | (unique, 0x31500, 1) (ram, 0xd45af0, 1), (const, 0x0, 1) | — | — |
| stmt_58 | StmtNode | branch | 0x64fd60 | 29 |
| expr_59 | ExprNode | None (ram, 0x64fd7c, 1), (unique, 0x31500, 1) | — | — |
| stmt_60 | StmtNode | call | 0x64fd74 | 30 |
| expr_61 | ExprNode | None (ram, 0x324b80, 8), (ram, 0xd45aec, 4), (const, 0x0, 1) | — | — |
| stmt_62 | StmtNode | assignment | 0x64fd74 | 31 |
| expr_63 | ExprNode | (ram, 0xd45b00, 1) (ram, 0xd45b00, 1), (const, 0x4d, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x64fd74 | 32 |
| expr_65 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0x4d, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x64fd74 | 33 |
| expr_67 | ExprNode | (ram, 0x967978, 1) (ram, 0x967978, 1), (const, 0x4d, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x64fd74 | 34 |
| expr_69 | ExprNode | (ram, 0x98c45c, 4) (ram, 0x98c45c, 4), (const, 0x4d, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x64fd74 | 35 |
| expr_71 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (const, 0x4d, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x64fd74 | 36 |
| expr_73 | ExprNode | (ram, 0xca8920, 4) (ram, 0xca8920, 4), (const, 0x4d, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x64fd74 | 37 |
| expr_75 | ExprNode | (ram, 0xca8924, 1) (ram, 0xca8924, 1), (const, 0x4d, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x64fd74 | 38 |
| expr_77 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x4d, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x64fd74 | 39 |
| expr_79 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (const, 0x4d, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x64fd74 | 40 |
| expr_81 | ExprNode | (ram, 0xca8927, 1) (ram, 0xca8927, 1), (const, 0x4d, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x64fd74 | 41 |
| expr_83 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x4d, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x64fd74 | 42 |
| expr_85 | ExprNode | (ram, 0xcdcaef, 1) (ram, 0xcdcaef, 1), (const, 0x4d, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x64fd74 | 43 |
| expr_87 | ExprNode | (ram, 0xd436bc, 4) (ram, 0xd436bc, 4), (const, 0x4d, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x64fd74 | 44 |
| expr_89 | ExprNode | (ram, 0xd43850, 4) (ram, 0xd43850, 4), (const, 0x4d, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x64fd74 | 45 |
| expr_91 | ExprNode | (ram, 0xd449a4, 1) (ram, 0xd449a4, 1), (const, 0x4d, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x64fd74 | 46 |
| expr_93 | ExprNode | (ram, 0xd44aa4, 4) (ram, 0xd44aa4, 4), (const, 0x4d, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x64fd74 | 47 |
| expr_95 | ExprNode | (ram, 0xd44ec8, 4) (ram, 0xd44ec8, 4), (const, 0x4d, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x64fd74 | 48 |
| expr_97 | ExprNode | (ram, 0xd45ae8, 4) (ram, 0xd45ae8, 4), (const, 0x4d, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x64fd74 | 49 |
| expr_99 | ExprNode | (ram, 0xd45aec, 4) (ram, 0xd45aec, 4), (const, 0x4d, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x64fd74 | 50 |
| expr_101 | ExprNode | (ram, 0xd45af0, 1) (ram, 0xd45af0, 1), (const, 0x4d, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x64fd74 | 51 |
| expr_103 | ExprNode | (ram, 0xd45af4, 4) (ram, 0xd45af4, 4), (const, 0x4d, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x64fd74 | 52 |
| expr_105 | ExprNode | (ram, 0xd45af8, 4) (ram, 0xd45af8, 4), (const, 0x4d, 4) | — | — |
| stmt_106 | StmtNode | branch | 0x64fd78 | 53 |
| expr_107 | ExprNode | None (ram, 0x64fd84, 1) | — | — |
| stmt_108 | StmtNode | call | 0x64fd80 | 54 |
| expr_109 | ExprNode | None (ram, 0x32e700, 8), (const, 0x0, 1) | — | — |
| stmt_110 | StmtNode | assignment | 0x64fd80 | 55 |
| expr_111 | ExprNode | (ram, 0xd45b00, 1) (ram, 0xd45b00, 1), (const, 0x273, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x64fd80 | 56 |
| expr_113 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0x273, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x64fd80 | 57 |
| expr_115 | ExprNode | (ram, 0x967978, 1) (ram, 0x967978, 1), (const, 0x273, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x64fd80 | 58 |
| expr_117 | ExprNode | (ram, 0x98c45c, 4) (ram, 0x98c45c, 4), (const, 0x273, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x64fd80 | 59 |
| expr_119 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (const, 0x273, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x64fd80 | 60 |
| expr_121 | ExprNode | (ram, 0xca8920, 4) (ram, 0xca8920, 4), (const, 0x273, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x64fd80 | 61 |
| expr_123 | ExprNode | (ram, 0xca8924, 1) (ram, 0xca8924, 1), (const, 0x273, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x64fd80 | 62 |
| expr_125 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x273, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x64fd80 | 63 |
| expr_127 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (const, 0x273, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x64fd80 | 64 |
| expr_129 | ExprNode | (ram, 0xca8927, 1) (ram, 0xca8927, 1), (const, 0x273, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x64fd80 | 65 |
| expr_131 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x273, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x64fd80 | 66 |
| expr_133 | ExprNode | (ram, 0xcdcaef, 1) (ram, 0xcdcaef, 1), (const, 0x273, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x64fd80 | 67 |
| expr_135 | ExprNode | (ram, 0xd436bc, 4) (ram, 0xd436bc, 4), (const, 0x273, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x64fd80 | 68 |
| expr_137 | ExprNode | (ram, 0xd43850, 4) (ram, 0xd43850, 4), (const, 0x273, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x64fd80 | 69 |
| expr_139 | ExprNode | (ram, 0xd449a4, 1) (ram, 0xd449a4, 1), (const, 0x273, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x64fd80 | 70 |
| expr_141 | ExprNode | (ram, 0xd44aa4, 4) (ram, 0xd44aa4, 4), (const, 0x273, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x64fd80 | 71 |
| expr_143 | ExprNode | (ram, 0xd44ec8, 4) (ram, 0xd44ec8, 4), (const, 0x273, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x64fd80 | 72 |
| expr_145 | ExprNode | (ram, 0xd45ae8, 4) (ram, 0xd45ae8, 4), (const, 0x273, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x64fd80 | 73 |
| expr_147 | ExprNode | (ram, 0xd45aec, 4) (ram, 0xd45aec, 4), (const, 0x273, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x64fd80 | 74 |
| expr_149 | ExprNode | (ram, 0xd45af0, 1) (ram, 0xd45af0, 1), (const, 0x273, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x64fd80 | 75 |
| expr_151 | ExprNode | (ram, 0xd45af4, 4) (ram, 0xd45af4, 4), (const, 0x273, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x64fd80 | 76 |
| expr_153 | ExprNode | (ram, 0xd45af8, 4) (ram, 0xd45af8, 4), (const, 0x273, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x64fd84 | 77 |
| expr_155 | ExprNode | (ram, 0xd45b00, 1) (ram, 0xd45b00, 1), (ram, 0xd45b00, 1) | — | — |
| stmt_156 | StmtNode | assignment | 0x64fd84 | 78 |
| expr_157 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x64fd84 | 79 |
| expr_159 | ExprNode | (ram, 0x967978, 1) (ram, 0x967978, 1), (ram, 0x967978, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x64fd84 | 80 |
| expr_161 | ExprNode | (ram, 0x98c45c, 4) (ram, 0x98c45c, 4), (ram, 0x98c45c, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x64fd84 | 81 |
| expr_163 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (ram, 0x9f2180, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x64fd84 | 82 |
| expr_165 | ExprNode | (ram, 0xca8920, 4) (ram, 0xca8920, 4), (ram, 0xca8920, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x64fd84 | 83 |
| expr_167 | ExprNode | (ram, 0xca8924, 1) (ram, 0xca8924, 1), (ram, 0xca8924, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x64fd84 | 84 |
| expr_169 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (ram, 0xca8925, 1) | — | — |
| stmt_170 | StmtNode | assignment | 0x64fd84 | 85 |
| expr_171 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (ram, 0xca8926, 1) | — | — |
| stmt_172 | StmtNode | assignment | 0x64fd84 | 86 |
| expr_173 | ExprNode | (ram, 0xca8927, 1) (ram, 0xca8927, 1), (ram, 0xca8927, 1) | — | — |
| stmt_174 | StmtNode | assignment | 0x64fd84 | 87 |
| expr_175 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x64fd84 | 88 |
| expr_177 | ExprNode | (ram, 0xcdcaef, 1) (ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1) | — | — |
| stmt_178 | StmtNode | assignment | 0x64fd84 | 89 |
| expr_179 | ExprNode | (ram, 0xd436bc, 4) (ram, 0xd436bc, 4), (ram, 0xd436bc, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x64fd84 | 90 |
| expr_181 | ExprNode | (ram, 0xd43850, 4) (ram, 0xd43850, 4), (ram, 0xd43850, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x64fd84 | 91 |
| expr_183 | ExprNode | (ram, 0xd449a4, 1) (ram, 0xd449a4, 1), (ram, 0xd449a4, 1) | — | — |
| stmt_184 | StmtNode | assignment | 0x64fd84 | 92 |
| expr_185 | ExprNode | (ram, 0xd44aa4, 4) (ram, 0xd44aa4, 4), (ram, 0xd44aa4, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x64fd84 | 93 |
| expr_187 | ExprNode | (ram, 0xd44ec8, 4) (ram, 0xd44ec8, 4), (ram, 0xd44ec8, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x64fd84 | 94 |
| expr_189 | ExprNode | (ram, 0xd45ae8, 4) (ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x64fd84 | 95 |
| expr_191 | ExprNode | (ram, 0xd45aec, 4) (ram, 0xd45aec, 4), (ram, 0xd45aec, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x64fd84 | 96 |
| expr_193 | ExprNode | (ram, 0xd45af0, 1) (ram, 0xd45af0, 1), (ram, 0xd45af0, 1) | — | — |
| stmt_194 | StmtNode | assignment | 0x64fd84 | 97 |
| expr_195 | ExprNode | (ram, 0xd45af4, 4) (ram, 0xd45af4, 4), (ram, 0xd45af4, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x64fd84 | 98 |
| expr_197 | ExprNode | (ram, 0xd45af8, 4) (ram, 0xd45af8, 4), (ram, 0xd45af8, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x64fd94 | 99 |
| expr_199 | ExprNode | (unique, 0x2400, 1) (const, 0x0, 4), (ram, 0xd44ec8, 4) | — | — |
| stmt_200 | StmtNode | branch | 0x64fd94 | 100 |
| expr_201 | ExprNode | None (ram, 0x64fdd8, 1), (unique, 0x2400, 1) | — | — |
| stmt_202 | StmtNode | assignment | 0x64fd9c | 101 |
| expr_203 | ExprNode | (register, 0x4098, 8) (const, 0x0, 8), (const, 0xd44d38, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x64fda0 | 102 |
| expr_205 | ExprNode | (register, 0x40b0, 8) (const, 0x0, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x64fda0 | 103 |
| expr_207 | ExprNode | (unique, 0x1000039c, 4) (ram, 0xd44ec8, 4) | — | — |
| stmt_208 | StmtNode | load | 0x64fda4 | 104 |
| expr_209 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x64fda4 | 105 |
| expr_211 | ExprNode | (register, 0x4098, 8) (register, 0x4098, 8), (unique, 0x23700, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x64fda4 | 106 |
| expr_213 | ExprNode | (register, 0x40b0, 8) (register, 0x40b0, 8), (unique, 0x23700, 8) | — | — |
| stmt_214 | StmtNode | assignment | 0x64fda4 | 107 |
| expr_215 | ExprNode | (register, 0x4040, 4) (unique, 0x1000039c, 4), (register, 0x4040, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x64fda4 | 108 |
| expr_217 | ExprNode | (ram, 0xd45b00, 1) (ram, 0xd45b00, 1), (ram, 0xd45b00, 1) | — | — |
| stmt_218 | StmtNode | assignment | 0x64fda4 | 109 |
| expr_219 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x64fda4 | 110 |
| expr_221 | ExprNode | (ram, 0x967978, 1) (ram, 0x967978, 1), (ram, 0x967978, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x64fda4 | 111 |
| expr_223 | ExprNode | (ram, 0x98c45c, 4) (ram, 0x98c45c, 4), (ram, 0x98c45c, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x64fda4 | 112 |
| expr_225 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (ram, 0x9f2180, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x64fda4 | 113 |
| expr_227 | ExprNode | (ram, 0xca8920, 4) (ram, 0xca8920, 4), (ram, 0xca8920, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x64fda4 | 114 |
| expr_229 | ExprNode | (ram, 0xca8924, 1) (ram, 0xca8924, 1), (ram, 0xca8924, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x64fda4 | 115 |
| expr_231 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (ram, 0xca8925, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x64fda4 | 116 |
| expr_233 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (ram, 0xca8926, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x64fda4 | 117 |
| expr_235 | ExprNode | (ram, 0xca8927, 1) (ram, 0xca8927, 1), (ram, 0xca8927, 1) | — | — |
| stmt_236 | StmtNode | assignment | 0x64fda4 | 118 |
| expr_237 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x64fda4 | 119 |
| expr_239 | ExprNode | (ram, 0xcdcaef, 1) (ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1) | — | — |
| stmt_240 | StmtNode | assignment | 0x64fda4 | 120 |
| expr_241 | ExprNode | (ram, 0xd436bc, 4) (ram, 0xd436bc, 4), (ram, 0xd436bc, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x64fda4 | 121 |
| expr_243 | ExprNode | (ram, 0xd43850, 4) (ram, 0xd43850, 4), (ram, 0xd43850, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x64fda4 | 122 |
| expr_245 | ExprNode | (ram, 0xd449a4, 1) (ram, 0xd449a4, 1), (ram, 0xd449a4, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x64fda4 | 123 |
| expr_247 | ExprNode | (ram, 0xd44aa4, 4) (ram, 0xd44aa4, 4), (ram, 0xd44aa4, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x64fda4 | 124 |
| expr_249 | ExprNode | (ram, 0xd44ec8, 4) (ram, 0xd44ec8, 4), (ram, 0xd44ec8, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x64fda4 | 125 |
| expr_251 | ExprNode | (ram, 0xd45ae8, 4) (ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x64fda4 | 126 |
| expr_253 | ExprNode | (ram, 0xd45aec, 4) (ram, 0xd45aec, 4), (ram, 0xd45aec, 4) | — | — |
| stmt_254 | StmtNode | assignment | 0x64fda4 | 127 |
| expr_255 | ExprNode | (ram, 0xd45af0, 1) (ram, 0xd45af0, 1), (ram, 0xd45af0, 1) | — | — |
| stmt_256 | StmtNode | assignment | 0x64fda4 | 128 |
| expr_257 | ExprNode | (ram, 0xd45af4, 4) (ram, 0xd45af4, 4), (ram, 0xd45af4, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x64fda4 | 129 |
| expr_259 | ExprNode | (ram, 0xd45af8, 4) (ram, 0xd45af8, 4), (ram, 0xd45af8, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x64fda8 | 130 |
| expr_261 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_262 | StmtNode | branch | 0x64fda8 | 131 |
| expr_263 | ExprNode | None (ram, 0x64fdc8, 1), (unique, 0x31600, 1) | — | — |
| stmt_264 | StmtNode | assignment | 0x64fda8 | 132 |
| expr_265 | ExprNode | (unique, 0x100003a0, 4) (register, 0x4040, 4) | — | — |
| stmt_266 | StmtNode | call | 0x64fdb0 | 133 |
| expr_267 | ExprNode | None (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4098, 8) | — | — |
| stmt_268 | StmtNode | assignment | 0x64fdb0 | 134 |
| expr_269 | ExprNode | (ram, 0xd45b00, 1) (ram, 0xd45b00, 1), (const, 0x6b, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x64fdb0 | 135 |
| expr_271 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0x6b, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x64fdb0 | 136 |
| expr_273 | ExprNode | (ram, 0x967978, 1) (ram, 0x967978, 1), (const, 0x6b, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x64fdb0 | 137 |
| expr_275 | ExprNode | (ram, 0x98c45c, 4) (ram, 0x98c45c, 4), (const, 0x6b, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x64fdb0 | 138 |
| expr_277 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (const, 0x6b, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x64fdb0 | 139 |
| expr_279 | ExprNode | (ram, 0xca8920, 4) (ram, 0xca8920, 4), (const, 0x6b, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x64fdb0 | 140 |
| expr_281 | ExprNode | (ram, 0xca8924, 1) (ram, 0xca8924, 1), (const, 0x6b, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x64fdb0 | 141 |
| expr_283 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x6b, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x64fdb0 | 142 |
| expr_285 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (const, 0x6b, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x64fdb0 | 143 |
| expr_287 | ExprNode | (ram, 0xca8927, 1) (ram, 0xca8927, 1), (const, 0x6b, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x64fdb0 | 144 |
| expr_289 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x6b, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x64fdb0 | 145 |
| expr_291 | ExprNode | (ram, 0xcdcaef, 1) (ram, 0xcdcaef, 1), (const, 0x6b, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x64fdb0 | 146 |
| expr_293 | ExprNode | (ram, 0xd436bc, 4) (ram, 0xd436bc, 4), (const, 0x6b, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x64fdb0 | 147 |
| expr_295 | ExprNode | (ram, 0xd43850, 4) (ram, 0xd43850, 4), (const, 0x6b, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x64fdb0 | 148 |
| expr_297 | ExprNode | (ram, 0xd449a4, 1) (ram, 0xd449a4, 1), (const, 0x6b, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x64fdb0 | 149 |
| expr_299 | ExprNode | (ram, 0xd44aa4, 4) (ram, 0xd44aa4, 4), (const, 0x6b, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x64fdb0 | 150 |
| expr_301 | ExprNode | (ram, 0xd44ec8, 4) (ram, 0xd44ec8, 4), (const, 0x6b, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x64fdb0 | 151 |
| expr_303 | ExprNode | (ram, 0xd45ae8, 4) (ram, 0xd45ae8, 4), (const, 0x6b, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x64fdb0 | 152 |
| expr_305 | ExprNode | (ram, 0xd45aec, 4) (ram, 0xd45aec, 4), (const, 0x6b, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x64fdb0 | 153 |
| expr_307 | ExprNode | (ram, 0xd45af0, 1) (ram, 0xd45af0, 1), (const, 0x6b, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x64fdb0 | 154 |
| expr_309 | ExprNode | (ram, 0xd45af4, 4) (ram, 0xd45af4, 4), (const, 0x6b, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x64fdb0 | 155 |
| expr_311 | ExprNode | (ram, 0xd45af8, 4) (ram, 0xd45af8, 4), (const, 0x6b, 4) | — | — |
| stmt_312 | StmtNode | load | 0x64fdb4 | 156 |
| expr_313 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (register, 0x4098, 8) | — | — |
| stmt_314 | StmtNode | load | 0x64fdb8 | 157 |
| expr_315 | ExprNode | (register, 0x4048, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_316 | StmtNode | assignment | 0x64fdb8 | 158 |
| expr_317 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_318 | StmtNode | assignment | 0x64fdbc | 159 |
| expr_319 | ExprNode | (register, 0x4048, 8) (unique, 0x100003b4, 8), (const, 0x80, 8) | — | — |
| stmt_320 | StmtNode | assignment | 0x64fdbc | 160 |
| expr_321 | ExprNode | (unique, 0x100003b4, 8) (register, 0x4048, 8) | — | — |
| stmt_322 | StmtNode | store | 0x64fdc0 | 161 |
| expr_323 | ExprNode | None (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100003bc, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x64fdc0 | 162 |
| expr_325 | ExprNode | (ram, 0xd45b00, 1) (ram, 0xd45b00, 1), (const, 0x72, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x64fdc0 | 163 |
| expr_327 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (const, 0x72, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x64fdc0 | 164 |
| expr_329 | ExprNode | (ram, 0x967978, 1) (ram, 0x967978, 1), (const, 0x72, 4) | — | — |
| stmt_330 | StmtNode | assignment | 0x64fdc0 | 165 |
| expr_331 | ExprNode | (ram, 0x98c45c, 4) (ram, 0x98c45c, 4), (const, 0x72, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x64fdc0 | 166 |
| expr_333 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (const, 0x72, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x64fdc0 | 167 |
| expr_335 | ExprNode | (ram, 0xca8920, 4) (ram, 0xca8920, 4), (const, 0x72, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x64fdc0 | 168 |
| expr_337 | ExprNode | (ram, 0xca8924, 1) (ram, 0xca8924, 1), (const, 0x72, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x64fdc0 | 169 |
| expr_339 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x72, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x64fdc0 | 170 |
| expr_341 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (const, 0x72, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x64fdc0 | 171 |
| expr_343 | ExprNode | (ram, 0xca8927, 1) (ram, 0xca8927, 1), (const, 0x72, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x64fdc0 | 172 |
| expr_345 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x72, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x64fdc0 | 173 |
| expr_347 | ExprNode | (ram, 0xcdcaef, 1) (ram, 0xcdcaef, 1), (const, 0x72, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x64fdc0 | 174 |
| expr_349 | ExprNode | (ram, 0xd436bc, 4) (ram, 0xd436bc, 4), (const, 0x72, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x64fdc0 | 175 |
| expr_351 | ExprNode | (ram, 0xd43850, 4) (ram, 0xd43850, 4), (const, 0x72, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x64fdc0 | 176 |
| expr_353 | ExprNode | (ram, 0xd449a4, 1) (ram, 0xd449a4, 1), (const, 0x72, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x64fdc0 | 177 |
| expr_355 | ExprNode | (ram, 0xd44aa4, 4) (ram, 0xd44aa4, 4), (const, 0x72, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x64fdc0 | 178 |
| expr_357 | ExprNode | (ram, 0xd44ec8, 4) (ram, 0xd44ec8, 4), (const, 0x72, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x64fdc0 | 179 |
| expr_359 | ExprNode | (ram, 0xd45ae8, 4) (ram, 0xd45ae8, 4), (const, 0x72, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x64fdc0 | 180 |
| expr_361 | ExprNode | (ram, 0xd45aec, 4) (ram, 0xd45aec, 4), (const, 0x72, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x64fdc0 | 181 |
| expr_363 | ExprNode | (ram, 0xd45af0, 1) (ram, 0xd45af0, 1), (const, 0x72, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x64fdc0 | 182 |
| expr_365 | ExprNode | (ram, 0xd45af4, 4) (ram, 0xd45af4, 4), (const, 0x72, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x64fdc0 | 183 |
| expr_367 | ExprNode | (ram, 0xd45af8, 4) (ram, 0xd45af8, 4), (const, 0x72, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x64fdc0 | 184 |
| expr_369 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x28, 8) | — | — |
| stmt_370 | StmtNode | assignment | 0x64fdc0 | 185 |
| expr_371 | ExprNode | (unique, 0x100003bc, 8) (register, 0x4048, 8) | — | — |
| stmt_372 | StmtNode | assignment | 0x64fdc4 | 186 |
| expr_373 | ExprNode | (unique, 0x100003a4, 4) (ram, 0xd44ec8, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x64fdc8 | 187 |
| expr_375 | ExprNode | (unique, 0x23700, 8) (register, 0x40b0, 8), (const, 0x1, 8) | — | — |
| stmt_376 | StmtNode | assignment | 0x64fdc8 | 188 |
| expr_377 | ExprNode | (register, 0x4040, 4) (unique, 0x100003a0, 4), (unique, 0x100003a4, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x64fdc8 | 189 |
| expr_379 | ExprNode | (ram, 0xd45b00, 1) (ram, 0xd45b00, 1), (ram, 0xd45b00, 1) | — | — |
| stmt_380 | StmtNode | assignment | 0x64fdc8 | 190 |
| expr_381 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x64fdc8 | 191 |
| expr_383 | ExprNode | (ram, 0x967978, 1) (ram, 0x967978, 1), (ram, 0x967978, 1) | — | — |
| stmt_384 | StmtNode | assignment | 0x64fdc8 | 192 |
| expr_385 | ExprNode | (ram, 0x98c45c, 4) (ram, 0x98c45c, 4), (ram, 0x98c45c, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x64fdc8 | 193 |
| expr_387 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (ram, 0x9f2180, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x64fdc8 | 194 |
| expr_389 | ExprNode | (ram, 0xca8920, 4) (ram, 0xca8920, 4), (ram, 0xca8920, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x64fdc8 | 195 |
| expr_391 | ExprNode | (ram, 0xca8924, 1) (ram, 0xca8924, 1), (ram, 0xca8924, 1) | — | — |
| stmt_392 | StmtNode | assignment | 0x64fdc8 | 196 |
| expr_393 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (ram, 0xca8925, 1) | — | — |
| stmt_394 | StmtNode | assignment | 0x64fdc8 | 197 |
| expr_395 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (ram, 0xca8926, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x64fdc8 | 198 |
| expr_397 | ExprNode | (ram, 0xca8927, 1) (ram, 0xca8927, 1), (ram, 0xca8927, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x64fdc8 | 199 |
| expr_399 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x64fdc8 | 200 |
| expr_401 | ExprNode | (ram, 0xcdcaef, 1) (ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1) | — | — |
| stmt_402 | StmtNode | assignment | 0x64fdc8 | 201 |
| expr_403 | ExprNode | (ram, 0xd436bc, 4) (ram, 0xd436bc, 4), (ram, 0xd436bc, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x64fdc8 | 202 |
| expr_405 | ExprNode | (ram, 0xd43850, 4) (ram, 0xd43850, 4), (ram, 0xd43850, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x64fdc8 | 203 |
| expr_407 | ExprNode | (ram, 0xd449a4, 1) (ram, 0xd449a4, 1), (ram, 0xd449a4, 1) | — | — |
| stmt_408 | StmtNode | assignment | 0x64fdc8 | 204 |
| expr_409 | ExprNode | (ram, 0xd44aa4, 4) (ram, 0xd44aa4, 4), (ram, 0xd44aa4, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x64fdc8 | 205 |
| expr_411 | ExprNode | (ram, 0xd44ec8, 4) (ram, 0xd44ec8, 4), (ram, 0xd44ec8, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x64fdc8 | 206 |
| expr_413 | ExprNode | (ram, 0xd45ae8, 4) (ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x64fdc8 | 207 |
| expr_415 | ExprNode | (ram, 0xd45aec, 4) (ram, 0xd45aec, 4), (ram, 0xd45aec, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x64fdc8 | 208 |
| expr_417 | ExprNode | (ram, 0xd45af0, 1) (ram, 0xd45af0, 1), (ram, 0xd45af0, 1) | — | — |
| stmt_418 | StmtNode | assignment | 0x64fdc8 | 209 |
| expr_419 | ExprNode | (ram, 0xd45af4, 4) (ram, 0xd45af4, 4), (ram, 0xd45af4, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x64fdc8 | 210 |
| expr_421 | ExprNode | (ram, 0xd45af8, 4) (ram, 0xd45af8, 4), (ram, 0xd45af8, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x64fdcc | 211 |
| expr_423 | ExprNode | (unique, 0xb700, 8) (register, 0x4040, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x64fdd0 | 212 |
| expr_425 | ExprNode | (unique, 0x23700, 8) (register, 0x4098, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_426 | StmtNode | assignment | 0x64fdd4 | 213 |
| expr_427 | ExprNode | (unique, 0x2400, 1) (unique, 0x23700, 8), (unique, 0xb700, 8) | — | — |
| stmt_428 | StmtNode | branch | 0x64fdd4 | 214 |
| expr_429 | ExprNode | None (ram, 0x64fda4, 1), (unique, 0x2400, 1) | — | — |
| stmt_430 | StmtNode | assignment | 0x64fdd8 | 215 |
| expr_431 | ExprNode | (ram, 0xd45b00, 1) (ram, 0xd45b00, 1), (ram, 0xd45b00, 1) | — | — |
| stmt_432 | StmtNode | assignment | 0x64fdd8 | 216 |
| expr_433 | ExprNode | (ram, 0x95ebf4, 4) (ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x64fdd8 | 217 |
| expr_435 | ExprNode | (ram, 0x967978, 1) (ram, 0x967978, 1), (ram, 0x967978, 1) | — | — |
| stmt_436 | StmtNode | assignment | 0x64fdd8 | 218 |
| expr_437 | ExprNode | (ram, 0x98c45c, 4) (ram, 0x98c45c, 4), (ram, 0x98c45c, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x64fdd8 | 219 |
| expr_439 | ExprNode | (ram, 0x9f2180, 1) (ram, 0x9f2180, 1), (ram, 0x9f2180, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x64fdd8 | 220 |
| expr_441 | ExprNode | (ram, 0xca8920, 4) (ram, 0xca8920, 4), (ram, 0xca8920, 4) | — | — |
| stmt_442 | StmtNode | assignment | 0x64fdd8 | 221 |
| expr_443 | ExprNode | (ram, 0xca8924, 1) (ram, 0xca8924, 1), (ram, 0xca8924, 1) | — | — |
| stmt_444 | StmtNode | assignment | 0x64fdd8 | 222 |
| expr_445 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (ram, 0xca8925, 1) | — | — |
| stmt_446 | StmtNode | assignment | 0x64fdd8 | 223 |
| expr_447 | ExprNode | (ram, 0xca8926, 1) (ram, 0xca8926, 1), (ram, 0xca8926, 1) | — | — |
| stmt_448 | StmtNode | assignment | 0x64fdd8 | 224 |
| expr_449 | ExprNode | (ram, 0xca8927, 1) (ram, 0xca8927, 1), (ram, 0xca8927, 1) | — | — |
| stmt_450 | StmtNode | assignment | 0x64fdd8 | 225 |
| expr_451 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | — | — |
| stmt_452 | StmtNode | assignment | 0x64fdd8 | 226 |
| expr_453 | ExprNode | (ram, 0xcdcaef, 1) (ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1) | — | — |
| stmt_454 | StmtNode | assignment | 0x64fdd8 | 227 |
| expr_455 | ExprNode | (ram, 0xd436bc, 4) (ram, 0xd436bc, 4), (ram, 0xd436bc, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x64fdd8 | 228 |
| expr_457 | ExprNode | (ram, 0xd43850, 4) (ram, 0xd43850, 4), (ram, 0xd43850, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x64fdd8 | 229 |
| expr_459 | ExprNode | (ram, 0xd449a4, 1) (ram, 0xd449a4, 1), (ram, 0xd449a4, 1) | — | — |
| stmt_460 | StmtNode | assignment | 0x64fdd8 | 230 |
| expr_461 | ExprNode | (ram, 0xd44aa4, 4) (ram, 0xd44aa4, 4), (ram, 0xd44aa4, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x64fdd8 | 231 |
| expr_463 | ExprNode | (ram, 0xd45ae8, 4) (ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4) | — | — |
| stmt_464 | StmtNode | assignment | 0x64fdd8 | 232 |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x64fcf8 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffb0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffb0, 8) | inferred |
| 1 | 0x64fd1c | (unique, 0x31500, 1) = int_notequal((ram, 0xca8920, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (ram, 0xca8920, 4), (const, 0x0, 4) | inferred |
| 2 | 0x64fd1c | if ((unique, 0x31500, 1)) goto (ram, 0x6500c0, 1) |  | (ram, 0x6500c0, 1), (unique, 0x31500, 1) | inferred |
| 3 | 0x64fd20 | (ram, 0x326440, 8)() |  | (ram, 0x326440, 8) | inferred |
| 4 | 0x64fd20 | (ram, 0xd45b00, 1) = indirect((ram, 0xd45b00, 1), (const, 0x25, 4)) | (ram, 0xd45b00, 1) | (ram, 0xd45b00, 1), (const, 0x25, 4) | inferred |
| 5 | 0x64fd20 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x25, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x25, 4) | inferred |
| 6 | 0x64fd20 | (ram, 0x967978, 1) = indirect((ram, 0x967978, 1), (const, 0x25, 4)) | (ram, 0x967978, 1) | (ram, 0x967978, 1), (const, 0x25, 4) | inferred |
| 7 | 0x64fd20 | (ram, 0x98c45c, 4) = indirect((ram, 0x98c45c, 4), (const, 0x25, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (const, 0x25, 4) | inferred |
| 8 | 0x64fd20 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x25, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x25, 4) | inferred |
| 9 | 0x64fd20 | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0x25, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0x25, 4) | inferred |
| 10 | 0x64fd20 | (ram, 0xca8924, 1) = indirect((ram, 0xca8924, 1), (const, 0x25, 4)) | (ram, 0xca8924, 1) | (ram, 0xca8924, 1), (const, 0x25, 4) | inferred |
| 11 | 0x64fd20 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x25, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x25, 4) | inferred |
| 12 | 0x64fd20 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x25, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x25, 4) | inferred |
| 13 | 0x64fd20 | (ram, 0xca8927, 1) = indirect((ram, 0xca8927, 1), (const, 0x25, 4)) | (ram, 0xca8927, 1) | (ram, 0xca8927, 1), (const, 0x25, 4) | inferred |
| 14 | 0x64fd20 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x25, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x25, 4) | inferred |
| 15 | 0x64fd20 | (ram, 0xcdcaef, 1) = indirect((ram, 0xcdcaef, 1), (const, 0x25, 4)) | (ram, 0xcdcaef, 1) | (ram, 0xcdcaef, 1), (const, 0x25, 4) | inferred |
| 16 | 0x64fd20 | (ram, 0xd436bc, 4) = indirect((ram, 0xd436bc, 4), (const, 0x25, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (const, 0x25, 4) | inferred |
| 17 | 0x64fd20 | (ram, 0xd43850, 4) = indirect((ram, 0xd43850, 4), (const, 0x25, 4)) | (ram, 0xd43850, 4) | (ram, 0xd43850, 4), (const, 0x25, 4) | inferred |
| 18 | 0x64fd20 | (ram, 0xd449a4, 1) = indirect((ram, 0xd449a4, 1), (const, 0x25, 4)) | (ram, 0xd449a4, 1) | (ram, 0xd449a4, 1), (const, 0x25, 4) | inferred |
| 19 | 0x64fd20 | (ram, 0xd44aa4, 4) = indirect((ram, 0xd44aa4, 4), (const, 0x25, 4)) | (ram, 0xd44aa4, 4) | (ram, 0xd44aa4, 4), (const, 0x25, 4) | inferred |
| 20 | 0x64fd20 | (ram, 0xd44ec8, 4) = indirect((ram, 0xd44ec8, 4), (const, 0x25, 4)) | (ram, 0xd44ec8, 4) | (ram, 0xd44ec8, 4), (const, 0x25, 4) | inferred |
| 21 | 0x64fd20 | (ram, 0xd45ae8, 4) = indirect((ram, 0xd45ae8, 4), (const, 0x25, 4)) | (ram, 0xd45ae8, 4) | (ram, 0xd45ae8, 4), (const, 0x25, 4) | inferred |
| 22 | 0x64fd20 | (ram, 0xd45aec, 4) = indirect((ram, 0xd45aec, 4), (const, 0x25, 4)) | (ram, 0xd45aec, 4) | (ram, 0xd45aec, 4), (const, 0x25, 4) | inferred |
| 23 | 0x64fd20 | (ram, 0xd45af0, 1) = indirect((ram, 0xd45af0, 1), (const, 0x25, 4)) | (ram, 0xd45af0, 1) | (ram, 0xd45af0, 1), (const, 0x25, 4) | inferred |
| 24 | 0x64fd20 | (ram, 0xd45af4, 4) = indirect((ram, 0xd45af4, 4), (const, 0x25, 4)) | (ram, 0xd45af4, 4) | (ram, 0xd45af4, 4), (const, 0x25, 4) | inferred |
| 25 | 0x64fd20 | (ram, 0xd45af8, 4) = indirect((ram, 0xd45af8, 4), (const, 0x25, 4)) | (ram, 0xd45af8, 4) | (ram, 0xd45af8, 4), (const, 0x25, 4) | inferred |
| 26 | 0x64fd58 | (ram, 0x98c45c, 4) = copy((ram, 0xd45af4, 4)) | (ram, 0x98c45c, 4) | (ram, 0xd45af4, 4) | inferred |
| 27 | 0x64fd5c | (ram, 0x95ebf4, 4) = copy((ram, 0xd45af8, 4)) | (ram, 0x95ebf4, 4) | (ram, 0xd45af8, 4) | inferred |
| 28 | 0x64fd60 | (unique, 0x31500, 1) = int_equal((ram, 0xd45af0, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xd45af0, 1), (const, 0x0, 1) | inferred |
| 29 | 0x64fd60 | if ((unique, 0x31500, 1)) goto (ram, 0x64fd7c, 1) |  | (ram, 0x64fd7c, 1), (unique, 0x31500, 1) | inferred |
| 30 | 0x64fd74 | (ram, 0x324b80, 8)((ram, 0xd45aec, 4), (const, 0x0, 1)) |  | (ram, 0x324b80, 8), (ram, 0xd45aec, 4), (const, 0x0, 1) | inferred |
| 31 | 0x64fd74 | (ram, 0xd45b00, 1) = indirect((ram, 0xd45b00, 1), (const, 0x4d, 4)) | (ram, 0xd45b00, 1) | (ram, 0xd45b00, 1), (const, 0x4d, 4) | inferred |
| 32 | 0x64fd74 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x4d, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x4d, 4) | inferred |
| 33 | 0x64fd74 | (ram, 0x967978, 1) = indirect((ram, 0x967978, 1), (const, 0x4d, 4)) | (ram, 0x967978, 1) | (ram, 0x967978, 1), (const, 0x4d, 4) | inferred |
| 34 | 0x64fd74 | (ram, 0x98c45c, 4) = indirect((ram, 0x98c45c, 4), (const, 0x4d, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (const, 0x4d, 4) | inferred |
| 35 | 0x64fd74 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x4d, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x4d, 4) | inferred |
| 36 | 0x64fd74 | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0x4d, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0x4d, 4) | inferred |
| 37 | 0x64fd74 | (ram, 0xca8924, 1) = indirect((ram, 0xca8924, 1), (const, 0x4d, 4)) | (ram, 0xca8924, 1) | (ram, 0xca8924, 1), (const, 0x4d, 4) | inferred |
| 38 | 0x64fd74 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x4d, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x4d, 4) | inferred |
| 39 | 0x64fd74 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x4d, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x4d, 4) | inferred |
| 40 | 0x64fd74 | (ram, 0xca8927, 1) = indirect((ram, 0xca8927, 1), (const, 0x4d, 4)) | (ram, 0xca8927, 1) | (ram, 0xca8927, 1), (const, 0x4d, 4) | inferred |
| 41 | 0x64fd74 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x4d, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x4d, 4) | inferred |
| 42 | 0x64fd74 | (ram, 0xcdcaef, 1) = indirect((ram, 0xcdcaef, 1), (const, 0x4d, 4)) | (ram, 0xcdcaef, 1) | (ram, 0xcdcaef, 1), (const, 0x4d, 4) | inferred |
| 43 | 0x64fd74 | (ram, 0xd436bc, 4) = indirect((ram, 0xd436bc, 4), (const, 0x4d, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (const, 0x4d, 4) | inferred |
| 44 | 0x64fd74 | (ram, 0xd43850, 4) = indirect((ram, 0xd43850, 4), (const, 0x4d, 4)) | (ram, 0xd43850, 4) | (ram, 0xd43850, 4), (const, 0x4d, 4) | inferred |
| 45 | 0x64fd74 | (ram, 0xd449a4, 1) = indirect((ram, 0xd449a4, 1), (const, 0x4d, 4)) | (ram, 0xd449a4, 1) | (ram, 0xd449a4, 1), (const, 0x4d, 4) | inferred |
| 46 | 0x64fd74 | (ram, 0xd44aa4, 4) = indirect((ram, 0xd44aa4, 4), (const, 0x4d, 4)) | (ram, 0xd44aa4, 4) | (ram, 0xd44aa4, 4), (const, 0x4d, 4) | inferred |
| 47 | 0x64fd74 | (ram, 0xd44ec8, 4) = indirect((ram, 0xd44ec8, 4), (const, 0x4d, 4)) | (ram, 0xd44ec8, 4) | (ram, 0xd44ec8, 4), (const, 0x4d, 4) | inferred |
| 48 | 0x64fd74 | (ram, 0xd45ae8, 4) = indirect((ram, 0xd45ae8, 4), (const, 0x4d, 4)) | (ram, 0xd45ae8, 4) | (ram, 0xd45ae8, 4), (const, 0x4d, 4) | inferred |
| 49 | 0x64fd74 | (ram, 0xd45aec, 4) = indirect((ram, 0xd45aec, 4), (const, 0x4d, 4)) | (ram, 0xd45aec, 4) | (ram, 0xd45aec, 4), (const, 0x4d, 4) | inferred |
| 50 | 0x64fd74 | (ram, 0xd45af0, 1) = indirect((ram, 0xd45af0, 1), (const, 0x4d, 4)) | (ram, 0xd45af0, 1) | (ram, 0xd45af0, 1), (const, 0x4d, 4) | inferred |
| 51 | 0x64fd74 | (ram, 0xd45af4, 4) = indirect((ram, 0xd45af4, 4), (const, 0x4d, 4)) | (ram, 0xd45af4, 4) | (ram, 0xd45af4, 4), (const, 0x4d, 4) | inferred |
| 52 | 0x64fd74 | (ram, 0xd45af8, 4) = indirect((ram, 0xd45af8, 4), (const, 0x4d, 4)) | (ram, 0xd45af8, 4) | (ram, 0xd45af8, 4), (const, 0x4d, 4) | inferred |
| 53 | 0x64fd78 | branch((ram, 0x64fd84, 1)) |  | (ram, 0x64fd84, 1) | inferred |
| 54 | 0x64fd80 | (ram, 0x32e700, 8)((const, 0x0, 1)) |  | (ram, 0x32e700, 8), (const, 0x0, 1) | inferred |
| 55 | 0x64fd80 | (ram, 0xd45b00, 1) = indirect((ram, 0xd45b00, 1), (const, 0x273, 4)) | (ram, 0xd45b00, 1) | (ram, 0xd45b00, 1), (const, 0x273, 4) | inferred |
| 56 | 0x64fd80 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x273, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x273, 4) | inferred |
| 57 | 0x64fd80 | (ram, 0x967978, 1) = indirect((ram, 0x967978, 1), (const, 0x273, 4)) | (ram, 0x967978, 1) | (ram, 0x967978, 1), (const, 0x273, 4) | inferred |
| 58 | 0x64fd80 | (ram, 0x98c45c, 4) = indirect((ram, 0x98c45c, 4), (const, 0x273, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (const, 0x273, 4) | inferred |
| 59 | 0x64fd80 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x273, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x273, 4) | inferred |
| 60 | 0x64fd80 | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0x273, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0x273, 4) | inferred |
| 61 | 0x64fd80 | (ram, 0xca8924, 1) = indirect((ram, 0xca8924, 1), (const, 0x273, 4)) | (ram, 0xca8924, 1) | (ram, 0xca8924, 1), (const, 0x273, 4) | inferred |
| 62 | 0x64fd80 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x273, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x273, 4) | inferred |
| 63 | 0x64fd80 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x273, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x273, 4) | inferred |
| 64 | 0x64fd80 | (ram, 0xca8927, 1) = indirect((ram, 0xca8927, 1), (const, 0x273, 4)) | (ram, 0xca8927, 1) | (ram, 0xca8927, 1), (const, 0x273, 4) | inferred |
| 65 | 0x64fd80 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x273, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x273, 4) | inferred |
| 66 | 0x64fd80 | (ram, 0xcdcaef, 1) = indirect((ram, 0xcdcaef, 1), (const, 0x273, 4)) | (ram, 0xcdcaef, 1) | (ram, 0xcdcaef, 1), (const, 0x273, 4) | inferred |
| 67 | 0x64fd80 | (ram, 0xd436bc, 4) = indirect((ram, 0xd436bc, 4), (const, 0x273, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (const, 0x273, 4) | inferred |
| 68 | 0x64fd80 | (ram, 0xd43850, 4) = indirect((ram, 0xd43850, 4), (const, 0x273, 4)) | (ram, 0xd43850, 4) | (ram, 0xd43850, 4), (const, 0x273, 4) | inferred |
| 69 | 0x64fd80 | (ram, 0xd449a4, 1) = indirect((ram, 0xd449a4, 1), (const, 0x273, 4)) | (ram, 0xd449a4, 1) | (ram, 0xd449a4, 1), (const, 0x273, 4) | inferred |
| 70 | 0x64fd80 | (ram, 0xd44aa4, 4) = indirect((ram, 0xd44aa4, 4), (const, 0x273, 4)) | (ram, 0xd44aa4, 4) | (ram, 0xd44aa4, 4), (const, 0x273, 4) | inferred |
| 71 | 0x64fd80 | (ram, 0xd44ec8, 4) = indirect((ram, 0xd44ec8, 4), (const, 0x273, 4)) | (ram, 0xd44ec8, 4) | (ram, 0xd44ec8, 4), (const, 0x273, 4) | inferred |
| 72 | 0x64fd80 | (ram, 0xd45ae8, 4) = indirect((ram, 0xd45ae8, 4), (const, 0x273, 4)) | (ram, 0xd45ae8, 4) | (ram, 0xd45ae8, 4), (const, 0x273, 4) | inferred |
| 73 | 0x64fd80 | (ram, 0xd45aec, 4) = indirect((ram, 0xd45aec, 4), (const, 0x273, 4)) | (ram, 0xd45aec, 4) | (ram, 0xd45aec, 4), (const, 0x273, 4) | inferred |
| 74 | 0x64fd80 | (ram, 0xd45af0, 1) = indirect((ram, 0xd45af0, 1), (const, 0x273, 4)) | (ram, 0xd45af0, 1) | (ram, 0xd45af0, 1), (const, 0x273, 4) | inferred |
| 75 | 0x64fd80 | (ram, 0xd45af4, 4) = indirect((ram, 0xd45af4, 4), (const, 0x273, 4)) | (ram, 0xd45af4, 4) | (ram, 0xd45af4, 4), (const, 0x273, 4) | inferred |
| 76 | 0x64fd80 | (ram, 0xd45af8, 4) = indirect((ram, 0xd45af8, 4), (const, 0x273, 4)) | (ram, 0xd45af8, 4) | (ram, 0xd45af8, 4), (const, 0x273, 4) | inferred |
| 77 | 0x64fd84 | (ram, 0xd45b00, 1) = phi((ram, 0xd45b00, 1), (ram, 0xd45b00, 1)) | (ram, 0xd45b00, 1) | (ram, 0xd45b00, 1), (ram, 0xd45b00, 1) | inferred |
| 78 | 0x64fd84 | (ram, 0x95ebf4, 4) = phi((ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4) | inferred |
| 79 | 0x64fd84 | (ram, 0x967978, 1) = phi((ram, 0x967978, 1), (ram, 0x967978, 1)) | (ram, 0x967978, 1) | (ram, 0x967978, 1), (ram, 0x967978, 1) | inferred |
| 80 | 0x64fd84 | (ram, 0x98c45c, 4) = phi((ram, 0x98c45c, 4), (ram, 0x98c45c, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (ram, 0x98c45c, 4) | inferred |
| 81 | 0x64fd84 | (ram, 0x9f2180, 1) = phi((ram, 0x9f2180, 1), (ram, 0x9f2180, 1)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (ram, 0x9f2180, 1) | inferred |
| 82 | 0x64fd84 | (ram, 0xca8920, 4) = phi((ram, 0xca8920, 4), (ram, 0xca8920, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (ram, 0xca8920, 4) | inferred |
| 83 | 0x64fd84 | (ram, 0xca8924, 1) = phi((ram, 0xca8924, 1), (ram, 0xca8924, 1)) | (ram, 0xca8924, 1) | (ram, 0xca8924, 1), (ram, 0xca8924, 1) | inferred |
| 84 | 0x64fd84 | (ram, 0xca8925, 1) = phi((ram, 0xca8925, 1), (ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (ram, 0xca8925, 1) | inferred |
| 85 | 0x64fd84 | (ram, 0xca8926, 1) = phi((ram, 0xca8926, 1), (ram, 0xca8926, 1)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (ram, 0xca8926, 1) | inferred |
| 86 | 0x64fd84 | (ram, 0xca8927, 1) = phi((ram, 0xca8927, 1), (ram, 0xca8927, 1)) | (ram, 0xca8927, 1) | (ram, 0xca8927, 1), (ram, 0xca8927, 1) | inferred |
| 87 | 0x64fd84 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 88 | 0x64fd84 | (ram, 0xcdcaef, 1) = phi((ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1)) | (ram, 0xcdcaef, 1) | (ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1) | inferred |
| 89 | 0x64fd84 | (ram, 0xd436bc, 4) = phi((ram, 0xd436bc, 4), (ram, 0xd436bc, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (ram, 0xd436bc, 4) | inferred |
| 90 | 0x64fd84 | (ram, 0xd43850, 4) = phi((ram, 0xd43850, 4), (ram, 0xd43850, 4)) | (ram, 0xd43850, 4) | (ram, 0xd43850, 4), (ram, 0xd43850, 4) | inferred |
| 91 | 0x64fd84 | (ram, 0xd449a4, 1) = phi((ram, 0xd449a4, 1), (ram, 0xd449a4, 1)) | (ram, 0xd449a4, 1) | (ram, 0xd449a4, 1), (ram, 0xd449a4, 1) | inferred |
| 92 | 0x64fd84 | (ram, 0xd44aa4, 4) = phi((ram, 0xd44aa4, 4), (ram, 0xd44aa4, 4)) | (ram, 0xd44aa4, 4) | (ram, 0xd44aa4, 4), (ram, 0xd44aa4, 4) | inferred |
| 93 | 0x64fd84 | (ram, 0xd44ec8, 4) = phi((ram, 0xd44ec8, 4), (ram, 0xd44ec8, 4)) | (ram, 0xd44ec8, 4) | (ram, 0xd44ec8, 4), (ram, 0xd44ec8, 4) | inferred |
| 94 | 0x64fd84 | (ram, 0xd45ae8, 4) = phi((ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4)) | (ram, 0xd45ae8, 4) | (ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4) | inferred |
| 95 | 0x64fd84 | (ram, 0xd45aec, 4) = phi((ram, 0xd45aec, 4), (ram, 0xd45aec, 4)) | (ram, 0xd45aec, 4) | (ram, 0xd45aec, 4), (ram, 0xd45aec, 4) | inferred |
| 96 | 0x64fd84 | (ram, 0xd45af0, 1) = phi((ram, 0xd45af0, 1), (ram, 0xd45af0, 1)) | (ram, 0xd45af0, 1) | (ram, 0xd45af0, 1), (ram, 0xd45af0, 1) | inferred |
| 97 | 0x64fd84 | (ram, 0xd45af4, 4) = phi((ram, 0xd45af4, 4), (ram, 0xd45af4, 4)) | (ram, 0xd45af4, 4) | (ram, 0xd45af4, 4), (ram, 0xd45af4, 4) | inferred |
| 98 | 0x64fd84 | (ram, 0xd45af8, 4) = phi((ram, 0xd45af8, 4), (ram, 0xd45af8, 4)) | (ram, 0xd45af8, 4) | (ram, 0xd45af8, 4), (ram, 0xd45af8, 4) | inferred |
| 99 | 0x64fd94 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xd44ec8, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xd44ec8, 4) | inferred |
| 100 | 0x64fd94 | if ((unique, 0x2400, 1)) goto (ram, 0x64fdd8, 1) |  | (ram, 0x64fdd8, 1), (unique, 0x2400, 1) | inferred |
| 101 | 0x64fd9c | (register, 0x4098, 8) = ptrsub((const, 0x0, 8), (const, 0xd44d38, 8)) | (register, 0x4098, 8) | (const, 0x0, 8), (const, 0xd44d38, 8) | inferred |
| 102 | 0x64fda0 | (register, 0x40b0, 8) = copy((const, 0x0, 8)) | (register, 0x40b0, 8) | (const, 0x0, 8) | inferred |
| 103 | 0x64fda0 | (unique, 0x1000039c, 4) = copy((ram, 0xd44ec8, 4)) | (unique, 0x1000039c, 4) | (ram, 0xd44ec8, 4) | inferred |
| 104 | 0x64fda4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 105 | 0x64fda4 | (register, 0x4098, 8) = phi((register, 0x4098, 8), (unique, 0x23700, 8)) | (register, 0x4098, 8) | (register, 0x4098, 8), (unique, 0x23700, 8) | inferred |
| 106 | 0x64fda4 | (register, 0x40b0, 8) = phi((register, 0x40b0, 8), (unique, 0x23700, 8)) | (register, 0x40b0, 8) | (register, 0x40b0, 8), (unique, 0x23700, 8) | inferred |
| 107 | 0x64fda4 | (register, 0x4040, 4) = phi((unique, 0x1000039c, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x1000039c, 4), (register, 0x4040, 4) | inferred |
| 108 | 0x64fda4 | (ram, 0xd45b00, 1) = phi((ram, 0xd45b00, 1), (ram, 0xd45b00, 1)) | (ram, 0xd45b00, 1) | (ram, 0xd45b00, 1), (ram, 0xd45b00, 1) | inferred |
| 109 | 0x64fda4 | (ram, 0x95ebf4, 4) = phi((ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4) | inferred |
| 110 | 0x64fda4 | (ram, 0x967978, 1) = phi((ram, 0x967978, 1), (ram, 0x967978, 1)) | (ram, 0x967978, 1) | (ram, 0x967978, 1), (ram, 0x967978, 1) | inferred |
| 111 | 0x64fda4 | (ram, 0x98c45c, 4) = phi((ram, 0x98c45c, 4), (ram, 0x98c45c, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (ram, 0x98c45c, 4) | inferred |
| 112 | 0x64fda4 | (ram, 0x9f2180, 1) = phi((ram, 0x9f2180, 1), (ram, 0x9f2180, 1)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (ram, 0x9f2180, 1) | inferred |
| 113 | 0x64fda4 | (ram, 0xca8920, 4) = phi((ram, 0xca8920, 4), (ram, 0xca8920, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (ram, 0xca8920, 4) | inferred |
| 114 | 0x64fda4 | (ram, 0xca8924, 1) = phi((ram, 0xca8924, 1), (ram, 0xca8924, 1)) | (ram, 0xca8924, 1) | (ram, 0xca8924, 1), (ram, 0xca8924, 1) | inferred |
| 115 | 0x64fda4 | (ram, 0xca8925, 1) = phi((ram, 0xca8925, 1), (ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (ram, 0xca8925, 1) | inferred |
| 116 | 0x64fda4 | (ram, 0xca8926, 1) = phi((ram, 0xca8926, 1), (ram, 0xca8926, 1)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (ram, 0xca8926, 1) | inferred |
| 117 | 0x64fda4 | (ram, 0xca8927, 1) = phi((ram, 0xca8927, 1), (ram, 0xca8927, 1)) | (ram, 0xca8927, 1) | (ram, 0xca8927, 1), (ram, 0xca8927, 1) | inferred |
| 118 | 0x64fda4 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 119 | 0x64fda4 | (ram, 0xcdcaef, 1) = phi((ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1)) | (ram, 0xcdcaef, 1) | (ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1) | inferred |
| 120 | 0x64fda4 | (ram, 0xd436bc, 4) = phi((ram, 0xd436bc, 4), (ram, 0xd436bc, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (ram, 0xd436bc, 4) | inferred |
| 121 | 0x64fda4 | (ram, 0xd43850, 4) = phi((ram, 0xd43850, 4), (ram, 0xd43850, 4)) | (ram, 0xd43850, 4) | (ram, 0xd43850, 4), (ram, 0xd43850, 4) | inferred |
| 122 | 0x64fda4 | (ram, 0xd449a4, 1) = phi((ram, 0xd449a4, 1), (ram, 0xd449a4, 1)) | (ram, 0xd449a4, 1) | (ram, 0xd449a4, 1), (ram, 0xd449a4, 1) | inferred |
| 123 | 0x64fda4 | (ram, 0xd44aa4, 4) = phi((ram, 0xd44aa4, 4), (ram, 0xd44aa4, 4)) | (ram, 0xd44aa4, 4) | (ram, 0xd44aa4, 4), (ram, 0xd44aa4, 4) | inferred |
| 124 | 0x64fda4 | (ram, 0xd44ec8, 4) = phi((ram, 0xd44ec8, 4), (ram, 0xd44ec8, 4)) | (ram, 0xd44ec8, 4) | (ram, 0xd44ec8, 4), (ram, 0xd44ec8, 4) | inferred |
| 125 | 0x64fda4 | (ram, 0xd45ae8, 4) = phi((ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4)) | (ram, 0xd45ae8, 4) | (ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4) | inferred |
| 126 | 0x64fda4 | (ram, 0xd45aec, 4) = phi((ram, 0xd45aec, 4), (ram, 0xd45aec, 4)) | (ram, 0xd45aec, 4) | (ram, 0xd45aec, 4), (ram, 0xd45aec, 4) | inferred |
| 127 | 0x64fda4 | (ram, 0xd45af0, 1) = phi((ram, 0xd45af0, 1), (ram, 0xd45af0, 1)) | (ram, 0xd45af0, 1) | (ram, 0xd45af0, 1), (ram, 0xd45af0, 1) | inferred |
| 128 | 0x64fda4 | (ram, 0xd45af4, 4) = phi((ram, 0xd45af4, 4), (ram, 0xd45af4, 4)) | (ram, 0xd45af4, 4) | (ram, 0xd45af4, 4), (ram, 0xd45af4, 4) | inferred |
| 129 | 0x64fda4 | (ram, 0xd45af8, 4) = phi((ram, 0xd45af8, 4), (ram, 0xd45af8, 4)) | (ram, 0xd45af8, 4) | (ram, 0xd45af8, 4), (ram, 0xd45af8, 4) | inferred |
| 130 | 0x64fda8 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 131 | 0x64fda8 | if ((unique, 0x31600, 1)) goto (ram, 0x64fdc8, 1) |  | (ram, 0x64fdc8, 1), (unique, 0x31600, 1) | inferred |
| 132 | 0x64fda8 | (unique, 0x100003a0, 4) = copy((register, 0x4040, 4)) | (unique, 0x100003a0, 4) | (register, 0x4040, 4) | inferred |
| 133 | 0x64fdb0 | (ram, 0x32e120, 8)((register, 0x4000, 8), (register, 0x4098, 8)) |  | (ram, 0x32e120, 8), (register, 0x4000, 8), (register, 0x4098, 8) | inferred |
| 134 | 0x64fdb0 | (ram, 0xd45b00, 1) = indirect((ram, 0xd45b00, 1), (const, 0x6b, 4)) | (ram, 0xd45b00, 1) | (ram, 0xd45b00, 1), (const, 0x6b, 4) | inferred |
| 135 | 0x64fdb0 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x6b, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x6b, 4) | inferred |
| 136 | 0x64fdb0 | (ram, 0x967978, 1) = indirect((ram, 0x967978, 1), (const, 0x6b, 4)) | (ram, 0x967978, 1) | (ram, 0x967978, 1), (const, 0x6b, 4) | inferred |
| 137 | 0x64fdb0 | (ram, 0x98c45c, 4) = indirect((ram, 0x98c45c, 4), (const, 0x6b, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (const, 0x6b, 4) | inferred |
| 138 | 0x64fdb0 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x6b, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x6b, 4) | inferred |
| 139 | 0x64fdb0 | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0x6b, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0x6b, 4) | inferred |
| 140 | 0x64fdb0 | (ram, 0xca8924, 1) = indirect((ram, 0xca8924, 1), (const, 0x6b, 4)) | (ram, 0xca8924, 1) | (ram, 0xca8924, 1), (const, 0x6b, 4) | inferred |
| 141 | 0x64fdb0 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x6b, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x6b, 4) | inferred |
| 142 | 0x64fdb0 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x6b, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x6b, 4) | inferred |
| 143 | 0x64fdb0 | (ram, 0xca8927, 1) = indirect((ram, 0xca8927, 1), (const, 0x6b, 4)) | (ram, 0xca8927, 1) | (ram, 0xca8927, 1), (const, 0x6b, 4) | inferred |
| 144 | 0x64fdb0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x6b, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x6b, 4) | inferred |
| 145 | 0x64fdb0 | (ram, 0xcdcaef, 1) = indirect((ram, 0xcdcaef, 1), (const, 0x6b, 4)) | (ram, 0xcdcaef, 1) | (ram, 0xcdcaef, 1), (const, 0x6b, 4) | inferred |
| 146 | 0x64fdb0 | (ram, 0xd436bc, 4) = indirect((ram, 0xd436bc, 4), (const, 0x6b, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (const, 0x6b, 4) | inferred |
| 147 | 0x64fdb0 | (ram, 0xd43850, 4) = indirect((ram, 0xd43850, 4), (const, 0x6b, 4)) | (ram, 0xd43850, 4) | (ram, 0xd43850, 4), (const, 0x6b, 4) | inferred |
| 148 | 0x64fdb0 | (ram, 0xd449a4, 1) = indirect((ram, 0xd449a4, 1), (const, 0x6b, 4)) | (ram, 0xd449a4, 1) | (ram, 0xd449a4, 1), (const, 0x6b, 4) | inferred |
| 149 | 0x64fdb0 | (ram, 0xd44aa4, 4) = indirect((ram, 0xd44aa4, 4), (const, 0x6b, 4)) | (ram, 0xd44aa4, 4) | (ram, 0xd44aa4, 4), (const, 0x6b, 4) | inferred |
| 150 | 0x64fdb0 | (ram, 0xd44ec8, 4) = indirect((ram, 0xd44ec8, 4), (const, 0x6b, 4)) | (ram, 0xd44ec8, 4) | (ram, 0xd44ec8, 4), (const, 0x6b, 4) | inferred |
| 151 | 0x64fdb0 | (ram, 0xd45ae8, 4) = indirect((ram, 0xd45ae8, 4), (const, 0x6b, 4)) | (ram, 0xd45ae8, 4) | (ram, 0xd45ae8, 4), (const, 0x6b, 4) | inferred |
| 152 | 0x64fdb0 | (ram, 0xd45aec, 4) = indirect((ram, 0xd45aec, 4), (const, 0x6b, 4)) | (ram, 0xd45aec, 4) | (ram, 0xd45aec, 4), (const, 0x6b, 4) | inferred |
| 153 | 0x64fdb0 | (ram, 0xd45af0, 1) = indirect((ram, 0xd45af0, 1), (const, 0x6b, 4)) | (ram, 0xd45af0, 1) | (ram, 0xd45af0, 1), (const, 0x6b, 4) | inferred |
| 154 | 0x64fdb0 | (ram, 0xd45af4, 4) = indirect((ram, 0xd45af4, 4), (const, 0x6b, 4)) | (ram, 0xd45af4, 4) | (ram, 0xd45af4, 4), (const, 0x6b, 4) | inferred |
| 155 | 0x64fdb0 | (ram, 0xd45af8, 4) = indirect((ram, 0xd45af8, 4), (const, 0x6b, 4)) | (ram, 0xd45af8, 4) | (ram, 0xd45af8, 4), (const, 0x6b, 4) | inferred |
| 156 | 0x64fdb4 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (register, 0x4098, 8) | exact |
| 157 | 0x64fdb8 | (register, 0x4048, 8) = *((const, 0x1b1, 4)) | (register, 0x4048, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 158 | 0x64fdb8 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 159 | 0x64fdbc | (register, 0x4048, 8) = int_or((unique, 0x100003b4, 8), (const, 0x80, 8)) | (register, 0x4048, 8) | (unique, 0x100003b4, 8), (const, 0x80, 8) | inferred |
| 160 | 0x64fdbc | (unique, 0x100003b4, 8) = cast((register, 0x4048, 8)) | (unique, 0x100003b4, 8) | (register, 0x4048, 8) | inferred |
| 161 | 0x64fdc0 | *((unique, 0xc200, 8)) = (unique, 0x100003bc, 8) |  | (const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x100003bc, 8) | exact |
| 162 | 0x64fdc0 | (ram, 0xd45b00, 1) = indirect((ram, 0xd45b00, 1), (const, 0x72, 4)) | (ram, 0xd45b00, 1) | (ram, 0xd45b00, 1), (const, 0x72, 4) | inferred |
| 163 | 0x64fdc0 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x72, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x72, 4) | inferred |
| 164 | 0x64fdc0 | (ram, 0x967978, 1) = indirect((ram, 0x967978, 1), (const, 0x72, 4)) | (ram, 0x967978, 1) | (ram, 0x967978, 1), (const, 0x72, 4) | inferred |
| 165 | 0x64fdc0 | (ram, 0x98c45c, 4) = indirect((ram, 0x98c45c, 4), (const, 0x72, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (const, 0x72, 4) | inferred |
| 166 | 0x64fdc0 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x72, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x72, 4) | inferred |
| 167 | 0x64fdc0 | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0x72, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0x72, 4) | inferred |
| 168 | 0x64fdc0 | (ram, 0xca8924, 1) = indirect((ram, 0xca8924, 1), (const, 0x72, 4)) | (ram, 0xca8924, 1) | (ram, 0xca8924, 1), (const, 0x72, 4) | inferred |
| 169 | 0x64fdc0 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x72, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x72, 4) | inferred |
| 170 | 0x64fdc0 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x72, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x72, 4) | inferred |
| 171 | 0x64fdc0 | (ram, 0xca8927, 1) = indirect((ram, 0xca8927, 1), (const, 0x72, 4)) | (ram, 0xca8927, 1) | (ram, 0xca8927, 1), (const, 0x72, 4) | inferred |
| 172 | 0x64fdc0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x72, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x72, 4) | inferred |
| 173 | 0x64fdc0 | (ram, 0xcdcaef, 1) = indirect((ram, 0xcdcaef, 1), (const, 0x72, 4)) | (ram, 0xcdcaef, 1) | (ram, 0xcdcaef, 1), (const, 0x72, 4) | inferred |
| 174 | 0x64fdc0 | (ram, 0xd436bc, 4) = indirect((ram, 0xd436bc, 4), (const, 0x72, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (const, 0x72, 4) | inferred |
| 175 | 0x64fdc0 | (ram, 0xd43850, 4) = indirect((ram, 0xd43850, 4), (const, 0x72, 4)) | (ram, 0xd43850, 4) | (ram, 0xd43850, 4), (const, 0x72, 4) | inferred |
| 176 | 0x64fdc0 | (ram, 0xd449a4, 1) = indirect((ram, 0xd449a4, 1), (const, 0x72, 4)) | (ram, 0xd449a4, 1) | (ram, 0xd449a4, 1), (const, 0x72, 4) | inferred |
| 177 | 0x64fdc0 | (ram, 0xd44aa4, 4) = indirect((ram, 0xd44aa4, 4), (const, 0x72, 4)) | (ram, 0xd44aa4, 4) | (ram, 0xd44aa4, 4), (const, 0x72, 4) | inferred |
| 178 | 0x64fdc0 | (ram, 0xd44ec8, 4) = indirect((ram, 0xd44ec8, 4), (const, 0x72, 4)) | (ram, 0xd44ec8, 4) | (ram, 0xd44ec8, 4), (const, 0x72, 4) | inferred |
| 179 | 0x64fdc0 | (ram, 0xd45ae8, 4) = indirect((ram, 0xd45ae8, 4), (const, 0x72, 4)) | (ram, 0xd45ae8, 4) | (ram, 0xd45ae8, 4), (const, 0x72, 4) | inferred |
| 180 | 0x64fdc0 | (ram, 0xd45aec, 4) = indirect((ram, 0xd45aec, 4), (const, 0x72, 4)) | (ram, 0xd45aec, 4) | (ram, 0xd45aec, 4), (const, 0x72, 4) | inferred |
| 181 | 0x64fdc0 | (ram, 0xd45af0, 1) = indirect((ram, 0xd45af0, 1), (const, 0x72, 4)) | (ram, 0xd45af0, 1) | (ram, 0xd45af0, 1), (const, 0x72, 4) | inferred |
| 182 | 0x64fdc0 | (ram, 0xd45af4, 4) = indirect((ram, 0xd45af4, 4), (const, 0x72, 4)) | (ram, 0xd45af4, 4) | (ram, 0xd45af4, 4), (const, 0x72, 4) | inferred |
| 183 | 0x64fdc0 | (ram, 0xd45af8, 4) = indirect((ram, 0xd45af8, 4), (const, 0x72, 4)) | (ram, 0xd45af8, 4) | (ram, 0xd45af8, 4), (const, 0x72, 4) | inferred |
| 184 | 0x64fdc0 | (unique, 0xc200, 8) = ptrsub((register, 0x4040, 8), (const, 0x28, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x28, 8) | inferred |
| 185 | 0x64fdc0 | (unique, 0x100003bc, 8) = cast((register, 0x4048, 8)) | (unique, 0x100003bc, 8) | (register, 0x4048, 8) | inferred |
| 186 | 0x64fdc4 | (unique, 0x100003a4, 4) = copy((ram, 0xd44ec8, 4)) | (unique, 0x100003a4, 4) | (ram, 0xd44ec8, 4) | inferred |
| 187 | 0x64fdc8 | (unique, 0x23700, 8) = (register, 0x40b0, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b0, 8), (const, 0x1, 8) | exact |
| 188 | 0x64fdc8 | (register, 0x4040, 4) = phi((unique, 0x100003a0, 4), (unique, 0x100003a4, 4)) | (register, 0x4040, 4) | (unique, 0x100003a0, 4), (unique, 0x100003a4, 4) | inferred |
| 189 | 0x64fdc8 | (ram, 0xd45b00, 1) = phi((ram, 0xd45b00, 1), (ram, 0xd45b00, 1)) | (ram, 0xd45b00, 1) | (ram, 0xd45b00, 1), (ram, 0xd45b00, 1) | inferred |
| 190 | 0x64fdc8 | (ram, 0x95ebf4, 4) = phi((ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4) | inferred |
| 191 | 0x64fdc8 | (ram, 0x967978, 1) = phi((ram, 0x967978, 1), (ram, 0x967978, 1)) | (ram, 0x967978, 1) | (ram, 0x967978, 1), (ram, 0x967978, 1) | inferred |
| 192 | 0x64fdc8 | (ram, 0x98c45c, 4) = phi((ram, 0x98c45c, 4), (ram, 0x98c45c, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (ram, 0x98c45c, 4) | inferred |
| 193 | 0x64fdc8 | (ram, 0x9f2180, 1) = phi((ram, 0x9f2180, 1), (ram, 0x9f2180, 1)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (ram, 0x9f2180, 1) | inferred |
| 194 | 0x64fdc8 | (ram, 0xca8920, 4) = phi((ram, 0xca8920, 4), (ram, 0xca8920, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (ram, 0xca8920, 4) | inferred |
| 195 | 0x64fdc8 | (ram, 0xca8924, 1) = phi((ram, 0xca8924, 1), (ram, 0xca8924, 1)) | (ram, 0xca8924, 1) | (ram, 0xca8924, 1), (ram, 0xca8924, 1) | inferred |
| 196 | 0x64fdc8 | (ram, 0xca8925, 1) = phi((ram, 0xca8925, 1), (ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (ram, 0xca8925, 1) | inferred |
| 197 | 0x64fdc8 | (ram, 0xca8926, 1) = phi((ram, 0xca8926, 1), (ram, 0xca8926, 1)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (ram, 0xca8926, 1) | inferred |
| 198 | 0x64fdc8 | (ram, 0xca8927, 1) = phi((ram, 0xca8927, 1), (ram, 0xca8927, 1)) | (ram, 0xca8927, 1) | (ram, 0xca8927, 1), (ram, 0xca8927, 1) | inferred |
| 199 | 0x64fdc8 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 200 | 0x64fdc8 | (ram, 0xcdcaef, 1) = phi((ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1)) | (ram, 0xcdcaef, 1) | (ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1) | inferred |
| 201 | 0x64fdc8 | (ram, 0xd436bc, 4) = phi((ram, 0xd436bc, 4), (ram, 0xd436bc, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (ram, 0xd436bc, 4) | inferred |
| 202 | 0x64fdc8 | (ram, 0xd43850, 4) = phi((ram, 0xd43850, 4), (ram, 0xd43850, 4)) | (ram, 0xd43850, 4) | (ram, 0xd43850, 4), (ram, 0xd43850, 4) | inferred |
| 203 | 0x64fdc8 | (ram, 0xd449a4, 1) = phi((ram, 0xd449a4, 1), (ram, 0xd449a4, 1)) | (ram, 0xd449a4, 1) | (ram, 0xd449a4, 1), (ram, 0xd449a4, 1) | inferred |
| 204 | 0x64fdc8 | (ram, 0xd44aa4, 4) = phi((ram, 0xd44aa4, 4), (ram, 0xd44aa4, 4)) | (ram, 0xd44aa4, 4) | (ram, 0xd44aa4, 4), (ram, 0xd44aa4, 4) | inferred |
| 205 | 0x64fdc8 | (ram, 0xd44ec8, 4) = phi((ram, 0xd44ec8, 4), (ram, 0xd44ec8, 4)) | (ram, 0xd44ec8, 4) | (ram, 0xd44ec8, 4), (ram, 0xd44ec8, 4) | inferred |
| 206 | 0x64fdc8 | (ram, 0xd45ae8, 4) = phi((ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4)) | (ram, 0xd45ae8, 4) | (ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4) | inferred |
| 207 | 0x64fdc8 | (ram, 0xd45aec, 4) = phi((ram, 0xd45aec, 4), (ram, 0xd45aec, 4)) | (ram, 0xd45aec, 4) | (ram, 0xd45aec, 4), (ram, 0xd45aec, 4) | inferred |
| 208 | 0x64fdc8 | (ram, 0xd45af0, 1) = phi((ram, 0xd45af0, 1), (ram, 0xd45af0, 1)) | (ram, 0xd45af0, 1) | (ram, 0xd45af0, 1), (ram, 0xd45af0, 1) | inferred |
| 209 | 0x64fdc8 | (ram, 0xd45af4, 4) = phi((ram, 0xd45af4, 4), (ram, 0xd45af4, 4)) | (ram, 0xd45af4, 4) | (ram, 0xd45af4, 4), (ram, 0xd45af4, 4) | inferred |
| 210 | 0x64fdc8 | (ram, 0xd45af8, 4) = phi((ram, 0xd45af8, 4), (ram, 0xd45af8, 4)) | (ram, 0xd45af8, 4) | (ram, 0xd45af8, 4), (ram, 0xd45af8, 4) | inferred |
| 211 | 0x64fdcc | (unique, 0xb700, 8) = int_sext((register, 0x4040, 4)) | (unique, 0xb700, 8) | (register, 0x4040, 4) | inferred |
| 212 | 0x64fdd0 | (unique, 0x23700, 8) = ptradd((register, 0x4098, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0x23700, 8) | (register, 0x4098, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 213 | 0x64fdd4 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0xb700, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0xb700, 8) | inferred |
| 214 | 0x64fdd4 | if ((unique, 0x2400, 1)) goto (ram, 0x64fda4, 1) |  | (ram, 0x64fda4, 1), (unique, 0x2400, 1) | inferred |
| 215 | 0x64fdd8 | (ram, 0xd45b00, 1) = phi((ram, 0xd45b00, 1), (ram, 0xd45b00, 1)) | (ram, 0xd45b00, 1) | (ram, 0xd45b00, 1), (ram, 0xd45b00, 1) | inferred |
| 216 | 0x64fdd8 | (ram, 0x95ebf4, 4) = phi((ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4) | inferred |
| 217 | 0x64fdd8 | (ram, 0x967978, 1) = phi((ram, 0x967978, 1), (ram, 0x967978, 1)) | (ram, 0x967978, 1) | (ram, 0x967978, 1), (ram, 0x967978, 1) | inferred |
| 218 | 0x64fdd8 | (ram, 0x98c45c, 4) = phi((ram, 0x98c45c, 4), (ram, 0x98c45c, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (ram, 0x98c45c, 4) | inferred |
| 219 | 0x64fdd8 | (ram, 0x9f2180, 1) = phi((ram, 0x9f2180, 1), (ram, 0x9f2180, 1)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (ram, 0x9f2180, 1) | inferred |
| 220 | 0x64fdd8 | (ram, 0xca8920, 4) = phi((ram, 0xca8920, 4), (ram, 0xca8920, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (ram, 0xca8920, 4) | inferred |
| 221 | 0x64fdd8 | (ram, 0xca8924, 1) = phi((ram, 0xca8924, 1), (ram, 0xca8924, 1)) | (ram, 0xca8924, 1) | (ram, 0xca8924, 1), (ram, 0xca8924, 1) | inferred |
| 222 | 0x64fdd8 | (ram, 0xca8925, 1) = phi((ram, 0xca8925, 1), (ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (ram, 0xca8925, 1) | inferred |
| 223 | 0x64fdd8 | (ram, 0xca8926, 1) = phi((ram, 0xca8926, 1), (ram, 0xca8926, 1)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (ram, 0xca8926, 1) | inferred |
| 224 | 0x64fdd8 | (ram, 0xca8927, 1) = phi((ram, 0xca8927, 1), (ram, 0xca8927, 1)) | (ram, 0xca8927, 1) | (ram, 0xca8927, 1), (ram, 0xca8927, 1) | inferred |
| 225 | 0x64fdd8 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 226 | 0x64fdd8 | (ram, 0xcdcaef, 1) = phi((ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1)) | (ram, 0xcdcaef, 1) | (ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1) | inferred |
| 227 | 0x64fdd8 | (ram, 0xd436bc, 4) = phi((ram, 0xd436bc, 4), (ram, 0xd436bc, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (ram, 0xd436bc, 4) | inferred |
| 228 | 0x64fdd8 | (ram, 0xd43850, 4) = phi((ram, 0xd43850, 4), (ram, 0xd43850, 4)) | (ram, 0xd43850, 4) | (ram, 0xd43850, 4), (ram, 0xd43850, 4) | inferred |
| 229 | 0x64fdd8 | (ram, 0xd449a4, 1) = phi((ram, 0xd449a4, 1), (ram, 0xd449a4, 1)) | (ram, 0xd449a4, 1) | (ram, 0xd449a4, 1), (ram, 0xd449a4, 1) | inferred |
| 230 | 0x64fdd8 | (ram, 0xd44aa4, 4) = phi((ram, 0xd44aa4, 4), (ram, 0xd44aa4, 4)) | (ram, 0xd44aa4, 4) | (ram, 0xd44aa4, 4), (ram, 0xd44aa4, 4) | inferred |
| 231 | 0x64fdd8 | (ram, 0xd45ae8, 4) = phi((ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4)) | (ram, 0xd45ae8, 4) | (ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4) | inferred |
| 232 | 0x64fdd8 | (ram, 0xd45aec, 4) = phi((ram, 0xd45aec, 4), (ram, 0xd45aec, 4)) | (ram, 0xd45aec, 4) | (ram, 0xd45aec, 4), (ram, 0xd45aec, 4) | inferred |
| 233 | 0x64fdd8 | (ram, 0xd45af0, 1) = phi((ram, 0xd45af0, 1), (ram, 0xd45af0, 1)) | (ram, 0xd45af0, 1) | (ram, 0xd45af0, 1), (ram, 0xd45af0, 1) | inferred |
| 234 | 0x64fdd8 | (ram, 0xd45af4, 4) = phi((ram, 0xd45af4, 4), (ram, 0xd45af4, 4)) | (ram, 0xd45af4, 4) | (ram, 0xd45af4, 4), (ram, 0xd45af4, 4) | inferred |
| 235 | 0x64fdd8 | (ram, 0xd45af8, 4) = phi((ram, 0xd45af8, 4), (ram, 0xd45af8, 4)) | (ram, 0xd45af8, 4) | (ram, 0xd45af8, 4), (ram, 0xd45af8, 4) | inferred |
| 236 | 0x64fde0 | (ram, 0xd44ec8, 4) = copy((const, 0x0, 4)) | (ram, 0xd44ec8, 4) | (const, 0x0, 4) | inferred |
| 237 | 0x64fdec | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xd45ae8, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xd45ae8, 4) | inferred |
| 238 | 0x64fdec | if ((unique, 0x2400, 1)) goto (ram, 0x64fe2c, 1) |  | (ram, 0x64fe2c, 1), (unique, 0x2400, 1) | inferred |
| 239 | 0x64fe00 | (register, 0x40a8, 8) = copy((const, 0x0, 8)) | (register, 0x40a8, 8) | (const, 0x0, 8) | inferred |
| 240 | 0x64fe04 | (unique, 0x10000214, 8) = ptrsub((const, 0x0, 8), (const, 0xd45768, 8)) | (unique, 0x10000214, 8) | (const, 0x0, 8), (const, 0xd45768, 8) | inferred |
| 241 | 0x64fe04 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000214, 8), (const, 0x20, 8)) | (unique, 0x23700, 8) | (unique, 0x10000214, 8), (const, 0x20, 8) | inferred |
| 242 | 0x64fe04 | (unique, 0x1000038c, 8) = copy((unique, 0x23700, 8)) | (unique, 0x1000038c, 8) | (unique, 0x23700, 8) | inferred |
| 243 | 0x64fe04 | (unique, 0x100003a8, 4) = copy((ram, 0xd45ae8, 4)) | (unique, 0x100003a8, 4) | (ram, 0xd45ae8, 4) | inferred |
| 244 | 0x64fe08 | (register, 0x4008, 8) = *((const, 0x1b1, 4)) | (register, 0x4008, 8) | (const, 0x1b1, 4), (register, 0x40b8, 8) | exact |
| 245 | 0x64fe08 | (register, 0x40a8, 8) = phi((register, 0x40a8, 8), (unique, 0x23700, 8)) | (register, 0x40a8, 8) | (register, 0x40a8, 8), (unique, 0x23700, 8) | inferred |
| 246 | 0x64fe08 | (register, 0x40b8, 8) = phi((unique, 0x1000038c, 8), (unique, 0x10000394, 8)) | (register, 0x40b8, 8) | (unique, 0x1000038c, 8), (unique, 0x10000394, 8) | inferred |
| 247 | 0x64fe08 | (register, 0x4040, 4) = phi((unique, 0x100003a8, 4), (register, 0x4040, 4)) | (register, 0x4040, 4) | (unique, 0x100003a8, 4), (register, 0x4040, 4) | inferred |
| 248 | 0x64fe08 | (ram, 0xd45b00, 1) = phi((ram, 0xd45b00, 1), (ram, 0xd45b00, 1)) | (ram, 0xd45b00, 1) | (ram, 0xd45b00, 1), (ram, 0xd45b00, 1) | inferred |
| 249 | 0x64fe08 | (ram, 0x95ebf4, 4) = phi((ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4) | inferred |
| 250 | 0x64fe08 | (ram, 0x967978, 1) = phi((ram, 0x967978, 1), (ram, 0x967978, 1)) | (ram, 0x967978, 1) | (ram, 0x967978, 1), (ram, 0x967978, 1) | inferred |
| 251 | 0x64fe08 | (ram, 0x98c45c, 4) = phi((ram, 0x98c45c, 4), (ram, 0x98c45c, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (ram, 0x98c45c, 4) | inferred |
| 252 | 0x64fe08 | (ram, 0x9f2180, 1) = phi((ram, 0x9f2180, 1), (ram, 0x9f2180, 1)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (ram, 0x9f2180, 1) | inferred |
| 253 | 0x64fe08 | (ram, 0xca8920, 4) = phi((ram, 0xca8920, 4), (ram, 0xca8920, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (ram, 0xca8920, 4) | inferred |
| 254 | 0x64fe08 | (ram, 0xca8924, 1) = phi((ram, 0xca8924, 1), (ram, 0xca8924, 1)) | (ram, 0xca8924, 1) | (ram, 0xca8924, 1), (ram, 0xca8924, 1) | inferred |
| 255 | 0x64fe08 | (ram, 0xca8925, 1) = phi((ram, 0xca8925, 1), (ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (ram, 0xca8925, 1) | inferred |
| 256 | 0x64fe08 | (ram, 0xca8926, 1) = phi((ram, 0xca8926, 1), (ram, 0xca8926, 1)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (ram, 0xca8926, 1) | inferred |
| 257 | 0x64fe08 | (ram, 0xca8927, 1) = phi((ram, 0xca8927, 1), (ram, 0xca8927, 1)) | (ram, 0xca8927, 1) | (ram, 0xca8927, 1), (ram, 0xca8927, 1) | inferred |
| 258 | 0x64fe08 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 259 | 0x64fe08 | (ram, 0xcdcaef, 1) = phi((ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1)) | (ram, 0xcdcaef, 1) | (ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1) | inferred |
| 260 | 0x64fe08 | (ram, 0xd436bc, 4) = phi((ram, 0xd436bc, 4), (ram, 0xd436bc, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (ram, 0xd436bc, 4) | inferred |
| 261 | 0x64fe08 | (ram, 0xd43850, 4) = phi((ram, 0xd43850, 4), (ram, 0xd43850, 4)) | (ram, 0xd43850, 4) | (ram, 0xd43850, 4), (ram, 0xd43850, 4) | inferred |
| 262 | 0x64fe08 | (ram, 0xd449a4, 1) = phi((ram, 0xd449a4, 1), (ram, 0xd449a4, 1)) | (ram, 0xd449a4, 1) | (ram, 0xd449a4, 1), (ram, 0xd449a4, 1) | inferred |
| 263 | 0x64fe08 | (ram, 0xd44aa4, 4) = phi((ram, 0xd44aa4, 4), (ram, 0xd44aa4, 4)) | (ram, 0xd44aa4, 4) | (ram, 0xd44aa4, 4), (ram, 0xd44aa4, 4) | inferred |
| 264 | 0x64fe08 | (ram, 0xd44ec8, 4) = phi((ram, 0xd44ec8, 4), (ram, 0xd44ec8, 4)) | (ram, 0xd44ec8, 4) | (ram, 0xd44ec8, 4), (ram, 0xd44ec8, 4) | inferred |
| 265 | 0x64fe08 | (ram, 0xd45ae8, 4) = phi((ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4)) | (ram, 0xd45ae8, 4) | (ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4) | inferred |
| 266 | 0x64fe08 | (ram, 0xd45aec, 4) = phi((ram, 0xd45aec, 4), (ram, 0xd45aec, 4)) | (ram, 0xd45aec, 4) | (ram, 0xd45aec, 4), (ram, 0xd45aec, 4) | inferred |
| 267 | 0x64fe08 | (ram, 0xd45af0, 1) = phi((ram, 0xd45af0, 1), (ram, 0xd45af0, 1)) | (ram, 0xd45af0, 1) | (ram, 0xd45af0, 1), (ram, 0xd45af0, 1) | inferred |
| 268 | 0x64fe08 | (ram, 0xd45af4, 4) = phi((ram, 0xd45af4, 4), (ram, 0xd45af4, 4)) | (ram, 0xd45af4, 4) | (ram, 0xd45af4, 4), (ram, 0xd45af4, 4) | inferred |
| 269 | 0x64fe08 | (ram, 0xd45af8, 4) = phi((ram, 0xd45af8, 4), (ram, 0xd45af8, 4)) | (ram, 0xd45af8, 4) | (ram, 0xd45af8, 4), (ram, 0xd45af8, 4) | inferred |
| 270 | 0x64fe0c | (unique, 0x31600, 1) = int_notequal((register, 0x4008, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4008, 8), (const, 0x0, 8) | inferred |
| 271 | 0x64fe0c | if ((unique, 0x31600, 1)) goto (ram, 0x64fe1c, 1) |  | (ram, 0x64fe1c, 1), (unique, 0x31600, 1) | inferred |
| 272 | 0x64fe0c | (unique, 0x100003ac, 4) = copy((register, 0x4040, 4)) | (unique, 0x100003ac, 4) | (register, 0x4040, 4) | inferred |
| 273 | 0x64fe14 | (ram, 0x31d8d0, 8)((unique, 0x10000194, 8), (register, 0x4008, 8)) |  | (ram, 0x31d8d0, 8), (unique, 0x10000194, 8), (register, 0x4008, 8) | inferred |
| 274 | 0x64fe14 | (ram, 0xd45b00, 1) = indirect((ram, 0xd45b00, 1), (const, 0xbb, 4)) | (ram, 0xd45b00, 1) | (ram, 0xd45b00, 1), (const, 0xbb, 4) | inferred |
| 275 | 0x64fe14 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0xbb, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0xbb, 4) | inferred |
| 276 | 0x64fe14 | (ram, 0x967978, 1) = indirect((ram, 0x967978, 1), (const, 0xbb, 4)) | (ram, 0x967978, 1) | (ram, 0x967978, 1), (const, 0xbb, 4) | inferred |
| 277 | 0x64fe14 | (ram, 0x98c45c, 4) = indirect((ram, 0x98c45c, 4), (const, 0xbb, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (const, 0xbb, 4) | inferred |
| 278 | 0x64fe14 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0xbb, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0xbb, 4) | inferred |
| 279 | 0x64fe14 | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0xbb, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0xbb, 4) | inferred |
| 280 | 0x64fe14 | (ram, 0xca8924, 1) = indirect((ram, 0xca8924, 1), (const, 0xbb, 4)) | (ram, 0xca8924, 1) | (ram, 0xca8924, 1), (const, 0xbb, 4) | inferred |
| 281 | 0x64fe14 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0xbb, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0xbb, 4) | inferred |
| 282 | 0x64fe14 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0xbb, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0xbb, 4) | inferred |
| 283 | 0x64fe14 | (ram, 0xca8927, 1) = indirect((ram, 0xca8927, 1), (const, 0xbb, 4)) | (ram, 0xca8927, 1) | (ram, 0xca8927, 1), (const, 0xbb, 4) | inferred |
| 284 | 0x64fe14 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xbb, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xbb, 4) | inferred |
| 285 | 0x64fe14 | (ram, 0xcdcaef, 1) = indirect((ram, 0xcdcaef, 1), (const, 0xbb, 4)) | (ram, 0xcdcaef, 1) | (ram, 0xcdcaef, 1), (const, 0xbb, 4) | inferred |
| 286 | 0x64fe14 | (ram, 0xd436bc, 4) = indirect((ram, 0xd436bc, 4), (const, 0xbb, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (const, 0xbb, 4) | inferred |
| 287 | 0x64fe14 | (ram, 0xd43850, 4) = indirect((ram, 0xd43850, 4), (const, 0xbb, 4)) | (ram, 0xd43850, 4) | (ram, 0xd43850, 4), (const, 0xbb, 4) | inferred |
| 288 | 0x64fe14 | (ram, 0xd449a4, 1) = indirect((ram, 0xd449a4, 1), (const, 0xbb, 4)) | (ram, 0xd449a4, 1) | (ram, 0xd449a4, 1), (const, 0xbb, 4) | inferred |
| 289 | 0x64fe14 | (ram, 0xd44aa4, 4) = indirect((ram, 0xd44aa4, 4), (const, 0xbb, 4)) | (ram, 0xd44aa4, 4) | (ram, 0xd44aa4, 4), (const, 0xbb, 4) | inferred |
| 290 | 0x64fe14 | (ram, 0xd44ec8, 4) = indirect((ram, 0xd44ec8, 4), (const, 0xbb, 4)) | (ram, 0xd44ec8, 4) | (ram, 0xd44ec8, 4), (const, 0xbb, 4) | inferred |
| 291 | 0x64fe14 | (ram, 0xd45ae8, 4) = indirect((ram, 0xd45ae8, 4), (const, 0xbb, 4)) | (ram, 0xd45ae8, 4) | (ram, 0xd45ae8, 4), (const, 0xbb, 4) | inferred |
| 292 | 0x64fe14 | (ram, 0xd45aec, 4) = indirect((ram, 0xd45aec, 4), (const, 0xbb, 4)) | (ram, 0xd45aec, 4) | (ram, 0xd45aec, 4), (const, 0xbb, 4) | inferred |
| 293 | 0x64fe14 | (ram, 0xd45af0, 1) = indirect((ram, 0xd45af0, 1), (const, 0xbb, 4)) | (ram, 0xd45af0, 1) | (ram, 0xd45af0, 1), (const, 0xbb, 4) | inferred |
| 294 | 0x64fe14 | (ram, 0xd45af4, 4) = indirect((ram, 0xd45af4, 4), (const, 0xbb, 4)) | (ram, 0xd45af4, 4) | (ram, 0xd45af4, 4), (const, 0xbb, 4) | inferred |
| 295 | 0x64fe14 | (ram, 0xd45af8, 4) = indirect((ram, 0xd45af8, 4), (const, 0xbb, 4)) | (ram, 0xd45af8, 4) | (ram, 0xd45af8, 4), (const, 0xbb, 4) | inferred |
| 296 | 0x64fe14 | (unique, 0x10000194, 8) = ptrsub((const, 0x0, 8), (const, 0xb06380, 8)) | (unique, 0x10000194, 8) | (const, 0x0, 8), (const, 0xb06380, 8) | inferred |
| 297 | 0x64fe18 | (unique, 0x100003b0, 4) = copy((ram, 0xd45ae8, 4)) | (unique, 0x100003b0, 4) | (ram, 0xd45ae8, 4) | inferred |
| 298 | 0x64fe1c | (unique, 0x23700, 8) = (register, 0x40a8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40a8, 8), (const, 0x1, 8) | exact |
| 299 | 0x64fe1c | (register, 0x4040, 4) = phi((unique, 0x100003ac, 4), (unique, 0x100003b0, 4)) | (register, 0x4040, 4) | (unique, 0x100003ac, 4), (unique, 0x100003b0, 4) | inferred |
| 300 | 0x64fe1c | (ram, 0xd45b00, 1) = phi((ram, 0xd45b00, 1), (ram, 0xd45b00, 1)) | (ram, 0xd45b00, 1) | (ram, 0xd45b00, 1), (ram, 0xd45b00, 1) | inferred |
| 301 | 0x64fe1c | (ram, 0x95ebf4, 4) = phi((ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4) | inferred |
| 302 | 0x64fe1c | (ram, 0x967978, 1) = phi((ram, 0x967978, 1), (ram, 0x967978, 1)) | (ram, 0x967978, 1) | (ram, 0x967978, 1), (ram, 0x967978, 1) | inferred |
| 303 | 0x64fe1c | (ram, 0x98c45c, 4) = phi((ram, 0x98c45c, 4), (ram, 0x98c45c, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (ram, 0x98c45c, 4) | inferred |
| 304 | 0x64fe1c | (ram, 0x9f2180, 1) = phi((ram, 0x9f2180, 1), (ram, 0x9f2180, 1)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (ram, 0x9f2180, 1) | inferred |
| 305 | 0x64fe1c | (ram, 0xca8920, 4) = phi((ram, 0xca8920, 4), (ram, 0xca8920, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (ram, 0xca8920, 4) | inferred |
| 306 | 0x64fe1c | (ram, 0xca8924, 1) = phi((ram, 0xca8924, 1), (ram, 0xca8924, 1)) | (ram, 0xca8924, 1) | (ram, 0xca8924, 1), (ram, 0xca8924, 1) | inferred |
| 307 | 0x64fe1c | (ram, 0xca8925, 1) = phi((ram, 0xca8925, 1), (ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (ram, 0xca8925, 1) | inferred |
| 308 | 0x64fe1c | (ram, 0xca8926, 1) = phi((ram, 0xca8926, 1), (ram, 0xca8926, 1)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (ram, 0xca8926, 1) | inferred |
| 309 | 0x64fe1c | (ram, 0xca8927, 1) = phi((ram, 0xca8927, 1), (ram, 0xca8927, 1)) | (ram, 0xca8927, 1) | (ram, 0xca8927, 1), (ram, 0xca8927, 1) | inferred |
| 310 | 0x64fe1c | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 311 | 0x64fe1c | (ram, 0xcdcaef, 1) = phi((ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1)) | (ram, 0xcdcaef, 1) | (ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1) | inferred |
| 312 | 0x64fe1c | (ram, 0xd436bc, 4) = phi((ram, 0xd436bc, 4), (ram, 0xd436bc, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (ram, 0xd436bc, 4) | inferred |
| 313 | 0x64fe1c | (ram, 0xd43850, 4) = phi((ram, 0xd43850, 4), (ram, 0xd43850, 4)) | (ram, 0xd43850, 4) | (ram, 0xd43850, 4), (ram, 0xd43850, 4) | inferred |
| 314 | 0x64fe1c | (ram, 0xd449a4, 1) = phi((ram, 0xd449a4, 1), (ram, 0xd449a4, 1)) | (ram, 0xd449a4, 1) | (ram, 0xd449a4, 1), (ram, 0xd449a4, 1) | inferred |
| 315 | 0x64fe1c | (ram, 0xd44aa4, 4) = phi((ram, 0xd44aa4, 4), (ram, 0xd44aa4, 4)) | (ram, 0xd44aa4, 4) | (ram, 0xd44aa4, 4), (ram, 0xd44aa4, 4) | inferred |
| 316 | 0x64fe1c | (ram, 0xd44ec8, 4) = phi((ram, 0xd44ec8, 4), (ram, 0xd44ec8, 4)) | (ram, 0xd44ec8, 4) | (ram, 0xd44ec8, 4), (ram, 0xd44ec8, 4) | inferred |
| 317 | 0x64fe1c | (ram, 0xd45ae8, 4) = phi((ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4)) | (ram, 0xd45ae8, 4) | (ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4) | inferred |
| 318 | 0x64fe1c | (ram, 0xd45aec, 4) = phi((ram, 0xd45aec, 4), (ram, 0xd45aec, 4)) | (ram, 0xd45aec, 4) | (ram, 0xd45aec, 4), (ram, 0xd45aec, 4) | inferred |
| 319 | 0x64fe1c | (ram, 0xd45af0, 1) = phi((ram, 0xd45af0, 1), (ram, 0xd45af0, 1)) | (ram, 0xd45af0, 1) | (ram, 0xd45af0, 1), (ram, 0xd45af0, 1) | inferred |
| 320 | 0x64fe1c | (ram, 0xd45af4, 4) = phi((ram, 0xd45af4, 4), (ram, 0xd45af4, 4)) | (ram, 0xd45af4, 4) | (ram, 0xd45af4, 4), (ram, 0xd45af4, 4) | inferred |
| 321 | 0x64fe1c | (ram, 0xd45af8, 4) = phi((ram, 0xd45af8, 4), (ram, 0xd45af8, 4)) | (ram, 0xd45af8, 4) | (ram, 0xd45af8, 4), (ram, 0xd45af8, 4) | inferred |
| 322 | 0x64fe20 | (unique, 0xb700, 8) = int_sext((register, 0x4040, 4)) | (unique, 0xb700, 8) | (register, 0x4040, 4) | inferred |
| 323 | 0x64fe24 | *((register, 0x40b8, 8)) = (const, 0x0, 8) |  | (const, 0x1b1, 4), (register, 0x40b8, 8), (const, 0x0, 8) | exact |
| 324 | 0x64fe24 | (ram, 0xd45b00, 1) = indirect((ram, 0xd45b00, 1), (const, 0xd6, 4)) | (ram, 0xd45b00, 1) | (ram, 0xd45b00, 1), (const, 0xd6, 4) | inferred |
| 325 | 0x64fe24 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0xd6, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0xd6, 4) | inferred |
| 326 | 0x64fe24 | (ram, 0x967978, 1) = indirect((ram, 0x967978, 1), (const, 0xd6, 4)) | (ram, 0x967978, 1) | (ram, 0x967978, 1), (const, 0xd6, 4) | inferred |
| 327 | 0x64fe24 | (ram, 0x98c45c, 4) = indirect((ram, 0x98c45c, 4), (const, 0xd6, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (const, 0xd6, 4) | inferred |
| 328 | 0x64fe24 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0xd6, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0xd6, 4) | inferred |
| 329 | 0x64fe24 | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0xd6, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0xd6, 4) | inferred |
| 330 | 0x64fe24 | (ram, 0xca8924, 1) = indirect((ram, 0xca8924, 1), (const, 0xd6, 4)) | (ram, 0xca8924, 1) | (ram, 0xca8924, 1), (const, 0xd6, 4) | inferred |
| 331 | 0x64fe24 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0xd6, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0xd6, 4) | inferred |
| 332 | 0x64fe24 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0xd6, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0xd6, 4) | inferred |
| 333 | 0x64fe24 | (ram, 0xca8927, 1) = indirect((ram, 0xca8927, 1), (const, 0xd6, 4)) | (ram, 0xca8927, 1) | (ram, 0xca8927, 1), (const, 0xd6, 4) | inferred |
| 334 | 0x64fe24 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xd6, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xd6, 4) | inferred |
| 335 | 0x64fe24 | (ram, 0xcdcaef, 1) = indirect((ram, 0xcdcaef, 1), (const, 0xd6, 4)) | (ram, 0xcdcaef, 1) | (ram, 0xcdcaef, 1), (const, 0xd6, 4) | inferred |
| 336 | 0x64fe24 | (ram, 0xd436bc, 4) = indirect((ram, 0xd436bc, 4), (const, 0xd6, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (const, 0xd6, 4) | inferred |
| 337 | 0x64fe24 | (ram, 0xd43850, 4) = indirect((ram, 0xd43850, 4), (const, 0xd6, 4)) | (ram, 0xd43850, 4) | (ram, 0xd43850, 4), (const, 0xd6, 4) | inferred |
| 338 | 0x64fe24 | (ram, 0xd449a4, 1) = indirect((ram, 0xd449a4, 1), (const, 0xd6, 4)) | (ram, 0xd449a4, 1) | (ram, 0xd449a4, 1), (const, 0xd6, 4) | inferred |
| 339 | 0x64fe24 | (ram, 0xd44aa4, 4) = indirect((ram, 0xd44aa4, 4), (const, 0xd6, 4)) | (ram, 0xd44aa4, 4) | (ram, 0xd44aa4, 4), (const, 0xd6, 4) | inferred |
| 340 | 0x64fe24 | (ram, 0xd44ec8, 4) = indirect((ram, 0xd44ec8, 4), (const, 0xd6, 4)) | (ram, 0xd44ec8, 4) | (ram, 0xd44ec8, 4), (const, 0xd6, 4) | inferred |
| 341 | 0x64fe24 | (ram, 0xd45ae8, 4) = indirect((ram, 0xd45ae8, 4), (const, 0xd6, 4)) | (ram, 0xd45ae8, 4) | (ram, 0xd45ae8, 4), (const, 0xd6, 4) | inferred |
| 342 | 0x64fe24 | (ram, 0xd45aec, 4) = indirect((ram, 0xd45aec, 4), (const, 0xd6, 4)) | (ram, 0xd45aec, 4) | (ram, 0xd45aec, 4), (const, 0xd6, 4) | inferred |
| 343 | 0x64fe24 | (ram, 0xd45af0, 1) = indirect((ram, 0xd45af0, 1), (const, 0xd6, 4)) | (ram, 0xd45af0, 1) | (ram, 0xd45af0, 1), (const, 0xd6, 4) | inferred |
| 344 | 0x64fe24 | (ram, 0xd45af4, 4) = indirect((ram, 0xd45af4, 4), (const, 0xd6, 4)) | (ram, 0xd45af4, 4) | (ram, 0xd45af4, 4), (const, 0xd6, 4) | inferred |
| 345 | 0x64fe24 | (ram, 0xd45af8, 4) = indirect((ram, 0xd45af8, 4), (const, 0xd6, 4)) | (ram, 0xd45af8, 4) | (ram, 0xd45af8, 4), (const, 0xd6, 4) | inferred |
| 346 | 0x64fe24 | (register, 0x40b8, 8) = ptradd((register, 0x40b8, 8), (const, 0xe, 8), (const, 0x8, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (const, 0xe, 8), (const, 0x8, 8) | inferred |
| 347 | 0x64fe28 | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (unique, 0xb700, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (unique, 0xb700, 8) | inferred |
| 348 | 0x64fe28 | if ((unique, 0x2400, 1)) goto (ram, 0x64fe08, 1) |  | (ram, 0x64fe08, 1), (unique, 0x2400, 1) | inferred |
| 349 | 0x64fe28 | (unique, 0x10000394, 8) = copy((register, 0x40b8, 8)) | (unique, 0x10000394, 8) | (register, 0x40b8, 8) | inferred |
| 350 | 0x64fe2c | (ram, 0xd45b00, 1) = phi((ram, 0xd45b00, 1), (ram, 0xd45b00, 1)) | (ram, 0xd45b00, 1) | (ram, 0xd45b00, 1), (ram, 0xd45b00, 1) | inferred |
| 351 | 0x64fe2c | (ram, 0x95ebf4, 4) = phi((ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4) | inferred |
| 352 | 0x64fe2c | (ram, 0x967978, 1) = phi((ram, 0x967978, 1), (ram, 0x967978, 1)) | (ram, 0x967978, 1) | (ram, 0x967978, 1), (ram, 0x967978, 1) | inferred |
| 353 | 0x64fe2c | (ram, 0x98c45c, 4) = phi((ram, 0x98c45c, 4), (ram, 0x98c45c, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (ram, 0x98c45c, 4) | inferred |
| 354 | 0x64fe2c | (ram, 0x9f2180, 1) = phi((ram, 0x9f2180, 1), (ram, 0x9f2180, 1)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (ram, 0x9f2180, 1) | inferred |
| 355 | 0x64fe2c | (ram, 0xca8920, 4) = phi((ram, 0xca8920, 4), (ram, 0xca8920, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (ram, 0xca8920, 4) | inferred |
| 356 | 0x64fe2c | (ram, 0xca8924, 1) = phi((ram, 0xca8924, 1), (ram, 0xca8924, 1)) | (ram, 0xca8924, 1) | (ram, 0xca8924, 1), (ram, 0xca8924, 1) | inferred |
| 357 | 0x64fe2c | (ram, 0xca8925, 1) = phi((ram, 0xca8925, 1), (ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (ram, 0xca8925, 1) | inferred |
| 358 | 0x64fe2c | (ram, 0xca8926, 1) = phi((ram, 0xca8926, 1), (ram, 0xca8926, 1)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (ram, 0xca8926, 1) | inferred |
| 359 | 0x64fe2c | (ram, 0xca8927, 1) = phi((ram, 0xca8927, 1), (ram, 0xca8927, 1)) | (ram, 0xca8927, 1) | (ram, 0xca8927, 1), (ram, 0xca8927, 1) | inferred |
| 360 | 0x64fe2c | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 361 | 0x64fe2c | (ram, 0xcdcaef, 1) = phi((ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1)) | (ram, 0xcdcaef, 1) | (ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1) | inferred |
| 362 | 0x64fe2c | (ram, 0xd436bc, 4) = phi((ram, 0xd436bc, 4), (ram, 0xd436bc, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (ram, 0xd436bc, 4) | inferred |
| 363 | 0x64fe2c | (ram, 0xd43850, 4) = phi((ram, 0xd43850, 4), (ram, 0xd43850, 4)) | (ram, 0xd43850, 4) | (ram, 0xd43850, 4), (ram, 0xd43850, 4) | inferred |
| 364 | 0x64fe2c | (ram, 0xd449a4, 1) = phi((ram, 0xd449a4, 1), (ram, 0xd449a4, 1)) | (ram, 0xd449a4, 1) | (ram, 0xd449a4, 1), (ram, 0xd449a4, 1) | inferred |
| 365 | 0x64fe2c | (ram, 0xd44aa4, 4) = phi((ram, 0xd44aa4, 4), (ram, 0xd44aa4, 4)) | (ram, 0xd44aa4, 4) | (ram, 0xd44aa4, 4), (ram, 0xd44aa4, 4) | inferred |
| 366 | 0x64fe2c | (ram, 0xd44ec8, 4) = phi((ram, 0xd44ec8, 4), (ram, 0xd44ec8, 4)) | (ram, 0xd44ec8, 4) | (ram, 0xd44ec8, 4), (ram, 0xd44ec8, 4) | inferred |
| 367 | 0x64fe2c | (ram, 0xd45aec, 4) = phi((ram, 0xd45aec, 4), (ram, 0xd45aec, 4)) | (ram, 0xd45aec, 4) | (ram, 0xd45aec, 4), (ram, 0xd45aec, 4) | inferred |
| 368 | 0x64fe2c | (ram, 0xd45af0, 1) = phi((ram, 0xd45af0, 1), (ram, 0xd45af0, 1)) | (ram, 0xd45af0, 1) | (ram, 0xd45af0, 1), (ram, 0xd45af0, 1) | inferred |
| 369 | 0x64fe2c | (ram, 0xd45af4, 4) = phi((ram, 0xd45af4, 4), (ram, 0xd45af4, 4)) | (ram, 0xd45af4, 4) | (ram, 0xd45af4, 4), (ram, 0xd45af4, 4) | inferred |
| 370 | 0x64fe2c | (ram, 0xd45af8, 4) = phi((ram, 0xd45af8, 4), (ram, 0xd45af8, 4)) | (ram, 0xd45af8, 4) | (ram, 0xd45af8, 4), (ram, 0xd45af8, 4) | inferred |
| 371 | 0x64fe30 | (ram, 0xd45ae8, 4) = copy((const, 0x0, 4)) | (ram, 0xd45ae8, 4) | (const, 0x0, 4) | inferred |
| 372 | 0x64fe34 | (ram, 0x319340, 8)((const, 0x0, 1)) |  | (ram, 0x319340, 8), (const, 0x0, 1) | inferred |
| 373 | 0x64fe34 | (ram, 0xd45b00, 1) = indirect((ram, 0xd45b00, 1), (const, 0xdf, 4)) | (ram, 0xd45b00, 1) | (ram, 0xd45b00, 1), (const, 0xdf, 4) | inferred |
| 374 | 0x64fe34 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0xdf, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0xdf, 4) | inferred |
| 375 | 0x64fe34 | (ram, 0x967978, 1) = indirect((ram, 0x967978, 1), (const, 0xdf, 4)) | (ram, 0x967978, 1) | (ram, 0x967978, 1), (const, 0xdf, 4) | inferred |
| 376 | 0x64fe34 | (ram, 0x98c45c, 4) = indirect((ram, 0x98c45c, 4), (const, 0xdf, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (const, 0xdf, 4) | inferred |
| 377 | 0x64fe34 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0xdf, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0xdf, 4) | inferred |
| 378 | 0x64fe34 | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0xdf, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0xdf, 4) | inferred |
| 379 | 0x64fe34 | (ram, 0xca8924, 1) = indirect((ram, 0xca8924, 1), (const, 0xdf, 4)) | (ram, 0xca8924, 1) | (ram, 0xca8924, 1), (const, 0xdf, 4) | inferred |
| 380 | 0x64fe34 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0xdf, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0xdf, 4) | inferred |
| 381 | 0x64fe34 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0xdf, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0xdf, 4) | inferred |
| 382 | 0x64fe34 | (ram, 0xca8927, 1) = indirect((ram, 0xca8927, 1), (const, 0xdf, 4)) | (ram, 0xca8927, 1) | (ram, 0xca8927, 1), (const, 0xdf, 4) | inferred |
| 383 | 0x64fe34 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xdf, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xdf, 4) | inferred |
| 384 | 0x64fe34 | (ram, 0xcdcaef, 1) = indirect((ram, 0xcdcaef, 1), (const, 0xdf, 4)) | (ram, 0xcdcaef, 1) | (ram, 0xcdcaef, 1), (const, 0xdf, 4) | inferred |
| 385 | 0x64fe34 | (ram, 0xd436bc, 4) = indirect((ram, 0xd436bc, 4), (const, 0xdf, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (const, 0xdf, 4) | inferred |
| 386 | 0x64fe34 | (ram, 0xd43850, 4) = indirect((ram, 0xd43850, 4), (const, 0xdf, 4)) | (ram, 0xd43850, 4) | (ram, 0xd43850, 4), (const, 0xdf, 4) | inferred |
| 387 | 0x64fe34 | (ram, 0xd449a4, 1) = indirect((ram, 0xd449a4, 1), (const, 0xdf, 4)) | (ram, 0xd449a4, 1) | (ram, 0xd449a4, 1), (const, 0xdf, 4) | inferred |
| 388 | 0x64fe34 | (ram, 0xd44aa4, 4) = indirect((ram, 0xd44aa4, 4), (const, 0xdf, 4)) | (ram, 0xd44aa4, 4) | (ram, 0xd44aa4, 4), (const, 0xdf, 4) | inferred |
| 389 | 0x64fe34 | (ram, 0xd44ec8, 4) = indirect((ram, 0xd44ec8, 4), (const, 0xdf, 4)) | (ram, 0xd44ec8, 4) | (ram, 0xd44ec8, 4), (const, 0xdf, 4) | inferred |
| 390 | 0x64fe34 | (ram, 0xd45ae8, 4) = indirect((ram, 0xd45ae8, 4), (const, 0xdf, 4)) | (ram, 0xd45ae8, 4) | (ram, 0xd45ae8, 4), (const, 0xdf, 4) | inferred |
| 391 | 0x64fe34 | (ram, 0xd45aec, 4) = indirect((ram, 0xd45aec, 4), (const, 0xdf, 4)) | (ram, 0xd45aec, 4) | (ram, 0xd45aec, 4), (const, 0xdf, 4) | inferred |
| 392 | 0x64fe34 | (ram, 0xd45af0, 1) = indirect((ram, 0xd45af0, 1), (const, 0xdf, 4)) | (ram, 0xd45af0, 1) | (ram, 0xd45af0, 1), (const, 0xdf, 4) | inferred |
| 393 | 0x64fe34 | (ram, 0xd45af4, 4) = indirect((ram, 0xd45af4, 4), (const, 0xdf, 4)) | (ram, 0xd45af4, 4) | (ram, 0xd45af4, 4), (const, 0xdf, 4) | inferred |
| 394 | 0x64fe34 | (ram, 0xd45af8, 4) = indirect((ram, 0xd45af8, 4), (const, 0xdf, 4)) | (ram, 0xd45af8, 4) | (ram, 0xd45af8, 4), (const, 0xdf, 4) | inferred |
| 395 | 0x64fe40 | (ram, 0x3306d0, 8)((const, 0x1, 1)) |  | (ram, 0x3306d0, 8), (const, 0x1, 1) | inferred |
| 396 | 0x64fe40 | (ram, 0xd45b00, 1) = indirect((ram, 0xd45b00, 1), (const, 0xe3, 4)) | (ram, 0xd45b00, 1) | (ram, 0xd45b00, 1), (const, 0xe3, 4) | inferred |
| 397 | 0x64fe40 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0xe3, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0xe3, 4) | inferred |
| 398 | 0x64fe40 | (ram, 0x967978, 1) = indirect((ram, 0x967978, 1), (const, 0xe3, 4)) | (ram, 0x967978, 1) | (ram, 0x967978, 1), (const, 0xe3, 4) | inferred |
| 399 | 0x64fe40 | (ram, 0x98c45c, 4) = indirect((ram, 0x98c45c, 4), (const, 0xe3, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (const, 0xe3, 4) | inferred |
| 400 | 0x64fe40 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0xe3, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0xe3, 4) | inferred |
| 401 | 0x64fe40 | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0xe3, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0xe3, 4) | inferred |
| 402 | 0x64fe40 | (ram, 0xca8924, 1) = indirect((ram, 0xca8924, 1), (const, 0xe3, 4)) | (ram, 0xca8924, 1) | (ram, 0xca8924, 1), (const, 0xe3, 4) | inferred |
| 403 | 0x64fe40 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0xe3, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0xe3, 4) | inferred |
| 404 | 0x64fe40 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0xe3, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0xe3, 4) | inferred |
| 405 | 0x64fe40 | (ram, 0xca8927, 1) = indirect((ram, 0xca8927, 1), (const, 0xe3, 4)) | (ram, 0xca8927, 1) | (ram, 0xca8927, 1), (const, 0xe3, 4) | inferred |
| 406 | 0x64fe40 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xe3, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xe3, 4) | inferred |
| 407 | 0x64fe40 | (ram, 0xcdcaef, 1) = indirect((ram, 0xcdcaef, 1), (const, 0xe3, 4)) | (ram, 0xcdcaef, 1) | (ram, 0xcdcaef, 1), (const, 0xe3, 4) | inferred |
| 408 | 0x64fe40 | (ram, 0xd436bc, 4) = indirect((ram, 0xd436bc, 4), (const, 0xe3, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (const, 0xe3, 4) | inferred |
| 409 | 0x64fe40 | (ram, 0xd43850, 4) = indirect((ram, 0xd43850, 4), (const, 0xe3, 4)) | (ram, 0xd43850, 4) | (ram, 0xd43850, 4), (const, 0xe3, 4) | inferred |
| 410 | 0x64fe40 | (ram, 0xd449a4, 1) = indirect((ram, 0xd449a4, 1), (const, 0xe3, 4)) | (ram, 0xd449a4, 1) | (ram, 0xd449a4, 1), (const, 0xe3, 4) | inferred |
| 411 | 0x64fe40 | (ram, 0xd44aa4, 4) = indirect((ram, 0xd44aa4, 4), (const, 0xe3, 4)) | (ram, 0xd44aa4, 4) | (ram, 0xd44aa4, 4), (const, 0xe3, 4) | inferred |
| 412 | 0x64fe40 | (ram, 0xd44ec8, 4) = indirect((ram, 0xd44ec8, 4), (const, 0xe3, 4)) | (ram, 0xd44ec8, 4) | (ram, 0xd44ec8, 4), (const, 0xe3, 4) | inferred |
| 413 | 0x64fe40 | (ram, 0xd45ae8, 4) = indirect((ram, 0xd45ae8, 4), (const, 0xe3, 4)) | (ram, 0xd45ae8, 4) | (ram, 0xd45ae8, 4), (const, 0xe3, 4) | inferred |
| 414 | 0x64fe40 | (ram, 0xd45aec, 4) = indirect((ram, 0xd45aec, 4), (const, 0xe3, 4)) | (ram, 0xd45aec, 4) | (ram, 0xd45aec, 4), (const, 0xe3, 4) | inferred |
| 415 | 0x64fe40 | (ram, 0xd45af0, 1) = indirect((ram, 0xd45af0, 1), (const, 0xe3, 4)) | (ram, 0xd45af0, 1) | (ram, 0xd45af0, 1), (const, 0xe3, 4) | inferred |
| 416 | 0x64fe40 | (ram, 0xd45af4, 4) = indirect((ram, 0xd45af4, 4), (const, 0xe3, 4)) | (ram, 0xd45af4, 4) | (ram, 0xd45af4, 4), (const, 0xe3, 4) | inferred |
| 417 | 0x64fe40 | (ram, 0xd45af8, 4) = indirect((ram, 0xd45af8, 4), (const, 0xe3, 4)) | (ram, 0xd45af8, 4) | (ram, 0xd45af8, 4), (const, 0xe3, 4) | inferred |
| 418 | 0x64fe5c | (ram, 0xca8926, 1) = copy((const, 0x0, 1)) | (ram, 0xca8926, 1) | (const, 0x0, 1) | inferred |
| 419 | 0x64fe60 | (ram, 0xca8927, 1) = copy((const, 0x0, 1)) | (ram, 0xca8927, 1) | (const, 0x0, 1) | inferred |
| 420 | 0x64fe70 | (ram, 0x967978, 1) = copy((const, 0x1, 1)) | (ram, 0x967978, 1) | (const, 0x1, 1) | inferred |
| 421 | 0x64fe74 | (register, 0x4048, 4) = (unique, 0x1000031a, 4) + (const, 0xffffffff, 4) | (register, 0x4048, 4) | (unique, 0x1000031a, 4), (const, 0xffffffff, 4) | exact |
| 422 | 0x64fe7c | (unique, 0x10000304, 1) = int_notequal((unique, 0x1000031a, 4), (const, 0x0, 4)) | (unique, 0x10000304, 1) | (unique, 0x1000031a, 4), (const, 0x0, 4) | inferred |
| 423 | 0x64fe7c | if ((unique, 0x10000304, 1)) goto (ram, 0x64fed0, 1) |  | (ram, 0x64fed0, 1), (unique, 0x10000304, 1) | inferred |
| 424 | 0x64fe7c | (unique, 0x10000305, 1) = phi((ram, 0xd45b00, 1), (ram, 0xd45b00, 1)) | (unique, 0x10000305, 1) | (ram, 0xd45b00, 1), (ram, 0xd45b00, 1) | inferred |
| 425 | 0x64fe7c | (unique, 0x10000306, 1) = phi((ram, 0xca8926, 1), (ram, 0xca8926, 1)) | (unique, 0x10000306, 1) | (ram, 0xca8926, 1), (ram, 0xca8926, 1) | inferred |
| 426 | 0x64fe7c | (unique, 0x10000307, 1) = phi((ram, 0xca8927, 1), (ram, 0xca8927, 1)) | (unique, 0x10000307, 1) | (ram, 0xca8927, 1), (ram, 0xca8927, 1) | inferred |
| 427 | 0x64fe7c | (unique, 0x10000308, 1) = phi((ram, 0x967978, 1), (ram, 0x967978, 1)) | (unique, 0x10000308, 1) | (ram, 0x967978, 1), (ram, 0x967978, 1) | inferred |
| 428 | 0x64fe7c | (unique, 0x10000309, 4) = phi((ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4)) | (unique, 0x10000309, 4) | (ram, 0x95ebf4, 4), (ram, 0x95ebf4, 4) | inferred |
| 429 | 0x64fe7c | (unique, 0x1000030d, 4) = phi((ram, 0x98c45c, 4), (ram, 0x98c45c, 4)) | (unique, 0x1000030d, 4) | (ram, 0x98c45c, 4), (ram, 0x98c45c, 4) | inferred |
| 430 | 0x64fe7c | (unique, 0x10000311, 1) = phi((ram, 0x9f2180, 1), (ram, 0x9f2180, 1)) | (unique, 0x10000311, 1) | (ram, 0x9f2180, 1), (ram, 0x9f2180, 1) | inferred |
| 431 | 0x64fe7c | (unique, 0x10000312, 4) = phi((ram, 0xca8920, 4), (ram, 0xca8920, 4)) | (unique, 0x10000312, 4) | (ram, 0xca8920, 4), (ram, 0xca8920, 4) | inferred |
| 432 | 0x64fe7c | (unique, 0x10000316, 1) = phi((ram, 0xca8924, 1), (ram, 0xca8924, 1)) | (unique, 0x10000316, 1) | (ram, 0xca8924, 1), (ram, 0xca8924, 1) | inferred |
| 433 | 0x64fe7c | (unique, 0x10000317, 1) = phi((ram, 0xca8925, 1), (ram, 0xca8925, 1)) | (unique, 0x10000317, 1) | (ram, 0xca8925, 1), (ram, 0xca8925, 1) | inferred |
| 434 | 0x64fe7c | (unique, 0x10000318, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (unique, 0x10000318, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 435 | 0x64fe7c | (unique, 0x10000319, 1) = phi((ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1)) | (unique, 0x10000319, 1) | (ram, 0xcdcaef, 1), (ram, 0xcdcaef, 1) | inferred |
| 436 | 0x64fe7c | (unique, 0x1000031a, 4) = phi((ram, 0xd436bc, 4), (register, 0x4040, 4)) | (unique, 0x1000031a, 4) | (ram, 0xd436bc, 4), (register, 0x4040, 4) | inferred |
| 437 | 0x64fe7c | (unique, 0x1000031e, 4) = phi((ram, 0xd43850, 4), (ram, 0xd43850, 4)) | (unique, 0x1000031e, 4) | (ram, 0xd43850, 4), (ram, 0xd43850, 4) | inferred |
| 438 | 0x64fe7c | (unique, 0x10000322, 1) = phi((ram, 0xd449a4, 1), (ram, 0xd449a4, 1)) | (unique, 0x10000322, 1) | (ram, 0xd449a4, 1), (ram, 0xd449a4, 1) | inferred |
| 439 | 0x64fe7c | (unique, 0x10000323, 4) = phi((ram, 0xd44aa4, 4), (ram, 0xd44aa4, 4)) | (unique, 0x10000323, 4) | (ram, 0xd44aa4, 4), (ram, 0xd44aa4, 4) | inferred |
| 440 | 0x64fe7c | (unique, 0x10000327, 4) = phi((ram, 0xd44ec8, 4), (ram, 0xd44ec8, 4)) | (unique, 0x10000327, 4) | (ram, 0xd44ec8, 4), (ram, 0xd44ec8, 4) | inferred |
| 441 | 0x64fe7c | (unique, 0x1000032b, 4) = phi((ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4)) | (unique, 0x1000032b, 4) | (ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4) | inferred |
| 442 | 0x64fe7c | (unique, 0x1000032f, 4) = phi((ram, 0xd45aec, 4), (ram, 0xd45aec, 4)) | (unique, 0x1000032f, 4) | (ram, 0xd45aec, 4), (ram, 0xd45aec, 4) | inferred |
| 443 | 0x64fe7c | (unique, 0x10000333, 1) = phi((ram, 0xd45af0, 1), (ram, 0xd45af0, 1)) | (unique, 0x10000333, 1) | (ram, 0xd45af0, 1), (ram, 0xd45af0, 1) | inferred |
| 444 | 0x64fe7c | (unique, 0x10000334, 4) = phi((ram, 0xd45af4, 4), (ram, 0xd45af4, 4)) | (unique, 0x10000334, 4) | (ram, 0xd45af4, 4), (ram, 0xd45af4, 4) | inferred |
| 445 | 0x64fe7c | (unique, 0x10000338, 4) = phi((ram, 0xd45af8, 4), (ram, 0xd45af8, 4)) | (unique, 0x10000338, 4) | (ram, 0xd45af8, 4), (ram, 0xd45af8, 4) | inferred |
| 446 | 0x64fe88 | (unique, 0xb700, 8) = int_sext((register, 0x4048, 4)) | (unique, 0xb700, 8) | (register, 0x4048, 4) | inferred |
| 447 | 0x64fe88 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 448 | 0x64fe88 | (unique, 0x100001e4, 8) = ptrsub((const, 0x0, 8), (const, 0xd436c0, 8)) | (unique, 0x100001e4, 8) | (const, 0x0, 8), (const, 0xd436c0, 8) | inferred |
| 449 | 0x64fe88 | (unique, 0xe300, 8) = ptradd((unique, 0x100001e4, 8), (unique, 0xb700, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001e4, 8), (unique, 0xb700, 8), (const, 0x8, 8) | inferred |
| 450 | 0x64fe8c | (ram, 0x32e6a0, 8)((unique, 0x100003c4, 8)) |  | (ram, 0x32e6a0, 8), (unique, 0x100003c4, 8) | inferred |
| 451 | 0x64fe8c | (ram, 0xd45b00, 1) = indirect((unique, 0x10000305, 1), (const, 0x10d, 4)) | (ram, 0xd45b00, 1) | (unique, 0x10000305, 1), (const, 0x10d, 4) | inferred |
| 452 | 0x64fe8c | (ram, 0x95ebf4, 4) = indirect((unique, 0x10000309, 4), (const, 0x10d, 4)) | (ram, 0x95ebf4, 4) | (unique, 0x10000309, 4), (const, 0x10d, 4) | inferred |
| 453 | 0x64fe8c | (ram, 0x967978, 1) = indirect((unique, 0x10000308, 1), (const, 0x10d, 4)) | (ram, 0x967978, 1) | (unique, 0x10000308, 1), (const, 0x10d, 4) | inferred |
| 454 | 0x64fe8c | (ram, 0x98c45c, 4) = indirect((unique, 0x1000030d, 4), (const, 0x10d, 4)) | (ram, 0x98c45c, 4) | (unique, 0x1000030d, 4), (const, 0x10d, 4) | inferred |
| 455 | 0x64fe8c | (ram, 0x9f2180, 1) = indirect((unique, 0x10000311, 1), (const, 0x10d, 4)) | (ram, 0x9f2180, 1) | (unique, 0x10000311, 1), (const, 0x10d, 4) | inferred |
| 456 | 0x64fe8c | (ram, 0xca8920, 4) = indirect((unique, 0x10000312, 4), (const, 0x10d, 4)) | (ram, 0xca8920, 4) | (unique, 0x10000312, 4), (const, 0x10d, 4) | inferred |
| 457 | 0x64fe8c | (ram, 0xca8924, 1) = indirect((unique, 0x10000316, 1), (const, 0x10d, 4)) | (ram, 0xca8924, 1) | (unique, 0x10000316, 1), (const, 0x10d, 4) | inferred |
| 458 | 0x64fe8c | (ram, 0xca8925, 1) = indirect((unique, 0x10000317, 1), (const, 0x10d, 4)) | (ram, 0xca8925, 1) | (unique, 0x10000317, 1), (const, 0x10d, 4) | inferred |
| 459 | 0x64fe8c | (ram, 0xca8926, 1) = indirect((unique, 0x10000306, 1), (const, 0x10d, 4)) | (ram, 0xca8926, 1) | (unique, 0x10000306, 1), (const, 0x10d, 4) | inferred |
| 460 | 0x64fe8c | (ram, 0xca8927, 1) = indirect((unique, 0x10000307, 1), (const, 0x10d, 4)) | (ram, 0xca8927, 1) | (unique, 0x10000307, 1), (const, 0x10d, 4) | inferred |
| 461 | 0x64fe8c | (ram, 0xcdcae8, 1) = indirect((unique, 0x10000318, 1), (const, 0x10d, 4)) | (ram, 0xcdcae8, 1) | (unique, 0x10000318, 1), (const, 0x10d, 4) | inferred |
| 462 | 0x64fe8c | (ram, 0xcdcaef, 1) = indirect((unique, 0x10000319, 1), (const, 0x10d, 4)) | (ram, 0xcdcaef, 1) | (unique, 0x10000319, 1), (const, 0x10d, 4) | inferred |
| 463 | 0x64fe8c | (ram, 0xd436bc, 4) = indirect((register, 0x4048, 4), (const, 0x10d, 4)) | (ram, 0xd436bc, 4) | (register, 0x4048, 4), (const, 0x10d, 4) | inferred |
| 464 | 0x64fe8c | (ram, 0xd43850, 4) = indirect((unique, 0x1000031e, 4), (const, 0x10d, 4)) | (ram, 0xd43850, 4) | (unique, 0x1000031e, 4), (const, 0x10d, 4) | inferred |
| 465 | 0x64fe8c | (ram, 0xd449a4, 1) = indirect((unique, 0x10000322, 1), (const, 0x10d, 4)) | (ram, 0xd449a4, 1) | (unique, 0x10000322, 1), (const, 0x10d, 4) | inferred |
| 466 | 0x64fe8c | (ram, 0xd44aa4, 4) = indirect((unique, 0x10000323, 4), (const, 0x10d, 4)) | (ram, 0xd44aa4, 4) | (unique, 0x10000323, 4), (const, 0x10d, 4) | inferred |
| 467 | 0x64fe8c | (ram, 0xd44ec8, 4) = indirect((unique, 0x10000327, 4), (const, 0x10d, 4)) | (ram, 0xd44ec8, 4) | (unique, 0x10000327, 4), (const, 0x10d, 4) | inferred |
| 468 | 0x64fe8c | (ram, 0xd45ae8, 4) = indirect((unique, 0x1000032b, 4), (const, 0x10d, 4)) | (ram, 0xd45ae8, 4) | (unique, 0x1000032b, 4), (const, 0x10d, 4) | inferred |
| 469 | 0x64fe8c | (ram, 0xd45aec, 4) = indirect((unique, 0x1000032f, 4), (const, 0x10d, 4)) | (ram, 0xd45aec, 4) | (unique, 0x1000032f, 4), (const, 0x10d, 4) | inferred |
| 470 | 0x64fe8c | (ram, 0xd45af0, 1) = indirect((unique, 0x10000333, 1), (const, 0x10d, 4)) | (ram, 0xd45af0, 1) | (unique, 0x10000333, 1), (const, 0x10d, 4) | inferred |
| 471 | 0x64fe8c | (ram, 0xd45af4, 4) = indirect((unique, 0x10000334, 4), (const, 0x10d, 4)) | (ram, 0xd45af4, 4) | (unique, 0x10000334, 4), (const, 0x10d, 4) | inferred |
| 472 | 0x64fe8c | (ram, 0xd45af8, 4) = indirect((unique, 0x10000338, 4), (const, 0x10d, 4)) | (ram, 0xd45af8, 4) | (unique, 0x10000338, 4), (const, 0x10d, 4) | inferred |
| 473 | 0x64fe8c | (unique, 0x100003c4, 8) = cast((register, 0x4000, 8)) | (unique, 0x100003c4, 8) | (register, 0x4000, 8) | inferred |
| 474 | 0x64fe90 | (register, 0x4040, 8) = int_sext((ram, 0xd436bc, 4)) | (register, 0x4040, 8) | (ram, 0xd436bc, 4) | inferred |
| 475 | 0x64fe94 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 476 | 0x64fe94 | (unique, 0x100001ec, 8) = ptrsub((const, 0x0, 8), (const, 0xd436c0, 8)) | (unique, 0x100001ec, 8) | (const, 0x0, 8), (const, 0xd436c0, 8) | inferred |
| 477 | 0x64fe94 | (unique, 0xe300, 8) = ptradd((unique, 0x100001ec, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0xe300, 8) | (unique, 0x100001ec, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 478 | 0x64fe98 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x1000036c, 8) | exact |
| 479 | 0x64fe98 | (unique, 0x1000033c, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x1000033c, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 480 | 0x64fe98 | (unique, 0x1000034c, 8) = ptrsub((unique, 0x1000033c, 8), (const, 0x0, 8)) | (unique, 0x1000034c, 8) | (unique, 0x1000033c, 8), (const, 0x0, 8) | inferred |
| 481 | 0x64fe98 | (unique, 0x1000035c, 8) = ptrsub((unique, 0x1000034c, 8), (const, 0x0, 8)) | (unique, 0x1000035c, 8) | (unique, 0x1000034c, 8), (const, 0x0, 8) | inferred |
| 482 | 0x64fe98 | (unique, 0x1000036c, 8) = ptrsub((unique, 0x1000035c, 8), (const, 0x0, 8)) | (unique, 0x1000036c, 8) | (unique, 0x1000035c, 8), (const, 0x0, 8) | inferred |
| 483 | 0x64fe9c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 484 | 0x64fe9c | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x9, 8), (const, 0x8, 8) | inferred |
| 485 | 0x64fea0 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 486 | 0x64fea0 | (ram, 0xd45b00, 1) = indirect((ram, 0xd45b00, 1), (const, 0x11c, 4)) | (ram, 0xd45b00, 1) | (ram, 0xd45b00, 1), (const, 0x11c, 4) | inferred |
| 487 | 0x64fea0 | (ram, 0x95ebf4, 4) = indirect((ram, 0x95ebf4, 4), (const, 0x11c, 4)) | (ram, 0x95ebf4, 4) | (ram, 0x95ebf4, 4), (const, 0x11c, 4) | inferred |
| 488 | 0x64fea0 | (ram, 0x967978, 1) = indirect((ram, 0x967978, 1), (const, 0x11c, 4)) | (ram, 0x967978, 1) | (ram, 0x967978, 1), (const, 0x11c, 4) | inferred |
| 489 | 0x64fea0 | (ram, 0x98c45c, 4) = indirect((ram, 0x98c45c, 4), (const, 0x11c, 4)) | (ram, 0x98c45c, 4) | (ram, 0x98c45c, 4), (const, 0x11c, 4) | inferred |
| 490 | 0x64fea0 | (ram, 0x9f2180, 1) = indirect((ram, 0x9f2180, 1), (const, 0x11c, 4)) | (ram, 0x9f2180, 1) | (ram, 0x9f2180, 1), (const, 0x11c, 4) | inferred |
| 491 | 0x64fea0 | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0x11c, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0x11c, 4) | inferred |
| 492 | 0x64fea0 | (ram, 0xca8924, 1) = indirect((ram, 0xca8924, 1), (const, 0x11c, 4)) | (ram, 0xca8924, 1) | (ram, 0xca8924, 1), (const, 0x11c, 4) | inferred |
| 493 | 0x64fea0 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x11c, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x11c, 4) | inferred |
| 494 | 0x64fea0 | (ram, 0xca8926, 1) = indirect((ram, 0xca8926, 1), (const, 0x11c, 4)) | (ram, 0xca8926, 1) | (ram, 0xca8926, 1), (const, 0x11c, 4) | inferred |
| 495 | 0x64fea0 | (ram, 0xca8927, 1) = indirect((ram, 0xca8927, 1), (const, 0x11c, 4)) | (ram, 0xca8927, 1) | (ram, 0xca8927, 1), (const, 0x11c, 4) | inferred |
| 496 | 0x64fea0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x11c, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x11c, 4) | inferred |
| 497 | 0x64fea0 | (ram, 0xcdcaef, 1) = indirect((ram, 0xcdcaef, 1), (const, 0x11c, 4)) | (ram, 0xcdcaef, 1) | (ram, 0xcdcaef, 1), (const, 0x11c, 4) | inferred |
| 498 | 0x64fea0 | (ram, 0xd436bc, 4) = indirect((ram, 0xd436bc, 4), (const, 0x11c, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (const, 0x11c, 4) | inferred |
| 499 | 0x64fea0 | (ram, 0xd43850, 4) = indirect((ram, 0xd43850, 4), (const, 0x11c, 4)) | (ram, 0xd43850, 4) | (ram, 0xd43850, 4), (const, 0x11c, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -80 | local_50 | undefined4 | local | 0 | 0 | 0 |
| -72 | local_48 | undefined4 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 34 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x64fcf8\n0x64fd1c"]
    BB1["Block 1\n0x64fd20\n0x64fd60"]
    BB2["Block 2\n0x64fd7c\n0x64fd80"]
    BB3["Block 3\n0x64fd64\n0x64fd78"]
    BB4["Block 4\n0x64fd84\n0x64fd94"]
    BB5["Block 5\n0x64fd98\n0x64fda0"]
    BB6["Block 6\n0x64fda4\n0x64fda8"]
    BB7["Block 7\n0x64fdac\n0x64fdc4"]
    BB8["Block 8\n0x64fdc8\n0x64fdd4"]
    BB9["Block 9\n0x64fdd8\n0x64fdec"]
    BB10["Block 10\n0x64fdf0\n0x64fe04"]
    BB11["Block 11\n0x64fe08\n0x64fe0c"]
    BB12["Block 12\n0x64fe10\n0x64fe18"]
    BB13["Block 13\n0x64fe1c\n0x64fe28"]
    BB14["Block 14\n0x64fe2c\n0x64fe7c"]
    BB15["Block 15\n0x64fe7c\n0x64fe7c"]
    BB16["Block 16\n0x64fe88\n0x64feac"]
    BB17["Block 17\n0x64feb0\n0x64febc"]
    BB18["Block 18\n0x64fec0\n0x64fecc"]
    BB19["Block 19\n0x64fed0\n0x64fee0"]
    BB20["Block 20\n0x64fee4\n0x64fee4"]
    BB21["Block 21\n0x64fee8\n0x64ff18"]
    BB22["Block 22\n0x64ff1c\n0x64ff38"]
    BB23["Block 23\n0x64ff3c\n0x64ffc0"]
    BB24["Block 24\n0x64ffc4\n0x64ffe0"]
    BB25["Block 25\n0x64ffe4\n0x650000"]
    BB26["Block 26\n0x650004\n0x650024"]
    BB27["Block 27\n0x650028\n0x65004c"]
    BB28["Block 28\n0x650050\n0x650060"]
    BB29["Block 29\n0x650064\n0x650078"]
    BB30["Block 30\n0x65007c\n0x650080"]
    BB31["Block 31\n0x650084\n0x650090"]
    BB32["Block 32\n0x650094\n0x6500bc"]
    BB33["Block 33\n0x6500c0\n0x6500d4"]
    BB0 -->|"branch false"| BB33
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB3
    BB1 -->|"branch true"| BB2
    BB2 -->|"fallthrough"| BB4
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB8
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB9
    BB8 -->|"branch true"| BB6
    BB9 -->|"branch false"| BB14
    BB9 -->|"branch true"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB13
    BB11 -->|"branch true"| BB12
    BB12 -->|"fallthrough"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB11
    BB14 -->|"fallthrough"| BB15
    BB15 -->|"branch false"| BB19
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB18
    BB16 -->|"branch true"| BB17
    BB17 -->|"fallthrough"| BB18
    BB18 -->|"fallthrough"| BB15
    BB19 -->|"branch false"| BB21
    BB19 -->|"branch true"| BB20
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB23
    BB21 -->|"branch true"| BB22
    BB22 -->|"fallthrough"| BB23
    BB23 -->|"branch false"| BB25
    BB23 -->|"branch true"| BB24
    BB24 -->|"fallthrough"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB27
    BB27 -->|"branch false"| BB32
    BB27 -->|"branch true"| BB28
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"branch false"| BB31
    BB29 -->|"branch true"| BB30
    BB30 -->|"fallthrough"| BB31
    BB31 -->|"branch false"| BB32
    BB31 -->|"branch true"| BB29
    BB32 -->|"fallthrough"| BB33
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x64fcf8 | 0x64fd1c | 0 | 2 |
| 1 | 0x64fd20 | 0x64fd60 | 1 | 2 |
| 2 | 0x64fd7c | 0x64fd80 | 1 | 1 |
| 3 | 0x64fd64 | 0x64fd78 | 1 | 1 |
| 4 | 0x64fd84 | 0x64fd94 | 2 | 2 |
| 5 | 0x64fd98 | 0x64fda0 | 1 | 1 |
| 6 | 0x64fda4 | 0x64fda8 | 2 | 2 |
| 7 | 0x64fdac | 0x64fdc4 | 1 | 1 |
| 8 | 0x64fdc8 | 0x64fdd4 | 2 | 2 |
| 9 | 0x64fdd8 | 0x64fdec | 2 | 2 |
| 10 | 0x64fdf0 | 0x64fe04 | 1 | 1 |
| 11 | 0x64fe08 | 0x64fe0c | 2 | 2 |
| 12 | 0x64fe10 | 0x64fe18 | 1 | 1 |
| 13 | 0x64fe1c | 0x64fe28 | 2 | 2 |
| 14 | 0x64fe2c | 0x64fe7c | 2 | 1 |
| 15 | 0x64fe7c | 0x64fe7c | 2 | 2 |
| 16 | 0x64fe88 | 0x64feac | 1 | 2 |
| 17 | 0x64feb0 | 0x64febc | 1 | 1 |
| 18 | 0x64fec0 | 0x64fecc | 2 | 1 |
| 19 | 0x64fed0 | 0x64fee0 | 1 | 2 |
| 20 | 0x64fee4 | 0x64fee4 | 1 | 1 |
| 21 | 0x64fee8 | 0x64ff18 | 2 | 2 |
| 22 | 0x64ff1c | 0x64ff38 | 1 | 1 |
| 23 | 0x64ff3c | 0x64ffc0 | 2 | 2 |
| 24 | 0x64ffc4 | 0x64ffe0 | 1 | 1 |
| 25 | 0x64ffe4 | 0x650000 | 2 | 2 |
| 26 | 0x650004 | 0x650024 | 1 | 1 |
| 27 | 0x650028 | 0x65004c | 2 | 2 |
| 28 | 0x650050 | 0x650060 | 1 | 1 |
| 29 | 0x650064 | 0x650078 | 2 | 2 |
| 30 | 0x65007c | 0x650080 | 1 | 1 |
| 31 | 0x650084 | 0x650090 | 2 | 2 |
| 32 | 0x650094 | 0x6500bc | 2 | 1 |
| 33 | 0x6500c0 | 0x6500d4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 37 | **Edges:** 55

```mermaid
flowchart TD
    BB0["Block 0\n0x64fcf8\n0x64fd1f"]
    BB1["Block 1\n0x64fd20\n0x64fd63"]
    BB2["Block 2\n0x64fd64\n0x64fd7b"]
    BB3["Block 3\n0x64fd7c\n0x64fd83"]
    BB4["Block 4\n0x64fd84\n0x64fd97"]
    BB5["Block 5\n0x64fd98\n0x64fda3"]
    BB6["Block 6\n0x64fda4\n0x64fdab"]
    BB7["Block 7\n0x64fdac\n0x64fdc7"]
    BB8["Block 8\n0x64fdc8\n0x64fdd7"]
    BB9["Block 9\n0x64fdd8\n0x64fdef"]
    BB10["Block 10\n0x64fdf0\n0x64fe07"]
    BB11["Block 11\n0x64fe08\n0x64fe0f"]
    BB12["Block 12\n0x64fe10\n0x64fe1b"]
    BB13["Block 13\n0x64fe1c\n0x64fe2b"]
    BB14["Block 14\n0x64fe2c\n0x64fe7f"]
    BB15["Block 15\n0x64fe80\n0x64fe87"]
    BB16["Block 16\n0x64fe88\n0x64feaf"]
    BB17["Block 17\n0x64feb0\n0x64febf"]
    BB18["Block 18\n0x64fec0\n0x64fecf"]
    BB19["Block 19\n0x64fed0\n0x64fee3"]
    BB20["Block 20\n0x64fee4\n0x64fee7"]
    BB21["Block 21\n0x64fee8\n0x64ff1b"]
    BB22["Block 22\n0x64ff1c\n0x64ff3b"]
    BB23["Block 23\n0x64ff3c\n0x64ffc3"]
    BB24["Block 24\n0x64ffc4\n0x64ffe3"]
    BB25["Block 25\n0x64ffe4\n0x650003"]
    BB26["Block 26\n0x650004\n0x650017"]
    BB27["Block 27\n0x650018\n0x65001f"]
    BB28["Block 28\n0x650020\n0x650023"]
    BB29["Block 29\n0x650024\n0x650027"]
    BB30["Block 30\n0x650028\n0x65004f"]
    BB31["Block 31\n0x650050\n0x650063"]
    BB32["Block 32\n0x650064\n0x65007b"]
    BB33["Block 33\n0x65007c\n0x650083"]
    BB34["Block 34\n0x650084\n0x650093"]
    BB35["Block 35\n0x650094\n0x6500bf"]
    BB36["Block 36\n0x6500c0\n0x6500d7"]
    BB0 -->|"CONDITIONAL JUMP"| BB36
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB3
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"UNCONDITIONAL JUMP"| BB4
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB9
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"CONDITIONAL JUMP"| BB6
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB14
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB13
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB11
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB19
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB18
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB16
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"CONDITIONAL JUMP"| BB21
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB23
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB25
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB30
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB28
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"UNCONDITIONAL JUMP"| BB29
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB35
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB34
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"CONDITIONAL JUMP"| BB32
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x64fcf8 | 0x64fd1f | 10 |
| 1 | 0x64fd20 | 0x64fd63 | 17 |
| 2 | 0x64fd64 | 0x64fd7b | 6 |
| 3 | 0x64fd7c | 0x64fd83 | 2 |
| 4 | 0x64fd84 | 0x64fd97 | 5 |
| 5 | 0x64fd98 | 0x64fda3 | 3 |
| 6 | 0x64fda4 | 0x64fdab | 2 |
| 7 | 0x64fdac | 0x64fdc7 | 7 |
| 8 | 0x64fdc8 | 0x64fdd7 | 4 |
| 9 | 0x64fdd8 | 0x64fdef | 6 |
| 10 | 0x64fdf0 | 0x64fe07 | 6 |
| 11 | 0x64fe08 | 0x64fe0f | 2 |
| 12 | 0x64fe10 | 0x64fe1b | 3 |
| 13 | 0x64fe1c | 0x64fe2b | 4 |
| 14 | 0x64fe2c | 0x64fe7f | 21 |
| 15 | 0x64fe80 | 0x64fe87 | 2 |
| 16 | 0x64fe88 | 0x64feaf | 10 |
| 17 | 0x64feb0 | 0x64febf | 4 |
| 18 | 0x64fec0 | 0x64fecf | 4 |
| 19 | 0x64fed0 | 0x64fee3 | 5 |
| 20 | 0x64fee4 | 0x64fee7 | 1 |
| 21 | 0x64fee8 | 0x64ff1b | 13 |
| 22 | 0x64ff1c | 0x64ff3b | 8 |
| 23 | 0x64ff3c | 0x64ffc3 | 34 |
| 24 | 0x64ffc4 | 0x64ffe3 | 8 |
| 25 | 0x64ffe4 | 0x650003 | 8 |
| 26 | 0x650004 | 0x650017 | 5 |
| 27 | 0x650018 | 0x65001f | 2 |
| 28 | 0x650020 | 0x650023 | 1 |
| 29 | 0x650024 | 0x650027 | 1 |
| 30 | 0x650028 | 0x65004f | 10 |
| 31 | 0x650050 | 0x650063 | 5 |
| 32 | 0x650064 | 0x65007b | 6 |
| 33 | 0x65007c | 0x650083 | 2 |
| 34 | 0x650084 | 0x650093 | 4 |
| 35 | 0x650094 | 0x6500bf | 11 |
| 36 | 0x6500c0 | 0x6500d7 | 6 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 1 | 3 |
| 1 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 6 | 8 |
| 4 | 9 |
| 9 | 10 |
| 10 | 11 |
| 11 | 12 |
| 11 | 13 |
| 9 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 16 | 18 |
| 15 | 19 |
| 19 | 20 |
| 19 | 21 |
| 21 | 22 |
| 21 | 23 |
| 23 | 24 |
| 23 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 28 | 29 |
| 29 | 30 |
| 29 | 31 |
| 27 | 32 |
| 0 | 33 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x326440, 8) |
| call_arg | callee: (ram, 0x324b80, 8) |
| call_arg | callee: (ram, 0x32e700, 8) |
| call_arg | callee: (ram, 0x32e120, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x31d8d0, 8) |
| global_write | addr: (register, 0x40b8, 8) |
| call_arg | callee: (ram, 0x319340, 8) |
| call_arg | callee: (ram, 0x3306d0, 8) |
| call_arg | callee: (ram, 0x32e6a0, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0xe300, 8) |
| call_arg | callee: (ram, 0x32e620, 8) |
| call_arg | callee: (ram, 0x32eec0, 8) |
| call_arg | callee: (ram, 0x3263c0, 8) |
| call_arg | callee: (ram, 0x325570, 8) |
| call_arg | callee: (ram, 0x327fe0, 8) |
| call_arg | callee: (ram, 0x31f680, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| global_write | addr: (unique, 0xc200, 8) |
| call_arg | callee: (ram, 0x32fa20, 8) |
| global_write | addr: (unique, 0xbe00, 8) |
| call_arg | callee: (ram, 0x320e80, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x31e5d0, 8) |
| call_arg | callee: (ram, 0x32f1c0, 8) |
| call_arg | callee: (ram, 0x31a680, 8) |
| call_arg | callee: (ram, 0x3300c0, 8) |
| call_arg | callee: (ram, 0x32fb50, 8) |

## Call Graph

```mermaid
flowchart LR
    DeleteCutsceneData_overlay["DeleteCutsceneData_overlay"]
    DeleteCutsceneData_overlay_caller["DeleteCutsceneData_overlay"]
    DeleteCutsceneData_overlay_caller --> DeleteCutsceneData_overlay
    Suspend_callee["Suspend"]
    DeleteCutsceneData_overlay -->|"call"| Suspend_callee
    StartExtraColour_callee["StartExtraColour"]
    DeleteCutsceneData_overlay -->|"call"| StartExtraColour_callee
    StopExtraColour_callee["StopExtraColour"]
    DeleteCutsceneData_overlay -->|"call"| StopExtraColour_callee
    CleanUpOldReference_callee["CleanUpOldReference"]
    DeleteCutsceneData_overlay -->|"call"| CleanUpOldReference_callee
    DestroyFxSystem_callee["DestroyFxSystem"]
    DeleteCutsceneData_overlay -->|"call"| DestroyFxSystem_callee
    ClearMessages_callee["ClearMessages"]
    DeleteCutsceneData_overlay -->|"call"| ClearMessages_callee
    SetVisibility_callee["SetVisibility"]
    DeleteCutsceneData_overlay -->|"call"| SetVisibility_callee
    Remove_callee["Remove"]
    DeleteCutsceneData_overlay -->|"call"| Remove_callee
    None_callee[""]
    DeleteCutsceneData_overlay --->|"indirect"| None_callee
    None_callee[""]
    DeleteCutsceneData_overlay --->|"indirect"| None_callee
    RemoveLastAnimFile_callee["RemoveLastAnimFile"]
    DeleteCutsceneData_overlay -->|"call"| RemoveLastAnimFile_callee
    DestroyAssociations_callee["DestroyAssociations"]
    DeleteCutsceneData_overlay -->|"call"| DestroyAssociations_callee
    RestoreWithJumpCut_callee["RestoreWithJumpCut"]
    DeleteCutsceneData_overlay -->|"call"| RestoreWithJumpCut_callee
    SetWideScreenOff_callee["SetWideScreenOff"]
    DeleteCutsceneData_overlay -->|"call"| SetWideScreenOff_callee
    DeleteCutSceneCamDataMemory_callee["DeleteCutSceneCamDataMemory"]
    DeleteCutsceneData_overlay -->|"call"| DeleteCutSceneCamDataMemory_callee
    ClearIplsNeededAtPosn_callee["ClearIplsNeededAtPosn"]
    DeleteCutsceneData_overlay -->|"call"| ClearIplsNeededAtPosn_callee
    FindPlayerPed_callee["FindPlayerPed"]
    DeleteCutsceneData_overlay -->|"call"| FindPlayerPed_callee
    GetPad_callee["GetPad"]
    DeleteCutsceneData_overlay -->|"call"| GetPad_callee
    MakePlayerSafe_callee["MakePlayerSafe"]
    DeleteCutsceneData_overlay -->|"call"| MakePlayerSafe_callee
    strcasecmp_callee["strcasecmp"]
    DeleteCutsceneData_overlay -->|"call"| strcasecmp_callee
    StopCutsceneTrack_callee["StopCutsceneTrack"]
    DeleteCutsceneData_overlay -->|"call"| StopCutsceneTrack_callee
    EnableEffectsLoading_callee["EnableEffectsLoading"]
    DeleteCutsceneData_overlay -->|"call"| EnableEffectsLoading_callee
    EnableAllPedSpeech_callee["EnableAllPedSpeech"]
    DeleteCutsceneData_overlay -->|"call"| EnableAllPedSpeech_callee
    GetScreenFadeStatus_callee["GetScreenFadeStatus"]
    DeleteCutsceneData_overlay -->|"call"| GetScreenFadeStatus_callee
    DrasticTidyUpMemory_callee["DrasticTidyUpMemory"]
    DeleteCutsceneData_overlay -->|"call"| DrasticTidyUpMemory_callee
    GetPad_callee["GetPad"]
    DeleteCutsceneData_overlay -->|"call"| GetPad_callee
    Clear_callee["Clear"]
    DeleteCutsceneData_overlay -->|"call"| Clear_callee
    HasResourceBeenRequested_callee["HasResourceBeenRequested"]
    DeleteCutsceneData_overlay -->|"call"| HasResourceBeenRequested_callee
    SetMissionDoesntRequireModel_callee["SetMissionDoesntRequireModel"]
    DeleteCutsceneData_overlay -->|"call"| SetMissionDoesntRequireModel_callee
    SetMissionDoesntRequireModel_callee["SetMissionDoesntRequireModel"]
    DeleteCutsceneData_overlay -->|"call"| SetMissionDoesntRequireModel_callee
    FindPlayerCoors_callee["FindPlayerCoors"]
    DeleteCutsceneData_overlay -->|"call"| FindPlayerCoors_callee
    StreamZoneModels_callee["StreamZoneModels"]
    DeleteCutsceneData_overlay -->|"call"| StreamZoneModels_callee
    Resume_callee["Resume"]
    DeleteCutsceneData_overlay -->|"call"| Resume_callee
    ForceLayerToRead_callee["ForceLayerToRead"]
    DeleteCutsceneData_overlay -->|"call"| ForceLayerToRead_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `DeleteCutsceneData_overlay` | `CCutsceneMgr` | `0x330e60` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Suspend` | `CTimer` | `0x326440` | `0x64fd20` | No | Yes | Suspend |
| `StartExtraColour` | `CTimeCycle` | `0x324b80` | `0x64fd74` | No | Yes | StartExtraColour |
| `StopExtraColour` | `CTimeCycle` | `0x32e700` | `0x64fd80` | No | Yes | StopExtraColour |
| `CleanUpOldReference` | `CEntity` | `0x32e120` | `0x64fdb0` | No | Yes | CleanUpOldReference |
| `DestroyFxSystem` | `FxManager_c` | `0x31d8d0` | `0x64fe14` | No | Yes | DestroyFxSystem |
| `ClearMessages` | `CMessages` | `0x319340` | `0x64fe34` | No | Yes | ClearMessages |
| `SetVisibility` | `CRubbish` | `0x3306d0` | `0x64fe40` | No | Yes | SetVisibility |
| `Remove` | `CWorld` | `0x32e6a0` | `0x64fe8c` | No | Yes | Remove |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x64fea0` | Yes | No |  |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x64feb8` | Yes | No |  |
| `RemoveLastAnimFile` | `CAnimManager` | `0x32e620` | `0x64fee4` | No | Yes | RemoveLastAnimFile |
| `DestroyAssociations` | `CAnimBlendAssocGroup` | `0x32eec0` | `0x64fef4` | No | Yes | DestroyAssociations |
| `RestoreWithJumpCut` | `CCamera` | `0x3263c0` | `0x64ff28` | No | Yes | RestoreWithJumpCut |
| `SetWideScreenOff` | `CCamera` | `0x325570` | `0x64ff30` | No | Yes | SetWideScreenOff |
| `DeleteCutSceneCamDataMemory` | `CCamera` | `0x327fe0` | `0x64ff38` | No | Yes | DeleteCutSceneCamDataMemory |
| `ClearIplsNeededAtPosn` | `CIplStore` | `0x31f680` | `0x64ff3c` | No | Yes | ClearIplsNeededAtPosn |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x64ff54` | No | Yes | FindPlayerPed |
| `GetPad` | `CPad` | `0x32fa20` | `0x64ff84` | No | Yes | GetPad |
| `MakePlayerSafe` | `CPlayerInfo` | `0x320e80` | `0x64ffa8` | No | Yes | MakePlayerSafe |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x64ffbc` | No | Yes | strcasecmp |
| `StopCutsceneTrack` | `CAudioEngine` | `0x31e5d0` | `0x64ffd4` | No | Yes | StopCutsceneTrack |
| `EnableEffectsLoading` | `CAudioEngine` | `0x32f1c0` | `0x64ffdc` | No | Yes | EnableEffectsLoading |
| `EnableAllPedSpeech` | `CAEPedSpeechAudioEntity` | `0x31a680` | `0x64ffe0` | No | Yes | EnableAllPedSpeech |
| `GetScreenFadeStatus` | `CCamera` | `0x3300c0` | `0x65000c` | No | Yes | GetScreenFadeStatus |
| `DrasticTidyUpMemory` | `CGame` | `0x32fb50` | `0x650024` | No | Yes | DrasticTidyUpMemory |
| `GetPad` | `CPad` | `0x32fa20` | `0x65002c` | No | Yes | GetPad |
| `Clear` | `CPad` | `0x329680` | `0x650038` | No | Yes | Clear |
| `HasResourceBeenRequested` | `CScriptResourceManager` | `0x322340` | `0x650070` | No | Yes | HasResourceBeenRequested |
| `SetMissionDoesntRequireModel` | `CStreaming` | `0x320d80` | `0x650080` | No | Yes | SetMissionDoesntRequireModel |
| `SetMissionDoesntRequireModel` | `CStreaming` | `0x320d80` | `0x650098` | No | Yes | SetMissionDoesntRequireModel |
| `FindPlayerCoors` | `—` | `0x31eb90` | `0x6500a0` | No | Yes | FindPlayerCoors |
| `StreamZoneModels` | `CStreaming` | `0x32cd90` | `0x6500b0` | No | Yes | StreamZoneModels |
| `Resume` | `CTimer` | `0x32f900` | `0x6500b4` | No | Yes | Resume |
| `ForceLayerToRead` | `CStreaming` | `0x31c3d0` | `0x6500bc` | No | Yes | ForceLayerToRead |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9497e0` | — | — | DATA | No | Yes |
| `0x330e6c` | CCutsceneMgr::DeleteCutsceneData_overlay | CCutsceneMgr | COMPUTED_CALL | Yes | Yes |
| `0x87b268` | — | — | INDIRECTION | No | Yes |
| `0x8db728` | — | — | DATA | No | Yes |

## Class Context: `CCutsceneMgr`

```mermaid
classDiagram
    class CCutsceneMgr {
        undefined ?
        LoadAnimationUncompressed()
        HasCutsceneFinished()
        IsCutsceneSkipButtonBeingPressed()
        DeleteCutsceneData()
        Initialise()
    }
    note "No inheritance relations found"
```

