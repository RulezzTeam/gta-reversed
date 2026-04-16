# Function: `Update_overlay`

> **Qualified Name:** `CCutsceneMgr::Update_overlay`

| Property | Value |
| -------- | ----- |
| **Address** | `0x650520` |
| **Signature** | `void Update_overlay(void)` |
| **Return Type** | `void` |
| **Namespace** | `CCutsceneMgr` |
| **Class** | `CCutsceneMgr` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 283 |
| **Body Range** | `0x650520` .. `0x65098b` |

## Function Metadata

**Comment:**

CutsceneMgr_overlay.cpp:2083
DWARF DIE: bed416
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x650520
 * Qualified namespace: CCutsceneMgr
 * Class / struct (namespace): CCutsceneMgr
 * Signature: void Update_overlay(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddIplsNeededAtPosn @ 0x320530 | CIplStore
 * CALLEE: Suspend @ 0x326440 | CTimer
 * CALLEE: OS_TimeMS @ 0x32fe60 | (global)
 * CALLEE: LoadCutsceneData_loading @ 0x64f780 | CCutsceneMgr
 * CALLEE: Resume @ 0x32f900 | CTimer
 * CALLEE: SetupCutsceneToStart @ 0x650340 | CCutsceneMgr
 * CALLEE: HideRequestedObjects @ 0x64f63c | CCutsceneMgr
 * CALLEE: strcasecmp @ 0x3215b0 | <EXTERNAL>
 * CALLEE: DisableEffectsLoading @ 0x3269a0 | CAudioEngine
 * CALLEE: DisableAllPedSpeech @ 0x31d910 | CAEPedSpeechAudioEntity
 * CALLEE: PlayPreloadedCutsceneTrack @ 0x330070 | CAudioEngine
 * CALLEE: Stop @ 0x32bed0 | FxSystem_c
 * CALLEE: Play @ 0x31b460 | FxSystem_c
 * CALLEE: Get @ 0x319730 | CText
 * CALLEE: AddMessageJumpQ @ 0x31fed0 | CMessages
 * CALLEE: RpClumpForAllAtomics @ 0x31d940 | (global)
 * CALLEE: GetCutSceneFinishTime @ 0x322fd0 | CCamera
 * CALLEE: Fade @ 0x32ef70 | CCamera
 * CALLEE: IsCutsceneSkipButtonBeingPressed @ 0x327020 | CCutsceneMgr
 * CALLEE: FinishCutscene @ 0x32c300 | CCamera
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: MakePlayerSafe @ 0x320e80 | CPlayerInfo
 * TYPE: int | int
 * TYPE: bool | bool
 * TYPE: float | float
 * TYPE: uint | uint
 * TYPE: ulong | ulong
 * TYPE: typedef int32 sdword | typedef int32 sdword
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: GxtChar * | GxtChar
 * TYPE: FxSystem_c * | FxSystem_c
 * TYPE: typedef UInt32 dword | typedef UInt32 dword
 * TYPE: long | long
 */

/* WARNING: Type propagation algorithm not settling */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* CutsceneMgr_overlay.cpp:2083
   DWARF DIE: bed416
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void CCutsceneMgr::Update_overlay(void)

{
  bool bVar1;
  int iVar2;
  UInt32 UVar3;
  FxSystem_c *this;
  GxtChar *pText;
  CPlayerPed *pCVar4;
  int32 iVar5;
  ulong uVar6;
  float *pfVar7;
  uint uVar8;
  long lVar9;
  bool *pbVar10;
  long lVar11;
  float fVar12;
  float local_74;
  
                    /* Unresolved local var: int32 i@[???] */
  CIplStore::AddIplsNeededAtPosn(&ms_cutsceneOffset);
  if (ms_cutsceneLoadStatus != 2) {
    if (ms_cutsceneLoadStatus != 1) {
      return;
    }
                    /* Begin: lexical_block_0
                       Unresolved local var: int startTime@[???] */
    CTimer::Suspend();
    OS_TimeMS();
    LoadCutsceneData_loading();
    CTimer::Resume();
    return;
  }
  if (1 < ms_cutscenePlayStatus - 2U) {
    if (ms_cutscenePlayStatus == 4) {
      ms_cutscenePlayStatus = 0;
      goto LAB_00650614;
    }
    if (ms_cutscenePlayStatus != 1) goto LAB_00650614;
    SetupCutsceneToStart();
    HideRequestedObjects();
                    /* Begin: inline int faststricmp(char * pString1, char * pString2) */
    iVar2 = strcasecmp(ms_cutsceneName,"finale");
    if (iVar2 != 0) {
      CAudioEngine::DisableEffectsLoading(&AudioEngine);
      CAEPedSpeechAudioEntity::DisableAllPedSpeech();
      CAudioEngine::PlayPreloadedCutsceneTrack(&AudioEngine);
    }
  }
  ms_cutscenePlayStatus = ms_cutscenePlayStatus + 1;
LAB_00650614:
                    /* Begin: inline bool IsCutsceneRunning(void) */
  if (ms_running != false) {
                    /* Begin: lexical_block_3
                       Unresolved local var: uint32 uTimeMilli@[???]
                       Begin: inline float GetTimeStepInSecondsNonClipped(void) */
                    /* Begin: inline uint32 GetCutsceneTimeInMilleseconds(void) */
    ms_cutsceneTimer = ms_cutsceneTimer + CTimer::ms_fTimeStepNonClipped / 50.0;
    uVar8 = (uint)(ms_cutsceneTimer * 1000.0);
    if (0 < ms_iNumParticleEffects) {
      lVar9 = 0;
      pbVar10 = &ms_pParticleEffects[0].m_bPlaying;
      do {
        if (*pbVar10 == false) {
LAB_006506c0:
          bVar1 = true;
          this = *(FxSystem_c **)(pbVar10 + -0x4c);
        }
        else {
          if (((*(int *)(pbVar10 + -0x40) != -1) &&
              (*(FxSystem_c **)(pbVar10 + -0x4c) != (FxSystem_c *)0x0)) &&
             ((uint)(*(int *)(pbVar10 + -0x44) + *(int *)(pbVar10 + -0x40)) < uVar8)) {
            FxSystem_c::Stop(*(FxSystem_c **)(pbVar10 + -0x4c));
            *(undefined2 *)pbVar10 = 0x100;
            goto LAB_006506c0;
          }
          bVar1 = false;
          this = *(FxSystem_c **)(pbVar10 + -0x4c);
        }
        if (((this != (FxSystem_c *)0x0) && (bVar1)) &&
           ((*(uint *)(pbVar10 + -0x44) <= uVar8 && (pbVar10[1] == false)))) {
          FxSystem_c::Play(this);
          *pbVar10 = true;
        }
        lVar9 = lVar9 + 1;
        pbVar10 = pbVar10 + 0x70;
      } while (lVar9 < ms_iNumParticleEffects);
    }
    if ((ms_currTextOutput < ms_numTextOutput) &&
       ((uint)ms_iTextStartTime[ms_currTextOutput] < uVar8)) {
                    /* Begin: lexical_block_3_2
                       Unresolved local var: GxtChar * pString@[???] */
      pText = CText::Get(&TheText,ms_cTextOutput[ms_currTextOutput]);
      CMessages::AddMessageJumpQ
                (ms_cTextOutput[ms_currTextOutput],pText,ms_iTextDuration[ms_currTextOutput],1,true)
      ;
      ms_currTextOutput = ms_currTextOutput + 1;
    }
                    /* Begin: lexical_block_3_3
                       Unresolved local var: int32 i@[???] */
    if (0 < ms_numCutsceneObjs) {
      lVar9 = 0;
      iVar5 = ms_numCutsceneObjs;
      do {
                    /* Begin: lexical_block_3_3_0
                       Unresolved local var: CObject * pObject@[???]
                       Unresolved local var: int32 modelIndex@[???] */
        lVar11 = (long)(ms_pCutsceneObjects[lVar9]->super_CPhysical).super_CEntity.m_nModelIndex +
                 -300;
        if ((uint)lVar11 < 0x14) {
                    /* Begin: inline void UpdateCutsceneObjectBoundingBox(RpClump * pClump, int32
                       modelIndex)
                       Unresolved local var: float radius@[???]
                       Unresolved local var: float limit@[???]
                       Begin: inline float GetBoundRadius(CBoundingBox * this) */
          pfVar7 = &CTempColModels::ms_colModelCutObj[lVar11].super_CBoundingBox.m_sphereBound.
                    m_fRadius;
          fVar12 = *pfVar7;
          local_74 = fVar12;
          RpClumpForAllAtomics
                    ((RpClump *)
                     (ms_pCutsceneObjects[lVar9]->super_CPhysical).super_CEntity.m_pRwObject,
                     CalculateBoundingSphereRadiusCB,&local_74);
          iVar5 = ms_numCutsceneObjs;
          if (fVar12 <= 20.0) {
            fVar12 = 20.0;
          }
          if (fVar12 < local_74) {
            local_74 = fVar12;
          }
          fVar12 = -local_74;
                    /* Begin: inline void SetBoundBoxMin(CBoundingBox * this, CVector * vec) */
          *pfVar7 = local_74;
          CTempColModels::ms_colModelCutObj[lVar11].super_CBoundingBox.m_boxBound.m_vecMin.
          super_RwV3d.x = fVar12;
          CTempColModels::ms_colModelCutObj[lVar11].super_CBoundingBox.m_boxBound.m_vecMin.
          super_RwV3d.y = fVar12;
          CTempColModels::ms_colModelCutObj[lVar11].super_CBoundingBox.m_boxBound.m_vecMin.
          super_RwV3d.z = fVar12;
          CTempColModels::ms_colModelCutObj[lVar11].super_CBoundingBox.m_boxBound.m_vecMax.
          super_RwV3d.x = local_74;
          CTempColModels::ms_colModelCutObj[lVar11].super_CBoundingBox.m_boxBound.m_vecMax.
          super_RwV3d.y = local_74;
          CTempColModels::ms_colModelCutObj[lVar11].super_CBoundingBox.m_boxBound.m_vecMax.
          super_RwV3d.z = local_74;
        }
        lVar9 = lVar9 + 1;
      } while (lVar9 < iVar5);
    }
                    /* Begin: inline int faststricmp(char * pString1, char * pString2) */
    if ((((bCameraAvailable != false) && (iVar2 = strcasecmp(ms_cutsceneName,"finale"), iVar2 != 0))
        && (TheCamera.Cams[TheCamera.ActiveCam].Mode == 0x11)) && (ms_cutsceneLoadStatus == 2)) {
                    /* Begin: lexical_block_3_5
                       Unresolved local var: uint32 uiFinishTime@[???] */
      UVar3 = CCamera::GetCutSceneFinishTime(&TheCamera);
      if ((UVar3 < uVar8 + 1000) && ((g_bCutSceneFinishing & 1) == 0)) {
        g_bCutSceneFinishing = 1;
        CCamera::Fade(&TheCamera,1.0,0);
      }
      bVar1 = IsCutsceneSkipButtonBeingPressed();
      if (bVar1) {
                    /* Begin: inline void SkipCutscene(void) */
                    /* Begin: inline void FinishCutscene(void)
                       Unresolved local var: CPlayerPed * pPlayerPed@[???] */
        CHud::m_BigMessage[1][0] = 0;
        ms_wasCutsceneSkipped = true;
        if (bCameraAvailable != false) {
          UVar3 = CCamera::GetCutSceneFinishTime(&TheCamera);
          ms_cutsceneTimer = (float)UVar3 / 1000.0;
          CCamera::FinishCutscene(&TheCamera);
        }
        pCVar4 = FindPlayerPed(-1);
        uVar6 = (ulong)CWorld::PlayerInFocus;
        (pCVar4->super_CPed).super_CPhysical.super_CEntity.m_nFlags =
             (CFlags)((ulong)(pCVar4->super_CPed).super_CPhysical.super_CEntity.m_nFlags | 0x80);
        CPlayerInfo::MakePlayerSafe(CWorld::Players + uVar6,false,10000.0);
      }
    }
  }
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x65054c` | **CALL** | `` | `(ram, 0x320530, 8), (unique, 0x10000247, 8)` | Direct function call |
| 1 | `0x65054c` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x65054c` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x65054c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x65054c` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x65054c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 6 | `0x65054c` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x65054c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 8 | `0x65054c` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 9 | `0x65054c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 10 | `0x65054c` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x65054c` | **INDIRECT** | `(ram, 0xd436a8, 4)` | `(ram, 0xd436a8, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x65054c` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x65054c` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x65054c` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x65054c` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x65054c` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x65054c` | **PTRSUB** | `(unique, 0x10000247, 8)` | `(const, 0x0, 8), (const, 0xd436b0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x65055c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xca8920, 4), (const, 0x2, 4)` | Integer inequality comparison (!=) |
| 19 | `0x650560` | **CBRANCH** | `` | `(ram, 0x65059c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 20 | `0x650564` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xca8920, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 21 | `0x650568` | **CBRANCH** | `` | `(ram, 0x650968, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 22 | `0x65056c` | **CALL** | `` | `(ram, 0x326440, 8)` | Direct function call |
| 23 | `0x65056c` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 24 | `0x65056c` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 25 | `0x65056c` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x65056c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x65056c` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x65056c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x65056c` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x65056c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x65056c` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x65056c` | **INDIRECT** | `(ram, 0xd436a8, 4)` | `(ram, 0xd436a8, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x65056c` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x65056c` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 35 | `0x65056c` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 36 | `0x65056c` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x65056c` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x54, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x650570` | **CALL** | `` | `(ram, 0x32fe60, 8)` | Direct function call |
| 39 | `0x650570` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x650570` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x650570` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x650570` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x650570` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x650570` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x650570` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x650570` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x650570` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x650570` | **INDIRECT** | `(ram, 0xd436a8, 4)` | `(ram, 0xd436a8, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x650570` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x650570` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x650570` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x650570` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x650570` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x650574` | **CALL** | `` | `(ram, 0x64f780, 8)` | Direct function call |
| 55 | `0x650574` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x650574` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x650574` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x650574` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x650574` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x650574` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x650574` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x650574` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x650574` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x650574` | **INDIRECT** | `(ram, 0xd436a8, 4)` | `(ram, 0xd436a8, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x650574` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x650574` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x650574` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x650574` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x650574` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x58, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x650598` | **CALL** | `` | `(ram, 0x32f900, 8)` | Direct function call |
| 71 | `0x650598` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 72 | `0x650598` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x650598` | **COPY** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1)` | Direct copy/assignment of a value |
| 74 | `0x650598` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x650598` | **COPY** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1)` | Direct copy/assignment of a value |
| 76 | `0x650598` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 77 | `0x650598` | **COPY** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4)` | Direct copy/assignment of a value |
| 78 | `0x650598` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x650598` | **COPY** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1)` | Direct copy/assignment of a value |
| 80 | `0x650598` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x650598` | **COPY** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1)` | Direct copy/assignment of a value |
| 82 | `0x650598` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x650598` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 84 | `0x650598` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x650598` | **COPY** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4)` | Direct copy/assignment of a value |
| 86 | `0x650598` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x650598` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 88 | `0x650598` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x650598` | **COPY** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2)` | Direct copy/assignment of a value |
| 90 | `0x650598` | **INDIRECT** | `(ram, 0xd436a8, 4)` | `(ram, 0xd436a8, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x650598` | **COPY** | `(ram, 0xd436a8, 4)` | `(ram, 0xd436a8, 4)` | Direct copy/assignment of a value |
| 92 | `0x650598` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 93 | `0x650598` | **COPY** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4)` | Direct copy/assignment of a value |
| 94 | `0x650598` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x650598` | **COPY** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4)` | Direct copy/assignment of a value |
| 96 | `0x650598` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 97 | `0x650598` | **COPY** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4)` | Direct copy/assignment of a value |
| 98 | `0x650598` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x650598` | **COPY** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4)` | Direct copy/assignment of a value |
| 100 | `0x650598` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x8d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x650598` | **COPY** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4)` | Direct copy/assignment of a value |
| 102 | `0x6505a8` | **INT_SUB** | `(unique, 0x78c00, 4)` | `(ram, 0xd436a8, 4), (const, 0x2, 4)` | Integer subtraction |
| 103 | `0x6505ac` | **INT_LESS** | `(register, 0x105, 1)` | `(const, 0x1, 4), (unique, 0x78c00, 4)` | Unsigned integer less-than (<) |
| 104 | `0x6505b0` | **CBRANCH** | `` | `(ram, 0x650604, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 105 | `0x6505b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xd436a8, 4), (const, 0x4, 4)` | Integer equality comparison (==) |
| 106 | `0x6505b8` | **CBRANCH** | `` | `(ram, 0x65060c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 107 | `0x6505bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(ram, 0xd436a8, 4), (const, 0x1, 4)` | Integer inequality comparison (!=) |
| 108 | `0x6505c0` | **CBRANCH** | `` | `(ram, 0x650614, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 109 | `0x6505c4` | **CALL** | `` | `(ram, 0x650340, 8)` | Direct function call |
| 110 | `0x6505c4` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 111 | `0x6505c4` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x6505c4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 113 | `0x6505c4` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x6505c4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 115 | `0x6505c4` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x6505c4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x6505c4` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x6505c4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 119 | `0x6505c4` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x6505c4` | **INDIRECT** | `(ram, 0xd436a8, 4)` | `(ram, 0xd436a8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x6505c4` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x6505c4` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x6505c4` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x6505c4` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 125 | `0x6505c4` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0xf1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x6505c8` | **CALL** | `` | `(ram, 0x64f63c, 8)` | Direct function call |
| 127 | `0x6505c8` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x6505c8` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 129 | `0x6505c8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x6505c8` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 131 | `0x6505c8` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x6505c8` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x6505c8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x6505c8` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x6505c8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x6505c8` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x6505c8` | **INDIRECT** | `(ram, 0xd436a8, 4)` | `(ram, 0xd436a8, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x6505c8` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x6505c8` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x6505c8` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 141 | `0x6505c8` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x6505c8` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x6505dc` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x10000237, 8), (unique, 0x10000177, 8)` | Direct function call |
| 144 | `0x6505dc` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x6505dc` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x6505dc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x6505dc` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x6505dc` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x6505dc` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x6505dc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x6505dc` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x6505dc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x6505dc` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 154 | `0x6505dc` | **INDIRECT** | `(ram, 0xd436a8, 4)` | `(ram, 0xd436a8, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 155 | `0x6505dc` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 156 | `0x6505dc` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x6505dc` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x6505dc` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x6505dc` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x100, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x6505dc` | **COPY** | `(unique, 0x10000177, 8)` | `(const, 0x857024, 8)` | Direct copy/assignment of a value |
| 161 | `0x6505dc` | **PTRSUB** | `(unique, 0x10000237, 8)` | `(const, 0x0, 8), (const, 0xd43680, 8)` | Pointer subtraction or struct field offset access |
| 162 | `0x6505e0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 163 | `0x6505e0` | **CBRANCH** | `` | `(ram, 0x650600, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 164 | `0x6505f0` | **CALL** | `` | `(ram, 0x3269a0, 8), (unique, 0x100001ef, 8)` | Direct function call |
| 165 | `0x6505f0` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 166 | `0x6505f0` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 167 | `0x6505f0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 168 | `0x6505f0` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x6505f0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x6505f0` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x6505f0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x6505f0` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x6505f0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x6505f0` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x6505f0` | **INDIRECT** | `(ram, 0xd436a8, 4)` | `(ram, 0xd436a8, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 176 | `0x6505f0` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 177 | `0x6505f0` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 178 | `0x6505f0` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 179 | `0x6505f0` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x6505f0` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x108, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x6505f0` | **PTRSUB** | `(unique, 0x100001ef, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 182 | `0x6505f4` | **CALL** | `` | `(ram, 0x31d910, 8)` | Direct function call |
| 183 | `0x6505f4` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x6505f4` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x6505f4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x6505f4` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 187 | `0x6505f4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 188 | `0x6505f4` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 189 | `0x6505f4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 190 | `0x6505f4` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 191 | `0x6505f4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 192 | `0x6505f4` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 193 | `0x6505f4` | **INDIRECT** | `(ram, 0xd436a8, 4)` | `(ram, 0xd436a8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 194 | `0x6505f4` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 195 | `0x6505f4` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 196 | `0x6505f4` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 197 | `0x6505f4` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 198 | `0x6505f4` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x10a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 199 | `0x6505fc` | **CALL** | `` | `(ram, 0x330070, 8), (unique, 0x100001f7, 8)` | Direct function call |
| 200 | `0x6505fc` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 201 | `0x6505fc` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 202 | `0x6505fc` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x6505fc` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x6505fc` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x6505fc` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x6505fc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x6505fc` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x6505fc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x6505fc` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 210 | `0x6505fc` | **INDIRECT** | `(ram, 0xd436a8, 4)` | `(ram, 0xd436a8, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 211 | `0x6505fc` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 212 | `0x6505fc` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 213 | `0x6505fc` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x6505fc` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x6505fc` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x10d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x6505fc` | **PTRSUB** | `(unique, 0x100001f7, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 217 | `0x650604` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x4040, 4), (const, 0x1, 4)` | Integer addition |
| 218 | `0x650604` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(ram, 0xd436a8, 4), (ram, 0xd436a8, 4), (ram, 0xd436a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 219 | `0x650604` | **MULTIEQUAL** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (ram, 0xd45afc, 1), (ram, 0xd45afc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 220 | `0x650604` | **MULTIEQUAL** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (ram, 0xd45b00, 1), (ram, 0xd45b00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 221 | `0x650604` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 222 | `0x650604` | **MULTIEQUAL** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (ram, 0xca8920, 4), (ram, 0xca8920, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 223 | `0x650604` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 224 | `0x650604` | **MULTIEQUAL** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (ram, 0xca8928, 1), (ram, 0xca8928, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 225 | `0x650604` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 226 | `0x650604` | **MULTIEQUAL** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (ram, 0xcdc584, 4), (ram, 0xcdc584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 227 | `0x650604` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 228 | `0x650604` | **MULTIEQUAL** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 229 | `0x650604` | **MULTIEQUAL** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (ram, 0xd436ac, 4), (ram, 0xd436ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 230 | `0x650604` | **MULTIEQUAL** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (ram, 0xd436bc, 4), (ram, 0xd436bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 231 | `0x650604` | **MULTIEQUAL** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (ram, 0xd4459c, 4), (ram, 0xd4459c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 232 | `0x650604` | **MULTIEQUAL** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (ram, 0xd445a0, 4), (ram, 0xd445a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 233 | `0x650604` | **MULTIEQUAL** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 234 | `0x650608` | **BRANCH** | `` | `(ram, 0x650610, 1)` | Unconditional jump to target address |
| 235 | `0x65060c` | **COPY** | `(register, 0x4040, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 236 | `0x650614` | **MULTIEQUAL** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (ram, 0xd45afc, 1), (ram, 0xd45afc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 237 | `0x650614` | **MULTIEQUAL** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (ram, 0xd45b00, 1), (ram, 0xd45b00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 238 | `0x650614` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 239 | `0x650614` | **MULTIEQUAL** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (ram, 0xca8920, 4), (ram, 0xca8920, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 240 | `0x650614` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 241 | `0x650614` | **MULTIEQUAL** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (ram, 0xca8928, 1), (ram, 0xca8928, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 242 | `0x650614` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 243 | `0x650614` | **MULTIEQUAL** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (ram, 0xcdc584, 4), (ram, 0xcdc584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 244 | `0x650614` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 245 | `0x650614` | **MULTIEQUAL** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 246 | `0x650614` | **MULTIEQUAL** | `(ram, 0xd436a8, 4)` | `(ram, 0xd436a8, 4), (unique, 0x22f00, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 247 | `0x650614` | **MULTIEQUAL** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (ram, 0xd436ac, 4), (ram, 0xd436ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 248 | `0x650614` | **MULTIEQUAL** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (ram, 0xd436bc, 4), (ram, 0xd436bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 249 | `0x650614` | **MULTIEQUAL** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (ram, 0xd4459c, 4), (ram, 0xd4459c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 250 | `0x650614` | **MULTIEQUAL** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (ram, 0xd445a0, 4), (ram, 0xd445a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 251 | `0x650614` | **MULTIEQUAL** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x650620` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xca8925, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 253 | `0x650620` | **CBRANCH** | `` | `(ram, 0x650968, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 254 | `0x650658` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(ram, 0xcdc584, 4), (const, 0x42480000, 4)` | Floating-point division |
| 255 | `0x65065c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(ram, 0xd436ac, 4), (register, 0x5000, 4)` | Floating-point addition |
| 256 | `0x650664` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point multiplication |
| 257 | `0x65066c` | **TRUNC** | `(register, 0x40b0, 4)` | `(register, 0x5000, 4)` | P-code operation |
| 258 | `0x650670` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xd45ae8, 4)` | Signed integer less-than (<) |
| 259 | `0x650670` | **CBRANCH** | `` | `(ram, 0x650710, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 260 | `0x65067c` | **COPY** | `(register, 0x40b8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 261 | `0x650688` | **PTRSUB** | `(unique, 0x10000277, 8)` | `(const, 0x0, 8), (const, 0xd45768, 8)` | Pointer subtraction or struct field offset access |
| 262 | `0x650688` | **PTRSUB** | `(unique, 0x23700, 8)` | `(unique, 0x10000277, 8), (const, 0x6c, 8)` | Pointer subtraction or struct field offset access |
| 263 | `0x65068c` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (register, 0x40c8, 8)` | Load value from memory address |
| 264 | `0x65068c` | **MULTIEQUAL** | `(register, 0x40b8, 8)` | `(register, 0x40b8, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 265 | `0x65068c` | **MULTIEQUAL** | `(register, 0x40c8, 8)` | `(unique, 0x23700, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 266 | `0x65068c` | **MULTIEQUAL** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (ram, 0xd45afc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 267 | `0x65068c` | **MULTIEQUAL** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (ram, 0xd45b00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 268 | `0x65068c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 269 | `0x65068c` | **MULTIEQUAL** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (ram, 0xca8920, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 270 | `0x65068c` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 271 | `0x65068c` | **MULTIEQUAL** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (ram, 0xca8928, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 272 | `0x65068c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 273 | `0x65068c` | **MULTIEQUAL** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (ram, 0xcdc584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 274 | `0x65068c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 275 | `0x65068c` | **MULTIEQUAL** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 276 | `0x65068c` | **MULTIEQUAL** | `(ram, 0xd436a8, 4)` | `(ram, 0xd436a8, 4), (ram, 0xd436a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 277 | `0x65068c` | **MULTIEQUAL** | `(ram, 0xd436ac, 4)` | `(register, 0x5000, 4), (ram, 0xd436ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 278 | `0x65068c` | **MULTIEQUAL** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (ram, 0xd436bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 279 | `0x65068c` | **MULTIEQUAL** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (ram, 0xd4459c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 280 | `0x65068c` | **MULTIEQUAL** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (ram, 0xd445a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 281 | `0x65068c` | **MULTIEQUAL** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 282 | `0x650690` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 283 | `0x650690` | **CBRANCH** | `` | `(ram, 0x6506c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 284 | `0x650694` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c8, 8), (const, 0xffffffffffffffc0, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 285 | `0x650694` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100005de, 8)` | Load value from memory address |
| 286 | `0x650694` | **CAST** | `(unique, 0x100005de, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 287 | `0x650698` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x49100, 4), (const, 0xffffffff, 4)` | Integer inequality comparison (!=) |
| 288 | `0x65069c` | **CBRANCH** | `` | `(ram, 0x6506f0, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 289 | `0x6506a0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c8, 8), (const, 0xffffffffffffffb4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 290 | `0x6506a0` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x100005e6, 8)` | Load value from memory address |
| 291 | `0x6506a0` | **CAST** | `(unique, 0x100005e6, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 292 | `0x6506a4` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 293 | `0x6506a4` | **CBRANCH** | `` | `(ram, 0x6506f0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 294 | `0x6506a8` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c8, 8), (const, 0xffffffffffffffbc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 295 | `0x6506a8` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x100005ee, 8)` | Load value from memory address |
| 296 | `0x6506a8` | **CAST** | `(unique, 0x100005ee, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 297 | `0x6506ac` | **INT_ADD** | `(unique, 0x23d00, 4)` | `(unique, 0x49100, 4), (unique, 0x49100, 4)` | Integer addition |
| 298 | `0x6506b0` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x100005f6, 4), (register, 0x40b0, 4)` | Unsigned integer less-than (<) |
| 299 | `0x6506b0` | **CAST** | `(unique, 0x100005f6, 4)` | `(unique, 0x23d00, 4)` | Type cast without changing bit representation |
| 300 | `0x6506b4` | **CBRANCH** | `` | `(ram, 0x6506f0, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 301 | `0x6506b8` | **CALL** | `` | `(ram, 0x32bed0, 8), (register, 0x4000, 8)` | Direct function call |
| 302 | `0x6506b8` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 303 | `0x6506b8` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 304 | `0x6506b8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 305 | `0x6506b8` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 306 | `0x6506b8` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 307 | `0x6506b8` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 308 | `0x6506b8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 309 | `0x6506b8` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 310 | `0x6506b8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 311 | `0x6506b8` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 312 | `0x6506b8` | **INDIRECT** | `(ram, 0xd436a8, 4)` | `(ram, 0xd436a8, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 313 | `0x6506b8` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 314 | `0x6506b8` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 315 | `0x6506b8` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 316 | `0x6506b8` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 317 | `0x6506b8` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x1a1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 318 | `0x6506bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005fa, 8), (const, 0x100, 2)` | Store value to memory address |
| 319 | `0x6506bc` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 320 | `0x6506bc` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 321 | `0x6506bc` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 322 | `0x6506bc` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 323 | `0x6506bc` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 324 | `0x6506bc` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 325 | `0x6506bc` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 326 | `0x6506bc` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 327 | `0x6506bc` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 328 | `0x6506bc` | **INDIRECT** | `(ram, 0xd436a8, 4)` | `(ram, 0xd436a8, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 329 | `0x6506bc` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 330 | `0x6506bc` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 331 | `0x6506bc` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 332 | `0x6506bc` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 333 | `0x6506bc` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x1a4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 334 | `0x6506bc` | **CAST** | `(unique, 0x100005fa, 8)` | `(register, 0x40c8, 8)` | Type cast without changing bit representation |
| 335 | `0x6506c0` | **COPY** | `(unique, 0x100000fd, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 336 | `0x6506c0` | **MULTIEQUAL** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (ram, 0xd45afc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 337 | `0x6506c0` | **MULTIEQUAL** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (ram, 0xd45b00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 338 | `0x6506c0` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 339 | `0x6506c0` | **MULTIEQUAL** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (ram, 0xca8920, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 340 | `0x6506c0` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 341 | `0x6506c0` | **MULTIEQUAL** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (ram, 0xca8928, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 342 | `0x6506c0` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 343 | `0x6506c0` | **MULTIEQUAL** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (ram, 0xcdc584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 344 | `0x6506c0` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 345 | `0x6506c0` | **MULTIEQUAL** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 346 | `0x6506c0` | **MULTIEQUAL** | `(ram, 0xd436a8, 4)` | `(ram, 0xd436a8, 4), (ram, 0xd436a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 347 | `0x6506c0` | **MULTIEQUAL** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (ram, 0xd436ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 348 | `0x6506c0` | **MULTIEQUAL** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (ram, 0xd436bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 349 | `0x6506c0` | **MULTIEQUAL** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (ram, 0xd4459c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 350 | `0x6506c0` | **MULTIEQUAL** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (ram, 0xd445a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 351 | `0x6506c0` | **MULTIEQUAL** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 352 | `0x6506c4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c8, 8), (const, 0xffffffffffffffb4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 353 | `0x6506c4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x10000602, 8)` | Load value from memory address |
| 354 | `0x6506c4` | **CAST** | `(unique, 0x10000602, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 355 | `0x6506cc` | **CBRANCH** | `` | `(ram, 0x6506fc, 1), (unique, 0x10000168, 1)` | Conditional branch based on boolean condition |
| 356 | `0x6506d0` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c8, 8), (const, 0xffffffffffffffbc, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 357 | `0x6506d0` | **LOAD** | `(unique, 0x49100, 4)` | `(const, 0x1b1, 4), (unique, 0x10000612, 8)` | Load value from memory address |
| 358 | `0x6506d0` | **CAST** | `(unique, 0x10000612, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 359 | `0x6506d8` | **INT_LESSEQUAL** | `(unique, 0x1d00, 1)` | `(unique, 0x49100, 4), (register, 0x40b0, 4)` | Unsigned integer less-than-or-equal (<=) |
| 360 | `0x6506d8` | **CBRANCH** | `` | `(ram, 0x6506fc, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 361 | `0x6506dc` | **PTRADD** | `(unique, 0xbc00, 8)` | `(register, 0x40c8, 8), (const, 0x1, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 362 | `0x6506dc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 363 | `0x6506e0` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 364 | `0x6506e0` | **CBRANCH** | `` | `(ram, 0x6506fc, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 365 | `0x6506e4` | **CALL** | `` | `(ram, 0x31b460, 8), (unique, 0x1000015f, 8)` | Direct function call |
| 366 | `0x6506e4` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(unique, 0x10000169, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 367 | `0x6506e4` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(unique, 0x1000016a, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 368 | `0x6506e4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x1000016b, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 369 | `0x6506e4` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 370 | `0x6506e4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 371 | `0x6506e4` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 372 | `0x6506e4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 373 | `0x6506e4` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 374 | `0x6506e4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 375 | `0x6506e4` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 376 | `0x6506e4` | **INDIRECT** | `(ram, 0xd436a8, 4)` | `(ram, 0xd436a8, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 377 | `0x6506e4` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 378 | `0x6506e4` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 379 | `0x6506e4` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 380 | `0x6506e4` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 381 | `0x6506e4` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x1c1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 382 | `0x6506e8` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40c8, 8), (const, 0x1, 1)` | Store value to memory address |
| 383 | `0x6506e8` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 384 | `0x6506e8` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 385 | `0x6506e8` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 386 | `0x6506e8` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 387 | `0x6506e8` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 388 | `0x6506e8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 389 | `0x6506e8` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 390 | `0x6506e8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 391 | `0x6506e8` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 392 | `0x6506e8` | **INDIRECT** | `(ram, 0xd436a8, 4)` | `(ram, 0xd436a8, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 393 | `0x6506e8` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 394 | `0x6506e8` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 395 | `0x6506e8` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 396 | `0x6506e8` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 397 | `0x6506e8` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x1c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 398 | `0x6506ec` | **BRANCH** | `` | `(ram, 0x6506fc, 1)` | Unconditional jump to target address |
| 399 | `0x6506f0` | **COPY** | `(unique, 0x100000fc, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 400 | `0x6506f4` | **PTRADD** | `(unique, 0xcb00, 8)` | `(register, 0x40c8, 8), (const, 0xffffffffffffffb4, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 401 | `0x6506f4` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0x1000060a, 8)` | Load value from memory address |
| 402 | `0x6506f4` | **CAST** | `(unique, 0x1000060a, 8)` | `(unique, 0xcb00, 8)` | Type cast without changing bit representation |
| 403 | `0x6506f8` | **INT_NOTEQUAL** | `(unique, 0x10000167, 1)` | `(unique, 0x1000015f, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 404 | `0x6506f8` | **CBRANCH** | `` | `(ram, 0x6506cc, 1), (unique, 0x10000167, 1)` | Conditional branch based on boolean condition |
| 405 | `0x6506f8` | **MULTIEQUAL** | `(unique, 0x1000015f, 8)` | `(register, 0x4000, 8), (register, 0x4000, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 406 | `0x6506f8` | **MULTIEQUAL** | `(unique, 0x10000168, 1)` | `(unique, 0x100000fc, 1), (unique, 0x100000fd, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 407 | `0x6506f8` | **MULTIEQUAL** | `(unique, 0x10000169, 1)` | `(ram, 0xd45afc, 1), (ram, 0xd45afc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 408 | `0x6506f8` | **MULTIEQUAL** | `(unique, 0x1000016a, 1)` | `(ram, 0xd45b00, 1), (ram, 0xd45b00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 409 | `0x6506f8` | **MULTIEQUAL** | `(unique, 0x1000016b, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 410 | `0x6506f8` | **MULTIEQUAL** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (ram, 0xca8920, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 411 | `0x6506f8` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 412 | `0x6506f8` | **MULTIEQUAL** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (ram, 0xca8928, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 413 | `0x6506f8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 414 | `0x6506f8` | **MULTIEQUAL** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (ram, 0xcdc584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 415 | `0x6506f8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 416 | `0x6506f8` | **MULTIEQUAL** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 417 | `0x6506f8` | **MULTIEQUAL** | `(ram, 0xd436a8, 4)` | `(ram, 0xd436a8, 4), (ram, 0xd436a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 418 | `0x6506f8` | **MULTIEQUAL** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (ram, 0xd436ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 419 | `0x6506f8` | **MULTIEQUAL** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (ram, 0xd436bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 420 | `0x6506f8` | **MULTIEQUAL** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (ram, 0xd4459c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 421 | `0x6506f8` | **MULTIEQUAL** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (ram, 0xd445a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 422 | `0x6506f8` | **MULTIEQUAL** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 423 | `0x6506fc` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xd45ae8, 4)` | Sign-extend integer to a larger bit-width |
| 424 | `0x6506fc` | **MULTIEQUAL** | `(ram, 0xd45afc, 1)` | `(unique, 0x10000169, 1), (unique, 0x10000169, 1), (unique, 0x10000169...` | SSA phi-node: merge values from multiple control-flow paths |
| 425 | `0x6506fc` | **MULTIEQUAL** | `(ram, 0xd45b00, 1)` | `(unique, 0x1000016a, 1), (unique, 0x1000016a, 1), (unique, 0x1000016a...` | SSA phi-node: merge values from multiple control-flow paths |
| 426 | `0x6506fc` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x1000016b, 4), (unique, 0x1000016b, 4), (unique, 0x1000016b...` | SSA phi-node: merge values from multiple control-flow paths |
| 427 | `0x6506fc` | **MULTIEQUAL** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (ram, 0xca8920, 4), (ram, 0xca8920, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 428 | `0x6506fc` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 429 | `0x6506fc` | **MULTIEQUAL** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (ram, 0xca8928, 1), (ram, 0xca8928, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 430 | `0x6506fc` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 431 | `0x6506fc` | **MULTIEQUAL** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (ram, 0xcdc584, 4), (ram, 0xcdc584, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 432 | `0x6506fc` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 433 | `0x6506fc` | **MULTIEQUAL** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 434 | `0x6506fc` | **MULTIEQUAL** | `(ram, 0xd436a8, 4)` | `(ram, 0xd436a8, 4), (ram, 0xd436a8, 4), (ram, 0xd436a8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 435 | `0x6506fc` | **MULTIEQUAL** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (ram, 0xd436ac, 4), (ram, 0xd436ac, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 436 | `0x6506fc` | **MULTIEQUAL** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (ram, 0xd436bc, 4), (ram, 0xd436bc, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 437 | `0x6506fc` | **MULTIEQUAL** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (ram, 0xd4459c, 4), (ram, 0xd4459c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 438 | `0x6506fc` | **MULTIEQUAL** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (ram, 0xd445a0, 4), (ram, 0xd445a0, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 439 | `0x6506fc` | **MULTIEQUAL** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 440 | `0x650700` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40b8, 8), (const, 0x1, 8)` | Integer addition |
| 441 | `0x650704` | **PTRADD** | `(unique, 0x23700, 8)` | `(register, 0x40c8, 8), (const, 0x70, 8), (const, 0x1, 8)` | Pointer arithmetic with element-size scaling |
| 442 | `0x65070c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (register, 0x4040, 8)` | Signed integer less-than (<) |
| 443 | `0x65070c` | **CBRANCH** | `` | `(ram, 0x65068c, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 444 | `0x650710` | **MULTIEQUAL** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (ram, 0xd45afc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 445 | `0x650710` | **MULTIEQUAL** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (ram, 0xd45b00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 446 | `0x650710` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 447 | `0x650710` | **MULTIEQUAL** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (ram, 0xca8920, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 448 | `0x650710` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 449 | `0x650710` | **MULTIEQUAL** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (ram, 0xca8928, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 450 | `0x650710` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 451 | `0x650710` | **MULTIEQUAL** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (ram, 0xcdc584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 452 | `0x650710` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 453 | `0x650710` | **MULTIEQUAL** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 454 | `0x650710` | **MULTIEQUAL** | `(ram, 0xd436a8, 4)` | `(ram, 0xd436a8, 4), (ram, 0xd436a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 455 | `0x650710` | **MULTIEQUAL** | `(ram, 0xd436ac, 4)` | `(register, 0x5000, 4), (ram, 0xd436ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 456 | `0x650710` | **MULTIEQUAL** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (ram, 0xd436bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 457 | `0x650710` | **MULTIEQUAL** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (ram, 0xd4459c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 458 | `0x650710` | **MULTIEQUAL** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (ram, 0xd445a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 459 | `0x650710` | **MULTIEQUAL** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 460 | `0x650720` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xd445a0, 4)` | Sign-extend integer to a larger bit-width |
| 461 | `0x65072c` | **INT_SLESS** | `(unique, 0x2200, 1)` | `(ram, 0xd445a0, 4), (ram, 0xd4459c, 4)` | Signed integer less-than (<) |
| 462 | `0x65072c` | **CBRANCH** | `` | `(ram, 0x65078c, 1), (unique, 0x2200, 1)` | Conditional branch based on boolean condition |
| 463 | `0x650738` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 464 | `0x650738` | **PTRSUB** | `(unique, 0x10000267, 8)` | `(const, 0x0, 8), (const, 0xd447a4, 8)` | Pointer subtraction or struct field offset access |
| 465 | `0x650738` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x10000267, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 466 | `0x65073c` | **INT_LESS** | `(register, 0x105, 1)` | `(unique, 0x1000061a, 4), (register, 0x40b0, 4)` | Unsigned integer less-than (<) |
| 467 | `0x65073c` | **CAST** | `(unique, 0x1000061a, 4)` | `(unique, 0x49a00, 4)` | Type cast without changing bit representation |
| 468 | `0x650740` | **CBRANCH** | `` | `(ram, 0x65078c, 1), (register, 0x105, 1)` | Conditional branch based on boolean condition |
| 469 | `0x650754` | **PTRSUB** | `(unique, 0x10000257, 8)` | `(const, 0x0, 8), (const, 0xd445a4, 8)` | Pointer subtraction or struct field offset access |
| 470 | `0x650754` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x10000257, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 471 | `0x650758` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x319730, 8), (unique, 0x1000027f, 8), (unique, 0x1000061e, 8)` | Direct function call |
| 472 | `0x650758` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 473 | `0x650758` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 474 | `0x650758` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 475 | `0x650758` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 476 | `0x650758` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 477 | `0x650758` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 478 | `0x650758` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 479 | `0x650758` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 480 | `0x650758` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 481 | `0x650758` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 482 | `0x650758` | **INDIRECT** | `(ram, 0xd436a8, 4)` | `(ram, 0xd436a8, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 483 | `0x650758` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 484 | `0x650758` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 485 | `0x650758` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 486 | `0x650758` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 487 | `0x650758` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x21b, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 488 | `0x650758` | **PTRSUB** | `(unique, 0x1000027f, 8)` | `(const, 0x0, 8), (const, 0xda0888, 8)` | Pointer subtraction or struct field offset access |
| 489 | `0x650758` | **PTRSUB** | `(unique, 0x1000061e, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 490 | `0x650760` | **INT_SEXT** | `(register, 0x4040, 8)` | `(ram, 0xd445a0, 4)` | Sign-extend integer to a larger bit-width |
| 491 | `0x650770` | **PTRSUB** | `(unique, 0x1000025f, 8)` | `(const, 0x0, 8), (const, 0xd445a4, 8)` | Pointer subtraction or struct field offset access |
| 492 | `0x650770` | **PTRADD** | `(unique, 0x24100, 8)` | `(unique, 0x1000025f, 8), (register, 0x4040, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 493 | `0x650774` | **LOAD** | `(unique, 0x49a00, 4)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 494 | `0x650774` | **PTRSUB** | `(unique, 0x1000026f, 8)` | `(const, 0x0, 8), (const, 0xd448a4, 8)` | Pointer subtraction or struct field offset access |
| 495 | `0x650774` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000026f, 8), (register, 0x4040, 8), (const, 0x4, 8)` | Pointer arithmetic with element-size scaling |
| 496 | `0x65077c` | **CALL** | `` | `(ram, 0x31fed0, 8), (unique, 0x10000626, 8), (register, 0x4000, 8), (...` | Direct function call |
| 497 | `0x65077c` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 498 | `0x65077c` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 499 | `0x65077c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 500 | `0x65077c` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 501 | `0x65077c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 502 | `0x65077c` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 503 | `0x65077c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 504 | `0x65077c` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 505 | `0x65077c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 506 | `0x65077c` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 507 | `0x65077c` | **INDIRECT** | `(ram, 0xd436a8, 4)` | `(ram, 0xd436a8, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 508 | `0x65077c` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 509 | `0x65077c` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 510 | `0x65077c` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 511 | `0x65077c` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 512 | `0x65077c` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x234, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 513 | `0x65077c` | **PTRSUB** | `(unique, 0x10000626, 8)` | `(unique, 0x24100, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 514 | `0x650784` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(ram, 0xd445a0, 4), (const, 0x1, 4)` | Integer addition |
| 515 | `0x65078c` | **MULTIEQUAL** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (ram, 0xd45afc, 1), (ram, 0xd45afc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 516 | `0x65078c` | **MULTIEQUAL** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (ram, 0xd45b00, 1), (ram, 0xd45b00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 517 | `0x65078c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 518 | `0x65078c` | **MULTIEQUAL** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (ram, 0xca8920, 4), (ram, 0xca8920, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 519 | `0x65078c` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 520 | `0x65078c` | **MULTIEQUAL** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (ram, 0xca8928, 1), (ram, 0xca8928, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 521 | `0x65078c` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 522 | `0x65078c` | **MULTIEQUAL** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (ram, 0xcdc584, 4), (ram, 0xcdc584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 523 | `0x65078c` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 524 | `0x65078c` | **MULTIEQUAL** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 525 | `0x65078c` | **MULTIEQUAL** | `(ram, 0xd436a8, 4)` | `(ram, 0xd436a8, 4), (ram, 0xd436a8, 4), (ram, 0xd436a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 526 | `0x65078c` | **MULTIEQUAL** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (ram, 0xd436ac, 4), (ram, 0xd436ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 527 | `0x65078c` | **MULTIEQUAL** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (ram, 0xd436bc, 4), (ram, 0xd436bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 528 | `0x65078c` | **MULTIEQUAL** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (ram, 0xd4459c, 4), (ram, 0xd4459c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 529 | `0x65078c` | **MULTIEQUAL** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (ram, 0xd445a0, 4), (unique, 0x22f00, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 530 | `0x65078c` | **MULTIEQUAL** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 531 | `0x65079c` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(const, 0x0, 4), (ram, 0xd436bc, 4)` | Signed integer less-than (<) |
| 532 | `0x65079c` | **CBRANCH** | `` | `(ram, 0x650834, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 533 | `0x6507b8` | **COPY** | `(register, 0x40c0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 534 | `0x6507c0` | **COPY** | `(unique, 0x100005ce, 4)` | `(ram, 0xd436bc, 4)` | Direct copy/assignment of a value |
| 535 | `0x6507c4` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xe300, 8)` | Load value from memory address |
| 536 | `0x6507c4` | **MULTIEQUAL** | `(register, 0x40c0, 8)` | `(register, 0x40c0, 8), (unique, 0x23700, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 537 | `0x6507c4` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(unique, 0x100005ce, 4), (register, 0x4040, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 538 | `0x6507c4` | **MULTIEQUAL** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (ram, 0xd45afc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 539 | `0x6507c4` | **MULTIEQUAL** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (ram, 0xd45b00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 540 | `0x6507c4` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 541 | `0x6507c4` | **MULTIEQUAL** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (ram, 0xca8920, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 542 | `0x6507c4` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 543 | `0x6507c4` | **MULTIEQUAL** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (ram, 0xca8928, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 544 | `0x6507c4` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 545 | `0x6507c4` | **MULTIEQUAL** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (ram, 0xcdc584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 546 | `0x6507c4` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 547 | `0x6507c4` | **MULTIEQUAL** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 548 | `0x6507c4` | **MULTIEQUAL** | `(ram, 0xd436a8, 4)` | `(ram, 0xd436a8, 4), (ram, 0xd436a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 549 | `0x6507c4` | **MULTIEQUAL** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (ram, 0xd436ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 550 | `0x6507c4` | **MULTIEQUAL** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (ram, 0xd436bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 551 | `0x6507c4` | **MULTIEQUAL** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (ram, 0xd4459c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 552 | `0x6507c4` | **MULTIEQUAL** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (ram, 0xd445a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 553 | `0x6507c4` | **MULTIEQUAL** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 554 | `0x6507c4` | **PTRSUB** | `(unique, 0x1000024f, 8)` | `(const, 0x0, 8), (const, 0xd436c0, 8)` | Pointer subtraction or struct field offset access |
| 555 | `0x6507c4` | **PTRADD** | `(unique, 0xe300, 8)` | `(unique, 0x1000024f, 8), (register, 0x40c0, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 556 | `0x6507c8` | **LOAD** | `(unique, 0x4c100, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 557 | `0x6507c8` | **INT_SEXT** | `(register, 0x4050, 8)` | `(unique, 0x4c100, 2)` | Sign-extend integer to a larger bit-width |
| 558 | `0x6507c8` | **PTRSUB** | `(unique, 0x100003cf, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 559 | `0x6507c8` | **PTRSUB** | `(unique, 0x1000048f, 8)` | `(unique, 0x100003cf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 560 | `0x6507c8` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000048f, 8), (const, 0x32, 8)` | Pointer subtraction or struct field offset access |
| 561 | `0x6507cc` | **INT_ADD** | `(register, 0x40e0, 8)` | `(register, 0x4050, 8), (const, 0xfffffffffffffed4, 8)` | Integer addition |
| 562 | `0x6507d0` | **SUBPIECE** | `(register, 0x40e0, 4)` | `(register, 0x40e0, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 563 | `0x6507d4` | **INT_LESS** | `(unique, 0x1d00, 1)` | `(register, 0x40e0, 4), (const, 0x14, 4)` | Unsigned integer less-than (<) |
| 564 | `0x6507d4` | **CBRANCH** | `` | `(ram, 0x650828, 1), (unique, 0x1d00, 1)` | Conditional branch based on boolean condition |
| 565 | `0x6507dc` | **LOAD** | `(unique, 0x1000062e, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 566 | `0x6507dc` | **PTRSUB** | `(unique, 0x100003df, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 567 | `0x6507dc` | **PTRSUB** | `(unique, 0x1000049f, 8)` | `(unique, 0x100003df, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 568 | `0x6507dc` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000049f, 8), (const, 0x20, 8)` | Pointer subtraction or struct field offset access |
| 569 | `0x6507dc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x1000062e, 8)` | Type cast without changing bit representation |
| 570 | `0x6507e0` | **LOAD** | `(register, 0x5140, 4)` | `(const, 0x1b1, 4), (register, 0x40a8, 8)` | Load value from memory address |
| 571 | `0x6507e0` | **PTRSUB** | `(unique, 0x100001df, 8)` | `(const, 0x0, 8), (const, 0xa76100, 8)` | Pointer subtraction or struct field offset access |
| 572 | `0x6507e0` | **PTRADD** | `(unique, 0x10000327, 8)` | `(unique, 0x100001df, 8), (register, 0x40e0, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 573 | `0x6507e0` | **PTRSUB** | `(unique, 0x1000032f, 8)` | `(unique, 0x10000327, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 574 | `0x6507e0` | **PTRSUB** | `(unique, 0x100003ef, 8)` | `(unique, 0x1000032f, 8), (const, 0x18, 8)` | Pointer subtraction or struct field offset access |
| 575 | `0x6507e0` | **PTRSUB** | `(register, 0x40a8, 8)` | `(unique, 0x100003ef, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 576 | `0x6507e4` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffff8c, 8)` | Pointer subtraction or struct field offset access |
| 577 | `0x6507f0` | **CALL** | `` | `(ram, 0x31d940, 8), (register, 0x4000, 8), (unique, 0x1000016f, 8), (...` | Direct function call |
| 578 | `0x6507f0` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 579 | `0x6507f0` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 580 | `0x6507f0` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x100005d2, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 581 | `0x6507f0` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 582 | `0x6507f0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 583 | `0x6507f0` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 584 | `0x6507f0` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 585 | `0x6507f0` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 586 | `0x6507f0` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 587 | `0x6507f0` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 588 | `0x6507f0` | **INDIRECT** | `(ram, 0xd436a8, 4)` | `(ram, 0xd436a8, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 589 | `0x6507f0` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 590 | `0x6507f0` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 591 | `0x6507f0` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 592 | `0x6507f0` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 593 | `0x6507f0` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x290, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 594 | `0x6507f0` | **PTRSUB** | `(unique, 0x1000016f, 8)` | `(const, 0x0, 8), (const, 0x6500d8, 8)` | Pointer subtraction or struct field offset access |
| 595 | `0x6507f0` | **COPY** | `(unique, 0x100005ca, 4)` | `(ram, 0xd436bc, 4)` | Direct copy/assignment of a value |
| 596 | `0x6507f0` | **COPY** | `(unique, 0x100005d2, 4)` | `(register, 0x5140, 4)` | Direct copy/assignment of a value |
| 597 | `0x6507f8` | **FLOAT_LESSEQUAL** | `(unique, 0x177b00, 1)` | `(register, 0x5140, 4), (const, 0x41a00000, 4)` | Floating-point less-than-or-equal |
| 598 | `0x6507f8` | **CBRANCH** | `` | `(ram, 0x6507fc, 1), (unique, 0x177b00, 1)` | Conditional branch based on boolean condition |
| 599 | `0x6507f8` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x41a00000, 4)` | Direct copy/assignment of a value |
| 600 | `0x6507fc` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5140, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 601 | `0x650800` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(register, 0x5020, 4), (stack, 0xffffffffffffff8c, 4)` | Floating-point less-than |
| 602 | `0x650800` | **CBRANCH** | `` | `(ram, 0x65080c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 603 | `0x650800` | **COPY** | `(unique, 0x100005d6, 4)` | `(stack, 0xffffffffffffff8c, 4)` | Direct copy/assignment of a value |
| 604 | `0x650808` | **COPY** | `(unique, 0x100005da, 4)` | `(register, 0x5020, 4)` | Direct copy/assignment of a value |
| 605 | `0x65080c` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(unique, 0x100005d6, 4), (unique, 0x100005da, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 606 | `0x650810` | **FLOAT_NEG** | `(register, 0x5020, 4)` | `(stack, 0xffffffffffffff8c, 4)` | Floating-point negation (unary minus) |
| 607 | `0x650814` | **PTRSUB** | `(unique, 0x10000187, 8)` | `(const, 0x0, 8), (const, 0xa76100, 8)` | Pointer subtraction or struct field offset access |
| 608 | `0x650814` | **PTRADD** | `(register, 0x4048, 8)` | `(unique, 0x10000187, 8), (register, 0x40e0, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 609 | `0x650818` | **STORE** | `` | `(const, 0x1b1, 4), (register, 0x40a8, 8), (stack, 0xffffffffffffff8c, 4)` | Store value to memory address |
| 610 | `0x650818` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 611 | `0x650818` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 612 | `0x650818` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 613 | `0x650818` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 614 | `0x650818` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 615 | `0x650818` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 616 | `0x650818` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 617 | `0x650818` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 618 | `0x650818` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 619 | `0x650818` | **INDIRECT** | `(ram, 0xd436a8, 4)` | `(ram, 0xd436a8, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 620 | `0x650818` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 621 | `0x650818` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 622 | `0x650818` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 623 | `0x650818` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 624 | `0x650818` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x2c2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 625 | `0x65081c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100005bf, 8), (register, 0x5020, 4)` | Store value to memory address |
| 626 | `0x65081c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 627 | `0x65081c` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 628 | `0x65081c` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 629 | `0x65081c` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 630 | `0x65081c` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 631 | `0x65081c` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 632 | `0x65081c` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 633 | `0x65081c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 634 | `0x65081c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 635 | `0x65081c` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 636 | `0x65081c` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 637 | `0x65081c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 638 | `0x65081c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 639 | `0x65081c` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 640 | `0x65081c` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 641 | `0x65081c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 642 | `0x65081c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 643 | `0x65081c` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 644 | `0x65081c` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 645 | `0x65081c` | **INDIRECT** | `(ram, 0xd436a8, 4)` | `(ram, 0xd436a8, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 646 | `0x65081c` | **INDIRECT** | `(ram, 0xd436a8, 4)` | `(ram, 0xd436a8, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 647 | `0x65081c` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 648 | `0x65081c` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 649 | `0x65081c` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 650 | `0x65081c` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 651 | `0x65081c` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 652 | `0x65081c` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 653 | `0x65081c` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 654 | `0x65081c` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 655 | `0x65081c` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x2c4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 656 | `0x65081c` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x2c6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 657 | `0x65081c` | **PTRSUB** | `(unique, 0x1000018f, 8)` | `(const, 0x0, 8), (const, 0xa76100, 8)` | Pointer subtraction or struct field offset access |
| 658 | `0x65081c` | **PTRADD** | `(unique, 0x1000033f, 8)` | `(unique, 0x1000018f, 8), (register, 0x40e0, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 659 | `0x65081c` | **PTRSUB** | `(unique, 0x10000347, 8)` | `(unique, 0x1000033f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 660 | `0x65081c` | **PTRSUB** | `(unique, 0x100003ff, 8)` | `(register, 0x4048, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 661 | `0x65081c` | **PTRSUB** | `(unique, 0x10000407, 8)` | `(unique, 0x10000347, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 662 | `0x65081c` | **PTRSUB** | `(unique, 0x100004b7, 8)` | `(unique, 0x100003ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 663 | `0x65081c` | **PTRSUB** | `(unique, 0x100004bf, 8)` | `(unique, 0x10000407, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 664 | `0x65081c` | **PTRSUB** | `(unique, 0x1000053f, 8)` | `(unique, 0x100004b7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 665 | `0x65081c` | **PTRSUB** | `(unique, 0x10000547, 8)` | `(unique, 0x100004bf, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 666 | `0x65081c` | **PTRSUB** | `(unique, 0x10000597, 8)` | `(unique, 0x1000053f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 667 | `0x65081c` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000547, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 668 | `0x65081c` | **PTRSUB** | `(unique, 0x100005bf, 8)` | `(unique, 0x10000597, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 669 | `0x650820` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5020, 4)` | Store value to memory address |
| 670 | `0x650820` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100004cf, 8), (stack, 0xffffffffffffff8...` | Store value to memory address |
| 671 | `0x650820` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 672 | `0x650820` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 673 | `0x650820` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 674 | `0x650820` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 675 | `0x650820` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 676 | `0x650820` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 677 | `0x650820` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 678 | `0x650820` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 679 | `0x650820` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 680 | `0x650820` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 681 | `0x650820` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 682 | `0x650820` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 683 | `0x650820` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 684 | `0x650820` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 685 | `0x650820` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 686 | `0x650820` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 687 | `0x650820` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 688 | `0x650820` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 689 | `0x650820` | **INDIRECT** | `(ram, 0xd436a8, 4)` | `(ram, 0xd436a8, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 690 | `0x650820` | **INDIRECT** | `(ram, 0xd436a8, 4)` | `(ram, 0xd436a8, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 691 | `0x650820` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 692 | `0x650820` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 693 | `0x650820` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 694 | `0x650820` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 695 | `0x650820` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 696 | `0x650820` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 697 | `0x650820` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 698 | `0x650820` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 699 | `0x650820` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x2c8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 700 | `0x650820` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x2ca, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 701 | `0x650820` | **PTRSUB** | `(unique, 0x1000019f, 8)` | `(const, 0x0, 8), (const, 0xa76100, 8)` | Pointer subtraction or struct field offset access |
| 702 | `0x650820` | **PTRSUB** | `(unique, 0x100001af, 8)` | `(const, 0x0, 8), (const, 0xa76100, 8)` | Pointer subtraction or struct field offset access |
| 703 | `0x650820` | **PTRADD** | `(unique, 0x10000357, 8)` | `(unique, 0x1000019f, 8), (register, 0x40e0, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 704 | `0x650820` | **PTRSUB** | `(unique, 0x1000035f, 8)` | `(unique, 0x10000357, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 705 | `0x650820` | **PTRADD** | `(unique, 0x1000036f, 8)` | `(unique, 0x100001af, 8), (register, 0x40e0, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 706 | `0x650820` | **PTRSUB** | `(unique, 0x10000377, 8)` | `(unique, 0x1000036f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 707 | `0x650820` | **PTRSUB** | `(unique, 0x10000417, 8)` | `(unique, 0x282500, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 708 | `0x650820` | **PTRSUB** | `(unique, 0x1000041f, 8)` | `(unique, 0x1000035f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 709 | `0x650820` | **PTRSUB** | `(unique, 0x1000042f, 8)` | `(unique, 0x10000377, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 710 | `0x650820` | **PTRSUB** | `(unique, 0x100004cf, 8)` | `(unique, 0x10000417, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 711 | `0x650820` | **PTRSUB** | `(unique, 0x100004d7, 8)` | `(unique, 0x1000041f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 712 | `0x650820` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x1000042f, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 713 | `0x650820` | **PTRSUB** | `(unique, 0x10000557, 8)` | `(unique, 0x100004d7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 714 | `0x650820` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000557, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 715 | `0x650824` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (stack, 0xffffffffffffff8c, 4)` | Store value to memory address |
| 716 | `0x650824` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (stack, 0xffffffffffffff8c, 4)` | Store value to memory address |
| 717 | `0x650824` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 718 | `0x650824` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 719 | `0x650824` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 720 | `0x650824` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 721 | `0x650824` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 722 | `0x650824` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 723 | `0x650824` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 724 | `0x650824` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 725 | `0x650824` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 726 | `0x650824` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 727 | `0x650824` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 728 | `0x650824` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 729 | `0x650824` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 730 | `0x650824` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 731 | `0x650824` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 732 | `0x650824` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 733 | `0x650824` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 734 | `0x650824` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 735 | `0x650824` | **INDIRECT** | `(ram, 0xd436a8, 4)` | `(ram, 0xd436a8, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 736 | `0x650824` | **INDIRECT** | `(ram, 0xd436a8, 4)` | `(ram, 0xd436a8, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 737 | `0x650824` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 738 | `0x650824` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 739 | `0x650824` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 740 | `0x650824` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 741 | `0x650824` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 742 | `0x650824` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 743 | `0x650824` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 744 | `0x650824` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 745 | `0x650824` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x2cc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 746 | `0x650824` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x2ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 747 | `0x650824` | **PTRSUB** | `(unique, 0x100001bf, 8)` | `(const, 0x0, 8), (const, 0xa76100, 8)` | Pointer subtraction or struct field offset access |
| 748 | `0x650824` | **PTRSUB** | `(unique, 0x100001cf, 8)` | `(const, 0x0, 8), (const, 0xa76100, 8)` | Pointer subtraction or struct field offset access |
| 749 | `0x650824` | **PTRADD** | `(unique, 0x10000387, 8)` | `(unique, 0x100001bf, 8), (register, 0x40e0, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 750 | `0x650824` | **PTRSUB** | `(unique, 0x1000038f, 8)` | `(unique, 0x10000387, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 751 | `0x650824` | **PTRADD** | `(unique, 0x1000039f, 8)` | `(unique, 0x100001cf, 8), (register, 0x40e0, 8), (const, 0x38, 8)` | Pointer arithmetic with element-size scaling |
| 752 | `0x650824` | **PTRSUB** | `(unique, 0x100003a7, 8)` | `(unique, 0x1000039f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 753 | `0x650824` | **PTRSUB** | `(unique, 0x1000043f, 8)` | `(unique, 0x1000038f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 754 | `0x650824` | **PTRSUB** | `(unique, 0x1000044f, 8)` | `(unique, 0x100003a7, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 755 | `0x650824` | **PTRSUB** | `(unique, 0x100004ef, 8)` | `(unique, 0x1000043f, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 756 | `0x650824` | **PTRSUB** | `(unique, 0x100004ff, 8)` | `(unique, 0x1000044f, 8), (const, 0xc, 8)` | Pointer subtraction or struct field offset access |
| 757 | `0x650824` | **PTRSUB** | `(unique, 0x10000567, 8)` | `(unique, 0x100004ef, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 758 | `0x650824` | **PTRSUB** | `(unique, 0x10000577, 8)` | `(unique, 0x100004ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 759 | `0x650824` | **PTRSUB** | `(unique, 0xef00, 8)` | `(unique, 0x10000567, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 760 | `0x650824` | **PTRSUB** | `(unique, 0x282500, 8)` | `(unique, 0x10000577, 8), (const, 0x8, 8)` | Pointer subtraction or struct field offset access |
| 761 | `0x650828` | **INT_ADD** | `(unique, 0x23700, 8)` | `(register, 0x40c0, 8), (const, 0x1, 8)` | Integer addition |
| 762 | `0x650828` | **MULTIEQUAL** | `(register, 0x4040, 4)` | `(register, 0x4040, 4), (unique, 0x100005ca, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 763 | `0x650828` | **MULTIEQUAL** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (ram, 0xd45afc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 764 | `0x650828` | **MULTIEQUAL** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (ram, 0xd45b00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 765 | `0x650828` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 766 | `0x650828` | **MULTIEQUAL** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (ram, 0xca8920, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 767 | `0x650828` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 768 | `0x650828` | **MULTIEQUAL** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (ram, 0xca8928, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 769 | `0x650828` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 770 | `0x650828` | **MULTIEQUAL** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (ram, 0xcdc584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 771 | `0x650828` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 772 | `0x650828` | **MULTIEQUAL** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 773 | `0x650828` | **MULTIEQUAL** | `(ram, 0xd436a8, 4)` | `(ram, 0xd436a8, 4), (ram, 0xd436a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 774 | `0x650828` | **MULTIEQUAL** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (ram, 0xd436ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 775 | `0x650828` | **MULTIEQUAL** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (ram, 0xd436bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 776 | `0x650828` | **MULTIEQUAL** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (ram, 0xd4459c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 777 | `0x650828` | **MULTIEQUAL** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (ram, 0xd445a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 778 | `0x650828` | **MULTIEQUAL** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 779 | `0x65082c` | **INT_SEXT** | `(unique, 0xb700, 8)` | `(register, 0x4040, 4)` | Sign-extend integer to a larger bit-width |
| 780 | `0x650830` | **INT_SLESS** | `(unique, 0x2400, 1)` | `(unique, 0x23700, 8), (unique, 0xb700, 8)` | Signed integer less-than (<) |
| 781 | `0x650830` | **CBRANCH** | `` | `(ram, 0x6507c4, 1), (unique, 0x2400, 1)` | Conditional branch based on boolean condition |
| 782 | `0x650834` | **MULTIEQUAL** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (ram, 0xd45afc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 783 | `0x650834` | **MULTIEQUAL** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (ram, 0xd45b00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 784 | `0x650834` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 785 | `0x650834` | **MULTIEQUAL** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (ram, 0xca8920, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 786 | `0x650834` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 787 | `0x650834` | **MULTIEQUAL** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (ram, 0xca8928, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 788 | `0x650834` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 789 | `0x650834` | **MULTIEQUAL** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (ram, 0xcdc584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 790 | `0x650834` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 791 | `0x650834` | **MULTIEQUAL** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 792 | `0x650834` | **MULTIEQUAL** | `(ram, 0xd436a8, 4)` | `(ram, 0xd436a8, 4), (ram, 0xd436a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 793 | `0x650834` | **MULTIEQUAL** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (ram, 0xd436ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 794 | `0x650834` | **MULTIEQUAL** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (ram, 0xd436bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 795 | `0x650834` | **MULTIEQUAL** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (ram, 0xd4459c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 796 | `0x650834` | **MULTIEQUAL** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (ram, 0xd445a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 797 | `0x650834` | **MULTIEQUAL** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 798 | `0x65083c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd45b00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 799 | `0x65083c` | **CBRANCH** | `` | `(ram, 0x650968, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 800 | `0x650850` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x3215b0, 8), (unique, 0x1000023f, 8), (unique, 0x1000017f, 8)` | Direct function call |
| 801 | `0x650850` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 802 | `0x650850` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 803 | `0x650850` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 804 | `0x650850` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 805 | `0x650850` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 806 | `0x650850` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 807 | `0x650850` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 808 | `0x650850` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 809 | `0x650850` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 810 | `0x650850` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 811 | `0x650850` | **INDIRECT** | `(ram, 0xd436a8, 4)` | `(ram, 0xd436a8, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 812 | `0x650850` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 813 | `0x650850` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 814 | `0x650850` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 815 | `0x650850` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 816 | `0x650850` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x2f6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 817 | `0x650850` | **COPY** | `(unique, 0x1000017f, 8)` | `(const, 0x857024, 8)` | Direct copy/assignment of a value |
| 818 | `0x650850` | **PTRSUB** | `(unique, 0x1000023f, 8)` | `(const, 0x0, 8), (const, 0xd43680, 8)` | Pointer subtraction or struct field offset access |
| 819 | `0x650854` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 4), (const, 0x0, 4)` | Integer inequality comparison (!=) |
| 820 | `0x650854` | **CBRANCH** | `` | `(ram, 0x650968, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 821 | `0x650864` | **INT_ZEXT** | `(register, 0x4048, 8)` | `(ram, 0xcba92f, 1)` | Zero-extend integer to a larger bit-width |
| 822 | `0x650870` | **LOAD** | `(unique, 0x4a500, 2)` | `(const, 0x1b1, 4), (unique, 0xbe00, 8)` | Load value from memory address |
| 823 | `0x650870` | **PTRSUB** | `(unique, 0x1000021f, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 824 | `0x650870` | **PTRSUB** | `(unique, 0x100003bf, 8)` | `(unique, 0x1000021f, 8), (const, 0x178, 8)` | Pointer subtraction or struct field offset access |
| 825 | `0x650870` | **PTRADD** | `(unique, 0x1000045f, 8)` | `(unique, 0x100003bf, 8), (register, 0x4048, 8), (const, 0x228, 8)` | Pointer arithmetic with element-size scaling |
| 826 | `0x650870` | **PTRSUB** | `(unique, 0xbe00, 8)` | `(unique, 0x1000045f, 8), (const, 0xe, 8)` | Pointer subtraction or struct field offset access |
| 827 | `0x650874` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4a500, 2), (const, 0x11, 2)` | Integer equality comparison (==) |
| 828 | `0x650878` | **CBRANCH** | `` | `(ram, 0x650968, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 829 | `0x650880` | **INT_EQUAL** | `(register, 0x108, 1)` | `(ram, 0xca8920, 4), (const, 0x2, 4)` | Integer equality comparison (==) |
| 830 | `0x650884` | **CBRANCH** | `` | `(ram, 0x650968, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 831 | `0x650890` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x322fd0, 8), (unique, 0x100001ff, 8)` | Direct function call |
| 832 | `0x650890` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 833 | `0x650890` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 834 | `0x650890` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 835 | `0x650890` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 836 | `0x650890` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 837 | `0x650890` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 838 | `0x650890` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 839 | `0x650890` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 840 | `0x650890` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 841 | `0x650890` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 842 | `0x650890` | **INDIRECT** | `(ram, 0xd436a8, 4)` | `(ram, 0xd436a8, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 843 | `0x650890` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 844 | `0x650890` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 845 | `0x650890` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 846 | `0x650890` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 847 | `0x650890` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x324, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 848 | `0x650890` | **PTRSUB** | `(unique, 0x100001ff, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 849 | `0x650894` | **INT_ADD** | `(unique, 0x22f00, 4)` | `(register, 0x40b0, 4), (const, 0x3e8, 4)` | Integer addition |
| 850 | `0x65089c` | **INT_LESS** | `(unique, 0x2000, 1)` | `(register, 0x4000, 4), (unique, 0x22f00, 4)` | Unsigned integer less-than (<) |
| 851 | `0x65089c` | **CBRANCH** | `` | `(ram, 0x6508c8, 1), (unique, 0x2000, 1)` | Conditional branch based on boolean condition |
| 852 | `0x6508a8` | **INT_EQUAL** | `(unique, 0x30c00, 1)` | `(unique, 0x10000140, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 853 | `0x6508a8` | **CBRANCH** | `` | `(ram, 0x6508c8, 1), (unique, 0x30c00, 1)` | Conditional branch based on boolean condition |
| 854 | `0x6508a8` | **INT_AND** | `(unique, 0x10000140, 1)` | `(ram, 0xd45afc, 1), (const, 0x1, 1)` | Bitwise AND |
| 855 | `0x6508b0` | **COPY** | `(ram, 0xd45afc, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 856 | `0x6508c4` | **CALL** | `` | `(ram, 0x32ef70, 8), (unique, 0x10000207, 8), (const, 0x3f800000, 4), ...` | Direct function call |
| 857 | `0x6508c4` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 858 | `0x6508c4` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 859 | `0x6508c4` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 860 | `0x6508c4` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 861 | `0x6508c4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 862 | `0x6508c4` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 863 | `0x6508c4` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 864 | `0x6508c4` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 865 | `0x6508c4` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 866 | `0x6508c4` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 867 | `0x6508c4` | **INDIRECT** | `(ram, 0xd436a8, 4)` | `(ram, 0xd436a8, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 868 | `0x6508c4` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 869 | `0x6508c4` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 870 | `0x6508c4` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 871 | `0x6508c4` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 872 | `0x6508c4` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x350, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 873 | `0x6508c4` | **PTRSUB** | `(unique, 0x10000207, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 874 | `0x6508c8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x327020, 8)` | Direct function call |
| 875 | `0x6508c8` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 876 | `0x6508c8` | **MULTIEQUAL** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (ram, 0xd45afc, 1), (ram, 0xd45afc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 877 | `0x6508c8` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 878 | `0x6508c8` | **MULTIEQUAL** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (ram, 0xd45b00, 1), (ram, 0xd45b00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 879 | `0x6508c8` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 880 | `0x6508c8` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 881 | `0x6508c8` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 882 | `0x6508c8` | **MULTIEQUAL** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (ram, 0xca8920, 4), (ram, 0xca8920, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 883 | `0x6508c8` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 884 | `0x6508c8` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 885 | `0x6508c8` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 886 | `0x6508c8` | **MULTIEQUAL** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (ram, 0xca8928, 1), (ram, 0xca8928, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 887 | `0x6508c8` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 888 | `0x6508c8` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 889 | `0x6508c8` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 890 | `0x6508c8` | **MULTIEQUAL** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (ram, 0xcdc584, 4), (ram, 0xcdc584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 891 | `0x6508c8` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 892 | `0x6508c8` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 893 | `0x6508c8` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 894 | `0x6508c8` | **MULTIEQUAL** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 895 | `0x6508c8` | **INDIRECT** | `(ram, 0xd436a8, 4)` | `(ram, 0xd436a8, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 896 | `0x6508c8` | **MULTIEQUAL** | `(ram, 0xd436a8, 4)` | `(ram, 0xd436a8, 4), (ram, 0xd436a8, 4), (ram, 0xd436a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 897 | `0x6508c8` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 898 | `0x6508c8` | **MULTIEQUAL** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (ram, 0xd436ac, 4), (ram, 0xd436ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 899 | `0x6508c8` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 900 | `0x6508c8` | **MULTIEQUAL** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (ram, 0xd436bc, 4), (ram, 0xd436bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 901 | `0x6508c8` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 902 | `0x6508c8` | **MULTIEQUAL** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (ram, 0xd4459c, 4), (ram, 0xd4459c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 903 | `0x6508c8` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 904 | `0x6508c8` | **MULTIEQUAL** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (ram, 0xd445a0, 4), (ram, 0xd445a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 905 | `0x6508c8` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x352, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 906 | `0x6508c8` | **MULTIEQUAL** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 907 | `0x6508cc` | **CBRANCH** | `` | `(ram, 0x650968, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 908 | `0x6508e0` | **COPY** | `(ram, 0xd1fe80, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 909 | `0x6508ec` | **COPY** | `(ram, 0xca8928, 1)` | `(const, 0x1, 1)` | Direct copy/assignment of a value |
| 910 | `0x6508f0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xd45b00, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 911 | `0x6508f0` | **CBRANCH** | `` | `(ram, 0x650920, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 912 | `0x650900` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x322fd0, 8), (unique, 0x1000020f, 8)` | Direct function call |
| 913 | `0x650900` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 914 | `0x650900` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 915 | `0x650900` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 916 | `0x650900` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 917 | `0x650900` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 918 | `0x650900` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 919 | `0x650900` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 920 | `0x650900` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 921 | `0x650900` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 922 | `0x650900` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 923 | `0x650900` | **INDIRECT** | `(ram, 0xd436a8, 4)` | `(ram, 0xd436a8, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 924 | `0x650900` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 925 | `0x650900` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 926 | `0x650900` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 927 | `0x650900` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 928 | `0x650900` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x370, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 929 | `0x650900` | **PTRSUB** | `(unique, 0x1000020f, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 930 | `0x65090c` | **INT_ZEXT** | `(unique, 0x2b9700, 8)` | `(register, 0x4000, 4)` | Zero-extend integer to a larger bit-width |
| 931 | `0x65090c` | **INT2FLOAT** | `(register, 0x5000, 4)` | `(unique, 0x2b9700, 8)` | P-code operation |
| 932 | `0x650910` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (const, 0x447a0000, 4)` | Floating-point division |
| 933 | `0x65091c` | **CALL** | `` | `(ram, 0x32c300, 8), (unique, 0x10000217, 8)` | Direct function call |
| 934 | `0x65091c` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 935 | `0x65091c` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 936 | `0x65091c` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 937 | `0x65091c` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 938 | `0x65091c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 939 | `0x65091c` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 940 | `0x65091c` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 941 | `0x65091c` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 942 | `0x65091c` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 943 | `0x65091c` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 944 | `0x65091c` | **INDIRECT** | `(ram, 0xd436a8, 4)` | `(ram, 0xd436a8, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 945 | `0x65091c` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(register, 0x5000, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 946 | `0x65091c` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 947 | `0x65091c` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 948 | `0x65091c` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 949 | `0x65091c` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x383, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 950 | `0x65091c` | **PTRSUB** | `(unique, 0x10000217, 8)` | `(const, 0x0, 8), (const, 0xcba8d0, 8)` | Pointer subtraction or struct field offset access |
| 951 | `0x650920` | **MULTIEQUAL** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (ram, 0xd45afc, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 952 | `0x650920` | **MULTIEQUAL** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (ram, 0xd45b00, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 953 | `0x650920` | **MULTIEQUAL** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 954 | `0x650920` | **MULTIEQUAL** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (ram, 0xca8920, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 955 | `0x650920` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 956 | `0x650920` | **MULTIEQUAL** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (ram, 0xca8928, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 957 | `0x650920` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 958 | `0x650920` | **MULTIEQUAL** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (ram, 0xcdc584, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 959 | `0x650920` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 960 | `0x650920` | **MULTIEQUAL** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2)` | SSA phi-node: merge values from multiple control-flow paths |
| 961 | `0x650920` | **MULTIEQUAL** | `(ram, 0xd436a8, 4)` | `(ram, 0xd436a8, 4), (ram, 0xd436a8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 962 | `0x650920` | **MULTIEQUAL** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (ram, 0xd436ac, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 963 | `0x650920` | **MULTIEQUAL** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (ram, 0xd436bc, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 964 | `0x650920` | **MULTIEQUAL** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (ram, 0xd4459c, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 965 | `0x650920` | **MULTIEQUAL** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (ram, 0xd445a0, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 966 | `0x650920` | **MULTIEQUAL** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 967 | `0x650924` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0xffffffff, 4)` | Direct function call |
| 968 | `0x650924` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 969 | `0x650924` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 970 | `0x650924` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 971 | `0x650924` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 972 | `0x650924` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 973 | `0x650924` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 974 | `0x650924` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 975 | `0x650924` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 976 | `0x650924` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 977 | `0x650924` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 978 | `0x650924` | **INDIRECT** | `(ram, 0xd436a8, 4)` | `(ram, 0xd436a8, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 979 | `0x650924` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 980 | `0x650924` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 981 | `0x650924` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 982 | `0x650924` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 983 | `0x650924` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x386, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 984 | `0x650930` | **LOAD** | `(register, 0x4048, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 985 | `0x650930` | **PTRSUB** | `(unique, 0x100002ff, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 986 | `0x650930` | **PTRSUB** | `(unique, 0x1000046f, 8)` | `(unique, 0x100002ff, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 987 | `0x650930` | **PTRSUB** | `(unique, 0x1000050f, 8)` | `(unique, 0x1000046f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 988 | `0x650930` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000050f, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 989 | `0x65093c` | **INT_ZEXT** | `(register, 0x4040, 8)` | `(ram, 0xcdcae8, 1)` | Zero-extend integer to a larger bit-width |
| 990 | `0x650944` | **INT_OR** | `(register, 0x4048, 8)` | `(unique, 0x10000636, 8), (const, 0x80, 8)` | Bitwise OR |
| 991 | `0x650944` | **CAST** | `(unique, 0x10000636, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 992 | `0x650948` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc200, 8), (unique, 0x1000063e, 8)` | Store value to memory address |
| 993 | `0x650948` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 994 | `0x650948` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 995 | `0x650948` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 996 | `0x650948` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 997 | `0x650948` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 998 | `0x650948` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 999 | `0x650948` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1000 | `0x650948` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1001 | `0x650948` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1002 | `0x650948` | **INDIRECT** | `(ram, 0xd436a8, 4)` | `(ram, 0xd436a8, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1003 | `0x650948` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1004 | `0x650948` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1005 | `0x650948` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1006 | `0x650948` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1007 | `0x650948` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x395, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1008 | `0x650948` | **PTRSUB** | `(unique, 0x1000030f, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1009 | `0x650948` | **PTRSUB** | `(unique, 0x1000047f, 8)` | `(unique, 0x1000030f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1010 | `0x650948` | **PTRSUB** | `(unique, 0x1000051f, 8)` | `(unique, 0x1000047f, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 1011 | `0x650948` | **PTRSUB** | `(unique, 0xc200, 8)` | `(unique, 0x1000051f, 8), (const, 0x28, 8)` | Pointer subtraction or struct field offset access |
| 1012 | `0x650948` | **CAST** | `(unique, 0x1000063e, 8)` | `(register, 0x4048, 8)` | Type cast without changing bit representation |
| 1013 | `0x650958` | **PTRSUB** | `(unique, 0x1000022f, 8)` | `(const, 0x0, 8), (const, 0xcdc738, 8)` | Pointer subtraction or struct field offset access |
| 1014 | `0x650958` | **PTRADD** | `(register, 0x4040, 8)` | `(unique, 0x1000022f, 8), (register, 0x4040, 8), (const, 0x1d8, 8)` | Pointer arithmetic with element-size scaling |
| 1015 | `0x650964` | **CALL** | `` | `(ram, 0x320e80, 8), (register, 0x4040, 8), (const, 0x0, 1), (const, 0...` | Direct function call |
| 1016 | `0x650964` | **INDIRECT** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1017 | `0x650964` | **INDIRECT** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1018 | `0x650964` | **INDIRECT** | `(stack, 0xffffffffffffff8c, 4)` | `(stack, 0xffffffffffffff8c, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1019 | `0x650964` | **INDIRECT** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1020 | `0x650964` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1021 | `0x650964` | **INDIRECT** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1022 | `0x650964` | **INDIRECT** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1023 | `0x650964` | **INDIRECT** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1024 | `0x650964` | **INDIRECT** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1025 | `0x650964` | **INDIRECT** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1026 | `0x650964` | **INDIRECT** | `(ram, 0xd436a8, 4)` | `(ram, 0xd436a8, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1027 | `0x650964` | **INDIRECT** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1028 | `0x650964` | **INDIRECT** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1029 | `0x650964` | **INDIRECT** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1030 | `0x650964` | **INDIRECT** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1031 | `0x650964` | **INDIRECT** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (const, 0x3a3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 1032 | `0x650968` | **MULTIEQUAL** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1), (ram, 0xd45afc, 1), (ram, 0xd45afc, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1033 | `0x650968` | **MULTIEQUAL** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1), (ram, 0xd45b00, 1), (ram, 0xd45b00, 1), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1034 | `0x650968` | **MULTIEQUAL** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4), (ram, 0xca8920, 4), (ram, 0xca8920, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1035 | `0x650968` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1036 | `0x650968` | **MULTIEQUAL** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1), (ram, 0xca8928, 1), (ram, 0xca8928, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1037 | `0x650968` | **MULTIEQUAL** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1038 | `0x650968` | **MULTIEQUAL** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4), (ram, 0xcdc584, 4), (ram, 0xcdc584, 4), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1039 | `0x650968` | **MULTIEQUAL** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 1040 | `0x650968` | **MULTIEQUAL** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1041 | `0x650968` | **MULTIEQUAL** | `(ram, 0xd436a8, 4)` | `(ram, 0xd436a8, 4), (ram, 0xd436a8, 4), (ram, 0xd436a8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1042 | `0x650968` | **MULTIEQUAL** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4), (ram, 0xd436ac, 4), (ram, 0xd436ac, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1043 | `0x650968` | **MULTIEQUAL** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4), (ram, 0xd436bc, 4), (ram, 0xd436bc, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1044 | `0x650968` | **MULTIEQUAL** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4), (ram, 0xd4459c, 4), (ram, 0xd4459c, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1045 | `0x650968` | **MULTIEQUAL** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4), (ram, 0xd445a0, 4), (ram, 0xd445a0, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1046 | `0x650968` | **MULTIEQUAL** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 1047 | `0x650988` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 1048 | `0x650988` | **COPY** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1)` | Direct copy/assignment of a value |
| 1049 | `0x650988` | **COPY** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1)` | Direct copy/assignment of a value |
| 1050 | `0x650988` | **COPY** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4)` | Direct copy/assignment of a value |
| 1051 | `0x650988` | **COPY** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1)` | Direct copy/assignment of a value |
| 1052 | `0x650988` | **COPY** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1)` | Direct copy/assignment of a value |
| 1053 | `0x650988` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 1054 | `0x650988` | **COPY** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4)` | Direct copy/assignment of a value |
| 1055 | `0x650988` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 1056 | `0x650988` | **COPY** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2)` | Direct copy/assignment of a value |
| 1057 | `0x650988` | **COPY** | `(ram, 0xd436a8, 4)` | `(ram, 0xd436a8, 4)` | Direct copy/assignment of a value |
| 1058 | `0x650988` | **COPY** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4)` | Direct copy/assignment of a value |
| 1059 | `0x650988` | **COPY** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4)` | Direct copy/assignment of a value |
| 1060 | `0x650988` | **COPY** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4)` | Direct copy/assignment of a value |
| 1061 | `0x650988` | **COPY** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4)` | Direct copy/assignment of a value |
| 1062 | `0x650988` | **COPY** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4)` | Direct copy/assignment of a value |
| 1063 | `0x650988` | **COPY** | `(ram, 0xd45afc, 1)` | `(ram, 0xd45afc, 1)` | Direct copy/assignment of a value |
| 1064 | `0x650988` | **COPY** | `(ram, 0xd45b00, 1)` | `(ram, 0xd45b00, 1)` | Direct copy/assignment of a value |
| 1065 | `0x650988` | **COPY** | `(ram, 0xca8920, 4)` | `(ram, 0xca8920, 4)` | Direct copy/assignment of a value |
| 1066 | `0x650988` | **COPY** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1)` | Direct copy/assignment of a value |
| 1067 | `0x650988` | **COPY** | `(ram, 0xca8928, 1)` | `(ram, 0xca8928, 1)` | Direct copy/assignment of a value |
| 1068 | `0x650988` | **COPY** | `(ram, 0xcba92f, 1)` | `(ram, 0xcba92f, 1)` | Direct copy/assignment of a value |
| 1069 | `0x650988` | **COPY** | `(ram, 0xcdc584, 4)` | `(ram, 0xcdc584, 4)` | Direct copy/assignment of a value |
| 1070 | `0x650988` | **COPY** | `(ram, 0xcdcae8, 1)` | `(ram, 0xcdcae8, 1)` | Direct copy/assignment of a value |
| 1071 | `0x650988` | **COPY** | `(ram, 0xd1fe80, 2)` | `(ram, 0xd1fe80, 2)` | Direct copy/assignment of a value |
| 1072 | `0x650988` | **COPY** | `(ram, 0xd436a8, 4)` | `(ram, 0xd436a8, 4)` | Direct copy/assignment of a value |
| 1073 | `0x650988` | **COPY** | `(ram, 0xd436ac, 4)` | `(ram, 0xd436ac, 4)` | Direct copy/assignment of a value |
| 1074 | `0x650988` | **COPY** | `(ram, 0xd436bc, 4)` | `(ram, 0xd436bc, 4)` | Direct copy/assignment of a value |
| 1075 | `0x650988` | **COPY** | `(ram, 0xd4459c, 4)` | `(ram, 0xd4459c, 4)` | Direct copy/assignment of a value |
| 1076 | `0x650988` | **COPY** | `(ram, 0xd445a0, 4)` | `(ram, 0xd445a0, 4)` | Direct copy/assignment of a value |
| 1077 | `0x650988` | **COPY** | `(ram, 0xd45ae8, 4)` | `(ram, 0xd45ae8, 4)` | Direct copy/assignment of a value |
| 1078 | `0x650988` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| CBRANCH | Conditional branch based on boolean condition |
| RETURN | Return from current function |
| COPY | Direct copy/assignment of a value |
| INT_SUB | Integer subtraction |
| INT_LESS | Unsigned integer less-than (<) |
| INT_EQUAL | Integer equality comparison (==) |
| INT_ADD | Integer addition |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| BRANCH | Unconditional jump to target address |
| FLOAT_DIV | Floating-point division |
| FLOAT_ADD | Floating-point addition |
| FLOAT_MULT | Floating-point multiplication |
| TRUNC | P-code operation |
| INT_SLESS | Signed integer less-than (<) |
| LOAD | Load value from memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| INT_LESSEQUAL | Unsigned integer less-than-or-equal (<=) |
| INT_SEXT | Sign-extend integer to a larger bit-width |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |
| FLOAT_LESS | Floating-point less-than |
| FLOAT_NEG | Floating-point negation (unary minus) |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| INT_AND | Bitwise AND |
| INT2FLOAT | P-code operation |
| INT_OR | Bitwise OR |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| iVar2 | (register, 0x4000, 4) | ? | — | 256 | 257 | 1 |
| iVar2 | (register, 0x4000, 4) | ? | — | 758 | 759 | 1 |
| bVar1 | (unique, 0x100000fc, 1) | ? | — | 3261 | 4116 | 855 |
| bVar1 | (unique, 0x100000fd, 1) | ? | — | 3262 | 4116 | 854 |
| bVar1 | (unique, 0x10000168, 1) | ? | — | 427 | 4116 | 3689 |
| bVar1 | (register, 0x4000, 1) | ? | — | 850 | 855 | 5 |
| local_74 | (unique, 0x1000016b, 4) | ? | — | 3491 | 4119 | 628 |
| local_74 | (unique, 0x100005d2, 4) | ? | — | 3494 | 4971 | 1477 |
| local_74 | (unique, 0x100005d6, 4) | ? | — | 3510 | 4972 | 1462 |
| local_74 | (unique, 0x100005da, 4) | ? | — | 3510 | 4973 | 1463 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3483 | 3483 | 0 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3483 | 3523 | 40 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3484 | 3485 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3485 | 3486 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3486 | 3521 | 35 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3487 | 3488 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3488 | 3489 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3489 | 3521 | 32 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3521 | 3523 | 2 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3517 | 3523 | 6 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3490 | 4119 | 629 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3490 | 3513 | 23 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3513 | 4119 | 606 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3491 | 3512 | 21 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3512 | 3518 | 6 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3492 | 3519 | 27 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3492 | 3493 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3493 | 3519 | 26 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3514 | 3519 | 5 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3511 | 3515 | 4 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 688 | 4972 | 4284 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 698 | 3511 | 2813 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3511 | 3515 | 4 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3495 | 3514 | 19 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3495 | 3496 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3496 | 3509 | 13 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3497 | 3509 | 12 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3498 | 3508 | 10 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3498 | 3509 | 11 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3499 | 3500 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3500 | 3508 | 8 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3501 | 3508 | 7 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3501 | 3502 | 1 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | ? | — | 3502 | 3502 | 0 |
| uVar8 | (register, 0x40b0, 4) | ? | — | 356 | 808 | 452 |
| pfVar7 | (register, 0x40a8, 8) | ? | — | 640 | 4900 | 4260 |
| uVar6 | (register, 0x4040, 8) | ? | — | 912 | 4850 | 3938 |
| iVar5 | (unique, 0x100005ca, 4) | ? | — | 3277 | 4969 | 1692 |
| iVar5 | (unique, 0x100005ce, 4) | ? | — | 3276 | 4970 | 1694 |
| iVar5 | (register, 0x4040, 4) | ? | — | 3276 | 3277 | 1 |
| iVar5 | (register, 0x4040, 4) | ? | — | 726 | 3277 | 2551 |
| pCVar4 | (register, 0x4000, 8) | ? | — | 902 | 4848 | 3946 |
| pText | (register, 0x4000, 8) | ? | — | 539 | 564 | 25 |
| this | (unique, 0x1000015f, 8) | ? | — | 449 | 4114 | 3665 |
| this | (register, 0x4000, 8) | ? | — | 935 | 4114 | 3179 |
| this | (register, 0x4000, 8) | ? | — | 423 | 4114 | 3691 |
| UVar3 | (register, 0x4000, 4) | ? | — | 804 | 822 | 18 |
| UVar3 | (register, 0x4000, 4) | ? | — | 880 | 884 | 4 |
| fVar12 | (register, 0x5020, 4) | ? | — | 688 | 4973 | 4285 |
| fVar12 | (register, 0x5020, 4) | ? | — | 670 | 2461 | 1791 |
| fVar12 | (register, 0x5020, 4) | ? | — | 698 | 712 | 14 |
| fVar12 | (register, 0x5140, 4) | ? | — | 640 | 4971 | 4331 |
| lVar11 | (register, 0x40e0, 8) | ? | — | 621 | 4866 | 4245 |
| pbVar10 | (unique, 0x23700, 8) | ? | — | 2183 | 4831 | 2648 |
| pbVar10 | (unique, 0x23700, 8) | ? | — | 467 | 2183 | 1716 |
| pbVar10 | (register, 0x40c8, 8) | ? | — | 374 | 4978 | 4604 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 460 | 2173 | 1713 |
| lVar9 | (unique, 0x23700, 8) | ? | — | 722 | 2177 | 1455 |
| lVar9 | (register, 0x40b8, 8) | ? | — | 460 | 2173 | 1713 |
| lVar9 | (register, 0x40b8, 8) | ? | — | 363 | 2173 | 1810 |
| lVar9 | (register, 0x40c0, 8) | ? | — | 722 | 4836 | 4114 |
| lVar9 | (register, 0x40c0, 8) | ? | — | 604 | 2177 | 1573 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| bVar1 | (unique, 0x10000168, 1) | 0x6506f8 | CBRANCH@0x6506cc |
| local_74 | (unique, 0x1000016b, 4) | 0x6506f8 | INDIRECT@0x6506e4, MULTIEQUAL@0x6506fc, MULTIEQUAL@0x6506fc, MULTIEQUAL@0x6506fc, MULTI... |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x650604 | MULTIEQUAL@0x650614 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x650614 | MULTIEQUAL@0x65068c, MULTIEQUAL@0x650710 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x65068c | INDIRECT@0x6506b8, MULTIEQUAL@0x6506c0, MULTIEQUAL@0x6506f8 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x6506c0 | MULTIEQUAL@0x6506f8 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x6506fc | MULTIEQUAL@0x65068c, MULTIEQUAL@0x650710 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x650710 | INDIRECT@0x650758, MULTIEQUAL@0x65078c, MULTIEQUAL@0x65078c |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x65078c | MULTIEQUAL@0x6507c4, MULTIEQUAL@0x650834 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x6507c4 | MULTIEQUAL@0x650828 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x65080c | FLOAT_NEG@0x650810, STORE@0x650818, STORE@0x650820, STORE@0x650824, STORE@0x650824, MUL... |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x650828 | MULTIEQUAL@0x6507c4, MULTIEQUAL@0x650834 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x650834 | INDIRECT@0x650850 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x6508c8 | INDIRECT@0x6508c8 |
| local_74 | (stack, 0xffffffffffffff8c, 4) | 0x650920 | INDIRECT@0x650924 |
| iVar5 | (register, 0x4040, 4) | 0x6507c4 | MULTIEQUAL@0x650828 |
| iVar5 | (register, 0x4040, 4) | 0x650828 | MULTIEQUAL@0x6507c4, INT_SEXT@0x65082c |
| this | (unique, 0x1000015f, 8) | 0x6506f8 | INT_NOTEQUAL@0x6506f8, CALL@0x6506e4 |
| fVar12 | (register, 0x5020, 4) | 0x6507fc | FLOAT_LESS@0x650800, COPY@0x650808 |
| pbVar10 | (register, 0x40c8, 8) | 0x65068c | LOAD@0x65068c, PTRADD@0x650694, PTRADD@0x6506a0, PTRADD@0x6506a8, CAST@0x6506bc, PTRADD... |
| lVar9 | (register, 0x40b8, 8) | 0x65068c | INT_ADD@0x650700 |
| lVar9 | (register, 0x40c0, 8) | 0x6507c4 | PTRADD@0x6507c4, INT_ADD@0x650828 |

### SSA Def-Use Graph

Nodes: 72 | Edges: 199

## Decompiler AST

Nodes: 2210 | Edges: 2209

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x650520 | — |
| block_1 | BlockNode | B1 | 0x650564 | — |
| block_2 | BlockNode | B2 | 0x65056c | — |
| block_3 | BlockNode | B3 | 0x650968 | — |
| block_4 | BlockNode | B4 | 0x65059c | — |
| block_5 | BlockNode | B5 | 0x6505b4 | — |
| block_6 | BlockNode | B6 | 0x65060c | — |
| block_7 | BlockNode | B7 | 0x6505bc | — |
| block_8 | BlockNode | B8 | 0x6505c4 | — |
| block_9 | BlockNode | B9 | 0x6505e4 | — |
| block_10 | BlockNode | B10 | 0x650604 | — |
| block_11 | BlockNode | B11 | 0x650614 | — |
| block_12 | BlockNode | B12 | 0x650624 | — |
| block_13 | BlockNode | B13 | 0x650674 | — |
| block_14 | BlockNode | B14 | 0x65068c | — |
| block_15 | BlockNode | B15 | 0x650694 | — |
| block_16 | BlockNode | B16 | 0x6506a0 | — |
| block_17 | BlockNode | B17 | 0x6506a8 | — |
| block_18 | BlockNode | B18 | 0x6506b8 | — |
| block_19 | BlockNode | B19 | 0x6506c0 | — |
| block_20 | BlockNode | B20 | 0x6506f0 | — |
| block_21 | BlockNode | B21 | 0x6506f8 | — |
| block_22 | BlockNode | B22 | 0x6506cc | — |
| block_23 | BlockNode | B23 | 0x6506d0 | — |
| block_24 | BlockNode | B24 | 0x6506dc | — |
| block_25 | BlockNode | B25 | 0x6506e4 | — |
| block_26 | BlockNode | B26 | 0x6506fc | — |
| block_27 | BlockNode | B27 | 0x650710 | — |
| block_28 | BlockNode | B28 | 0x650730 | — |
| block_29 | BlockNode | B29 | 0x650744 | — |
| block_30 | BlockNode | B30 | 0x65078c | — |
| block_31 | BlockNode | B31 | 0x6507a0 | — |
| block_32 | BlockNode | B32 | 0x6507c4 | — |
| block_33 | BlockNode | B33 | 0x6507d8 | — |
| block_34 | BlockNode | B34 | 0x6507f8 | — |
| block_35 | BlockNode | B35 | 0x6507fc | — |
| block_36 | BlockNode | B36 | 0x650804 | — |
| block_37 | BlockNode | B37 | 0x65080c | — |
| block_38 | BlockNode | B38 | 0x650828 | — |
| block_39 | BlockNode | B39 | 0x650834 | — |
| block_40 | BlockNode | B40 | 0x650840 | — |
| block_41 | BlockNode | B41 | 0x650858 | — |
| block_42 | BlockNode | B42 | 0x65087c | — |
| block_43 | BlockNode | B43 | 0x650888 | — |
| block_44 | BlockNode | B44 | 0x6508a0 | — |
| block_45 | BlockNode | B45 | 0x6508ac | — |
| block_46 | BlockNode | B46 | 0x6508c8 | — |
| block_47 | BlockNode | B47 | 0x6508d0 | — |
| block_48 | BlockNode | B48 | 0x6508f4 | — |
| block_49 | BlockNode | B49 | 0x650920 | — |
| block_50 | BlockNode | B50 | 0x650968 | — |
| stmt_0 | StmtNode | call | 0x65054c | 0 |
| expr_1 | ExprNode | None (ram, 0x320530, 8), (unique, 0x10000247, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x65054c | 1 |
| expr_3 | ExprNode | (ram, 0xd45afc, 1) (ram, 0xd45afc, 1), (const, 0x35, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x65054c | 2 |
| expr_5 | ExprNode | (ram, 0xd45b00, 1) (ram, 0xd45b00, 1), (const, 0x35, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x65054c | 3 |
| expr_7 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x35, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x65054c | 4 |
| expr_9 | ExprNode | (ram, 0xca8920, 4) (ram, 0xca8920, 4), (const, 0x35, 4) | — | — |
| stmt_10 | StmtNode | assignment | 0x65054c | 5 |
| expr_11 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x35, 4) | — | — |
| stmt_12 | StmtNode | assignment | 0x65054c | 6 |
| expr_13 | ExprNode | (ram, 0xca8928, 1) (ram, 0xca8928, 1), (const, 0x35, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x65054c | 7 |
| expr_15 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x35, 4) | — | — |
| stmt_16 | StmtNode | assignment | 0x65054c | 8 |
| expr_17 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (const, 0x35, 4) | — | — |
| stmt_18 | StmtNode | assignment | 0x65054c | 9 |
| expr_19 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x35, 4) | — | — |
| stmt_20 | StmtNode | assignment | 0x65054c | 10 |
| expr_21 | ExprNode | (ram, 0xd1fe80, 2) (ram, 0xd1fe80, 2), (const, 0x35, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x65054c | 11 |
| expr_23 | ExprNode | (ram, 0xd436a8, 4) (ram, 0xd436a8, 4), (const, 0x35, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x65054c | 12 |
| expr_25 | ExprNode | (ram, 0xd436ac, 4) (ram, 0xd436ac, 4), (const, 0x35, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x65054c | 13 |
| expr_27 | ExprNode | (ram, 0xd436bc, 4) (ram, 0xd436bc, 4), (const, 0x35, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x65054c | 14 |
| expr_29 | ExprNode | (ram, 0xd4459c, 4) (ram, 0xd4459c, 4), (const, 0x35, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x65054c | 15 |
| expr_31 | ExprNode | (ram, 0xd445a0, 4) (ram, 0xd445a0, 4), (const, 0x35, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x65054c | 16 |
| expr_33 | ExprNode | (ram, 0xd45ae8, 4) (ram, 0xd45ae8, 4), (const, 0x35, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x65054c | 17 |
| expr_35 | ExprNode | (unique, 0x10000247, 8) (const, 0x0, 8), (const, 0xd436b0, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x65055c | 18 |
| expr_37 | ExprNode | (register, 0x108, 1) (ram, 0xca8920, 4), (const, 0x2, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x650560 | 19 |
| expr_39 | ExprNode | None (ram, 0x65059c, 1), (register, 0x108, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x650564 | 20 |
| expr_41 | ExprNode | (register, 0x108, 1) (ram, 0xca8920, 4), (const, 0x1, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x650568 | 21 |
| expr_43 | ExprNode | None (ram, 0x650968, 1), (register, 0x108, 1) | — | — |
| stmt_44 | StmtNode | call | 0x65056c | 22 |
| expr_45 | ExprNode | None (ram, 0x326440, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x65056c | 23 |
| expr_47 | ExprNode | (ram, 0xd45afc, 1) (ram, 0xd45afc, 1), (const, 0x54, 4) | — | — |
| stmt_48 | StmtNode | assignment | 0x65056c | 24 |
| expr_49 | ExprNode | (ram, 0xd45b00, 1) (ram, 0xd45b00, 1), (const, 0x54, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x65056c | 25 |
| expr_51 | ExprNode | (ram, 0xca8920, 4) (ram, 0xca8920, 4), (const, 0x54, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x65056c | 26 |
| expr_53 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x54, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x65056c | 27 |
| expr_55 | ExprNode | (ram, 0xca8928, 1) (ram, 0xca8928, 1), (const, 0x54, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x65056c | 28 |
| expr_57 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x54, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x65056c | 29 |
| expr_59 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (const, 0x54, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x65056c | 30 |
| expr_61 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x54, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x65056c | 31 |
| expr_63 | ExprNode | (ram, 0xd1fe80, 2) (ram, 0xd1fe80, 2), (const, 0x54, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x65056c | 32 |
| expr_65 | ExprNode | (ram, 0xd436a8, 4) (ram, 0xd436a8, 4), (const, 0x54, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x65056c | 33 |
| expr_67 | ExprNode | (ram, 0xd436ac, 4) (ram, 0xd436ac, 4), (const, 0x54, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x65056c | 34 |
| expr_69 | ExprNode | (ram, 0xd436bc, 4) (ram, 0xd436bc, 4), (const, 0x54, 4) | — | — |
| stmt_70 | StmtNode | assignment | 0x65056c | 35 |
| expr_71 | ExprNode | (ram, 0xd4459c, 4) (ram, 0xd4459c, 4), (const, 0x54, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x65056c | 36 |
| expr_73 | ExprNode | (ram, 0xd445a0, 4) (ram, 0xd445a0, 4), (const, 0x54, 4) | — | — |
| stmt_74 | StmtNode | assignment | 0x65056c | 37 |
| expr_75 | ExprNode | (ram, 0xd45ae8, 4) (ram, 0xd45ae8, 4), (const, 0x54, 4) | — | — |
| stmt_76 | StmtNode | call | 0x650570 | 38 |
| expr_77 | ExprNode | None (ram, 0x32fe60, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x650570 | 39 |
| expr_79 | ExprNode | (ram, 0xd45afc, 1) (ram, 0xd45afc, 1), (const, 0x56, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x650570 | 40 |
| expr_81 | ExprNode | (ram, 0xd45b00, 1) (ram, 0xd45b00, 1), (const, 0x56, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x650570 | 41 |
| expr_83 | ExprNode | (ram, 0xca8920, 4) (ram, 0xca8920, 4), (const, 0x56, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x650570 | 42 |
| expr_85 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x56, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x650570 | 43 |
| expr_87 | ExprNode | (ram, 0xca8928, 1) (ram, 0xca8928, 1), (const, 0x56, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x650570 | 44 |
| expr_89 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x56, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x650570 | 45 |
| expr_91 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (const, 0x56, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x650570 | 46 |
| expr_93 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x56, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x650570 | 47 |
| expr_95 | ExprNode | (ram, 0xd1fe80, 2) (ram, 0xd1fe80, 2), (const, 0x56, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x650570 | 48 |
| expr_97 | ExprNode | (ram, 0xd436a8, 4) (ram, 0xd436a8, 4), (const, 0x56, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x650570 | 49 |
| expr_99 | ExprNode | (ram, 0xd436ac, 4) (ram, 0xd436ac, 4), (const, 0x56, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x650570 | 50 |
| expr_101 | ExprNode | (ram, 0xd436bc, 4) (ram, 0xd436bc, 4), (const, 0x56, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x650570 | 51 |
| expr_103 | ExprNode | (ram, 0xd4459c, 4) (ram, 0xd4459c, 4), (const, 0x56, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x650570 | 52 |
| expr_105 | ExprNode | (ram, 0xd445a0, 4) (ram, 0xd445a0, 4), (const, 0x56, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x650570 | 53 |
| expr_107 | ExprNode | (ram, 0xd45ae8, 4) (ram, 0xd45ae8, 4), (const, 0x56, 4) | — | — |
| stmt_108 | StmtNode | call | 0x650574 | 54 |
| expr_109 | ExprNode | None (ram, 0x64f780, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x650574 | 55 |
| expr_111 | ExprNode | (ram, 0xd45afc, 1) (ram, 0xd45afc, 1), (const, 0x58, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x650574 | 56 |
| expr_113 | ExprNode | (ram, 0xd45b00, 1) (ram, 0xd45b00, 1), (const, 0x58, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x650574 | 57 |
| expr_115 | ExprNode | (ram, 0xca8920, 4) (ram, 0xca8920, 4), (const, 0x58, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x650574 | 58 |
| expr_117 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x58, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x650574 | 59 |
| expr_119 | ExprNode | (ram, 0xca8928, 1) (ram, 0xca8928, 1), (const, 0x58, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x650574 | 60 |
| expr_121 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x58, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x650574 | 61 |
| expr_123 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (const, 0x58, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x650574 | 62 |
| expr_125 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x58, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x650574 | 63 |
| expr_127 | ExprNode | (ram, 0xd1fe80, 2) (ram, 0xd1fe80, 2), (const, 0x58, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x650574 | 64 |
| expr_129 | ExprNode | (ram, 0xd436a8, 4) (ram, 0xd436a8, 4), (const, 0x58, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x650574 | 65 |
| expr_131 | ExprNode | (ram, 0xd436ac, 4) (ram, 0xd436ac, 4), (const, 0x58, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x650574 | 66 |
| expr_133 | ExprNode | (ram, 0xd436bc, 4) (ram, 0xd436bc, 4), (const, 0x58, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x650574 | 67 |
| expr_135 | ExprNode | (ram, 0xd4459c, 4) (ram, 0xd4459c, 4), (const, 0x58, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x650574 | 68 |
| expr_137 | ExprNode | (ram, 0xd445a0, 4) (ram, 0xd445a0, 4), (const, 0x58, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x650574 | 69 |
| expr_139 | ExprNode | (ram, 0xd45ae8, 4) (ram, 0xd45ae8, 4), (const, 0x58, 4) | — | — |
| stmt_140 | StmtNode | call | 0x650598 | 70 |
| expr_141 | ExprNode | None (ram, 0x32f900, 8) | — | — |
| stmt_142 | StmtNode | return | 0x650598 | 71 |
| expr_143 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_144 | StmtNode | assignment | 0x650598 | 72 |
| expr_145 | ExprNode | (ram, 0xd45afc, 1) (ram, 0xd45afc, 1), (const, 0x8d, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x650598 | 73 |
| expr_147 | ExprNode | (ram, 0xd45afc, 1) (ram, 0xd45afc, 1) | — | — |
| stmt_148 | StmtNode | assignment | 0x650598 | 74 |
| expr_149 | ExprNode | (ram, 0xd45b00, 1) (ram, 0xd45b00, 1), (const, 0x8d, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x650598 | 75 |
| expr_151 | ExprNode | (ram, 0xd45b00, 1) (ram, 0xd45b00, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x650598 | 76 |
| expr_153 | ExprNode | (ram, 0xca8920, 4) (ram, 0xca8920, 4), (const, 0x8d, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x650598 | 77 |
| expr_155 | ExprNode | (ram, 0xca8920, 4) (ram, 0xca8920, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x650598 | 78 |
| expr_157 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x8d, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x650598 | 79 |
| expr_159 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1) | — | — |
| stmt_160 | StmtNode | assignment | 0x650598 | 80 |
| expr_161 | ExprNode | (ram, 0xca8928, 1) (ram, 0xca8928, 1), (const, 0x8d, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x650598 | 81 |
| expr_163 | ExprNode | (ram, 0xca8928, 1) (ram, 0xca8928, 1) | — | — |
| stmt_164 | StmtNode | assignment | 0x650598 | 82 |
| expr_165 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x8d, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x650598 | 83 |
| expr_167 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1) | — | — |
| stmt_168 | StmtNode | assignment | 0x650598 | 84 |
| expr_169 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (const, 0x8d, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x650598 | 85 |
| expr_171 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x650598 | 86 |
| expr_173 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x8d, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x650598 | 87 |
| expr_175 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1) | — | — |
| stmt_176 | StmtNode | assignment | 0x650598 | 88 |
| expr_177 | ExprNode | (ram, 0xd1fe80, 2) (ram, 0xd1fe80, 2), (const, 0x8d, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x650598 | 89 |
| expr_179 | ExprNode | (ram, 0xd1fe80, 2) (ram, 0xd1fe80, 2) | — | — |
| stmt_180 | StmtNode | assignment | 0x650598 | 90 |
| expr_181 | ExprNode | (ram, 0xd436a8, 4) (ram, 0xd436a8, 4), (const, 0x8d, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x650598 | 91 |
| expr_183 | ExprNode | (ram, 0xd436a8, 4) (ram, 0xd436a8, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x650598 | 92 |
| expr_185 | ExprNode | (ram, 0xd436ac, 4) (ram, 0xd436ac, 4), (const, 0x8d, 4) | — | — |
| stmt_186 | StmtNode | assignment | 0x650598 | 93 |
| expr_187 | ExprNode | (ram, 0xd436ac, 4) (ram, 0xd436ac, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x650598 | 94 |
| expr_189 | ExprNode | (ram, 0xd436bc, 4) (ram, 0xd436bc, 4), (const, 0x8d, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x650598 | 95 |
| expr_191 | ExprNode | (ram, 0xd436bc, 4) (ram, 0xd436bc, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x650598 | 96 |
| expr_193 | ExprNode | (ram, 0xd4459c, 4) (ram, 0xd4459c, 4), (const, 0x8d, 4) | — | — |
| stmt_194 | StmtNode | assignment | 0x650598 | 97 |
| expr_195 | ExprNode | (ram, 0xd4459c, 4) (ram, 0xd4459c, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x650598 | 98 |
| expr_197 | ExprNode | (ram, 0xd445a0, 4) (ram, 0xd445a0, 4), (const, 0x8d, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x650598 | 99 |
| expr_199 | ExprNode | (ram, 0xd445a0, 4) (ram, 0xd445a0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x650598 | 100 |
| expr_201 | ExprNode | (ram, 0xd45ae8, 4) (ram, 0xd45ae8, 4), (const, 0x8d, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x650598 | 101 |
| expr_203 | ExprNode | (ram, 0xd45ae8, 4) (ram, 0xd45ae8, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x6505a8 | 102 |
| expr_205 | ExprNode | (unique, 0x78c00, 4) (ram, 0xd436a8, 4), (const, 0x2, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x6505ac | 103 |
| expr_207 | ExprNode | (register, 0x105, 1) (const, 0x1, 4), (unique, 0x78c00, 4) | — | — |
| stmt_208 | StmtNode | branch | 0x6505b0 | 104 |
| expr_209 | ExprNode | None (ram, 0x650604, 1), (register, 0x105, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x6505b4 | 105 |
| expr_211 | ExprNode | (register, 0x108, 1) (ram, 0xd436a8, 4), (const, 0x4, 4) | — | — |
| stmt_212 | StmtNode | branch | 0x6505b8 | 106 |
| expr_213 | ExprNode | None (ram, 0x65060c, 1), (register, 0x108, 1) | — | — |
| stmt_214 | StmtNode | assignment | 0x6505bc | 107 |
| expr_215 | ExprNode | (register, 0x108, 1) (ram, 0xd436a8, 4), (const, 0x1, 4) | — | — |
| stmt_216 | StmtNode | branch | 0x6505c0 | 108 |
| expr_217 | ExprNode | None (ram, 0x650614, 1), (register, 0x108, 1) | — | — |
| stmt_218 | StmtNode | call | 0x6505c4 | 109 |
| expr_219 | ExprNode | None (ram, 0x650340, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x6505c4 | 110 |
| expr_221 | ExprNode | (ram, 0xd45afc, 1) (ram, 0xd45afc, 1), (const, 0xf1, 4) | — | — |
| stmt_222 | StmtNode | assignment | 0x6505c4 | 111 |
| expr_223 | ExprNode | (ram, 0xd45b00, 1) (ram, 0xd45b00, 1), (const, 0xf1, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x6505c4 | 112 |
| expr_225 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xf1, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x6505c4 | 113 |
| expr_227 | ExprNode | (ram, 0xca8920, 4) (ram, 0xca8920, 4), (const, 0xf1, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x6505c4 | 114 |
| expr_229 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0xf1, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x6505c4 | 115 |
| expr_231 | ExprNode | (ram, 0xca8928, 1) (ram, 0xca8928, 1), (const, 0xf1, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x6505c4 | 116 |
| expr_233 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xf1, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x6505c4 | 117 |
| expr_235 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (const, 0xf1, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x6505c4 | 118 |
| expr_237 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xf1, 4) | — | — |
| stmt_238 | StmtNode | assignment | 0x6505c4 | 119 |
| expr_239 | ExprNode | (ram, 0xd1fe80, 2) (ram, 0xd1fe80, 2), (const, 0xf1, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x6505c4 | 120 |
| expr_241 | ExprNode | (ram, 0xd436a8, 4) (ram, 0xd436a8, 4), (const, 0xf1, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x6505c4 | 121 |
| expr_243 | ExprNode | (ram, 0xd436ac, 4) (ram, 0xd436ac, 4), (const, 0xf1, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x6505c4 | 122 |
| expr_245 | ExprNode | (ram, 0xd436bc, 4) (ram, 0xd436bc, 4), (const, 0xf1, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x6505c4 | 123 |
| expr_247 | ExprNode | (ram, 0xd4459c, 4) (ram, 0xd4459c, 4), (const, 0xf1, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x6505c4 | 124 |
| expr_249 | ExprNode | (ram, 0xd445a0, 4) (ram, 0xd445a0, 4), (const, 0xf1, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x6505c4 | 125 |
| expr_251 | ExprNode | (ram, 0xd45ae8, 4) (ram, 0xd45ae8, 4), (const, 0xf1, 4) | — | — |
| stmt_252 | StmtNode | call | 0x6505c8 | 126 |
| expr_253 | ExprNode | None (ram, 0x64f63c, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x6505c8 | 127 |
| expr_255 | ExprNode | (ram, 0xd45afc, 1) (ram, 0xd45afc, 1), (const, 0xf3, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x6505c8 | 128 |
| expr_257 | ExprNode | (ram, 0xd45b00, 1) (ram, 0xd45b00, 1), (const, 0xf3, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x6505c8 | 129 |
| expr_259 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0xf3, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x6505c8 | 130 |
| expr_261 | ExprNode | (ram, 0xca8920, 4) (ram, 0xca8920, 4), (const, 0xf3, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x6505c8 | 131 |
| expr_263 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0xf3, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x6505c8 | 132 |
| expr_265 | ExprNode | (ram, 0xca8928, 1) (ram, 0xca8928, 1), (const, 0xf3, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x6505c8 | 133 |
| expr_267 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0xf3, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x6505c8 | 134 |
| expr_269 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (const, 0xf3, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x6505c8 | 135 |
| expr_271 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0xf3, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x6505c8 | 136 |
| expr_273 | ExprNode | (ram, 0xd1fe80, 2) (ram, 0xd1fe80, 2), (const, 0xf3, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x6505c8 | 137 |
| expr_275 | ExprNode | (ram, 0xd436a8, 4) (ram, 0xd436a8, 4), (const, 0xf3, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x6505c8 | 138 |
| expr_277 | ExprNode | (ram, 0xd436ac, 4) (ram, 0xd436ac, 4), (const, 0xf3, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x6505c8 | 139 |
| expr_279 | ExprNode | (ram, 0xd436bc, 4) (ram, 0xd436bc, 4), (const, 0xf3, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x6505c8 | 140 |
| expr_281 | ExprNode | (ram, 0xd4459c, 4) (ram, 0xd4459c, 4), (const, 0xf3, 4) | — | — |
| stmt_282 | StmtNode | assignment | 0x6505c8 | 141 |
| expr_283 | ExprNode | (ram, 0xd445a0, 4) (ram, 0xd445a0, 4), (const, 0xf3, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x6505c8 | 142 |
| expr_285 | ExprNode | (ram, 0xd45ae8, 4) (ram, 0xd45ae8, 4), (const, 0xf3, 4) | — | — |
| stmt_286 | StmtNode | call | 0x6505dc | 143 |
| expr_287 | ExprNode | (register, 0x4000, 4) (ram, 0x3215b0, 8), (unique, 0x10000237, 8), (unique, 0... | — | — |
| stmt_288 | StmtNode | assignment | 0x6505dc | 144 |
| expr_289 | ExprNode | (ram, 0xd45afc, 1) (ram, 0xd45afc, 1), (const, 0x100, 4) | — | — |
| stmt_290 | StmtNode | assignment | 0x6505dc | 145 |
| expr_291 | ExprNode | (ram, 0xd45b00, 1) (ram, 0xd45b00, 1), (const, 0x100, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x6505dc | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x100, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x6505dc | 147 |
| expr_295 | ExprNode | (ram, 0xca8920, 4) (ram, 0xca8920, 4), (const, 0x100, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x6505dc | 148 |
| expr_297 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x100, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x6505dc | 149 |
| expr_299 | ExprNode | (ram, 0xca8928, 1) (ram, 0xca8928, 1), (const, 0x100, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x6505dc | 150 |
| expr_301 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x100, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x6505dc | 151 |
| expr_303 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (const, 0x100, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x6505dc | 152 |
| expr_305 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x100, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x6505dc | 153 |
| expr_307 | ExprNode | (ram, 0xd1fe80, 2) (ram, 0xd1fe80, 2), (const, 0x100, 4) | — | — |
| stmt_308 | StmtNode | assignment | 0x6505dc | 154 |
| expr_309 | ExprNode | (ram, 0xd436a8, 4) (ram, 0xd436a8, 4), (const, 0x100, 4) | — | — |
| stmt_310 | StmtNode | assignment | 0x6505dc | 155 |
| expr_311 | ExprNode | (ram, 0xd436ac, 4) (ram, 0xd436ac, 4), (const, 0x100, 4) | — | — |
| stmt_312 | StmtNode | assignment | 0x6505dc | 156 |
| expr_313 | ExprNode | (ram, 0xd436bc, 4) (ram, 0xd436bc, 4), (const, 0x100, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x6505dc | 157 |
| expr_315 | ExprNode | (ram, 0xd4459c, 4) (ram, 0xd4459c, 4), (const, 0x100, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x6505dc | 158 |
| expr_317 | ExprNode | (ram, 0xd445a0, 4) (ram, 0xd445a0, 4), (const, 0x100, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x6505dc | 159 |
| expr_319 | ExprNode | (ram, 0xd45ae8, 4) (ram, 0xd45ae8, 4), (const, 0x100, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x6505dc | 160 |
| expr_321 | ExprNode | (unique, 0x10000177, 8) (const, 0x857024, 8) | — | — |
| stmt_322 | StmtNode | assignment | 0x6505dc | 161 |
| expr_323 | ExprNode | (unique, 0x10000237, 8) (const, 0x0, 8), (const, 0xd43680, 8) | — | — |
| stmt_324 | StmtNode | assignment | 0x6505e0 | 162 |
| expr_325 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 4), (const, 0x0, 4) | — | — |
| stmt_326 | StmtNode | branch | 0x6505e0 | 163 |
| expr_327 | ExprNode | None (ram, 0x650600, 1), (unique, 0x31500, 1) | — | — |
| stmt_328 | StmtNode | call | 0x6505f0 | 164 |
| expr_329 | ExprNode | None (ram, 0x3269a0, 8), (unique, 0x100001ef, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x6505f0 | 165 |
| expr_331 | ExprNode | (ram, 0xd45afc, 1) (ram, 0xd45afc, 1), (const, 0x108, 4) | — | — |
| stmt_332 | StmtNode | assignment | 0x6505f0 | 166 |
| expr_333 | ExprNode | (ram, 0xd45b00, 1) (ram, 0xd45b00, 1), (const, 0x108, 4) | — | — |
| stmt_334 | StmtNode | assignment | 0x6505f0 | 167 |
| expr_335 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x108, 4) | — | — |
| stmt_336 | StmtNode | assignment | 0x6505f0 | 168 |
| expr_337 | ExprNode | (ram, 0xca8920, 4) (ram, 0xca8920, 4), (const, 0x108, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x6505f0 | 169 |
| expr_339 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x108, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x6505f0 | 170 |
| expr_341 | ExprNode | (ram, 0xca8928, 1) (ram, 0xca8928, 1), (const, 0x108, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x6505f0 | 171 |
| expr_343 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x108, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x6505f0 | 172 |
| expr_345 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (const, 0x108, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x6505f0 | 173 |
| expr_347 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x108, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x6505f0 | 174 |
| expr_349 | ExprNode | (ram, 0xd1fe80, 2) (ram, 0xd1fe80, 2), (const, 0x108, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x6505f0 | 175 |
| expr_351 | ExprNode | (ram, 0xd436a8, 4) (ram, 0xd436a8, 4), (const, 0x108, 4) | — | — |
| stmt_352 | StmtNode | assignment | 0x6505f0 | 176 |
| expr_353 | ExprNode | (ram, 0xd436ac, 4) (ram, 0xd436ac, 4), (const, 0x108, 4) | — | — |
| stmt_354 | StmtNode | assignment | 0x6505f0 | 177 |
| expr_355 | ExprNode | (ram, 0xd436bc, 4) (ram, 0xd436bc, 4), (const, 0x108, 4) | — | — |
| stmt_356 | StmtNode | assignment | 0x6505f0 | 178 |
| expr_357 | ExprNode | (ram, 0xd4459c, 4) (ram, 0xd4459c, 4), (const, 0x108, 4) | — | — |
| stmt_358 | StmtNode | assignment | 0x6505f0 | 179 |
| expr_359 | ExprNode | (ram, 0xd445a0, 4) (ram, 0xd445a0, 4), (const, 0x108, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x6505f0 | 180 |
| expr_361 | ExprNode | (ram, 0xd45ae8, 4) (ram, 0xd45ae8, 4), (const, 0x108, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x6505f0 | 181 |
| expr_363 | ExprNode | (unique, 0x100001ef, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_364 | StmtNode | call | 0x6505f4 | 182 |
| expr_365 | ExprNode | None (ram, 0x31d910, 8) | — | — |
| stmt_366 | StmtNode | assignment | 0x6505f4 | 183 |
| expr_367 | ExprNode | (ram, 0xd45afc, 1) (ram, 0xd45afc, 1), (const, 0x10a, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x6505f4 | 184 |
| expr_369 | ExprNode | (ram, 0xd45b00, 1) (ram, 0xd45b00, 1), (const, 0x10a, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x6505f4 | 185 |
| expr_371 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x10a, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x6505f4 | 186 |
| expr_373 | ExprNode | (ram, 0xca8920, 4) (ram, 0xca8920, 4), (const, 0x10a, 4) | — | — |
| stmt_374 | StmtNode | assignment | 0x6505f4 | 187 |
| expr_375 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x10a, 4) | — | — |
| stmt_376 | StmtNode | assignment | 0x6505f4 | 188 |
| expr_377 | ExprNode | (ram, 0xca8928, 1) (ram, 0xca8928, 1), (const, 0x10a, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x6505f4 | 189 |
| expr_379 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x10a, 4) | — | — |
| stmt_380 | StmtNode | assignment | 0x6505f4 | 190 |
| expr_381 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (const, 0x10a, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x6505f4 | 191 |
| expr_383 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x10a, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x6505f4 | 192 |
| expr_385 | ExprNode | (ram, 0xd1fe80, 2) (ram, 0xd1fe80, 2), (const, 0x10a, 4) | — | — |
| stmt_386 | StmtNode | assignment | 0x6505f4 | 193 |
| expr_387 | ExprNode | (ram, 0xd436a8, 4) (ram, 0xd436a8, 4), (const, 0x10a, 4) | — | — |
| stmt_388 | StmtNode | assignment | 0x6505f4 | 194 |
| expr_389 | ExprNode | (ram, 0xd436ac, 4) (ram, 0xd436ac, 4), (const, 0x10a, 4) | — | — |
| stmt_390 | StmtNode | assignment | 0x6505f4 | 195 |
| expr_391 | ExprNode | (ram, 0xd436bc, 4) (ram, 0xd436bc, 4), (const, 0x10a, 4) | — | — |
| stmt_392 | StmtNode | assignment | 0x6505f4 | 196 |
| expr_393 | ExprNode | (ram, 0xd4459c, 4) (ram, 0xd4459c, 4), (const, 0x10a, 4) | — | — |
| stmt_394 | StmtNode | assignment | 0x6505f4 | 197 |
| expr_395 | ExprNode | (ram, 0xd445a0, 4) (ram, 0xd445a0, 4), (const, 0x10a, 4) | — | — |
| stmt_396 | StmtNode | assignment | 0x6505f4 | 198 |
| expr_397 | ExprNode | (ram, 0xd45ae8, 4) (ram, 0xd45ae8, 4), (const, 0x10a, 4) | — | — |
| stmt_398 | StmtNode | call | 0x6505fc | 199 |
| expr_399 | ExprNode | None (ram, 0x330070, 8), (unique, 0x100001f7, 8) | — | — |
| stmt_400 | StmtNode | assignment | 0x6505fc | 200 |
| expr_401 | ExprNode | (ram, 0xd45afc, 1) (ram, 0xd45afc, 1), (const, 0x10d, 4) | — | — |
| stmt_402 | StmtNode | assignment | 0x6505fc | 201 |
| expr_403 | ExprNode | (ram, 0xd45b00, 1) (ram, 0xd45b00, 1), (const, 0x10d, 4) | — | — |
| stmt_404 | StmtNode | assignment | 0x6505fc | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (const, 0x10d, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x6505fc | 203 |
| expr_407 | ExprNode | (ram, 0xca8920, 4) (ram, 0xca8920, 4), (const, 0x10d, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x6505fc | 204 |
| expr_409 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x10d, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x6505fc | 205 |
| expr_411 | ExprNode | (ram, 0xca8928, 1) (ram, 0xca8928, 1), (const, 0x10d, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x6505fc | 206 |
| expr_413 | ExprNode | (ram, 0xcba92f, 1) (ram, 0xcba92f, 1), (const, 0x10d, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x6505fc | 207 |
| expr_415 | ExprNode | (ram, 0xcdc584, 4) (ram, 0xcdc584, 4), (const, 0x10d, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x6505fc | 208 |
| expr_417 | ExprNode | (ram, 0xcdcae8, 1) (ram, 0xcdcae8, 1), (const, 0x10d, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x6505fc | 209 |
| expr_419 | ExprNode | (ram, 0xd1fe80, 2) (ram, 0xd1fe80, 2), (const, 0x10d, 4) | — | — |
| stmt_420 | StmtNode | assignment | 0x6505fc | 210 |
| expr_421 | ExprNode | (ram, 0xd436a8, 4) (ram, 0xd436a8, 4), (const, 0x10d, 4) | — | — |
| stmt_422 | StmtNode | assignment | 0x6505fc | 211 |
| expr_423 | ExprNode | (ram, 0xd436ac, 4) (ram, 0xd436ac, 4), (const, 0x10d, 4) | — | — |
| stmt_424 | StmtNode | assignment | 0x6505fc | 212 |
| expr_425 | ExprNode | (ram, 0xd436bc, 4) (ram, 0xd436bc, 4), (const, 0x10d, 4) | — | — |
| stmt_426 | StmtNode | assignment | 0x6505fc | 213 |
| expr_427 | ExprNode | (ram, 0xd4459c, 4) (ram, 0xd4459c, 4), (const, 0x10d, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x6505fc | 214 |
| expr_429 | ExprNode | (ram, 0xd445a0, 4) (ram, 0xd445a0, 4), (const, 0x10d, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x6505fc | 215 |
| expr_431 | ExprNode | (ram, 0xd45ae8, 4) (ram, 0xd45ae8, 4), (const, 0x10d, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x6505fc | 216 |
| expr_433 | ExprNode | (unique, 0x100001f7, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_434 | StmtNode | assignment | 0x650604 | 217 |
| expr_435 | ExprNode | (unique, 0x22f00, 4) (register, 0x4040, 4), (const, 0x1, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x650604 | 218 |
| expr_437 | ExprNode | (register, 0x4040, 4) (ram, 0xd436a8, 4), (ram, 0xd436a8, 4), (ram, 0xd436a8, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x650604 | 219 |
| expr_439 | ExprNode | (ram, 0xd45afc, 1) (ram, 0xd45afc, 1), (ram, 0xd45afc, 1), (ram, 0xd45afc, 1) | — | — |
| stmt_440 | StmtNode | assignment | 0x650604 | 220 |
| expr_441 | ExprNode | (ram, 0xd45b00, 1) (ram, 0xd45b00, 1), (ram, 0xd45b00, 1), (ram, 0xd45b00, 1) | — | — |
| stmt_442 | StmtNode | assignment | 0x650604 | 221 |
| expr_443 | ExprNode | (stack, 0xffffffffffffff8c, 4) (stack, 0xffffffffffffff8c, 4), (stack, 0xffff... | — | — |
| stmt_444 | StmtNode | assignment | 0x650604 | 222 |
| expr_445 | ExprNode | (ram, 0xca8920, 4) (ram, 0xca8920, 4), (ram, 0xca8920, 4), (ram, 0xca8920, 4) | — | — |
| stmt_446 | StmtNode | assignment | 0x650604 | 223 |
| expr_447 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x65054c | (ram, 0x320530, 8)((unique, 0x10000247, 8)) |  | (ram, 0x320530, 8), (unique, 0x10000247, 8) | inferred |
| 1 | 0x65054c | (ram, 0xd45afc, 1) = indirect((ram, 0xd45afc, 1), (const, 0x35, 4)) | (ram, 0xd45afc, 1) | (ram, 0xd45afc, 1), (const, 0x35, 4) | inferred |
| 2 | 0x65054c | (ram, 0xd45b00, 1) = indirect((ram, 0xd45b00, 1), (const, 0x35, 4)) | (ram, 0xd45b00, 1) | (ram, 0xd45b00, 1), (const, 0x35, 4) | inferred |
| 3 | 0x65054c | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x35, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x35, 4) | inferred |
| 4 | 0x65054c | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0x35, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0x35, 4) | inferred |
| 5 | 0x65054c | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x35, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x35, 4) | inferred |
| 6 | 0x65054c | (ram, 0xca8928, 1) = indirect((ram, 0xca8928, 1), (const, 0x35, 4)) | (ram, 0xca8928, 1) | (ram, 0xca8928, 1), (const, 0x35, 4) | inferred |
| 7 | 0x65054c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x35, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x35, 4) | inferred |
| 8 | 0x65054c | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x35, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x35, 4) | inferred |
| 9 | 0x65054c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x35, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x35, 4) | inferred |
| 10 | 0x65054c | (ram, 0xd1fe80, 2) = indirect((ram, 0xd1fe80, 2), (const, 0x35, 4)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2), (const, 0x35, 4) | inferred |
| 11 | 0x65054c | (ram, 0xd436a8, 4) = indirect((ram, 0xd436a8, 4), (const, 0x35, 4)) | (ram, 0xd436a8, 4) | (ram, 0xd436a8, 4), (const, 0x35, 4) | inferred |
| 12 | 0x65054c | (ram, 0xd436ac, 4) = indirect((ram, 0xd436ac, 4), (const, 0x35, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4), (const, 0x35, 4) | inferred |
| 13 | 0x65054c | (ram, 0xd436bc, 4) = indirect((ram, 0xd436bc, 4), (const, 0x35, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (const, 0x35, 4) | inferred |
| 14 | 0x65054c | (ram, 0xd4459c, 4) = indirect((ram, 0xd4459c, 4), (const, 0x35, 4)) | (ram, 0xd4459c, 4) | (ram, 0xd4459c, 4), (const, 0x35, 4) | inferred |
| 15 | 0x65054c | (ram, 0xd445a0, 4) = indirect((ram, 0xd445a0, 4), (const, 0x35, 4)) | (ram, 0xd445a0, 4) | (ram, 0xd445a0, 4), (const, 0x35, 4) | inferred |
| 16 | 0x65054c | (ram, 0xd45ae8, 4) = indirect((ram, 0xd45ae8, 4), (const, 0x35, 4)) | (ram, 0xd45ae8, 4) | (ram, 0xd45ae8, 4), (const, 0x35, 4) | inferred |
| 17 | 0x65054c | (unique, 0x10000247, 8) = ptrsub((const, 0x0, 8), (const, 0xd436b0, 8)) | (unique, 0x10000247, 8) | (const, 0x0, 8), (const, 0xd436b0, 8) | inferred |
| 18 | 0x65055c | (register, 0x108, 1) = int_notequal((ram, 0xca8920, 4), (const, 0x2, 4)) | (register, 0x108, 1) | (ram, 0xca8920, 4), (const, 0x2, 4) | inferred |
| 19 | 0x650560 | if ((register, 0x108, 1)) goto (ram, 0x65059c, 1) |  | (ram, 0x65059c, 1), (register, 0x108, 1) | inferred |
| 20 | 0x650564 | (register, 0x108, 1) = int_notequal((ram, 0xca8920, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (ram, 0xca8920, 4), (const, 0x1, 4) | inferred |
| 21 | 0x650568 | if ((register, 0x108, 1)) goto (ram, 0x650968, 1) |  | (ram, 0x650968, 1), (register, 0x108, 1) | inferred |
| 22 | 0x65056c | (ram, 0x326440, 8)() |  | (ram, 0x326440, 8) | inferred |
| 23 | 0x65056c | (ram, 0xd45afc, 1) = indirect((ram, 0xd45afc, 1), (const, 0x54, 4)) | (ram, 0xd45afc, 1) | (ram, 0xd45afc, 1), (const, 0x54, 4) | inferred |
| 24 | 0x65056c | (ram, 0xd45b00, 1) = indirect((ram, 0xd45b00, 1), (const, 0x54, 4)) | (ram, 0xd45b00, 1) | (ram, 0xd45b00, 1), (const, 0x54, 4) | inferred |
| 25 | 0x65056c | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0x54, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0x54, 4) | inferred |
| 26 | 0x65056c | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x54, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x54, 4) | inferred |
| 27 | 0x65056c | (ram, 0xca8928, 1) = indirect((ram, 0xca8928, 1), (const, 0x54, 4)) | (ram, 0xca8928, 1) | (ram, 0xca8928, 1), (const, 0x54, 4) | inferred |
| 28 | 0x65056c | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x54, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x54, 4) | inferred |
| 29 | 0x65056c | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x54, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x54, 4) | inferred |
| 30 | 0x65056c | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x54, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x54, 4) | inferred |
| 31 | 0x65056c | (ram, 0xd1fe80, 2) = indirect((ram, 0xd1fe80, 2), (const, 0x54, 4)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2), (const, 0x54, 4) | inferred |
| 32 | 0x65056c | (ram, 0xd436a8, 4) = indirect((ram, 0xd436a8, 4), (const, 0x54, 4)) | (ram, 0xd436a8, 4) | (ram, 0xd436a8, 4), (const, 0x54, 4) | inferred |
| 33 | 0x65056c | (ram, 0xd436ac, 4) = indirect((ram, 0xd436ac, 4), (const, 0x54, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4), (const, 0x54, 4) | inferred |
| 34 | 0x65056c | (ram, 0xd436bc, 4) = indirect((ram, 0xd436bc, 4), (const, 0x54, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (const, 0x54, 4) | inferred |
| 35 | 0x65056c | (ram, 0xd4459c, 4) = indirect((ram, 0xd4459c, 4), (const, 0x54, 4)) | (ram, 0xd4459c, 4) | (ram, 0xd4459c, 4), (const, 0x54, 4) | inferred |
| 36 | 0x65056c | (ram, 0xd445a0, 4) = indirect((ram, 0xd445a0, 4), (const, 0x54, 4)) | (ram, 0xd445a0, 4) | (ram, 0xd445a0, 4), (const, 0x54, 4) | inferred |
| 37 | 0x65056c | (ram, 0xd45ae8, 4) = indirect((ram, 0xd45ae8, 4), (const, 0x54, 4)) | (ram, 0xd45ae8, 4) | (ram, 0xd45ae8, 4), (const, 0x54, 4) | inferred |
| 38 | 0x650570 | (ram, 0x32fe60, 8)() |  | (ram, 0x32fe60, 8) | inferred |
| 39 | 0x650570 | (ram, 0xd45afc, 1) = indirect((ram, 0xd45afc, 1), (const, 0x56, 4)) | (ram, 0xd45afc, 1) | (ram, 0xd45afc, 1), (const, 0x56, 4) | inferred |
| 40 | 0x650570 | (ram, 0xd45b00, 1) = indirect((ram, 0xd45b00, 1), (const, 0x56, 4)) | (ram, 0xd45b00, 1) | (ram, 0xd45b00, 1), (const, 0x56, 4) | inferred |
| 41 | 0x650570 | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0x56, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0x56, 4) | inferred |
| 42 | 0x650570 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x56, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x56, 4) | inferred |
| 43 | 0x650570 | (ram, 0xca8928, 1) = indirect((ram, 0xca8928, 1), (const, 0x56, 4)) | (ram, 0xca8928, 1) | (ram, 0xca8928, 1), (const, 0x56, 4) | inferred |
| 44 | 0x650570 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x56, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x56, 4) | inferred |
| 45 | 0x650570 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x56, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x56, 4) | inferred |
| 46 | 0x650570 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x56, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x56, 4) | inferred |
| 47 | 0x650570 | (ram, 0xd1fe80, 2) = indirect((ram, 0xd1fe80, 2), (const, 0x56, 4)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2), (const, 0x56, 4) | inferred |
| 48 | 0x650570 | (ram, 0xd436a8, 4) = indirect((ram, 0xd436a8, 4), (const, 0x56, 4)) | (ram, 0xd436a8, 4) | (ram, 0xd436a8, 4), (const, 0x56, 4) | inferred |
| 49 | 0x650570 | (ram, 0xd436ac, 4) = indirect((ram, 0xd436ac, 4), (const, 0x56, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4), (const, 0x56, 4) | inferred |
| 50 | 0x650570 | (ram, 0xd436bc, 4) = indirect((ram, 0xd436bc, 4), (const, 0x56, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (const, 0x56, 4) | inferred |
| 51 | 0x650570 | (ram, 0xd4459c, 4) = indirect((ram, 0xd4459c, 4), (const, 0x56, 4)) | (ram, 0xd4459c, 4) | (ram, 0xd4459c, 4), (const, 0x56, 4) | inferred |
| 52 | 0x650570 | (ram, 0xd445a0, 4) = indirect((ram, 0xd445a0, 4), (const, 0x56, 4)) | (ram, 0xd445a0, 4) | (ram, 0xd445a0, 4), (const, 0x56, 4) | inferred |
| 53 | 0x650570 | (ram, 0xd45ae8, 4) = indirect((ram, 0xd45ae8, 4), (const, 0x56, 4)) | (ram, 0xd45ae8, 4) | (ram, 0xd45ae8, 4), (const, 0x56, 4) | inferred |
| 54 | 0x650574 | (ram, 0x64f780, 8)() |  | (ram, 0x64f780, 8) | inferred |
| 55 | 0x650574 | (ram, 0xd45afc, 1) = indirect((ram, 0xd45afc, 1), (const, 0x58, 4)) | (ram, 0xd45afc, 1) | (ram, 0xd45afc, 1), (const, 0x58, 4) | inferred |
| 56 | 0x650574 | (ram, 0xd45b00, 1) = indirect((ram, 0xd45b00, 1), (const, 0x58, 4)) | (ram, 0xd45b00, 1) | (ram, 0xd45b00, 1), (const, 0x58, 4) | inferred |
| 57 | 0x650574 | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0x58, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0x58, 4) | inferred |
| 58 | 0x650574 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x58, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x58, 4) | inferred |
| 59 | 0x650574 | (ram, 0xca8928, 1) = indirect((ram, 0xca8928, 1), (const, 0x58, 4)) | (ram, 0xca8928, 1) | (ram, 0xca8928, 1), (const, 0x58, 4) | inferred |
| 60 | 0x650574 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x58, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x58, 4) | inferred |
| 61 | 0x650574 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x58, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x58, 4) | inferred |
| 62 | 0x650574 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x58, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x58, 4) | inferred |
| 63 | 0x650574 | (ram, 0xd1fe80, 2) = indirect((ram, 0xd1fe80, 2), (const, 0x58, 4)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2), (const, 0x58, 4) | inferred |
| 64 | 0x650574 | (ram, 0xd436a8, 4) = indirect((ram, 0xd436a8, 4), (const, 0x58, 4)) | (ram, 0xd436a8, 4) | (ram, 0xd436a8, 4), (const, 0x58, 4) | inferred |
| 65 | 0x650574 | (ram, 0xd436ac, 4) = indirect((ram, 0xd436ac, 4), (const, 0x58, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4), (const, 0x58, 4) | inferred |
| 66 | 0x650574 | (ram, 0xd436bc, 4) = indirect((ram, 0xd436bc, 4), (const, 0x58, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (const, 0x58, 4) | inferred |
| 67 | 0x650574 | (ram, 0xd4459c, 4) = indirect((ram, 0xd4459c, 4), (const, 0x58, 4)) | (ram, 0xd4459c, 4) | (ram, 0xd4459c, 4), (const, 0x58, 4) | inferred |
| 68 | 0x650574 | (ram, 0xd445a0, 4) = indirect((ram, 0xd445a0, 4), (const, 0x58, 4)) | (ram, 0xd445a0, 4) | (ram, 0xd445a0, 4), (const, 0x58, 4) | inferred |
| 69 | 0x650574 | (ram, 0xd45ae8, 4) = indirect((ram, 0xd45ae8, 4), (const, 0x58, 4)) | (ram, 0xd45ae8, 4) | (ram, 0xd45ae8, 4), (const, 0x58, 4) | inferred |
| 70 | 0x650598 | (ram, 0x32f900, 8)() |  | (ram, 0x32f900, 8) | inferred |
| 71 | 0x650598 | return  |  | (const, 0x0, 8) | inferred |
| 72 | 0x650598 | (ram, 0xd45afc, 1) = indirect((ram, 0xd45afc, 1), (const, 0x8d, 4)) | (ram, 0xd45afc, 1) | (ram, 0xd45afc, 1), (const, 0x8d, 4) | inferred |
| 73 | 0x650598 | (ram, 0xd45afc, 1) = copy((ram, 0xd45afc, 1)) | (ram, 0xd45afc, 1) | (ram, 0xd45afc, 1) | inferred |
| 74 | 0x650598 | (ram, 0xd45b00, 1) = indirect((ram, 0xd45b00, 1), (const, 0x8d, 4)) | (ram, 0xd45b00, 1) | (ram, 0xd45b00, 1), (const, 0x8d, 4) | inferred |
| 75 | 0x650598 | (ram, 0xd45b00, 1) = copy((ram, 0xd45b00, 1)) | (ram, 0xd45b00, 1) | (ram, 0xd45b00, 1) | inferred |
| 76 | 0x650598 | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0x8d, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0x8d, 4) | inferred |
| 77 | 0x650598 | (ram, 0xca8920, 4) = copy((ram, 0xca8920, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4) | inferred |
| 78 | 0x650598 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x8d, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x8d, 4) | inferred |
| 79 | 0x650598 | (ram, 0xca8925, 1) = copy((ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1) | inferred |
| 80 | 0x650598 | (ram, 0xca8928, 1) = indirect((ram, 0xca8928, 1), (const, 0x8d, 4)) | (ram, 0xca8928, 1) | (ram, 0xca8928, 1), (const, 0x8d, 4) | inferred |
| 81 | 0x650598 | (ram, 0xca8928, 1) = copy((ram, 0xca8928, 1)) | (ram, 0xca8928, 1) | (ram, 0xca8928, 1) | inferred |
| 82 | 0x650598 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x8d, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x8d, 4) | inferred |
| 83 | 0x650598 | (ram, 0xcba92f, 1) = copy((ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1) | inferred |
| 84 | 0x650598 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x8d, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x8d, 4) | inferred |
| 85 | 0x650598 | (ram, 0xcdc584, 4) = copy((ram, 0xcdc584, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4) | inferred |
| 86 | 0x650598 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x8d, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x8d, 4) | inferred |
| 87 | 0x650598 | (ram, 0xcdcae8, 1) = copy((ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1) | inferred |
| 88 | 0x650598 | (ram, 0xd1fe80, 2) = indirect((ram, 0xd1fe80, 2), (const, 0x8d, 4)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2), (const, 0x8d, 4) | inferred |
| 89 | 0x650598 | (ram, 0xd1fe80, 2) = copy((ram, 0xd1fe80, 2)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2) | inferred |
| 90 | 0x650598 | (ram, 0xd436a8, 4) = indirect((ram, 0xd436a8, 4), (const, 0x8d, 4)) | (ram, 0xd436a8, 4) | (ram, 0xd436a8, 4), (const, 0x8d, 4) | inferred |
| 91 | 0x650598 | (ram, 0xd436a8, 4) = copy((ram, 0xd436a8, 4)) | (ram, 0xd436a8, 4) | (ram, 0xd436a8, 4) | inferred |
| 92 | 0x650598 | (ram, 0xd436ac, 4) = indirect((ram, 0xd436ac, 4), (const, 0x8d, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4), (const, 0x8d, 4) | inferred |
| 93 | 0x650598 | (ram, 0xd436ac, 4) = copy((ram, 0xd436ac, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4) | inferred |
| 94 | 0x650598 | (ram, 0xd436bc, 4) = indirect((ram, 0xd436bc, 4), (const, 0x8d, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (const, 0x8d, 4) | inferred |
| 95 | 0x650598 | (ram, 0xd436bc, 4) = copy((ram, 0xd436bc, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4) | inferred |
| 96 | 0x650598 | (ram, 0xd4459c, 4) = indirect((ram, 0xd4459c, 4), (const, 0x8d, 4)) | (ram, 0xd4459c, 4) | (ram, 0xd4459c, 4), (const, 0x8d, 4) | inferred |
| 97 | 0x650598 | (ram, 0xd4459c, 4) = copy((ram, 0xd4459c, 4)) | (ram, 0xd4459c, 4) | (ram, 0xd4459c, 4) | inferred |
| 98 | 0x650598 | (ram, 0xd445a0, 4) = indirect((ram, 0xd445a0, 4), (const, 0x8d, 4)) | (ram, 0xd445a0, 4) | (ram, 0xd445a0, 4), (const, 0x8d, 4) | inferred |
| 99 | 0x650598 | (ram, 0xd445a0, 4) = copy((ram, 0xd445a0, 4)) | (ram, 0xd445a0, 4) | (ram, 0xd445a0, 4) | inferred |
| 100 | 0x650598 | (ram, 0xd45ae8, 4) = indirect((ram, 0xd45ae8, 4), (const, 0x8d, 4)) | (ram, 0xd45ae8, 4) | (ram, 0xd45ae8, 4), (const, 0x8d, 4) | inferred |
| 101 | 0x650598 | (ram, 0xd45ae8, 4) = copy((ram, 0xd45ae8, 4)) | (ram, 0xd45ae8, 4) | (ram, 0xd45ae8, 4) | inferred |
| 102 | 0x6505a8 | (unique, 0x78c00, 4) = (ram, 0xd436a8, 4) - (const, 0x2, 4) | (unique, 0x78c00, 4) | (ram, 0xd436a8, 4), (const, 0x2, 4) | exact |
| 103 | 0x6505ac | (register, 0x105, 1) = int_less((const, 0x1, 4), (unique, 0x78c00, 4)) | (register, 0x105, 1) | (const, 0x1, 4), (unique, 0x78c00, 4) | inferred |
| 104 | 0x6505b0 | if ((register, 0x105, 1)) goto (ram, 0x650604, 1) |  | (ram, 0x650604, 1), (register, 0x105, 1) | inferred |
| 105 | 0x6505b4 | (register, 0x108, 1) = int_equal((ram, 0xd436a8, 4), (const, 0x4, 4)) | (register, 0x108, 1) | (ram, 0xd436a8, 4), (const, 0x4, 4) | inferred |
| 106 | 0x6505b8 | if ((register, 0x108, 1)) goto (ram, 0x65060c, 1) |  | (ram, 0x65060c, 1), (register, 0x108, 1) | inferred |
| 107 | 0x6505bc | (register, 0x108, 1) = int_notequal((ram, 0xd436a8, 4), (const, 0x1, 4)) | (register, 0x108, 1) | (ram, 0xd436a8, 4), (const, 0x1, 4) | inferred |
| 108 | 0x6505c0 | if ((register, 0x108, 1)) goto (ram, 0x650614, 1) |  | (ram, 0x650614, 1), (register, 0x108, 1) | inferred |
| 109 | 0x6505c4 | (ram, 0x650340, 8)() |  | (ram, 0x650340, 8) | inferred |
| 110 | 0x6505c4 | (ram, 0xd45afc, 1) = indirect((ram, 0xd45afc, 1), (const, 0xf1, 4)) | (ram, 0xd45afc, 1) | (ram, 0xd45afc, 1), (const, 0xf1, 4) | inferred |
| 111 | 0x6505c4 | (ram, 0xd45b00, 1) = indirect((ram, 0xd45b00, 1), (const, 0xf1, 4)) | (ram, 0xd45b00, 1) | (ram, 0xd45b00, 1), (const, 0xf1, 4) | inferred |
| 112 | 0x6505c4 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xf1, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xf1, 4) | inferred |
| 113 | 0x6505c4 | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0xf1, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0xf1, 4) | inferred |
| 114 | 0x6505c4 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0xf1, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0xf1, 4) | inferred |
| 115 | 0x6505c4 | (ram, 0xca8928, 1) = indirect((ram, 0xca8928, 1), (const, 0xf1, 4)) | (ram, 0xca8928, 1) | (ram, 0xca8928, 1), (const, 0xf1, 4) | inferred |
| 116 | 0x6505c4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xf1, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xf1, 4) | inferred |
| 117 | 0x6505c4 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0xf1, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0xf1, 4) | inferred |
| 118 | 0x6505c4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xf1, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xf1, 4) | inferred |
| 119 | 0x6505c4 | (ram, 0xd1fe80, 2) = indirect((ram, 0xd1fe80, 2), (const, 0xf1, 4)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2), (const, 0xf1, 4) | inferred |
| 120 | 0x6505c4 | (ram, 0xd436a8, 4) = indirect((ram, 0xd436a8, 4), (const, 0xf1, 4)) | (ram, 0xd436a8, 4) | (ram, 0xd436a8, 4), (const, 0xf1, 4) | inferred |
| 121 | 0x6505c4 | (ram, 0xd436ac, 4) = indirect((ram, 0xd436ac, 4), (const, 0xf1, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4), (const, 0xf1, 4) | inferred |
| 122 | 0x6505c4 | (ram, 0xd436bc, 4) = indirect((ram, 0xd436bc, 4), (const, 0xf1, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (const, 0xf1, 4) | inferred |
| 123 | 0x6505c4 | (ram, 0xd4459c, 4) = indirect((ram, 0xd4459c, 4), (const, 0xf1, 4)) | (ram, 0xd4459c, 4) | (ram, 0xd4459c, 4), (const, 0xf1, 4) | inferred |
| 124 | 0x6505c4 | (ram, 0xd445a0, 4) = indirect((ram, 0xd445a0, 4), (const, 0xf1, 4)) | (ram, 0xd445a0, 4) | (ram, 0xd445a0, 4), (const, 0xf1, 4) | inferred |
| 125 | 0x6505c4 | (ram, 0xd45ae8, 4) = indirect((ram, 0xd45ae8, 4), (const, 0xf1, 4)) | (ram, 0xd45ae8, 4) | (ram, 0xd45ae8, 4), (const, 0xf1, 4) | inferred |
| 126 | 0x6505c8 | (ram, 0x64f63c, 8)() |  | (ram, 0x64f63c, 8) | inferred |
| 127 | 0x6505c8 | (ram, 0xd45afc, 1) = indirect((ram, 0xd45afc, 1), (const, 0xf3, 4)) | (ram, 0xd45afc, 1) | (ram, 0xd45afc, 1), (const, 0xf3, 4) | inferred |
| 128 | 0x6505c8 | (ram, 0xd45b00, 1) = indirect((ram, 0xd45b00, 1), (const, 0xf3, 4)) | (ram, 0xd45b00, 1) | (ram, 0xd45b00, 1), (const, 0xf3, 4) | inferred |
| 129 | 0x6505c8 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0xf3, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0xf3, 4) | inferred |
| 130 | 0x6505c8 | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0xf3, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0xf3, 4) | inferred |
| 131 | 0x6505c8 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0xf3, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0xf3, 4) | inferred |
| 132 | 0x6505c8 | (ram, 0xca8928, 1) = indirect((ram, 0xca8928, 1), (const, 0xf3, 4)) | (ram, 0xca8928, 1) | (ram, 0xca8928, 1), (const, 0xf3, 4) | inferred |
| 133 | 0x6505c8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0xf3, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0xf3, 4) | inferred |
| 134 | 0x6505c8 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0xf3, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0xf3, 4) | inferred |
| 135 | 0x6505c8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0xf3, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0xf3, 4) | inferred |
| 136 | 0x6505c8 | (ram, 0xd1fe80, 2) = indirect((ram, 0xd1fe80, 2), (const, 0xf3, 4)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2), (const, 0xf3, 4) | inferred |
| 137 | 0x6505c8 | (ram, 0xd436a8, 4) = indirect((ram, 0xd436a8, 4), (const, 0xf3, 4)) | (ram, 0xd436a8, 4) | (ram, 0xd436a8, 4), (const, 0xf3, 4) | inferred |
| 138 | 0x6505c8 | (ram, 0xd436ac, 4) = indirect((ram, 0xd436ac, 4), (const, 0xf3, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4), (const, 0xf3, 4) | inferred |
| 139 | 0x6505c8 | (ram, 0xd436bc, 4) = indirect((ram, 0xd436bc, 4), (const, 0xf3, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (const, 0xf3, 4) | inferred |
| 140 | 0x6505c8 | (ram, 0xd4459c, 4) = indirect((ram, 0xd4459c, 4), (const, 0xf3, 4)) | (ram, 0xd4459c, 4) | (ram, 0xd4459c, 4), (const, 0xf3, 4) | inferred |
| 141 | 0x6505c8 | (ram, 0xd445a0, 4) = indirect((ram, 0xd445a0, 4), (const, 0xf3, 4)) | (ram, 0xd445a0, 4) | (ram, 0xd445a0, 4), (const, 0xf3, 4) | inferred |
| 142 | 0x6505c8 | (ram, 0xd45ae8, 4) = indirect((ram, 0xd45ae8, 4), (const, 0xf3, 4)) | (ram, 0xd45ae8, 4) | (ram, 0xd45ae8, 4), (const, 0xf3, 4) | inferred |
| 143 | 0x6505dc | (register, 0x4000, 4) = (ram, 0x3215b0, 8)((unique, 0x10000237, 8), (unique, 0x10000177, 8)) | (register, 0x4000, 4) | (ram, 0x3215b0, 8), (unique, 0x10000237, 8), (unique, 0x10000177, 8) | inferred |
| 144 | 0x6505dc | (ram, 0xd45afc, 1) = indirect((ram, 0xd45afc, 1), (const, 0x100, 4)) | (ram, 0xd45afc, 1) | (ram, 0xd45afc, 1), (const, 0x100, 4) | inferred |
| 145 | 0x6505dc | (ram, 0xd45b00, 1) = indirect((ram, 0xd45b00, 1), (const, 0x100, 4)) | (ram, 0xd45b00, 1) | (ram, 0xd45b00, 1), (const, 0x100, 4) | inferred |
| 146 | 0x6505dc | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x100, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x100, 4) | inferred |
| 147 | 0x6505dc | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0x100, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0x100, 4) | inferred |
| 148 | 0x6505dc | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x100, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x100, 4) | inferred |
| 149 | 0x6505dc | (ram, 0xca8928, 1) = indirect((ram, 0xca8928, 1), (const, 0x100, 4)) | (ram, 0xca8928, 1) | (ram, 0xca8928, 1), (const, 0x100, 4) | inferred |
| 150 | 0x6505dc | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x100, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x100, 4) | inferred |
| 151 | 0x6505dc | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x100, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x100, 4) | inferred |
| 152 | 0x6505dc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x100, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x100, 4) | inferred |
| 153 | 0x6505dc | (ram, 0xd1fe80, 2) = indirect((ram, 0xd1fe80, 2), (const, 0x100, 4)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2), (const, 0x100, 4) | inferred |
| 154 | 0x6505dc | (ram, 0xd436a8, 4) = indirect((ram, 0xd436a8, 4), (const, 0x100, 4)) | (ram, 0xd436a8, 4) | (ram, 0xd436a8, 4), (const, 0x100, 4) | inferred |
| 155 | 0x6505dc | (ram, 0xd436ac, 4) = indirect((ram, 0xd436ac, 4), (const, 0x100, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4), (const, 0x100, 4) | inferred |
| 156 | 0x6505dc | (ram, 0xd436bc, 4) = indirect((ram, 0xd436bc, 4), (const, 0x100, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (const, 0x100, 4) | inferred |
| 157 | 0x6505dc | (ram, 0xd4459c, 4) = indirect((ram, 0xd4459c, 4), (const, 0x100, 4)) | (ram, 0xd4459c, 4) | (ram, 0xd4459c, 4), (const, 0x100, 4) | inferred |
| 158 | 0x6505dc | (ram, 0xd445a0, 4) = indirect((ram, 0xd445a0, 4), (const, 0x100, 4)) | (ram, 0xd445a0, 4) | (ram, 0xd445a0, 4), (const, 0x100, 4) | inferred |
| 159 | 0x6505dc | (ram, 0xd45ae8, 4) = indirect((ram, 0xd45ae8, 4), (const, 0x100, 4)) | (ram, 0xd45ae8, 4) | (ram, 0xd45ae8, 4), (const, 0x100, 4) | inferred |
| 160 | 0x6505dc | (unique, 0x10000177, 8) = copy((const, 0x857024, 8)) | (unique, 0x10000177, 8) | (const, 0x857024, 8) | inferred |
| 161 | 0x6505dc | (unique, 0x10000237, 8) = ptrsub((const, 0x0, 8), (const, 0xd43680, 8)) | (unique, 0x10000237, 8) | (const, 0x0, 8), (const, 0xd43680, 8) | inferred |
| 162 | 0x6505e0 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 4), (const, 0x0, 4)) | (unique, 0x31500, 1) | (register, 0x4000, 4), (const, 0x0, 4) | inferred |
| 163 | 0x6505e0 | if ((unique, 0x31500, 1)) goto (ram, 0x650600, 1) |  | (ram, 0x650600, 1), (unique, 0x31500, 1) | inferred |
| 164 | 0x6505f0 | (ram, 0x3269a0, 8)((unique, 0x100001ef, 8)) |  | (ram, 0x3269a0, 8), (unique, 0x100001ef, 8) | inferred |
| 165 | 0x6505f0 | (ram, 0xd45afc, 1) = indirect((ram, 0xd45afc, 1), (const, 0x108, 4)) | (ram, 0xd45afc, 1) | (ram, 0xd45afc, 1), (const, 0x108, 4) | inferred |
| 166 | 0x6505f0 | (ram, 0xd45b00, 1) = indirect((ram, 0xd45b00, 1), (const, 0x108, 4)) | (ram, 0xd45b00, 1) | (ram, 0xd45b00, 1), (const, 0x108, 4) | inferred |
| 167 | 0x6505f0 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x108, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x108, 4) | inferred |
| 168 | 0x6505f0 | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0x108, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0x108, 4) | inferred |
| 169 | 0x6505f0 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x108, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x108, 4) | inferred |
| 170 | 0x6505f0 | (ram, 0xca8928, 1) = indirect((ram, 0xca8928, 1), (const, 0x108, 4)) | (ram, 0xca8928, 1) | (ram, 0xca8928, 1), (const, 0x108, 4) | inferred |
| 171 | 0x6505f0 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x108, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x108, 4) | inferred |
| 172 | 0x6505f0 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x108, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x108, 4) | inferred |
| 173 | 0x6505f0 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x108, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x108, 4) | inferred |
| 174 | 0x6505f0 | (ram, 0xd1fe80, 2) = indirect((ram, 0xd1fe80, 2), (const, 0x108, 4)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2), (const, 0x108, 4) | inferred |
| 175 | 0x6505f0 | (ram, 0xd436a8, 4) = indirect((ram, 0xd436a8, 4), (const, 0x108, 4)) | (ram, 0xd436a8, 4) | (ram, 0xd436a8, 4), (const, 0x108, 4) | inferred |
| 176 | 0x6505f0 | (ram, 0xd436ac, 4) = indirect((ram, 0xd436ac, 4), (const, 0x108, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4), (const, 0x108, 4) | inferred |
| 177 | 0x6505f0 | (ram, 0xd436bc, 4) = indirect((ram, 0xd436bc, 4), (const, 0x108, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (const, 0x108, 4) | inferred |
| 178 | 0x6505f0 | (ram, 0xd4459c, 4) = indirect((ram, 0xd4459c, 4), (const, 0x108, 4)) | (ram, 0xd4459c, 4) | (ram, 0xd4459c, 4), (const, 0x108, 4) | inferred |
| 179 | 0x6505f0 | (ram, 0xd445a0, 4) = indirect((ram, 0xd445a0, 4), (const, 0x108, 4)) | (ram, 0xd445a0, 4) | (ram, 0xd445a0, 4), (const, 0x108, 4) | inferred |
| 180 | 0x6505f0 | (ram, 0xd45ae8, 4) = indirect((ram, 0xd45ae8, 4), (const, 0x108, 4)) | (ram, 0xd45ae8, 4) | (ram, 0xd45ae8, 4), (const, 0x108, 4) | inferred |
| 181 | 0x6505f0 | (unique, 0x100001ef, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x100001ef, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 182 | 0x6505f4 | (ram, 0x31d910, 8)() |  | (ram, 0x31d910, 8) | inferred |
| 183 | 0x6505f4 | (ram, 0xd45afc, 1) = indirect((ram, 0xd45afc, 1), (const, 0x10a, 4)) | (ram, 0xd45afc, 1) | (ram, 0xd45afc, 1), (const, 0x10a, 4) | inferred |
| 184 | 0x6505f4 | (ram, 0xd45b00, 1) = indirect((ram, 0xd45b00, 1), (const, 0x10a, 4)) | (ram, 0xd45b00, 1) | (ram, 0xd45b00, 1), (const, 0x10a, 4) | inferred |
| 185 | 0x6505f4 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x10a, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x10a, 4) | inferred |
| 186 | 0x6505f4 | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0x10a, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0x10a, 4) | inferred |
| 187 | 0x6505f4 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x10a, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x10a, 4) | inferred |
| 188 | 0x6505f4 | (ram, 0xca8928, 1) = indirect((ram, 0xca8928, 1), (const, 0x10a, 4)) | (ram, 0xca8928, 1) | (ram, 0xca8928, 1), (const, 0x10a, 4) | inferred |
| 189 | 0x6505f4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x10a, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x10a, 4) | inferred |
| 190 | 0x6505f4 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x10a, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x10a, 4) | inferred |
| 191 | 0x6505f4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x10a, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x10a, 4) | inferred |
| 192 | 0x6505f4 | (ram, 0xd1fe80, 2) = indirect((ram, 0xd1fe80, 2), (const, 0x10a, 4)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2), (const, 0x10a, 4) | inferred |
| 193 | 0x6505f4 | (ram, 0xd436a8, 4) = indirect((ram, 0xd436a8, 4), (const, 0x10a, 4)) | (ram, 0xd436a8, 4) | (ram, 0xd436a8, 4), (const, 0x10a, 4) | inferred |
| 194 | 0x6505f4 | (ram, 0xd436ac, 4) = indirect((ram, 0xd436ac, 4), (const, 0x10a, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4), (const, 0x10a, 4) | inferred |
| 195 | 0x6505f4 | (ram, 0xd436bc, 4) = indirect((ram, 0xd436bc, 4), (const, 0x10a, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (const, 0x10a, 4) | inferred |
| 196 | 0x6505f4 | (ram, 0xd4459c, 4) = indirect((ram, 0xd4459c, 4), (const, 0x10a, 4)) | (ram, 0xd4459c, 4) | (ram, 0xd4459c, 4), (const, 0x10a, 4) | inferred |
| 197 | 0x6505f4 | (ram, 0xd445a0, 4) = indirect((ram, 0xd445a0, 4), (const, 0x10a, 4)) | (ram, 0xd445a0, 4) | (ram, 0xd445a0, 4), (const, 0x10a, 4) | inferred |
| 198 | 0x6505f4 | (ram, 0xd45ae8, 4) = indirect((ram, 0xd45ae8, 4), (const, 0x10a, 4)) | (ram, 0xd45ae8, 4) | (ram, 0xd45ae8, 4), (const, 0x10a, 4) | inferred |
| 199 | 0x6505fc | (ram, 0x330070, 8)((unique, 0x100001f7, 8)) |  | (ram, 0x330070, 8), (unique, 0x100001f7, 8) | inferred |
| 200 | 0x6505fc | (ram, 0xd45afc, 1) = indirect((ram, 0xd45afc, 1), (const, 0x10d, 4)) | (ram, 0xd45afc, 1) | (ram, 0xd45afc, 1), (const, 0x10d, 4) | inferred |
| 201 | 0x6505fc | (ram, 0xd45b00, 1) = indirect((ram, 0xd45b00, 1), (const, 0x10d, 4)) | (ram, 0xd45b00, 1) | (ram, 0xd45b00, 1), (const, 0x10d, 4) | inferred |
| 202 | 0x6505fc | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x10d, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x10d, 4) | inferred |
| 203 | 0x6505fc | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0x10d, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0x10d, 4) | inferred |
| 204 | 0x6505fc | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x10d, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x10d, 4) | inferred |
| 205 | 0x6505fc | (ram, 0xca8928, 1) = indirect((ram, 0xca8928, 1), (const, 0x10d, 4)) | (ram, 0xca8928, 1) | (ram, 0xca8928, 1), (const, 0x10d, 4) | inferred |
| 206 | 0x6505fc | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x10d, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x10d, 4) | inferred |
| 207 | 0x6505fc | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x10d, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x10d, 4) | inferred |
| 208 | 0x6505fc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x10d, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x10d, 4) | inferred |
| 209 | 0x6505fc | (ram, 0xd1fe80, 2) = indirect((ram, 0xd1fe80, 2), (const, 0x10d, 4)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2), (const, 0x10d, 4) | inferred |
| 210 | 0x6505fc | (ram, 0xd436a8, 4) = indirect((ram, 0xd436a8, 4), (const, 0x10d, 4)) | (ram, 0xd436a8, 4) | (ram, 0xd436a8, 4), (const, 0x10d, 4) | inferred |
| 211 | 0x6505fc | (ram, 0xd436ac, 4) = indirect((ram, 0xd436ac, 4), (const, 0x10d, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4), (const, 0x10d, 4) | inferred |
| 212 | 0x6505fc | (ram, 0xd436bc, 4) = indirect((ram, 0xd436bc, 4), (const, 0x10d, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (const, 0x10d, 4) | inferred |
| 213 | 0x6505fc | (ram, 0xd4459c, 4) = indirect((ram, 0xd4459c, 4), (const, 0x10d, 4)) | (ram, 0xd4459c, 4) | (ram, 0xd4459c, 4), (const, 0x10d, 4) | inferred |
| 214 | 0x6505fc | (ram, 0xd445a0, 4) = indirect((ram, 0xd445a0, 4), (const, 0x10d, 4)) | (ram, 0xd445a0, 4) | (ram, 0xd445a0, 4), (const, 0x10d, 4) | inferred |
| 215 | 0x6505fc | (ram, 0xd45ae8, 4) = indirect((ram, 0xd45ae8, 4), (const, 0x10d, 4)) | (ram, 0xd45ae8, 4) | (ram, 0xd45ae8, 4), (const, 0x10d, 4) | inferred |
| 216 | 0x6505fc | (unique, 0x100001f7, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x100001f7, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 217 | 0x650604 | (unique, 0x22f00, 4) = (register, 0x4040, 4) + (const, 0x1, 4) | (unique, 0x22f00, 4) | (register, 0x4040, 4), (const, 0x1, 4) | exact |
| 218 | 0x650604 | (register, 0x4040, 4) = phi((ram, 0xd436a8, 4), (ram, 0xd436a8, 4), (ram, 0xd436a8, 4)) | (register, 0x4040, 4) | (ram, 0xd436a8, 4), (ram, 0xd436a8, 4), (ram, 0xd436a8, 4) | inferred |
| 219 | 0x650604 | (ram, 0xd45afc, 1) = phi((ram, 0xd45afc, 1), (ram, 0xd45afc, 1), (ram, 0xd45afc, 1)) | (ram, 0xd45afc, 1) | (ram, 0xd45afc, 1), (ram, 0xd45afc, 1), (ram, 0xd45afc, 1) | inferred |
| 220 | 0x650604 | (ram, 0xd45b00, 1) = phi((ram, 0xd45b00, 1), (ram, 0xd45b00, 1), (ram, 0xd45b00, 1)) | (ram, 0xd45b00, 1) | (ram, 0xd45b00, 1), (ram, 0xd45b00, 1), (ram, 0xd45b00, 1) | inferred |
| 221 | 0x650604 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (st... | inferred |
| 222 | 0x650604 | (ram, 0xca8920, 4) = phi((ram, 0xca8920, 4), (ram, 0xca8920, 4), (ram, 0xca8920, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (ram, 0xca8920, 4), (ram, 0xca8920, 4) | inferred |
| 223 | 0x650604 | (ram, 0xca8925, 1) = phi((ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1) | inferred |
| 224 | 0x650604 | (ram, 0xca8928, 1) = phi((ram, 0xca8928, 1), (ram, 0xca8928, 1), (ram, 0xca8928, 1)) | (ram, 0xca8928, 1) | (ram, 0xca8928, 1), (ram, 0xca8928, 1), (ram, 0xca8928, 1) | inferred |
| 225 | 0x650604 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 226 | 0x650604 | (ram, 0xcdc584, 4) = phi((ram, 0xcdc584, 4), (ram, 0xcdc584, 4), (ram, 0xcdc584, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (ram, 0xcdc584, 4), (ram, 0xcdc584, 4) | inferred |
| 227 | 0x650604 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 228 | 0x650604 | (ram, 0xd1fe80, 2) = phi((ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2) | inferred |
| 229 | 0x650604 | (ram, 0xd436ac, 4) = phi((ram, 0xd436ac, 4), (ram, 0xd436ac, 4), (ram, 0xd436ac, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4), (ram, 0xd436ac, 4), (ram, 0xd436ac, 4) | inferred |
| 230 | 0x650604 | (ram, 0xd436bc, 4) = phi((ram, 0xd436bc, 4), (ram, 0xd436bc, 4), (ram, 0xd436bc, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (ram, 0xd436bc, 4), (ram, 0xd436bc, 4) | inferred |
| 231 | 0x650604 | (ram, 0xd4459c, 4) = phi((ram, 0xd4459c, 4), (ram, 0xd4459c, 4), (ram, 0xd4459c, 4)) | (ram, 0xd4459c, 4) | (ram, 0xd4459c, 4), (ram, 0xd4459c, 4), (ram, 0xd4459c, 4) | inferred |
| 232 | 0x650604 | (ram, 0xd445a0, 4) = phi((ram, 0xd445a0, 4), (ram, 0xd445a0, 4), (ram, 0xd445a0, 4)) | (ram, 0xd445a0, 4) | (ram, 0xd445a0, 4), (ram, 0xd445a0, 4), (ram, 0xd445a0, 4) | inferred |
| 233 | 0x650604 | (ram, 0xd45ae8, 4) = phi((ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4)) | (ram, 0xd45ae8, 4) | (ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4) | inferred |
| 234 | 0x650608 | branch((ram, 0x650610, 1)) |  | (ram, 0x650610, 1) | inferred |
| 235 | 0x65060c | (register, 0x4040, 4) = copy((const, 0x0, 4)) | (register, 0x4040, 4) | (const, 0x0, 4) | inferred |
| 236 | 0x650614 | (ram, 0xd45afc, 1) = phi((ram, 0xd45afc, 1), (ram, 0xd45afc, 1), (ram, 0xd45afc, 1)) | (ram, 0xd45afc, 1) | (ram, 0xd45afc, 1), (ram, 0xd45afc, 1), (ram, 0xd45afc, 1) | inferred |
| 237 | 0x650614 | (ram, 0xd45b00, 1) = phi((ram, 0xd45b00, 1), (ram, 0xd45b00, 1), (ram, 0xd45b00, 1)) | (ram, 0xd45b00, 1) | (ram, 0xd45b00, 1), (ram, 0xd45b00, 1), (ram, 0xd45b00, 1) | inferred |
| 238 | 0x650614 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4), (st... | inferred |
| 239 | 0x650614 | (ram, 0xca8920, 4) = phi((ram, 0xca8920, 4), (ram, 0xca8920, 4), (ram, 0xca8920, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (ram, 0xca8920, 4), (ram, 0xca8920, 4) | inferred |
| 240 | 0x650614 | (ram, 0xca8925, 1) = phi((ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1) | inferred |
| 241 | 0x650614 | (ram, 0xca8928, 1) = phi((ram, 0xca8928, 1), (ram, 0xca8928, 1), (ram, 0xca8928, 1)) | (ram, 0xca8928, 1) | (ram, 0xca8928, 1), (ram, 0xca8928, 1), (ram, 0xca8928, 1) | inferred |
| 242 | 0x650614 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 243 | 0x650614 | (ram, 0xcdc584, 4) = phi((ram, 0xcdc584, 4), (ram, 0xcdc584, 4), (ram, 0xcdc584, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (ram, 0xcdc584, 4), (ram, 0xcdc584, 4) | inferred |
| 244 | 0x650614 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 245 | 0x650614 | (ram, 0xd1fe80, 2) = phi((ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2) | inferred |
| 246 | 0x650614 | (ram, 0xd436a8, 4) = phi((ram, 0xd436a8, 4), (unique, 0x22f00, 4), (register, 0x4040, 4)) | (ram, 0xd436a8, 4) | (ram, 0xd436a8, 4), (unique, 0x22f00, 4), (register, 0x4040, 4) | inferred |
| 247 | 0x650614 | (ram, 0xd436ac, 4) = phi((ram, 0xd436ac, 4), (ram, 0xd436ac, 4), (ram, 0xd436ac, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4), (ram, 0xd436ac, 4), (ram, 0xd436ac, 4) | inferred |
| 248 | 0x650614 | (ram, 0xd436bc, 4) = phi((ram, 0xd436bc, 4), (ram, 0xd436bc, 4), (ram, 0xd436bc, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (ram, 0xd436bc, 4), (ram, 0xd436bc, 4) | inferred |
| 249 | 0x650614 | (ram, 0xd4459c, 4) = phi((ram, 0xd4459c, 4), (ram, 0xd4459c, 4), (ram, 0xd4459c, 4)) | (ram, 0xd4459c, 4) | (ram, 0xd4459c, 4), (ram, 0xd4459c, 4), (ram, 0xd4459c, 4) | inferred |
| 250 | 0x650614 | (ram, 0xd445a0, 4) = phi((ram, 0xd445a0, 4), (ram, 0xd445a0, 4), (ram, 0xd445a0, 4)) | (ram, 0xd445a0, 4) | (ram, 0xd445a0, 4), (ram, 0xd445a0, 4), (ram, 0xd445a0, 4) | inferred |
| 251 | 0x650614 | (ram, 0xd45ae8, 4) = phi((ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4)) | (ram, 0xd45ae8, 4) | (ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4) | inferred |
| 252 | 0x650620 | (unique, 0x31500, 1) = int_notequal((ram, 0xca8925, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xca8925, 1), (const, 0x0, 1) | inferred |
| 253 | 0x650620 | if ((unique, 0x31500, 1)) goto (ram, 0x650968, 1) |  | (ram, 0x650968, 1), (unique, 0x31500, 1) | inferred |
| 254 | 0x650658 | (register, 0x5000, 4) = float_div((ram, 0xcdc584, 4), (const, 0x42480000, 4)) | (register, 0x5000, 4) | (ram, 0xcdc584, 4), (const, 0x42480000, 4) | inferred |
| 255 | 0x65065c | (register, 0x5000, 4) = float_add((ram, 0xd436ac, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0xd436ac, 4), (register, 0x5000, 4) | inferred |
| 256 | 0x650664 | (register, 0x5000, 4) = float_mult((register, 0x5000, 4), (const, 0x447a0000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (const, 0x447a0000, 4) | inferred |
| 257 | 0x65066c | (register, 0x40b0, 4) = trunc((register, 0x5000, 4)) | (register, 0x40b0, 4) | (register, 0x5000, 4) | inferred |
| 258 | 0x650670 | (unique, 0x2400, 1) = int_sless((const, 0x0, 4), (ram, 0xd45ae8, 4)) | (unique, 0x2400, 1) | (const, 0x0, 4), (ram, 0xd45ae8, 4) | inferred |
| 259 | 0x650670 | if ((unique, 0x2400, 1)) goto (ram, 0x650710, 1) |  | (ram, 0x650710, 1), (unique, 0x2400, 1) | inferred |
| 260 | 0x65067c | (register, 0x40b8, 8) = copy((const, 0x0, 8)) | (register, 0x40b8, 8) | (const, 0x0, 8) | inferred |
| 261 | 0x650688 | (unique, 0x10000277, 8) = ptrsub((const, 0x0, 8), (const, 0xd45768, 8)) | (unique, 0x10000277, 8) | (const, 0x0, 8), (const, 0xd45768, 8) | inferred |
| 262 | 0x650688 | (unique, 0x23700, 8) = ptrsub((unique, 0x10000277, 8), (const, 0x6c, 8)) | (unique, 0x23700, 8) | (unique, 0x10000277, 8), (const, 0x6c, 8) | inferred |
| 263 | 0x65068c | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (register, 0x40c8, 8) | exact |
| 264 | 0x65068c | (register, 0x40b8, 8) = phi((register, 0x40b8, 8), (unique, 0x23700, 8)) | (register, 0x40b8, 8) | (register, 0x40b8, 8), (unique, 0x23700, 8) | inferred |
| 265 | 0x65068c | (register, 0x40c8, 8) = phi((unique, 0x23700, 8), (unique, 0x23700, 8)) | (register, 0x40c8, 8) | (unique, 0x23700, 8), (unique, 0x23700, 8) | inferred |
| 266 | 0x65068c | (ram, 0xd45afc, 1) = phi((ram, 0xd45afc, 1), (ram, 0xd45afc, 1)) | (ram, 0xd45afc, 1) | (ram, 0xd45afc, 1), (ram, 0xd45afc, 1) | inferred |
| 267 | 0x65068c | (ram, 0xd45b00, 1) = phi((ram, 0xd45b00, 1), (ram, 0xd45b00, 1)) | (ram, 0xd45b00, 1) | (ram, 0xd45b00, 1), (ram, 0xd45b00, 1) | inferred |
| 268 | 0x65068c | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 269 | 0x65068c | (ram, 0xca8920, 4) = phi((ram, 0xca8920, 4), (ram, 0xca8920, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (ram, 0xca8920, 4) | inferred |
| 270 | 0x65068c | (ram, 0xca8925, 1) = phi((ram, 0xca8925, 1), (ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (ram, 0xca8925, 1) | inferred |
| 271 | 0x65068c | (ram, 0xca8928, 1) = phi((ram, 0xca8928, 1), (ram, 0xca8928, 1)) | (ram, 0xca8928, 1) | (ram, 0xca8928, 1), (ram, 0xca8928, 1) | inferred |
| 272 | 0x65068c | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 273 | 0x65068c | (ram, 0xcdc584, 4) = phi((ram, 0xcdc584, 4), (ram, 0xcdc584, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (ram, 0xcdc584, 4) | inferred |
| 274 | 0x65068c | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 275 | 0x65068c | (ram, 0xd1fe80, 2) = phi((ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2) | inferred |
| 276 | 0x65068c | (ram, 0xd436a8, 4) = phi((ram, 0xd436a8, 4), (ram, 0xd436a8, 4)) | (ram, 0xd436a8, 4) | (ram, 0xd436a8, 4), (ram, 0xd436a8, 4) | inferred |
| 277 | 0x65068c | (ram, 0xd436ac, 4) = phi((register, 0x5000, 4), (ram, 0xd436ac, 4)) | (ram, 0xd436ac, 4) | (register, 0x5000, 4), (ram, 0xd436ac, 4) | inferred |
| 278 | 0x65068c | (ram, 0xd436bc, 4) = phi((ram, 0xd436bc, 4), (ram, 0xd436bc, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (ram, 0xd436bc, 4) | inferred |
| 279 | 0x65068c | (ram, 0xd4459c, 4) = phi((ram, 0xd4459c, 4), (ram, 0xd4459c, 4)) | (ram, 0xd4459c, 4) | (ram, 0xd4459c, 4), (ram, 0xd4459c, 4) | inferred |
| 280 | 0x65068c | (ram, 0xd445a0, 4) = phi((ram, 0xd445a0, 4), (ram, 0xd445a0, 4)) | (ram, 0xd445a0, 4) | (ram, 0xd445a0, 4), (ram, 0xd445a0, 4) | inferred |
| 281 | 0x65068c | (ram, 0xd45ae8, 4) = phi((ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4)) | (ram, 0xd45ae8, 4) | (ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4) | inferred |
| 282 | 0x650690 | (unique, 0x31500, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 283 | 0x650690 | if ((unique, 0x31500, 1)) goto (ram, 0x6506c0, 1) |  | (ram, 0x6506c0, 1), (unique, 0x31500, 1) | inferred |
| 284 | 0x650694 | (unique, 0xcb00, 8) = ptradd((register, 0x40c8, 8), (const, 0xffffffffffffffc0, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40c8, 8), (const, 0xffffffffffffffc0, 8), (const, 0x1, 8) | inferred |
| 285 | 0x650694 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x100005de, 8) | exact |
| 286 | 0x650694 | (unique, 0x100005de, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100005de, 8) | (unique, 0xcb00, 8) | inferred |
| 287 | 0x650698 | (register, 0x108, 1) = int_notequal((unique, 0x49100, 4), (const, 0xffffffff, 4)) | (register, 0x108, 1) | (unique, 0x49100, 4), (const, 0xffffffff, 4) | inferred |
| 288 | 0x65069c | if ((register, 0x108, 1)) goto (ram, 0x6506f0, 1) |  | (ram, 0x6506f0, 1), (register, 0x108, 1) | inferred |
| 289 | 0x6506a0 | (unique, 0xcb00, 8) = ptradd((register, 0x40c8, 8), (const, 0xffffffffffffffb4, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40c8, 8), (const, 0xffffffffffffffb4, 8), (const, 0x1, 8) | inferred |
| 290 | 0x6506a0 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x100005e6, 8) | exact |
| 291 | 0x6506a0 | (unique, 0x100005e6, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100005e6, 8) | (unique, 0xcb00, 8) | inferred |
| 292 | 0x6506a4 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 293 | 0x6506a4 | if ((unique, 0x31600, 1)) goto (ram, 0x6506f0, 1) |  | (ram, 0x6506f0, 1), (unique, 0x31600, 1) | inferred |
| 294 | 0x6506a8 | (unique, 0xcb00, 8) = ptradd((register, 0x40c8, 8), (const, 0xffffffffffffffbc, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40c8, 8), (const, 0xffffffffffffffbc, 8), (const, 0x1, 8) | inferred |
| 295 | 0x6506a8 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x100005ee, 8) | exact |
| 296 | 0x6506a8 | (unique, 0x100005ee, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x100005ee, 8) | (unique, 0xcb00, 8) | inferred |
| 297 | 0x6506ac | (unique, 0x23d00, 4) = (unique, 0x49100, 4) + (unique, 0x49100, 4) | (unique, 0x23d00, 4) | (unique, 0x49100, 4), (unique, 0x49100, 4) | exact |
| 298 | 0x6506b0 | (register, 0x105, 1) = int_less((unique, 0x100005f6, 4), (register, 0x40b0, 4)) | (register, 0x105, 1) | (unique, 0x100005f6, 4), (register, 0x40b0, 4) | inferred |
| 299 | 0x6506b0 | (unique, 0x100005f6, 4) = cast((unique, 0x23d00, 4)) | (unique, 0x100005f6, 4) | (unique, 0x23d00, 4) | inferred |
| 300 | 0x6506b4 | if ((register, 0x105, 1)) goto (ram, 0x6506f0, 1) |  | (ram, 0x6506f0, 1), (register, 0x105, 1) | inferred |
| 301 | 0x6506b8 | (ram, 0x32bed0, 8)((register, 0x4000, 8)) |  | (ram, 0x32bed0, 8), (register, 0x4000, 8) | inferred |
| 302 | 0x6506b8 | (ram, 0xd45afc, 1) = indirect((ram, 0xd45afc, 1), (const, 0x1a1, 4)) | (ram, 0xd45afc, 1) | (ram, 0xd45afc, 1), (const, 0x1a1, 4) | inferred |
| 303 | 0x6506b8 | (ram, 0xd45b00, 1) = indirect((ram, 0xd45b00, 1), (const, 0x1a1, 4)) | (ram, 0xd45b00, 1) | (ram, 0xd45b00, 1), (const, 0x1a1, 4) | inferred |
| 304 | 0x6506b8 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x1a1, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x1a1, 4) | inferred |
| 305 | 0x6506b8 | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0x1a1, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0x1a1, 4) | inferred |
| 306 | 0x6506b8 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x1a1, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x1a1, 4) | inferred |
| 307 | 0x6506b8 | (ram, 0xca8928, 1) = indirect((ram, 0xca8928, 1), (const, 0x1a1, 4)) | (ram, 0xca8928, 1) | (ram, 0xca8928, 1), (const, 0x1a1, 4) | inferred |
| 308 | 0x6506b8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1a1, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1a1, 4) | inferred |
| 309 | 0x6506b8 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x1a1, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x1a1, 4) | inferred |
| 310 | 0x6506b8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1a1, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1a1, 4) | inferred |
| 311 | 0x6506b8 | (ram, 0xd1fe80, 2) = indirect((ram, 0xd1fe80, 2), (const, 0x1a1, 4)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2), (const, 0x1a1, 4) | inferred |
| 312 | 0x6506b8 | (ram, 0xd436a8, 4) = indirect((ram, 0xd436a8, 4), (const, 0x1a1, 4)) | (ram, 0xd436a8, 4) | (ram, 0xd436a8, 4), (const, 0x1a1, 4) | inferred |
| 313 | 0x6506b8 | (ram, 0xd436ac, 4) = indirect((ram, 0xd436ac, 4), (const, 0x1a1, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4), (const, 0x1a1, 4) | inferred |
| 314 | 0x6506b8 | (ram, 0xd436bc, 4) = indirect((ram, 0xd436bc, 4), (const, 0x1a1, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (const, 0x1a1, 4) | inferred |
| 315 | 0x6506b8 | (ram, 0xd4459c, 4) = indirect((ram, 0xd4459c, 4), (const, 0x1a1, 4)) | (ram, 0xd4459c, 4) | (ram, 0xd4459c, 4), (const, 0x1a1, 4) | inferred |
| 316 | 0x6506b8 | (ram, 0xd445a0, 4) = indirect((ram, 0xd445a0, 4), (const, 0x1a1, 4)) | (ram, 0xd445a0, 4) | (ram, 0xd445a0, 4), (const, 0x1a1, 4) | inferred |
| 317 | 0x6506b8 | (ram, 0xd45ae8, 4) = indirect((ram, 0xd45ae8, 4), (const, 0x1a1, 4)) | (ram, 0xd45ae8, 4) | (ram, 0xd45ae8, 4), (const, 0x1a1, 4) | inferred |
| 318 | 0x6506bc | *((unique, 0x100005fa, 8)) = (const, 0x100, 2) |  | (const, 0x1b1, 4), (unique, 0x100005fa, 8), (const, 0x100, 2) | exact |
| 319 | 0x6506bc | (ram, 0xd45afc, 1) = indirect((ram, 0xd45afc, 1), (const, 0x1a4, 4)) | (ram, 0xd45afc, 1) | (ram, 0xd45afc, 1), (const, 0x1a4, 4) | inferred |
| 320 | 0x6506bc | (ram, 0xd45b00, 1) = indirect((ram, 0xd45b00, 1), (const, 0x1a4, 4)) | (ram, 0xd45b00, 1) | (ram, 0xd45b00, 1), (const, 0x1a4, 4) | inferred |
| 321 | 0x6506bc | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0x1a4, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0x1a4, 4) | inferred |
| 322 | 0x6506bc | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x1a4, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x1a4, 4) | inferred |
| 323 | 0x6506bc | (ram, 0xca8928, 1) = indirect((ram, 0xca8928, 1), (const, 0x1a4, 4)) | (ram, 0xca8928, 1) | (ram, 0xca8928, 1), (const, 0x1a4, 4) | inferred |
| 324 | 0x6506bc | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1a4, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1a4, 4) | inferred |
| 325 | 0x6506bc | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x1a4, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x1a4, 4) | inferred |
| 326 | 0x6506bc | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1a4, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1a4, 4) | inferred |
| 327 | 0x6506bc | (ram, 0xd1fe80, 2) = indirect((ram, 0xd1fe80, 2), (const, 0x1a4, 4)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2), (const, 0x1a4, 4) | inferred |
| 328 | 0x6506bc | (ram, 0xd436a8, 4) = indirect((ram, 0xd436a8, 4), (const, 0x1a4, 4)) | (ram, 0xd436a8, 4) | (ram, 0xd436a8, 4), (const, 0x1a4, 4) | inferred |
| 329 | 0x6506bc | (ram, 0xd436ac, 4) = indirect((ram, 0xd436ac, 4), (const, 0x1a4, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4), (const, 0x1a4, 4) | inferred |
| 330 | 0x6506bc | (ram, 0xd436bc, 4) = indirect((ram, 0xd436bc, 4), (const, 0x1a4, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (const, 0x1a4, 4) | inferred |
| 331 | 0x6506bc | (ram, 0xd4459c, 4) = indirect((ram, 0xd4459c, 4), (const, 0x1a4, 4)) | (ram, 0xd4459c, 4) | (ram, 0xd4459c, 4), (const, 0x1a4, 4) | inferred |
| 332 | 0x6506bc | (ram, 0xd445a0, 4) = indirect((ram, 0xd445a0, 4), (const, 0x1a4, 4)) | (ram, 0xd445a0, 4) | (ram, 0xd445a0, 4), (const, 0x1a4, 4) | inferred |
| 333 | 0x6506bc | (ram, 0xd45ae8, 4) = indirect((ram, 0xd45ae8, 4), (const, 0x1a4, 4)) | (ram, 0xd45ae8, 4) | (ram, 0xd45ae8, 4), (const, 0x1a4, 4) | inferred |
| 334 | 0x6506bc | (unique, 0x100005fa, 8) = cast((register, 0x40c8, 8)) | (unique, 0x100005fa, 8) | (register, 0x40c8, 8) | inferred |
| 335 | 0x6506c0 | (unique, 0x100000fd, 1) = copy((const, 0x1, 1)) | (unique, 0x100000fd, 1) | (const, 0x1, 1) | inferred |
| 336 | 0x6506c0 | (ram, 0xd45afc, 1) = phi((ram, 0xd45afc, 1), (ram, 0xd45afc, 1)) | (ram, 0xd45afc, 1) | (ram, 0xd45afc, 1), (ram, 0xd45afc, 1) | inferred |
| 337 | 0x6506c0 | (ram, 0xd45b00, 1) = phi((ram, 0xd45b00, 1), (ram, 0xd45b00, 1)) | (ram, 0xd45b00, 1) | (ram, 0xd45b00, 1), (ram, 0xd45b00, 1) | inferred |
| 338 | 0x6506c0 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 339 | 0x6506c0 | (ram, 0xca8920, 4) = phi((ram, 0xca8920, 4), (ram, 0xca8920, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (ram, 0xca8920, 4) | inferred |
| 340 | 0x6506c0 | (ram, 0xca8925, 1) = phi((ram, 0xca8925, 1), (ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (ram, 0xca8925, 1) | inferred |
| 341 | 0x6506c0 | (ram, 0xca8928, 1) = phi((ram, 0xca8928, 1), (ram, 0xca8928, 1)) | (ram, 0xca8928, 1) | (ram, 0xca8928, 1), (ram, 0xca8928, 1) | inferred |
| 342 | 0x6506c0 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 343 | 0x6506c0 | (ram, 0xcdc584, 4) = phi((ram, 0xcdc584, 4), (ram, 0xcdc584, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (ram, 0xcdc584, 4) | inferred |
| 344 | 0x6506c0 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 345 | 0x6506c0 | (ram, 0xd1fe80, 2) = phi((ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2) | inferred |
| 346 | 0x6506c0 | (ram, 0xd436a8, 4) = phi((ram, 0xd436a8, 4), (ram, 0xd436a8, 4)) | (ram, 0xd436a8, 4) | (ram, 0xd436a8, 4), (ram, 0xd436a8, 4) | inferred |
| 347 | 0x6506c0 | (ram, 0xd436ac, 4) = phi((ram, 0xd436ac, 4), (ram, 0xd436ac, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4), (ram, 0xd436ac, 4) | inferred |
| 348 | 0x6506c0 | (ram, 0xd436bc, 4) = phi((ram, 0xd436bc, 4), (ram, 0xd436bc, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (ram, 0xd436bc, 4) | inferred |
| 349 | 0x6506c0 | (ram, 0xd4459c, 4) = phi((ram, 0xd4459c, 4), (ram, 0xd4459c, 4)) | (ram, 0xd4459c, 4) | (ram, 0xd4459c, 4), (ram, 0xd4459c, 4) | inferred |
| 350 | 0x6506c0 | (ram, 0xd445a0, 4) = phi((ram, 0xd445a0, 4), (ram, 0xd445a0, 4)) | (ram, 0xd445a0, 4) | (ram, 0xd445a0, 4), (ram, 0xd445a0, 4) | inferred |
| 351 | 0x6506c0 | (ram, 0xd45ae8, 4) = phi((ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4)) | (ram, 0xd45ae8, 4) | (ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4) | inferred |
| 352 | 0x6506c4 | (unique, 0xcb00, 8) = ptradd((register, 0x40c8, 8), (const, 0xffffffffffffffb4, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40c8, 8), (const, 0xffffffffffffffb4, 8), (const, 0x1, 8) | inferred |
| 353 | 0x6506c4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x10000602, 8) | exact |
| 354 | 0x6506c4 | (unique, 0x10000602, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000602, 8) | (unique, 0xcb00, 8) | inferred |
| 355 | 0x6506cc | if ((unique, 0x10000168, 1)) goto (ram, 0x6506fc, 1) |  | (ram, 0x6506fc, 1), (unique, 0x10000168, 1) | inferred |
| 356 | 0x6506d0 | (unique, 0xcb00, 8) = ptradd((register, 0x40c8, 8), (const, 0xffffffffffffffbc, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40c8, 8), (const, 0xffffffffffffffbc, 8), (const, 0x1, 8) | inferred |
| 357 | 0x6506d0 | (unique, 0x49100, 4) = *((const, 0x1b1, 4)) | (unique, 0x49100, 4) | (const, 0x1b1, 4), (unique, 0x10000612, 8) | exact |
| 358 | 0x6506d0 | (unique, 0x10000612, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x10000612, 8) | (unique, 0xcb00, 8) | inferred |
| 359 | 0x6506d8 | (unique, 0x1d00, 1) = int_lessequal((unique, 0x49100, 4), (register, 0x40b0, 4)) | (unique, 0x1d00, 1) | (unique, 0x49100, 4), (register, 0x40b0, 4) | inferred |
| 360 | 0x6506d8 | if ((unique, 0x1d00, 1)) goto (ram, 0x6506fc, 1) |  | (ram, 0x6506fc, 1), (unique, 0x1d00, 1) | inferred |
| 361 | 0x6506dc | (unique, 0xbc00, 8) = ptradd((register, 0x40c8, 8), (const, 0x1, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x40c8, 8), (const, 0x1, 8), (const, 0x1, 8) | inferred |
| 362 | 0x6506dc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 363 | 0x6506e0 | (unique, 0x31300, 1) = int_equal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 364 | 0x6506e0 | if ((unique, 0x31300, 1)) goto (ram, 0x6506fc, 1) |  | (ram, 0x6506fc, 1), (unique, 0x31300, 1) | inferred |
| 365 | 0x6506e4 | (ram, 0x31b460, 8)((unique, 0x1000015f, 8)) |  | (ram, 0x31b460, 8), (unique, 0x1000015f, 8) | inferred |
| 366 | 0x6506e4 | (ram, 0xd45afc, 1) = indirect((unique, 0x10000169, 1), (const, 0x1c1, 4)) | (ram, 0xd45afc, 1) | (unique, 0x10000169, 1), (const, 0x1c1, 4) | inferred |
| 367 | 0x6506e4 | (ram, 0xd45b00, 1) = indirect((unique, 0x1000016a, 1), (const, 0x1c1, 4)) | (ram, 0xd45b00, 1) | (unique, 0x1000016a, 1), (const, 0x1c1, 4) | inferred |
| 368 | 0x6506e4 | (stack, 0xffffffffffffff8c, 4) = indirect((unique, 0x1000016b, 4), (const, 0x1c1, 4)) | (stack, 0xffffffffffffff8c, 4) | (unique, 0x1000016b, 4), (const, 0x1c1, 4) | inferred |
| 369 | 0x6506e4 | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0x1c1, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0x1c1, 4) | inferred |
| 370 | 0x6506e4 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x1c1, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x1c1, 4) | inferred |
| 371 | 0x6506e4 | (ram, 0xca8928, 1) = indirect((ram, 0xca8928, 1), (const, 0x1c1, 4)) | (ram, 0xca8928, 1) | (ram, 0xca8928, 1), (const, 0x1c1, 4) | inferred |
| 372 | 0x6506e4 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1c1, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1c1, 4) | inferred |
| 373 | 0x6506e4 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x1c1, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x1c1, 4) | inferred |
| 374 | 0x6506e4 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1c1, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1c1, 4) | inferred |
| 375 | 0x6506e4 | (ram, 0xd1fe80, 2) = indirect((ram, 0xd1fe80, 2), (const, 0x1c1, 4)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2), (const, 0x1c1, 4) | inferred |
| 376 | 0x6506e4 | (ram, 0xd436a8, 4) = indirect((ram, 0xd436a8, 4), (const, 0x1c1, 4)) | (ram, 0xd436a8, 4) | (ram, 0xd436a8, 4), (const, 0x1c1, 4) | inferred |
| 377 | 0x6506e4 | (ram, 0xd436ac, 4) = indirect((ram, 0xd436ac, 4), (const, 0x1c1, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4), (const, 0x1c1, 4) | inferred |
| 378 | 0x6506e4 | (ram, 0xd436bc, 4) = indirect((ram, 0xd436bc, 4), (const, 0x1c1, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (const, 0x1c1, 4) | inferred |
| 379 | 0x6506e4 | (ram, 0xd4459c, 4) = indirect((ram, 0xd4459c, 4), (const, 0x1c1, 4)) | (ram, 0xd4459c, 4) | (ram, 0xd4459c, 4), (const, 0x1c1, 4) | inferred |
| 380 | 0x6506e4 | (ram, 0xd445a0, 4) = indirect((ram, 0xd445a0, 4), (const, 0x1c1, 4)) | (ram, 0xd445a0, 4) | (ram, 0xd445a0, 4), (const, 0x1c1, 4) | inferred |
| 381 | 0x6506e4 | (ram, 0xd45ae8, 4) = indirect((ram, 0xd45ae8, 4), (const, 0x1c1, 4)) | (ram, 0xd45ae8, 4) | (ram, 0xd45ae8, 4), (const, 0x1c1, 4) | inferred |
| 382 | 0x6506e8 | *((register, 0x40c8, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (register, 0x40c8, 8), (const, 0x1, 1) | exact |
| 383 | 0x6506e8 | (ram, 0xd45afc, 1) = indirect((ram, 0xd45afc, 1), (const, 0x1c4, 4)) | (ram, 0xd45afc, 1) | (ram, 0xd45afc, 1), (const, 0x1c4, 4) | inferred |
| 384 | 0x6506e8 | (ram, 0xd45b00, 1) = indirect((ram, 0xd45b00, 1), (const, 0x1c4, 4)) | (ram, 0xd45b00, 1) | (ram, 0xd45b00, 1), (const, 0x1c4, 4) | inferred |
| 385 | 0x6506e8 | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0x1c4, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0x1c4, 4) | inferred |
| 386 | 0x6506e8 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x1c4, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x1c4, 4) | inferred |
| 387 | 0x6506e8 | (ram, 0xca8928, 1) = indirect((ram, 0xca8928, 1), (const, 0x1c4, 4)) | (ram, 0xca8928, 1) | (ram, 0xca8928, 1), (const, 0x1c4, 4) | inferred |
| 388 | 0x6506e8 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x1c4, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x1c4, 4) | inferred |
| 389 | 0x6506e8 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x1c4, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x1c4, 4) | inferred |
| 390 | 0x6506e8 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x1c4, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x1c4, 4) | inferred |
| 391 | 0x6506e8 | (ram, 0xd1fe80, 2) = indirect((ram, 0xd1fe80, 2), (const, 0x1c4, 4)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2), (const, 0x1c4, 4) | inferred |
| 392 | 0x6506e8 | (ram, 0xd436a8, 4) = indirect((ram, 0xd436a8, 4), (const, 0x1c4, 4)) | (ram, 0xd436a8, 4) | (ram, 0xd436a8, 4), (const, 0x1c4, 4) | inferred |
| 393 | 0x6506e8 | (ram, 0xd436ac, 4) = indirect((ram, 0xd436ac, 4), (const, 0x1c4, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4), (const, 0x1c4, 4) | inferred |
| 394 | 0x6506e8 | (ram, 0xd436bc, 4) = indirect((ram, 0xd436bc, 4), (const, 0x1c4, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (const, 0x1c4, 4) | inferred |
| 395 | 0x6506e8 | (ram, 0xd4459c, 4) = indirect((ram, 0xd4459c, 4), (const, 0x1c4, 4)) | (ram, 0xd4459c, 4) | (ram, 0xd4459c, 4), (const, 0x1c4, 4) | inferred |
| 396 | 0x6506e8 | (ram, 0xd445a0, 4) = indirect((ram, 0xd445a0, 4), (const, 0x1c4, 4)) | (ram, 0xd445a0, 4) | (ram, 0xd445a0, 4), (const, 0x1c4, 4) | inferred |
| 397 | 0x6506e8 | (ram, 0xd45ae8, 4) = indirect((ram, 0xd45ae8, 4), (const, 0x1c4, 4)) | (ram, 0xd45ae8, 4) | (ram, 0xd45ae8, 4), (const, 0x1c4, 4) | inferred |
| 398 | 0x6506ec | branch((ram, 0x6506fc, 1)) |  | (ram, 0x6506fc, 1) | inferred |
| 399 | 0x6506f0 | (unique, 0x100000fc, 1) = copy((const, 0x0, 1)) | (unique, 0x100000fc, 1) | (const, 0x0, 1) | inferred |
| 400 | 0x6506f4 | (unique, 0xcb00, 8) = ptradd((register, 0x40c8, 8), (const, 0xffffffffffffffb4, 8), (const, 0x1, 8)) | (unique, 0xcb00, 8) | (register, 0x40c8, 8), (const, 0xffffffffffffffb4, 8), (const, 0x1, 8) | inferred |
| 401 | 0x6506f4 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0x1000060a, 8) | exact |
| 402 | 0x6506f4 | (unique, 0x1000060a, 8) = cast((unique, 0xcb00, 8)) | (unique, 0x1000060a, 8) | (unique, 0xcb00, 8) | inferred |
| 403 | 0x6506f8 | (unique, 0x10000167, 1) = int_notequal((unique, 0x1000015f, 8), (const, 0x0, 8)) | (unique, 0x10000167, 1) | (unique, 0x1000015f, 8), (const, 0x0, 8) | inferred |
| 404 | 0x6506f8 | if ((unique, 0x10000167, 1)) goto (ram, 0x6506cc, 1) |  | (ram, 0x6506cc, 1), (unique, 0x10000167, 1) | inferred |
| 405 | 0x6506f8 | (unique, 0x1000015f, 8) = phi((register, 0x4000, 8), (register, 0x4000, 8)) | (unique, 0x1000015f, 8) | (register, 0x4000, 8), (register, 0x4000, 8) | inferred |
| 406 | 0x6506f8 | (unique, 0x10000168, 1) = phi((unique, 0x100000fc, 1), (unique, 0x100000fd, 1)) | (unique, 0x10000168, 1) | (unique, 0x100000fc, 1), (unique, 0x100000fd, 1) | inferred |
| 407 | 0x6506f8 | (unique, 0x10000169, 1) = phi((ram, 0xd45afc, 1), (ram, 0xd45afc, 1)) | (unique, 0x10000169, 1) | (ram, 0xd45afc, 1), (ram, 0xd45afc, 1) | inferred |
| 408 | 0x6506f8 | (unique, 0x1000016a, 1) = phi((ram, 0xd45b00, 1), (ram, 0xd45b00, 1)) | (unique, 0x1000016a, 1) | (ram, 0xd45b00, 1), (ram, 0xd45b00, 1) | inferred |
| 409 | 0x6506f8 | (unique, 0x1000016b, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (unique, 0x1000016b, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 410 | 0x6506f8 | (ram, 0xca8920, 4) = phi((ram, 0xca8920, 4), (ram, 0xca8920, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (ram, 0xca8920, 4) | inferred |
| 411 | 0x6506f8 | (ram, 0xca8925, 1) = phi((ram, 0xca8925, 1), (ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (ram, 0xca8925, 1) | inferred |
| 412 | 0x6506f8 | (ram, 0xca8928, 1) = phi((ram, 0xca8928, 1), (ram, 0xca8928, 1)) | (ram, 0xca8928, 1) | (ram, 0xca8928, 1), (ram, 0xca8928, 1) | inferred |
| 413 | 0x6506f8 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 414 | 0x6506f8 | (ram, 0xcdc584, 4) = phi((ram, 0xcdc584, 4), (ram, 0xcdc584, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (ram, 0xcdc584, 4) | inferred |
| 415 | 0x6506f8 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 416 | 0x6506f8 | (ram, 0xd1fe80, 2) = phi((ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2) | inferred |
| 417 | 0x6506f8 | (ram, 0xd436a8, 4) = phi((ram, 0xd436a8, 4), (ram, 0xd436a8, 4)) | (ram, 0xd436a8, 4) | (ram, 0xd436a8, 4), (ram, 0xd436a8, 4) | inferred |
| 418 | 0x6506f8 | (ram, 0xd436ac, 4) = phi((ram, 0xd436ac, 4), (ram, 0xd436ac, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4), (ram, 0xd436ac, 4) | inferred |
| 419 | 0x6506f8 | (ram, 0xd436bc, 4) = phi((ram, 0xd436bc, 4), (ram, 0xd436bc, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (ram, 0xd436bc, 4) | inferred |
| 420 | 0x6506f8 | (ram, 0xd4459c, 4) = phi((ram, 0xd4459c, 4), (ram, 0xd4459c, 4)) | (ram, 0xd4459c, 4) | (ram, 0xd4459c, 4), (ram, 0xd4459c, 4) | inferred |
| 421 | 0x6506f8 | (ram, 0xd445a0, 4) = phi((ram, 0xd445a0, 4), (ram, 0xd445a0, 4)) | (ram, 0xd445a0, 4) | (ram, 0xd445a0, 4), (ram, 0xd445a0, 4) | inferred |
| 422 | 0x6506f8 | (ram, 0xd45ae8, 4) = phi((ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4)) | (ram, 0xd45ae8, 4) | (ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4) | inferred |
| 423 | 0x6506fc | (register, 0x4040, 8) = int_sext((ram, 0xd45ae8, 4)) | (register, 0x4040, 8) | (ram, 0xd45ae8, 4) | inferred |
| 424 | 0x6506fc | (ram, 0xd45afc, 1) = phi((unique, 0x10000169, 1), (unique, 0x10000169, 1), (unique, 0x10000169, 1), (unique, 0x10000169, 1), (ram, 0xd45afc, 1)) | (ram, 0xd45afc, 1) | (unique, 0x10000169, 1), (unique, 0x10000169, 1), (unique, 0x100001... | inferred |
| 425 | 0x6506fc | (ram, 0xd45b00, 1) = phi((unique, 0x1000016a, 1), (unique, 0x1000016a, 1), (unique, 0x1000016a, 1), (unique, 0x1000016a, 1), (ram, 0xd45b00, 1)) | (ram, 0xd45b00, 1) | (unique, 0x1000016a, 1), (unique, 0x1000016a, 1), (unique, 0x100001... | inferred |
| 426 | 0x6506fc | (stack, 0xffffffffffffff8c, 4) = phi((unique, 0x1000016b, 4), (unique, 0x1000016b, 4), (unique, 0x1000016b, 4), (unique, 0x1000016b, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (unique, 0x1000016b, 4), (unique, 0x1000016b, 4), (unique, 0x100001... | inferred |
| 427 | 0x6506fc | (ram, 0xca8920, 4) = phi((ram, 0xca8920, 4), (ram, 0xca8920, 4), (ram, 0xca8920, 4), (ram, 0xca8920, 4), (ram, 0xca8920, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (ram, 0xca8920, 4), (ram, 0xca8920, 4), (ram, 0... | inferred |
| 428 | 0x6506fc | (ram, 0xca8925, 1) = phi((ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0... | inferred |
| 429 | 0x6506fc | (ram, 0xca8928, 1) = phi((ram, 0xca8928, 1), (ram, 0xca8928, 1), (ram, 0xca8928, 1), (ram, 0xca8928, 1), (ram, 0xca8928, 1)) | (ram, 0xca8928, 1) | (ram, 0xca8928, 1), (ram, 0xca8928, 1), (ram, 0xca8928, 1), (ram, 0... | inferred |
| 430 | 0x6506fc | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0xcba92f, 1), (ram, 0... | inferred |
| 431 | 0x6506fc | (ram, 0xcdc584, 4) = phi((ram, 0xcdc584, 4), (ram, 0xcdc584, 4), (ram, 0xcdc584, 4), (ram, 0xcdc584, 4), (ram, 0xcdc584, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (ram, 0xcdc584, 4), (ram, 0xcdc584, 4), (ram, 0... | inferred |
| 432 | 0x6506fc | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1), (ram, 0... | inferred |
| 433 | 0x6506fc | (ram, 0xd1fe80, 2) = phi((ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2), (ram, 0... | inferred |
| 434 | 0x6506fc | (ram, 0xd436a8, 4) = phi((ram, 0xd436a8, 4), (ram, 0xd436a8, 4), (ram, 0xd436a8, 4), (ram, 0xd436a8, 4), (ram, 0xd436a8, 4)) | (ram, 0xd436a8, 4) | (ram, 0xd436a8, 4), (ram, 0xd436a8, 4), (ram, 0xd436a8, 4), (ram, 0... | inferred |
| 435 | 0x6506fc | (ram, 0xd436ac, 4) = phi((ram, 0xd436ac, 4), (ram, 0xd436ac, 4), (ram, 0xd436ac, 4), (ram, 0xd436ac, 4), (ram, 0xd436ac, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4), (ram, 0xd436ac, 4), (ram, 0xd436ac, 4), (ram, 0... | inferred |
| 436 | 0x6506fc | (ram, 0xd436bc, 4) = phi((ram, 0xd436bc, 4), (ram, 0xd436bc, 4), (ram, 0xd436bc, 4), (ram, 0xd436bc, 4), (ram, 0xd436bc, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (ram, 0xd436bc, 4), (ram, 0xd436bc, 4), (ram, 0... | inferred |
| 437 | 0x6506fc | (ram, 0xd4459c, 4) = phi((ram, 0xd4459c, 4), (ram, 0xd4459c, 4), (ram, 0xd4459c, 4), (ram, 0xd4459c, 4), (ram, 0xd4459c, 4)) | (ram, 0xd4459c, 4) | (ram, 0xd4459c, 4), (ram, 0xd4459c, 4), (ram, 0xd4459c, 4), (ram, 0... | inferred |
| 438 | 0x6506fc | (ram, 0xd445a0, 4) = phi((ram, 0xd445a0, 4), (ram, 0xd445a0, 4), (ram, 0xd445a0, 4), (ram, 0xd445a0, 4), (ram, 0xd445a0, 4)) | (ram, 0xd445a0, 4) | (ram, 0xd445a0, 4), (ram, 0xd445a0, 4), (ram, 0xd445a0, 4), (ram, 0... | inferred |
| 439 | 0x6506fc | (ram, 0xd45ae8, 4) = phi((ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4)) | (ram, 0xd45ae8, 4) | (ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4), (ram, 0... | inferred |
| 440 | 0x650700 | (unique, 0x23700, 8) = (register, 0x40b8, 8) + (const, 0x1, 8) | (unique, 0x23700, 8) | (register, 0x40b8, 8), (const, 0x1, 8) | exact |
| 441 | 0x650704 | (unique, 0x23700, 8) = ptradd((register, 0x40c8, 8), (const, 0x70, 8), (const, 0x1, 8)) | (unique, 0x23700, 8) | (register, 0x40c8, 8), (const, 0x70, 8), (const, 0x1, 8) | inferred |
| 442 | 0x65070c | (unique, 0x2400, 1) = int_sless((unique, 0x23700, 8), (register, 0x4040, 8)) | (unique, 0x2400, 1) | (unique, 0x23700, 8), (register, 0x4040, 8) | inferred |
| 443 | 0x65070c | if ((unique, 0x2400, 1)) goto (ram, 0x65068c, 1) |  | (ram, 0x65068c, 1), (unique, 0x2400, 1) | inferred |
| 444 | 0x650710 | (ram, 0xd45afc, 1) = phi((ram, 0xd45afc, 1), (ram, 0xd45afc, 1)) | (ram, 0xd45afc, 1) | (ram, 0xd45afc, 1), (ram, 0xd45afc, 1) | inferred |
| 445 | 0x650710 | (ram, 0xd45b00, 1) = phi((ram, 0xd45b00, 1), (ram, 0xd45b00, 1)) | (ram, 0xd45b00, 1) | (ram, 0xd45b00, 1), (ram, 0xd45b00, 1) | inferred |
| 446 | 0x650710 | (stack, 0xffffffffffffff8c, 4) = phi((stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (stack, 0xffffffffffffff8c, 4) | inferred |
| 447 | 0x650710 | (ram, 0xca8920, 4) = phi((ram, 0xca8920, 4), (ram, 0xca8920, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (ram, 0xca8920, 4) | inferred |
| 448 | 0x650710 | (ram, 0xca8925, 1) = phi((ram, 0xca8925, 1), (ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (ram, 0xca8925, 1) | inferred |
| 449 | 0x650710 | (ram, 0xca8928, 1) = phi((ram, 0xca8928, 1), (ram, 0xca8928, 1)) | (ram, 0xca8928, 1) | (ram, 0xca8928, 1), (ram, 0xca8928, 1) | inferred |
| 450 | 0x650710 | (ram, 0xcba92f, 1) = phi((ram, 0xcba92f, 1), (ram, 0xcba92f, 1)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (ram, 0xcba92f, 1) | inferred |
| 451 | 0x650710 | (ram, 0xcdc584, 4) = phi((ram, 0xcdc584, 4), (ram, 0xcdc584, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (ram, 0xcdc584, 4) | inferred |
| 452 | 0x650710 | (ram, 0xcdcae8, 1) = phi((ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (ram, 0xcdcae8, 1) | inferred |
| 453 | 0x650710 | (ram, 0xd1fe80, 2) = phi((ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2), (ram, 0xd1fe80, 2) | inferred |
| 454 | 0x650710 | (ram, 0xd436a8, 4) = phi((ram, 0xd436a8, 4), (ram, 0xd436a8, 4)) | (ram, 0xd436a8, 4) | (ram, 0xd436a8, 4), (ram, 0xd436a8, 4) | inferred |
| 455 | 0x650710 | (ram, 0xd436ac, 4) = phi((register, 0x5000, 4), (ram, 0xd436ac, 4)) | (ram, 0xd436ac, 4) | (register, 0x5000, 4), (ram, 0xd436ac, 4) | inferred |
| 456 | 0x650710 | (ram, 0xd436bc, 4) = phi((ram, 0xd436bc, 4), (ram, 0xd436bc, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (ram, 0xd436bc, 4) | inferred |
| 457 | 0x650710 | (ram, 0xd4459c, 4) = phi((ram, 0xd4459c, 4), (ram, 0xd4459c, 4)) | (ram, 0xd4459c, 4) | (ram, 0xd4459c, 4), (ram, 0xd4459c, 4) | inferred |
| 458 | 0x650710 | (ram, 0xd445a0, 4) = phi((ram, 0xd445a0, 4), (ram, 0xd445a0, 4)) | (ram, 0xd445a0, 4) | (ram, 0xd445a0, 4), (ram, 0xd445a0, 4) | inferred |
| 459 | 0x650710 | (ram, 0xd45ae8, 4) = phi((ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4)) | (ram, 0xd45ae8, 4) | (ram, 0xd45ae8, 4), (ram, 0xd45ae8, 4) | inferred |
| 460 | 0x650720 | (register, 0x4040, 8) = int_sext((ram, 0xd445a0, 4)) | (register, 0x4040, 8) | (ram, 0xd445a0, 4) | inferred |
| 461 | 0x65072c | (unique, 0x2200, 1) = int_sless((ram, 0xd445a0, 4), (ram, 0xd4459c, 4)) | (unique, 0x2200, 1) | (ram, 0xd445a0, 4), (ram, 0xd4459c, 4) | inferred |
| 462 | 0x65072c | if ((unique, 0x2200, 1)) goto (ram, 0x65078c, 1) |  | (ram, 0x65078c, 1), (unique, 0x2200, 1) | inferred |
| 463 | 0x650738 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 464 | 0x650738 | (unique, 0x10000267, 8) = ptrsub((const, 0x0, 8), (const, 0xd447a4, 8)) | (unique, 0x10000267, 8) | (const, 0x0, 8), (const, 0xd447a4, 8) | inferred |
| 465 | 0x650738 | (unique, 0xe300, 8) = ptradd((unique, 0x10000267, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x10000267, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 466 | 0x65073c | (register, 0x105, 1) = int_less((unique, 0x1000061a, 4), (register, 0x40b0, 4)) | (register, 0x105, 1) | (unique, 0x1000061a, 4), (register, 0x40b0, 4) | inferred |
| 467 | 0x65073c | (unique, 0x1000061a, 4) = cast((unique, 0x49a00, 4)) | (unique, 0x1000061a, 4) | (unique, 0x49a00, 4) | inferred |
| 468 | 0x650740 | if ((register, 0x105, 1)) goto (ram, 0x65078c, 1) |  | (ram, 0x65078c, 1), (register, 0x105, 1) | inferred |
| 469 | 0x650754 | (unique, 0x10000257, 8) = ptrsub((const, 0x0, 8), (const, 0xd445a4, 8)) | (unique, 0x10000257, 8) | (const, 0x0, 8), (const, 0xd445a4, 8) | inferred |
| 470 | 0x650754 | (unique, 0x24100, 8) = ptradd((unique, 0x10000257, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x10000257, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 471 | 0x650758 | (register, 0x4000, 8) = (ram, 0x319730, 8)((unique, 0x1000027f, 8), (unique, 0x1000061e, 8)) | (register, 0x4000, 8) | (ram, 0x319730, 8), (unique, 0x1000027f, 8), (unique, 0x1000061e, 8) | inferred |
| 472 | 0x650758 | (ram, 0xd45afc, 1) = indirect((ram, 0xd45afc, 1), (const, 0x21b, 4)) | (ram, 0xd45afc, 1) | (ram, 0xd45afc, 1), (const, 0x21b, 4) | inferred |
| 473 | 0x650758 | (ram, 0xd45b00, 1) = indirect((ram, 0xd45b00, 1), (const, 0x21b, 4)) | (ram, 0xd45b00, 1) | (ram, 0xd45b00, 1), (const, 0x21b, 4) | inferred |
| 474 | 0x650758 | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x21b, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x21b, 4) | inferred |
| 475 | 0x650758 | (ram, 0xca8920, 4) = indirect((ram, 0xca8920, 4), (const, 0x21b, 4)) | (ram, 0xca8920, 4) | (ram, 0xca8920, 4), (const, 0x21b, 4) | inferred |
| 476 | 0x650758 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x21b, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x21b, 4) | inferred |
| 477 | 0x650758 | (ram, 0xca8928, 1) = indirect((ram, 0xca8928, 1), (const, 0x21b, 4)) | (ram, 0xca8928, 1) | (ram, 0xca8928, 1), (const, 0x21b, 4) | inferred |
| 478 | 0x650758 | (ram, 0xcba92f, 1) = indirect((ram, 0xcba92f, 1), (const, 0x21b, 4)) | (ram, 0xcba92f, 1) | (ram, 0xcba92f, 1), (const, 0x21b, 4) | inferred |
| 479 | 0x650758 | (ram, 0xcdc584, 4) = indirect((ram, 0xcdc584, 4), (const, 0x21b, 4)) | (ram, 0xcdc584, 4) | (ram, 0xcdc584, 4), (const, 0x21b, 4) | inferred |
| 480 | 0x650758 | (ram, 0xcdcae8, 1) = indirect((ram, 0xcdcae8, 1), (const, 0x21b, 4)) | (ram, 0xcdcae8, 1) | (ram, 0xcdcae8, 1), (const, 0x21b, 4) | inferred |
| 481 | 0x650758 | (ram, 0xd1fe80, 2) = indirect((ram, 0xd1fe80, 2), (const, 0x21b, 4)) | (ram, 0xd1fe80, 2) | (ram, 0xd1fe80, 2), (const, 0x21b, 4) | inferred |
| 482 | 0x650758 | (ram, 0xd436a8, 4) = indirect((ram, 0xd436a8, 4), (const, 0x21b, 4)) | (ram, 0xd436a8, 4) | (ram, 0xd436a8, 4), (const, 0x21b, 4) | inferred |
| 483 | 0x650758 | (ram, 0xd436ac, 4) = indirect((ram, 0xd436ac, 4), (const, 0x21b, 4)) | (ram, 0xd436ac, 4) | (ram, 0xd436ac, 4), (const, 0x21b, 4) | inferred |
| 484 | 0x650758 | (ram, 0xd436bc, 4) = indirect((ram, 0xd436bc, 4), (const, 0x21b, 4)) | (ram, 0xd436bc, 4) | (ram, 0xd436bc, 4), (const, 0x21b, 4) | inferred |
| 485 | 0x650758 | (ram, 0xd4459c, 4) = indirect((ram, 0xd4459c, 4), (const, 0x21b, 4)) | (ram, 0xd4459c, 4) | (ram, 0xd4459c, 4), (const, 0x21b, 4) | inferred |
| 486 | 0x650758 | (ram, 0xd445a0, 4) = indirect((ram, 0xd445a0, 4), (const, 0x21b, 4)) | (ram, 0xd445a0, 4) | (ram, 0xd445a0, 4), (const, 0x21b, 4) | inferred |
| 487 | 0x650758 | (ram, 0xd45ae8, 4) = indirect((ram, 0xd45ae8, 4), (const, 0x21b, 4)) | (ram, 0xd45ae8, 4) | (ram, 0xd45ae8, 4), (const, 0x21b, 4) | inferred |
| 488 | 0x650758 | (unique, 0x1000027f, 8) = ptrsub((const, 0x0, 8), (const, 0xda0888, 8)) | (unique, 0x1000027f, 8) | (const, 0x0, 8), (const, 0xda0888, 8) | inferred |
| 489 | 0x650758 | (unique, 0x1000061e, 8) = ptrsub((unique, 0x24100, 8), (const, 0x0, 4)) | (unique, 0x1000061e, 8) | (unique, 0x24100, 8), (const, 0x0, 4) | inferred |
| 490 | 0x650760 | (register, 0x4040, 8) = int_sext((ram, 0xd445a0, 4)) | (register, 0x4040, 8) | (ram, 0xd445a0, 4) | inferred |
| 491 | 0x650770 | (unique, 0x1000025f, 8) = ptrsub((const, 0x0, 8), (const, 0xd445a4, 8)) | (unique, 0x1000025f, 8) | (const, 0x0, 8), (const, 0xd445a4, 8) | inferred |
| 492 | 0x650770 | (unique, 0x24100, 8) = ptradd((unique, 0x1000025f, 8), (register, 0x4040, 8), (const, 0x8, 8)) | (unique, 0x24100, 8) | (unique, 0x1000025f, 8), (register, 0x4040, 8), (const, 0x8, 8) | inferred |
| 493 | 0x650774 | (unique, 0x49a00, 4) = *((const, 0x1b1, 4)) | (unique, 0x49a00, 4) | (const, 0x1b1, 4), (unique, 0xe300, 8) | exact |
| 494 | 0x650774 | (unique, 0x1000026f, 8) = ptrsub((const, 0x0, 8), (const, 0xd448a4, 8)) | (unique, 0x1000026f, 8) | (const, 0x0, 8), (const, 0xd448a4, 8) | inferred |
| 495 | 0x650774 | (unique, 0xe300, 8) = ptradd((unique, 0x1000026f, 8), (register, 0x4040, 8), (const, 0x4, 8)) | (unique, 0xe300, 8) | (unique, 0x1000026f, 8), (register, 0x4040, 8), (const, 0x4, 8) | inferred |
| 496 | 0x65077c | (ram, 0x31fed0, 8)((unique, 0x10000626, 8), (register, 0x4000, 8), (unique, 0x49a00, 4), (const, 0x1, 2), (const, 0x1, 1)) |  | (ram, 0x31fed0, 8), (unique, 0x10000626, 8), (register, 0x4000, 8),... | inferred |
| 497 | 0x65077c | (ram, 0xd45afc, 1) = indirect((ram, 0xd45afc, 1), (const, 0x234, 4)) | (ram, 0xd45afc, 1) | (ram, 0xd45afc, 1), (const, 0x234, 4) | inferred |
| 498 | 0x65077c | (ram, 0xd45b00, 1) = indirect((ram, 0xd45b00, 1), (const, 0x234, 4)) | (ram, 0xd45b00, 1) | (ram, 0xd45b00, 1), (const, 0x234, 4) | inferred |
| 499 | 0x65077c | (stack, 0xffffffffffffff8c, 4) = indirect((stack, 0xffffffffffffff8c, 4), (const, 0x234, 4)) | (stack, 0xffffffffffffff8c, 4) | (stack, 0xffffffffffffff8c, 4), (const, 0x234, 4) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -128 | local_80 | undefined8 | local | 0 | 0 | 0 |
| -116 | local_74 | undefined4 | local | 0 | 0 | 0 |
| -112 | local_70 | undefined8 | local | 0 | 0 | 0 |
| -96 | local_60 | undefined8 | local | 0 | 0 | 0 |
| -80 | local_50 | undefined8 | local | 0 | 0 | 0 |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 51 | **Edges:** 80

```mermaid
flowchart TD
    BB0["Block 0\n0x650520\n0x650560"]
    BB1["Block 1\n0x650564\n0x650568"]
    BB2["Block 2\n0x65056c\n0x650598"]
    BB3["Block 3\n0x650968\n0x650988"]
    BB4["Block 4\n0x65059c\n0x6505b0"]
    BB5["Block 5\n0x6505b4\n0x6505b8"]
    BB6["Block 6\n0x65060c\n0x65060c"]
    BB7["Block 7\n0x6505bc\n0x6505c0"]
    BB8["Block 8\n0x6505c4\n0x6505e0"]
    BB9["Block 9\n0x6505e4\n0x6505fc"]
    BB10["Block 10\n0x650604\n0x650608"]
    BB11["Block 11\n0x650614\n0x650620"]
    BB12["Block 12\n0x650624\n0x650670"]
    BB13["Block 13\n0x650674\n0x650688"]
    BB14["Block 14\n0x65068c\n0x650690"]
    BB15["Block 15\n0x650694\n0x65069c"]
    BB16["Block 16\n0x6506a0\n0x6506a4"]
    BB17["Block 17\n0x6506a8\n0x6506b4"]
    BB18["Block 18\n0x6506b8\n0x6506bc"]
    BB19["Block 19\n0x6506c0\n0x6506c8"]
    BB20["Block 20\n0x6506f0\n0x6506f8"]
    BB21["Block 21\n0x6506f8\n0x6506f8"]
    BB22["Block 22\n0x6506cc\n0x6506cc"]
    BB23["Block 23\n0x6506d0\n0x6506d8"]
    BB24["Block 24\n0x6506dc\n0x6506e0"]
    BB25["Block 25\n0x6506e4\n0x6506ec"]
    BB26["Block 26\n0x6506fc\n0x65070c"]
    BB27["Block 27\n0x650710\n0x65072c"]
    BB28["Block 28\n0x650730\n0x650740"]
    BB29["Block 29\n0x650744\n0x650788"]
    BB30["Block 30\n0x65078c\n0x65079c"]
    BB31["Block 31\n0x6507a0\n0x6507c0"]
    BB32["Block 32\n0x6507c4\n0x6507d4"]
    BB33["Block 33\n0x6507d8\n0x6507f8"]
    BB34["Block 34\n0x6507f8\n0x6507f8"]
    BB35["Block 35\n0x6507fc\n0x650800"]
    BB36["Block 36\n0x650804\n0x650808"]
    BB37["Block 37\n0x65080c\n0x650824"]
    BB38["Block 38\n0x650828\n0x650830"]
    BB39["Block 39\n0x650834\n0x65083c"]
    BB40["Block 40\n0x650840\n0x650854"]
    BB41["Block 41\n0x650858\n0x650878"]
    BB42["Block 42\n0x65087c\n0x650884"]
    BB43["Block 43\n0x650888\n0x65089c"]
    BB44["Block 44\n0x6508a0\n0x6508a8"]
    BB45["Block 45\n0x6508ac\n0x6508c4"]
    BB46["Block 46\n0x6508c8\n0x6508cc"]
    BB47["Block 47\n0x6508d0\n0x6508f0"]
    BB48["Block 48\n0x6508f4\n0x65091c"]
    BB49["Block 49\n0x650920\n0x650964"]
    BB50["Block 50\n0x650968\n0x650988"]
    BB0 -->|"branch false"| BB4
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB50
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB7
    BB5 -->|"branch true"| BB6
    BB6 -->|"fallthrough"| BB11
    BB7 -->|"branch false"| BB8
    BB7 -->|"branch true"| BB11
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"fallthrough"| BB11
    BB11 -->|"branch false"| BB50
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB27
    BB12 -->|"branch true"| BB13
    BB13 -->|"fallthrough"| BB14
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB19
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"branch false"| BB20
    BB16 -->|"branch true"| BB17
    BB17 -->|"branch false"| BB20
    BB17 -->|"branch true"| BB18
    BB18 -->|"fallthrough"| BB19
    BB19 -->|"fallthrough"| BB21
    BB20 -->|"fallthrough"| BB21
    BB21 -->|"branch false"| BB26
    BB21 -->|"branch true"| BB22
    BB22 -->|"branch false"| BB26
    BB22 -->|"branch true"| BB23
    BB23 -->|"branch false"| BB26
    BB23 -->|"branch true"| BB24
    BB24 -->|"branch false"| BB26
    BB24 -->|"branch true"| BB25
    BB25 -->|"fallthrough"| BB26
    BB26 -->|"branch false"| BB27
    BB26 -->|"branch true"| BB14
    BB27 -->|"branch false"| BB30
    BB27 -->|"branch true"| BB28
    BB28 -->|"branch false"| BB30
    BB28 -->|"branch true"| BB29
    BB29 -->|"fallthrough"| BB30
    BB30 -->|"branch false"| BB39
    BB30 -->|"branch true"| BB31
    BB31 -->|"fallthrough"| BB32
    BB32 -->|"branch false"| BB38
    BB32 -->|"branch true"| BB33
    BB33 -->|"branch false"| BB35
    BB33 -->|"branch true"| BB34
    BB34 -->|"fallthrough"| BB35
    BB35 -->|"branch false"| BB37
    BB35 -->|"branch true"| BB36
    BB36 -->|"fallthrough"| BB37
    BB37 -->|"fallthrough"| BB38
    BB38 -->|"branch false"| BB39
    BB38 -->|"branch true"| BB32
    BB39 -->|"branch false"| BB50
    BB39 -->|"branch true"| BB40
    BB40 -->|"branch false"| BB50
    BB40 -->|"branch true"| BB41
    BB41 -->|"branch false"| BB50
    BB41 -->|"branch true"| BB42
    BB42 -->|"branch false"| BB50
    BB42 -->|"branch true"| BB43
    BB43 -->|"branch false"| BB46
    BB43 -->|"branch true"| BB44
    BB44 -->|"branch false"| BB46
    BB44 -->|"branch true"| BB45
    BB45 -->|"fallthrough"| BB46
    BB46 -->|"branch false"| BB50
    BB46 -->|"branch true"| BB47
    BB47 -->|"branch false"| BB49
    BB47 -->|"branch true"| BB48
    BB48 -->|"fallthrough"| BB49
    BB49 -->|"fallthrough"| BB50
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x650520 | 0x650560 | 0 | 2 |
| 1 | 0x650564 | 0x650568 | 1 | 2 |
| 2 | 0x65056c | 0x650598 | 1 | 0 |
| 3 | 0x650968 | 0x650988 | 1 | 0 |
| 4 | 0x65059c | 0x6505b0 | 1 | 2 |
| 5 | 0x6505b4 | 0x6505b8 | 1 | 2 |
| 6 | 0x65060c | 0x65060c | 1 | 1 |
| 7 | 0x6505bc | 0x6505c0 | 1 | 2 |
| 8 | 0x6505c4 | 0x6505e0 | 1 | 2 |
| 9 | 0x6505e4 | 0x6505fc | 1 | 1 |
| 10 | 0x650604 | 0x650608 | 3 | 1 |
| 11 | 0x650614 | 0x650620 | 3 | 2 |
| 12 | 0x650624 | 0x650670 | 1 | 2 |
| 13 | 0x650674 | 0x650688 | 1 | 1 |
| 14 | 0x65068c | 0x650690 | 2 | 2 |
| 15 | 0x650694 | 0x65069c | 1 | 2 |
| 16 | 0x6506a0 | 0x6506a4 | 1 | 2 |
| 17 | 0x6506a8 | 0x6506b4 | 1 | 2 |
| 18 | 0x6506b8 | 0x6506bc | 1 | 1 |
| 19 | 0x6506c0 | 0x6506c8 | 2 | 1 |
| 20 | 0x6506f0 | 0x6506f8 | 3 | 1 |
| 21 | 0x6506f8 | 0x6506f8 | 2 | 2 |
| 22 | 0x6506cc | 0x6506cc | 1 | 2 |
| 23 | 0x6506d0 | 0x6506d8 | 1 | 2 |
| 24 | 0x6506dc | 0x6506e0 | 1 | 2 |
| 25 | 0x6506e4 | 0x6506ec | 1 | 1 |
| 26 | 0x6506fc | 0x65070c | 5 | 2 |
| 27 | 0x650710 | 0x65072c | 2 | 2 |
| 28 | 0x650730 | 0x650740 | 1 | 2 |
| 29 | 0x650744 | 0x650788 | 1 | 1 |
| 30 | 0x65078c | 0x65079c | 3 | 2 |
| 31 | 0x6507a0 | 0x6507c0 | 1 | 1 |
| 32 | 0x6507c4 | 0x6507d4 | 2 | 2 |
| 33 | 0x6507d8 | 0x6507f8 | 1 | 2 |
| 34 | 0x6507f8 | 0x6507f8 | 1 | 1 |
| 35 | 0x6507fc | 0x650800 | 2 | 2 |
| 36 | 0x650804 | 0x650808 | 1 | 1 |
| 37 | 0x65080c | 0x650824 | 2 | 1 |
| 38 | 0x650828 | 0x650830 | 2 | 2 |
| 39 | 0x650834 | 0x65083c | 2 | 2 |
| 40 | 0x650840 | 0x650854 | 1 | 2 |
| 41 | 0x650858 | 0x650878 | 1 | 2 |
| 42 | 0x65087c | 0x650884 | 1 | 2 |
| 43 | 0x650888 | 0x65089c | 1 | 2 |
| 44 | 0x6508a0 | 0x6508a8 | 1 | 2 |
| 45 | 0x6508ac | 0x6508c4 | 1 | 1 |
| 46 | 0x6508c8 | 0x6508cc | 3 | 2 |
| 47 | 0x6508d0 | 0x6508f0 | 1 | 2 |
| 48 | 0x6508f4 | 0x65091c | 1 | 1 |
| 49 | 0x650920 | 0x650964 | 2 | 1 |
| 50 | 0x650968 | 0x650988 | 7 | 0 |

## Assembly CFG

**Basic Blocks:** 49 | **Edges:** 79

```mermaid
flowchart TD
    BB0["Block 0\n0x650520\n0x650563"]
    BB1["Block 1\n0x650564\n0x65056b"]
    BB2["Block 2\n0x65056c\n0x65059b"]
    BB3["Block 3\n0x65059c\n0x6505b3"]
    BB4["Block 4\n0x6505b4\n0x6505bb"]
    BB5["Block 5\n0x6505bc\n0x6505c3"]
    BB6["Block 6\n0x6505c4\n0x6505e3"]
    BB7["Block 7\n0x6505e4\n0x6505ff"]
    BB8["Block 8\n0x650600\n0x650603"]
    BB9["Block 9\n0x650604\n0x65060b"]
    BB10["Block 10\n0x65060c\n0x65060f"]
    BB11["Block 11\n0x650610\n0x650613"]
    BB12["Block 12\n0x650614\n0x650623"]
    BB13["Block 13\n0x650624\n0x650673"]
    BB14["Block 14\n0x650674\n0x65068b"]
    BB15["Block 15\n0x65068c\n0x650693"]
    BB16["Block 16\n0x650694\n0x65069f"]
    BB17["Block 17\n0x6506a0\n0x6506a7"]
    BB18["Block 18\n0x6506a8\n0x6506b7"]
    BB19["Block 19\n0x6506b8\n0x6506bf"]
    BB20["Block 20\n0x6506c0\n0x6506cb"]
    BB21["Block 21\n0x6506cc\n0x6506cf"]
    BB22["Block 22\n0x6506d0\n0x6506db"]
    BB23["Block 23\n0x6506dc\n0x6506e3"]
    BB24["Block 24\n0x6506e4\n0x6506ef"]
    BB25["Block 25\n0x6506f0\n0x6506fb"]
    BB26["Block 26\n0x6506fc\n0x65070f"]
    BB27["Block 27\n0x650710\n0x65072f"]
    BB28["Block 28\n0x650730\n0x650743"]
    BB29["Block 29\n0x650744\n0x65078b"]
    BB30["Block 30\n0x65078c\n0x65079f"]
    BB31["Block 31\n0x6507a0\n0x6507c3"]
    BB32["Block 32\n0x6507c4\n0x6507d7"]
    BB33["Block 33\n0x6507d8\n0x650803"]
    BB34["Block 34\n0x650804\n0x65080b"]
    BB35["Block 35\n0x65080c\n0x650827"]
    BB36["Block 36\n0x650828\n0x650833"]
    BB37["Block 37\n0x650834\n0x65083f"]
    BB38["Block 38\n0x650840\n0x650857"]
    BB39["Block 39\n0x650858\n0x65087b"]
    BB40["Block 40\n0x65087c\n0x650887"]
    BB41["Block 41\n0x650888\n0x65089f"]
    BB42["Block 42\n0x6508a0\n0x6508ab"]
    BB43["Block 43\n0x6508ac\n0x6508c7"]
    BB44["Block 44\n0x6508c8\n0x6508cf"]
    BB45["Block 45\n0x6508d0\n0x6508f3"]
    BB46["Block 46\n0x6508f4\n0x65091f"]
    BB47["Block 47\n0x650920\n0x650967"]
    BB48["Block 48\n0x650968\n0x65098b"]
    BB0 -->|"CONDITIONAL JUMP"| BB3
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB48
    BB1 -->|"FALL THROUGH"| BB2
    BB3 -->|"CONDITIONAL JUMP"| BB9
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"CONDITIONAL JUMP"| BB10
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"CONDITIONAL JUMP"| BB12
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"UNCONDITIONAL JUMP"| BB11
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB48
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB27
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"CONDITIONAL JUMP"| BB20
    BB15 -->|"FALL THROUGH"| BB16
    BB16 -->|"CONDITIONAL JUMP"| BB25
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"CONDITIONAL JUMP"| BB25
    BB17 -->|"FALL THROUGH"| BB18
    BB18 -->|"CONDITIONAL JUMP"| BB25
    BB18 -->|"FALL THROUGH"| BB19
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB26
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB26
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB26
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB26
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"UNCONDITIONAL JUMP"| BB26
    BB25 -->|"CONDITIONAL JUMP"| BB21
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB15
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB30
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"CONDITIONAL JUMP"| BB30
    BB28 -->|"FALL THROUGH"| BB29
    BB29 -->|"FALL THROUGH"| BB30
    BB30 -->|"CONDITIONAL JUMP"| BB37
    BB30 -->|"FALL THROUGH"| BB31
    BB31 -->|"FALL THROUGH"| BB32
    BB32 -->|"CONDITIONAL JUMP"| BB36
    BB32 -->|"FALL THROUGH"| BB33
    BB33 -->|"CONDITIONAL JUMP"| BB35
    BB33 -->|"FALL THROUGH"| BB34
    BB34 -->|"FALL THROUGH"| BB35
    BB35 -->|"FALL THROUGH"| BB36
    BB36 -->|"CONDITIONAL JUMP"| BB32
    BB36 -->|"FALL THROUGH"| BB37
    BB37 -->|"CONDITIONAL JUMP"| BB48
    BB37 -->|"FALL THROUGH"| BB38
    BB38 -->|"CONDITIONAL JUMP"| BB48
    BB38 -->|"FALL THROUGH"| BB39
    BB39 -->|"CONDITIONAL JUMP"| BB48
    BB39 -->|"FALL THROUGH"| BB40
    BB40 -->|"CONDITIONAL JUMP"| BB48
    BB40 -->|"FALL THROUGH"| BB41
    BB41 -->|"CONDITIONAL JUMP"| BB44
    BB41 -->|"FALL THROUGH"| BB42
    BB42 -->|"CONDITIONAL JUMP"| BB44
    BB42 -->|"FALL THROUGH"| BB43
    BB43 -->|"FALL THROUGH"| BB44
    BB44 -->|"CONDITIONAL JUMP"| BB48
    BB44 -->|"FALL THROUGH"| BB45
    BB45 -->|"CONDITIONAL JUMP"| BB47
    BB45 -->|"FALL THROUGH"| BB46
    BB46 -->|"FALL THROUGH"| BB47
    BB47 -->|"FALL THROUGH"| BB48
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x650520 | 0x650563 | 17 |
| 1 | 0x650564 | 0x65056b | 2 |
| 2 | 0x65056c | 0x65059b | 12 |
| 3 | 0x65059c | 0x6505b3 | 6 |
| 4 | 0x6505b4 | 0x6505bb | 2 |
| 5 | 0x6505bc | 0x6505c3 | 2 |
| 6 | 0x6505c4 | 0x6505e3 | 8 |
| 7 | 0x6505e4 | 0x6505ff | 7 |
| 8 | 0x650600 | 0x650603 | 1 |
| 9 | 0x650604 | 0x65060b | 2 |
| 10 | 0x65060c | 0x65060f | 1 |
| 11 | 0x650610 | 0x650613 | 1 |
| 12 | 0x650614 | 0x650623 | 4 |
| 13 | 0x650624 | 0x650673 | 20 |
| 14 | 0x650674 | 0x65068b | 6 |
| 15 | 0x65068c | 0x650693 | 2 |
| 16 | 0x650694 | 0x65069f | 3 |
| 17 | 0x6506a0 | 0x6506a7 | 2 |
| 18 | 0x6506a8 | 0x6506b7 | 4 |
| 19 | 0x6506b8 | 0x6506bf | 2 |
| 20 | 0x6506c0 | 0x6506cb | 3 |
| 21 | 0x6506cc | 0x6506cf | 1 |
| 22 | 0x6506d0 | 0x6506db | 3 |
| 23 | 0x6506dc | 0x6506e3 | 2 |
| 24 | 0x6506e4 | 0x6506ef | 3 |
| 25 | 0x6506f0 | 0x6506fb | 3 |
| 26 | 0x6506fc | 0x65070f | 5 |
| 27 | 0x650710 | 0x65072f | 8 |
| 28 | 0x650730 | 0x650743 | 5 |
| 29 | 0x650744 | 0x65078b | 18 |
| 30 | 0x65078c | 0x65079f | 5 |
| 31 | 0x6507a0 | 0x6507c3 | 9 |
| 32 | 0x6507c4 | 0x6507d7 | 5 |
| 33 | 0x6507d8 | 0x650803 | 11 |
| 34 | 0x650804 | 0x65080b | 2 |
| 35 | 0x65080c | 0x650827 | 7 |
| 36 | 0x650828 | 0x650833 | 3 |
| 37 | 0x650834 | 0x65083f | 3 |
| 38 | 0x650840 | 0x650857 | 6 |
| 39 | 0x650858 | 0x65087b | 9 |
| 40 | 0x65087c | 0x650887 | 3 |
| 41 | 0x650888 | 0x65089f | 6 |
| 42 | 0x6508a0 | 0x6508ab | 3 |
| 43 | 0x6508ac | 0x6508c7 | 7 |
| 44 | 0x6508c8 | 0x6508cf | 2 |
| 45 | 0x6508d0 | 0x6508f3 | 9 |
| 46 | 0x6508f4 | 0x65091f | 11 |
| 47 | 0x650920 | 0x650967 | 18 |
| 48 | 0x650968 | 0x65098b | 9 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 0 | 4 |
| 4 | 5 |
| 5 | 6 |
| 5 | 7 |
| 7 | 8 |
| 8 | 9 |
| 4 | 10 |
| 4 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 14 | 15 |
| 15 | 16 |
| 16 | 17 |
| 17 | 18 |
| 14 | 19 |
| 15 | 20 |
| 14 | 21 |
| 21 | 22 |
| 22 | 23 |
| 23 | 24 |
| 24 | 25 |
| 21 | 26 |
| 12 | 27 |
| 27 | 28 |
| 28 | 29 |
| 27 | 30 |
| 30 | 31 |
| 31 | 32 |
| 32 | 33 |
| 33 | 34 |
| 33 | 35 |
| 35 | 36 |
| 35 | 37 |
| 32 | 38 |
| 30 | 39 |
| 39 | 40 |
| 40 | 41 |
| 41 | 42 |
| 42 | 43 |
| 43 | 44 |
| 44 | 45 |
| 43 | 46 |
| 46 | 47 |
| 47 | 48 |
| 47 | 49 |
| 0 | 50 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320530, 8) |
| call_arg | callee: (ram, 0x326440, 8) |
| call_arg | callee: (ram, 0x32fe60, 8) |
| call_arg | callee: (ram, 0x64f780, 8) |
| call_arg | callee: (ram, 0x32f900, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x650340, 8) |
| call_arg | callee: (ram, 0x64f63c, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x3269a0, 8) |
| call_arg | callee: (ram, 0x31d910, 8) |
| call_arg | callee: (ram, 0x330070, 8) |
| call_arg | callee: (ram, 0x32bed0, 8) |
| global_write | addr: (unique, 0x100005fa, 8) |
| call_arg | callee: (ram, 0x31b460, 8) |
| global_write | addr: (register, 0x40c8, 8) |
| call_arg | callee: (ram, 0x319730, 8) |
| call_arg | callee: (ram, 0x31fed0, 8) |
| call_arg | callee: (ram, 0x31d940, 8) |
| global_write | addr: (register, 0x40a8, 8) |
| global_write | addr: (unique, 0x100005bf, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x100004cf, 8) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| call_arg | callee: (ram, 0x3215b0, 8) |
| call_arg | callee: (ram, 0x322fd0, 8) |
| call_arg | callee: (ram, 0x32ef70, 8) |
| call_arg | callee: (ram, 0x327020, 8) |

## Call Graph

```mermaid
flowchart LR
    Update_overlay["Update_overlay"]
    Update_overlay_caller["Update_overlay"]
    Update_overlay_caller --> Update_overlay
    AddIplsNeededAtPosn_callee["AddIplsNeededAtPosn"]
    Update_overlay -->|"call"| AddIplsNeededAtPosn_callee
    Suspend_callee["Suspend"]
    Update_overlay -->|"call"| Suspend_callee
    OS_TimeMS_callee["OS_TimeMS"]
    Update_overlay -->|"call"| OS_TimeMS_callee
    LoadCutsceneData_loading_callee["LoadCutsceneData_loading"]
    Update_overlay -->|"call"| LoadCutsceneData_loading_callee
    Resume_callee["Resume"]
    Update_overlay -->|"call"| Resume_callee
    SetupCutsceneToStart_callee["SetupCutsceneToStart"]
    Update_overlay -->|"call"| SetupCutsceneToStart_callee
    HideRequestedObjects_callee["HideRequestedObjects"]
    Update_overlay -->|"call"| HideRequestedObjects_callee
    strcasecmp_callee["strcasecmp"]
    Update_overlay -->|"call"| strcasecmp_callee
    DisableEffectsLoading_callee["DisableEffectsLoading"]
    Update_overlay -->|"call"| DisableEffectsLoading_callee
    DisableAllPedSpeech_callee["DisableAllPedSpeech"]
    Update_overlay -->|"call"| DisableAllPedSpeech_callee
    PlayPreloadedCutsceneTrack_callee["PlayPreloadedCutsceneTrack"]
    Update_overlay -->|"call"| PlayPreloadedCutsceneTrack_callee
    Stop_callee["Stop"]
    Update_overlay -->|"call"| Stop_callee
    Play_callee["Play"]
    Update_overlay -->|"call"| Play_callee
    Get_callee["Get"]
    Update_overlay -->|"call"| Get_callee
    AddMessageJumpQ_callee["AddMessageJumpQ"]
    Update_overlay -->|"call"| AddMessageJumpQ_callee
    RpClumpForAllAtomics_callee["RpClumpForAllAtomics"]
    Update_overlay -->|"call"| RpClumpForAllAtomics_callee
    strcasecmp_callee["strcasecmp"]
    Update_overlay -->|"call"| strcasecmp_callee
    GetCutSceneFinishTime_callee["GetCutSceneFinishTime"]
    Update_overlay -->|"call"| GetCutSceneFinishTime_callee
    Fade_callee["Fade"]
    Update_overlay -->|"call"| Fade_callee
    IsCutsceneSkipButtonBeingPressed_callee["IsCutsceneSkipButtonBeingPressed"]
    Update_overlay -->|"call"| IsCutsceneSkipButtonBeingPressed_callee
    GetCutSceneFinishTime_callee["GetCutSceneFinishTime"]
    Update_overlay -->|"call"| GetCutSceneFinishTime_callee
    FinishCutscene_callee["FinishCutscene"]
    Update_overlay -->|"call"| FinishCutscene_callee
    FindPlayerPed_callee["FindPlayerPed"]
    Update_overlay -->|"call"| FindPlayerPed_callee
    MakePlayerSafe_callee["MakePlayerSafe"]
    Update_overlay -->|"call"| MakePlayerSafe_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Update_overlay` | `CCutsceneMgr` | `0x331010` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddIplsNeededAtPosn` | `CIplStore` | `0x320530` | `0x65054c` | No | Yes | AddIplsNeededAtPosn |
| `Suspend` | `CTimer` | `0x326440` | `0x65056c` | No | Yes | Suspend |
| `OS_TimeMS` | `—` | `0x32fe60` | `0x650570` | No | Yes | OS_TimeMS |
| `LoadCutsceneData_loading` | `CCutsceneMgr` | `0x64f780` | `0x650574` | No | No |  |
| `Resume` | `CTimer` | `0x32f900` | `0x650598` | No | Yes | Resume |
| `SetupCutsceneToStart` | `CCutsceneMgr` | `0x650340` | `0x6505c4` | No | No |  |
| `HideRequestedObjects` | `CCutsceneMgr` | `0x64f63c` | `0x6505c8` | No | No |  |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x6505dc` | No | Yes | strcasecmp |
| `DisableEffectsLoading` | `CAudioEngine` | `0x3269a0` | `0x6505f0` | No | Yes | DisableEffectsLoading |
| `DisableAllPedSpeech` | `CAEPedSpeechAudioEntity` | `0x31d910` | `0x6505f4` | No | Yes | DisableAllPedSpeech |
| `PlayPreloadedCutsceneTrack` | `CAudioEngine` | `0x330070` | `0x6505fc` | No | Yes | PlayPreloadedCutsceneTrack |
| `Stop` | `FxSystem_c` | `0x32bed0` | `0x6506b8` | No | Yes | Stop |
| `Play` | `FxSystem_c` | `0x31b460` | `0x6506e4` | No | Yes | Play |
| `Get` | `CText` | `0x319730` | `0x650758` | No | Yes | Get |
| `AddMessageJumpQ` | `CMessages` | `0x31fed0` | `0x65077c` | No | Yes | AddMessageJumpQ |
| `RpClumpForAllAtomics` | `—` | `0x31d940` | `0x6507f0` | No | Yes | RpClumpForAllAtomics |
| `strcasecmp` | `<EXTERNAL>` | `0x3215b0` | `0x650850` | No | Yes | strcasecmp |
| `GetCutSceneFinishTime` | `CCamera` | `0x322fd0` | `0x650890` | No | Yes | GetCutSceneFinishTime |
| `Fade` | `CCamera` | `0x32ef70` | `0x6508c4` | No | Yes | Fade |
| `IsCutsceneSkipButtonBeingPressed` | `CCutsceneMgr` | `0x327020` | `0x6508c8` | No | Yes | IsCutsceneSkipButtonBeingPressed |
| `GetCutSceneFinishTime` | `CCamera` | `0x322fd0` | `0x650900` | No | Yes | GetCutSceneFinishTime |
| `FinishCutscene` | `CCamera` | `0x32c300` | `0x65091c` | No | Yes | FinishCutscene |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x650924` | No | Yes | FindPlayerPed |
| `MakePlayerSafe` | `CPlayerInfo` | `0x320e80` | `0x650964` | No | Yes | MakePlayerSafe |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x9498b8` | — | — | DATA | No | Yes |
| `0x33101c` | CCutsceneMgr::Update_overlay | CCutsceneMgr | COMPUTED_CALL | Yes | Yes |
| `0x87b2b8` | — | — | INDIRECTION | No | Yes |
| `0x8db870` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffff80` | — | CCutsceneMgr::Update_overlay | CCutsceneMgr | WRITE | Yes | Yes |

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

