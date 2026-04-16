# Function: `_GLOBAL__sub_I_AudioEngine.cpp`

| Property | Value |
| -------- | ----- |
| **Address** | `0x334774` |
| **Signature** | `void _GLOBAL__sub_I_AudioEngine.cpp(void)` |
| **Return Type** | `void` |
| **Namespace** | `_global_` |
| **Class** | `_none_` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 68 |
| **Body Range** | `0x334774` .. `0x334883` |

## Function Metadata

**Comment:**

DWARF DIE: 93e01a
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x334774
 * Signature: void _GLOBAL__sub_I_AudioEngine.cpp(void)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: CAEPedlessSpeechAudioEntity @ 0x3312b0 | CAEPedlessSpeechAudioEntity
 * CALLEE: __cxa_atexit @ 0x326810 | <EXTERNAL>
 */

/* WARNING: Unknown calling convention -- yet parameter storage is locked */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* DWARF DIE: 93e01a
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=??? */

void _GLOBAL__sub_I_AudioEngine_cpp(void)

{
  AudioEngine.m_ScriptAudioEntity.m_fCraneVolume = 0.0;
  AudioEngine.m_ScriptAudioEntity.m_fCraneFrequencyScaling = 1.0;
                    /* Begin: inline void __cxx_global_var_init(void)
                       Begin: inline void CAudioEngine(CAudioEngine * this)
                       Begin: inline void CAEFrontendAudioEntity(CAEFrontendAudioEntity * this)
                       Begin: inline void CAEAudioEntity(CAEAudioEntity * this)
                       Begin: inline void CAESound(CAESound * this) */
                    /* Begin: inline void CAEScriptAudioEntity(CAEScriptAudioEntity * this) */
                    /* Begin: inline void CAETwinLoopSoundEntity(CAETwinLoopSoundEntity * this) */
  AudioEngine.m_FrontendAudioEntity.super_CAEAudioEntity._vptr_CAEAudioEntity =
       (_func_int **)&PTR_UpdateParameters_0092f608;
  AudioEngine.m_FrontendAudioEntity.m_RadioTuneSound.super_CAEAudioEntity._vptr_CAEAudioEntity =
       (_func_int **)&PTR_UpdateParameters_0092f840;
                    /* Begin: inline void CAETwinLoopSoundEntity(CAETwinLoopSoundEntity * this) */
  AudioEngine.m_FrontendAudioEntity.m_RadioTuneSoundInPause.super_CAEAudioEntity.
  _vptr_CAEAudioEntity = (_func_int **)&PTR_UpdateParameters_0092f840;
                    /* Begin: inline void CAEDoorAudioEntity(CAEDoorAudioEntity * this) */
  AudioEngine.m_ScriptAudioEntity.super_CAEAudioEntity._vptr_CAEAudioEntity =
       (_func_int **)&PTR_UpdateParameters_0092f708;
                    /* Begin: inline void CAEExplosionAudioEntity(CAEExplosionAudioEntity * this) */
  AudioEngine.m_ScriptAudioEntity.m_ExplosionAudioEntity.super_CAEAudioEntity._vptr_CAEAudioEntity =
       (_func_int **)&PTR_UpdateParameters_0092f5d8;
                    /* Begin: inline void CAECollisionAudioEntity(CAECollisionAudioEntity * this) */
  AudioEngine.m_FrontendAudioEntity.super_CAEAudioEntity.ScratchSound.m_pPhysicalEntity =
       (CEntity *)0x0;
  AudioEngine.m_FrontendAudioEntity.m_RadioTuneSound.super_CAEAudioEntity.ScratchSound.
  m_pPhysicalEntity = (CEntity *)0x0;
  AudioEngine.m_FrontendAudioEntity.m_RadioTuneSound.m_bCurrentlyInUse = 0;
  AudioEngine.m_CollisionAudioEntity.super_CAEAudioEntity._vptr_CAEAudioEntity =
       (_func_int **)&PTR_UpdateParameters_0092f5a8;
  AudioEngine.m_FrontendAudioEntity.m_RadioTuneSound.m_pSecondSoundPtr = (CAESound *)0x0;
  AudioEngine.m_FrontendAudioEntity.m_RadioTuneSound.m_pFirstSoundPtr = (CAESound *)0x0;
  AudioEngine.m_FrontendAudioEntity.m_RadioTuneSoundInPause.super_CAEAudioEntity.ScratchSound.
  m_pPhysicalEntity = (CEntity *)0x0;
  AudioEngine.m_FrontendAudioEntity.m_RadioTuneSoundInPause.m_bCurrentlyInUse = 0;
  AudioEngine.m_FrontendAudioEntity.m_RadioTuneSoundInPause.m_pSecondSoundPtr = (CAESound *)0x0;
  AudioEngine.m_FrontendAudioEntity.m_RadioTuneSoundInPause.m_pFirstSoundPtr = (CAESound *)0x0;
  AudioEngine.m_ScriptAudioEntity.super_CAEAudioEntity.ScratchSound.m_pPhysicalEntity =
       (CEntity *)0x0;
  AudioEngine.m_ScriptAudioEntity.m_DoorAudioEntity.super_CAEAudioEntity.ScratchSound.
  m_pPhysicalEntity = (CEntity *)0x0;
  AudioEngine.m_ScriptAudioEntity.m_DoorAudioEntity.m_nLastGarageDoorEventTimeMs = 0;
  AudioEngine.m_ScriptAudioEntity.m_DoorAudioEntity.m_nLastEntryExitDoorEventTimeMs = 0;
  AudioEngine.m_ScriptAudioEntity.m_DoorAudioEntity.m_fDoorTurnSpeedLastFrame = 0.0;
  AudioEngine.m_ScriptAudioEntity.m_ExplosionAudioEntity.super_CAEAudioEntity.ScratchSound.
  m_pPhysicalEntity = (CEntity *)0x0;
  AudioEngine.m_ScriptAudioEntity.m_ExplosionAudioEntity.m_nLastExplosionFrequencyIndex = '\0';
  AudioEngine.m_ScriptAudioEntity.m_nLastMiniGameLoopTriggerTimeMs = 0;
  AudioEngine.m_ScriptAudioEntity.m_nMeshGateTriggerCount = '\0';
  AudioEngine.m_ScriptAudioEntity.m_bMiniGameOneShotTriggered = '\0';
  AudioEngine.m_ScriptAudioEntity.m_bInACrane = '\0';
  AudioEngine.m_ScriptAudioEntity.m_pCrane = (CPhysical *)0x0;
  AudioEngine.m_ScriptAudioEntity.m_fMissionSoundEnvelopePhase = 0.0;
  AudioEngine.m_CollisionAudioEntity.super_CAEAudioEntity.ScratchSound.m_pPhysicalEntity =
       (CEntity *)0x0;
  AudioEngine.m_ScriptAudioEntity.m_DoorAudioEntity.super_CAEAudioEntity._vptr_CAEAudioEntity =
       (_func_int **)&PTR_UpdateParameters_0092f5c0;
  CAEPedlessSpeechAudioEntity::CAEPedlessSpeechAudioEntity(&AudioEngine.m_PedlessSpeechAudioEntity);
                    /* Begin: inline void CAEDoorAudioEntity(CAEDoorAudioEntity * this) */
  AudioEngine.m_GlobalDoorAudioEntity.super_CAEAudioEntity.ScratchSound.m_pPhysicalEntity =
       (CEntity *)0x0;
  AudioEngine.m_GlobalDoorAudioEntity.super_CAEAudioEntity._vptr_CAEAudioEntity =
       (_func_int **)&PTR_UpdateParameters_0092f5c0;
  AudioEngine.m_GlobalDoorAudioEntity.m_nLastGarageDoorEventTimeMs = 0;
  AudioEngine.m_GlobalDoorAudioEntity.m_nLastEntryExitDoorEventTimeMs = 0;
  AudioEngine.m_GlobalDoorAudioEntity.m_fDoorTurnSpeedLastFrame = 0.0;
  __cxa_atexit(CAudioEngine::~CAudioEngine,&AudioEngine,&__dso_handle);
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x334794` | **PIECE** | `(ram, 0xcb6990, 8)` | `(ram, 0xcb6994, 4), (ram, 0xcb6990, 4)` | Concatenate two values into a larger one |
| 1 | `0x334794` | **COPY** | `(ram, 0xcb6990, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 2 | `0x334794` | **COPY** | `(ram, 0xcb6994, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 3 | `0x3347a4` | **PTRSUB** | `(unique, 0x10000042, 8)` | `(const, 0x0, 8), (const, 0x92f608, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x3347a4` | **CAST** | `(ram, 0xcb66b0, 8)` | `(unique, 0x10000042, 8)` | Type cast without changing bit representation |
| 5 | `0x3347b4` | **PTRSUB** | `(unique, 0x1000004a, 8)` | `(const, 0x0, 8), (const, 0x92f840, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x3347b4` | **CAST** | `(ram, 0xcb6768, 8)` | `(unique, 0x1000004a, 8)` | Type cast without changing bit representation |
| 7 | `0x3347b8` | **PTRSUB** | `(unique, 0x10000052, 8)` | `(const, 0x0, 8), (const, 0x92f840, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x3347b8` | **CAST** | `(ram, 0xcb6830, 8)` | `(unique, 0x10000052, 8)` | Type cast without changing bit representation |
| 9 | `0x3347c8` | **PTRSUB** | `(unique, 0x1000005a, 8)` | `(const, 0x0, 8), (const, 0x92f708, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x3347c8` | **CAST** | `(ram, 0xcb68f8, 8)` | `(unique, 0x1000005a, 8)` | Type cast without changing bit representation |
| 11 | `0x3347dc` | **PTRSUB** | `(unique, 0x10000062, 8)` | `(const, 0x0, 8), (const, 0x92f5d8, 8)` | Pointer subtraction or struct field offset access |
| 12 | `0x3347dc` | **CAST** | `(ram, 0xcb6b08, 8)` | `(unique, 0x10000062, 8)` | Type cast without changing bit representation |
| 13 | `0x3347e8` | **COPY** | `(ram, 0xcb66d0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 14 | `0x3347ec` | **COPY** | `(ram, 0xcb6788, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 15 | `0x3347f0` | **COPY** | `(ram, 0xcb6808, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 16 | `0x3347f8` | **PTRSUB** | `(unique, 0x1000006a, 8)` | `(const, 0x0, 8), (const, 0x92f5a8, 8)` | Pointer subtraction or struct field offset access |
| 17 | `0x3347f8` | **CAST** | `(ram, 0xcb6ba0, 8)` | `(unique, 0x1000006a, 8)` | Type cast without changing bit representation |
| 18 | `0x334804` | **COPY** | `(ram, 0xcb6828, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 19 | `0x334808` | **COPY** | `(ram, 0xcb6820, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 20 | `0x33480c` | **COPY** | `(ram, 0xcb6850, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 21 | `0x334810` | **COPY** | `(ram, 0xcb68d0, 2)` | `(const, 0x0, 2)` | Direct copy/assignment of a value |
| 22 | `0x334814` | **COPY** | `(ram, 0xcb68f0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 23 | `0x334818` | **COPY** | `(ram, 0xcb68e8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 24 | `0x33481c` | **COPY** | `(ram, 0xcb6918, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 25 | `0x334820` | **COPY** | `(ram, 0xcb6a88, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 26 | `0x334824` | **PIECE** | `(ram, 0xcb6af8, 8)` | `(ram, 0xcb6afc, 4), (ram, 0xcb6af8, 4)` | Concatenate two values into a larger one |
| 27 | `0x334824` | **COPY** | `(ram, 0xcb6af8, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 28 | `0x334824` | **COPY** | `(ram, 0xcb6afc, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 29 | `0x334828` | **COPY** | `(ram, 0xcb6b00, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 30 | `0x33482c` | **COPY** | `(ram, 0xcb6b28, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 31 | `0x334830` | **COPY** | `(ram, 0xcb6b98, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 32 | `0x334834` | **COPY** | `(ram, 0xcb698c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 33 | `0x334838` | **COPY** | `(ram, 0xcb698a, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 34 | `0x33483c` | **PIECE** | `(ram, 0xcb6988, 2)` | `(ram, 0xcb6989, 1), (ram, 0xcb6988, 1)` | Concatenate two values into a larger one |
| 35 | `0x33483c` | **COPY** | `(ram, 0xcb6988, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 36 | `0x33483c` | **COPY** | `(ram, 0xcb6989, 1)` | `(const, 0x0, 1)` | Direct copy/assignment of a value |
| 37 | `0x334840` | **COPY** | `(ram, 0xcb6a60, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 38 | `0x334844` | **COPY** | `(ram, 0xcb6998, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 39 | `0x334848` | **COPY** | `(ram, 0xcb6bc0, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 40 | `0x33484c` | **PTRSUB** | `(unique, 0x10000072, 8)` | `(const, 0x0, 8), (const, 0x92f5c0, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x33484c` | **CAST** | `(ram, 0xcb6a68, 8)` | `(unique, 0x10000072, 8)` | Type cast without changing bit representation |
| 42 | `0x334850` | **CALL** | `` | `(ram, 0x3312b0, 8), (unique, 0x10000032, 8)` | Direct function call |
| 43 | `0x334850` | **INDIRECT** | `(ram, 0xcb66b0, 8)` | `(ram, 0xcb66b0, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x334850` | **INDIRECT** | `(ram, 0xcb66d0, 8)` | `(ram, 0xcb66d0, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x334850` | **INDIRECT** | `(ram, 0xcb6768, 8)` | `(ram, 0xcb6768, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x334850` | **INDIRECT** | `(ram, 0xcb6788, 8)` | `(ram, 0xcb6788, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 47 | `0x334850` | **INDIRECT** | `(ram, 0xcb6808, 2)` | `(ram, 0xcb6808, 2), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x334850` | **INDIRECT** | `(ram, 0xcb6820, 8)` | `(ram, 0xcb6820, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 49 | `0x334850` | **INDIRECT** | `(ram, 0xcb6828, 8)` | `(ram, 0xcb6828, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x334850` | **INDIRECT** | `(ram, 0xcb6830, 8)` | `(ram, 0xcb6830, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x334850` | **INDIRECT** | `(ram, 0xcb6850, 8)` | `(ram, 0xcb6850, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x334850` | **INDIRECT** | `(ram, 0xcb68d0, 2)` | `(ram, 0xcb68d0, 2), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 53 | `0x334850` | **INDIRECT** | `(ram, 0xcb68e8, 8)` | `(ram, 0xcb68e8, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 54 | `0x334850` | **INDIRECT** | `(ram, 0xcb68f0, 8)` | `(ram, 0xcb68f0, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x334850` | **INDIRECT** | `(ram, 0xcb68f8, 8)` | `(ram, 0xcb68f8, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x334850` | **INDIRECT** | `(ram, 0xcb6918, 8)` | `(ram, 0xcb6918, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x334850` | **INDIRECT** | `(ram, 0xcb6988, 2)` | `(ram, 0xcb6988, 2), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x334850` | **INDIRECT** | `(ram, 0xcb698a, 1)` | `(ram, 0xcb698a, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x334850` | **INDIRECT** | `(ram, 0xcb698c, 4)` | `(ram, 0xcb698c, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x334850` | **INDIRECT** | `(ram, 0xcb6990, 8)` | `(ram, 0xcb6990, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 61 | `0x334850` | **INDIRECT** | `(ram, 0xcb6998, 4)` | `(ram, 0xcb6998, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x334850` | **INDIRECT** | `(ram, 0xcb6a60, 8)` | `(ram, 0xcb6a60, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x334850` | **INDIRECT** | `(ram, 0xcb6a68, 8)` | `(ram, 0xcb6a68, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x334850` | **INDIRECT** | `(ram, 0xcb6a88, 8)` | `(ram, 0xcb6a88, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x334850` | **INDIRECT** | `(ram, 0xcb6af8, 8)` | `(ram, 0xcb6af8, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x334850` | **INDIRECT** | `(ram, 0xcb6b00, 4)` | `(ram, 0xcb6b00, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x334850` | **INDIRECT** | `(ram, 0xcb6b08, 8)` | `(ram, 0xcb6b08, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x334850` | **INDIRECT** | `(ram, 0xcb6b28, 8)` | `(ram, 0xcb6b28, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 69 | `0x334850` | **INDIRECT** | `(ram, 0xcb6b98, 1)` | `(ram, 0xcb6b98, 1), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x334850` | **INDIRECT** | `(ram, 0xcb6ba0, 8)` | `(ram, 0xcb6ba0, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x334850` | **INDIRECT** | `(ram, 0xcb6bc0, 8)` | `(ram, 0xcb6bc0, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x334850` | **INDIRECT** | `(ram, 0xcb94a8, 8)` | `(ram, 0xcb94a8, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x334850` | **INDIRECT** | `(ram, 0xcb94c8, 8)` | `(ram, 0xcb94c8, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x334850` | **INDIRECT** | `(ram, 0xcb9538, 8)` | `(ram, 0xcb9538, 8), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x334850` | **INDIRECT** | `(ram, 0xcb9540, 4)` | `(ram, 0xcb9540, 4), (const, 0xb1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x334850` | **PTRSUB** | `(unique, 0x1000002a, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x334850` | **PTRSUB** | `(unique, 0x10000032, 8)` | `(unique, 0x1000002a, 8), (const, 0x2d50, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x334854` | **COPY** | `(ram, 0xcb94c8, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 79 | `0x334858` | **PTRSUB** | `(unique, 0x1000007a, 8)` | `(const, 0x0, 8), (const, 0x92f5c0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x334858` | **CAST** | `(ram, 0xcb94a8, 8)` | `(unique, 0x1000007a, 8)` | Type cast without changing bit representation |
| 81 | `0x33485c` | **PIECE** | `(ram, 0xcb9538, 8)` | `(ram, 0xcb953c, 4), (ram, 0xcb9538, 4)` | Concatenate two values into a larger one |
| 82 | `0x33485c` | **COPY** | `(ram, 0xcb9538, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 83 | `0x33485c` | **COPY** | `(ram, 0xcb953c, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 84 | `0x334868` | **COPY** | `(ram, 0xcb9540, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 85 | `0x334880` | **CALL** | `` | `(ram, 0x326810, 8), (unique, 0x10000012, 8), (unique, 0x10000022, 8),...` | Direct function call |
| 86 | `0x334880` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 87 | `0x334880` | **INDIRECT** | `(ram, 0xcb66b0, 8)` | `(ram, 0xcb66b0, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x334880` | **COPY** | `(ram, 0xcb66b0, 8)` | `(ram, 0xcb66b0, 8)` | Direct copy/assignment of a value |
| 89 | `0x334880` | **INDIRECT** | `(ram, 0xcb66d0, 8)` | `(ram, 0xcb66d0, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x334880` | **COPY** | `(ram, 0xcb66d0, 8)` | `(ram, 0xcb66d0, 8)` | Direct copy/assignment of a value |
| 91 | `0x334880` | **INDIRECT** | `(ram, 0xcb6768, 8)` | `(ram, 0xcb6768, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x334880` | **COPY** | `(ram, 0xcb6768, 8)` | `(ram, 0xcb6768, 8)` | Direct copy/assignment of a value |
| 93 | `0x334880` | **INDIRECT** | `(ram, 0xcb6788, 8)` | `(ram, 0xcb6788, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 94 | `0x334880` | **COPY** | `(ram, 0xcb6788, 8)` | `(ram, 0xcb6788, 8)` | Direct copy/assignment of a value |
| 95 | `0x334880` | **INDIRECT** | `(ram, 0xcb6808, 2)` | `(ram, 0xcb6808, 2), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 96 | `0x334880` | **COPY** | `(ram, 0xcb6808, 2)` | `(ram, 0xcb6808, 2)` | Direct copy/assignment of a value |
| 97 | `0x334880` | **INDIRECT** | `(ram, 0xcb6820, 8)` | `(ram, 0xcb6820, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x334880` | **COPY** | `(ram, 0xcb6820, 8)` | `(ram, 0xcb6820, 8)` | Direct copy/assignment of a value |
| 99 | `0x334880` | **INDIRECT** | `(ram, 0xcb6828, 8)` | `(ram, 0xcb6828, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x334880` | **COPY** | `(ram, 0xcb6828, 8)` | `(ram, 0xcb6828, 8)` | Direct copy/assignment of a value |
| 101 | `0x334880` | **INDIRECT** | `(ram, 0xcb6830, 8)` | `(ram, 0xcb6830, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 102 | `0x334880` | **COPY** | `(ram, 0xcb6830, 8)` | `(ram, 0xcb6830, 8)` | Direct copy/assignment of a value |
| 103 | `0x334880` | **INDIRECT** | `(ram, 0xcb6850, 8)` | `(ram, 0xcb6850, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 104 | `0x334880` | **COPY** | `(ram, 0xcb6850, 8)` | `(ram, 0xcb6850, 8)` | Direct copy/assignment of a value |
| 105 | `0x334880` | **INDIRECT** | `(ram, 0xcb68d0, 2)` | `(ram, 0xcb68d0, 2), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 106 | `0x334880` | **COPY** | `(ram, 0xcb68d0, 2)` | `(ram, 0xcb68d0, 2)` | Direct copy/assignment of a value |
| 107 | `0x334880` | **INDIRECT** | `(ram, 0xcb68e8, 8)` | `(ram, 0xcb68e8, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x334880` | **COPY** | `(ram, 0xcb68e8, 8)` | `(ram, 0xcb68e8, 8)` | Direct copy/assignment of a value |
| 109 | `0x334880` | **INDIRECT** | `(ram, 0xcb68f0, 8)` | `(ram, 0xcb68f0, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 110 | `0x334880` | **COPY** | `(ram, 0xcb68f0, 8)` | `(ram, 0xcb68f0, 8)` | Direct copy/assignment of a value |
| 111 | `0x334880` | **INDIRECT** | `(ram, 0xcb68f8, 8)` | `(ram, 0xcb68f8, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 112 | `0x334880` | **COPY** | `(ram, 0xcb68f8, 8)` | `(ram, 0xcb68f8, 8)` | Direct copy/assignment of a value |
| 113 | `0x334880` | **INDIRECT** | `(ram, 0xcb6918, 8)` | `(ram, 0xcb6918, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 114 | `0x334880` | **COPY** | `(ram, 0xcb6918, 8)` | `(ram, 0xcb6918, 8)` | Direct copy/assignment of a value |
| 115 | `0x334880` | **INDIRECT** | `(ram, 0xcb6988, 2)` | `(ram, 0xcb6988, 2), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x334880` | **COPY** | `(ram, 0xcb6988, 2)` | `(ram, 0xcb6988, 2)` | Direct copy/assignment of a value |
| 117 | `0x334880` | **INDIRECT** | `(ram, 0xcb698a, 1)` | `(ram, 0xcb698a, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x334880` | **COPY** | `(ram, 0xcb698a, 1)` | `(ram, 0xcb698a, 1)` | Direct copy/assignment of a value |
| 119 | `0x334880` | **INDIRECT** | `(ram, 0xcb698c, 4)` | `(ram, 0xcb698c, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 120 | `0x334880` | **COPY** | `(ram, 0xcb698c, 4)` | `(ram, 0xcb698c, 4)` | Direct copy/assignment of a value |
| 121 | `0x334880` | **INDIRECT** | `(ram, 0xcb6990, 8)` | `(ram, 0xcb6990, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x334880` | **COPY** | `(ram, 0xcb6990, 8)` | `(ram, 0xcb6990, 8)` | Direct copy/assignment of a value |
| 123 | `0x334880` | **INDIRECT** | `(ram, 0xcb6998, 4)` | `(ram, 0xcb6998, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 124 | `0x334880` | **COPY** | `(ram, 0xcb6998, 4)` | `(ram, 0xcb6998, 4)` | Direct copy/assignment of a value |
| 125 | `0x334880` | **INDIRECT** | `(ram, 0xcb6a60, 8)` | `(ram, 0xcb6a60, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 126 | `0x334880` | **COPY** | `(ram, 0xcb6a60, 8)` | `(ram, 0xcb6a60, 8)` | Direct copy/assignment of a value |
| 127 | `0x334880` | **INDIRECT** | `(ram, 0xcb6a68, 8)` | `(ram, 0xcb6a68, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 128 | `0x334880` | **COPY** | `(ram, 0xcb6a68, 8)` | `(ram, 0xcb6a68, 8)` | Direct copy/assignment of a value |
| 129 | `0x334880` | **INDIRECT** | `(ram, 0xcb6a88, 8)` | `(ram, 0xcb6a88, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 130 | `0x334880` | **COPY** | `(ram, 0xcb6a88, 8)` | `(ram, 0xcb6a88, 8)` | Direct copy/assignment of a value |
| 131 | `0x334880` | **INDIRECT** | `(ram, 0xcb6af8, 8)` | `(ram, 0xcb6af8, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 132 | `0x334880` | **COPY** | `(ram, 0xcb6af8, 8)` | `(ram, 0xcb6af8, 8)` | Direct copy/assignment of a value |
| 133 | `0x334880` | **INDIRECT** | `(ram, 0xcb6b00, 4)` | `(ram, 0xcb6b00, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 134 | `0x334880` | **COPY** | `(ram, 0xcb6b00, 4)` | `(ram, 0xcb6b00, 4)` | Direct copy/assignment of a value |
| 135 | `0x334880` | **INDIRECT** | `(ram, 0xcb6b08, 8)` | `(ram, 0xcb6b08, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x334880` | **COPY** | `(ram, 0xcb6b08, 8)` | `(ram, 0xcb6b08, 8)` | Direct copy/assignment of a value |
| 137 | `0x334880` | **INDIRECT** | `(ram, 0xcb6b28, 8)` | `(ram, 0xcb6b28, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x334880` | **COPY** | `(ram, 0xcb6b28, 8)` | `(ram, 0xcb6b28, 8)` | Direct copy/assignment of a value |
| 139 | `0x334880` | **INDIRECT** | `(ram, 0xcb6b98, 1)` | `(ram, 0xcb6b98, 1), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 140 | `0x334880` | **COPY** | `(ram, 0xcb6b98, 1)` | `(ram, 0xcb6b98, 1)` | Direct copy/assignment of a value |
| 141 | `0x334880` | **INDIRECT** | `(ram, 0xcb6ba0, 8)` | `(ram, 0xcb6ba0, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x334880` | **COPY** | `(ram, 0xcb6ba0, 8)` | `(ram, 0xcb6ba0, 8)` | Direct copy/assignment of a value |
| 143 | `0x334880` | **INDIRECT** | `(ram, 0xcb6bc0, 8)` | `(ram, 0xcb6bc0, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x334880` | **COPY** | `(ram, 0xcb6bc0, 8)` | `(ram, 0xcb6bc0, 8)` | Direct copy/assignment of a value |
| 145 | `0x334880` | **INDIRECT** | `(ram, 0xcb94a8, 8)` | `(ram, 0xcb94a8, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 146 | `0x334880` | **COPY** | `(ram, 0xcb94a8, 8)` | `(ram, 0xcb94a8, 8)` | Direct copy/assignment of a value |
| 147 | `0x334880` | **INDIRECT** | `(ram, 0xcb94c8, 8)` | `(ram, 0xcb94c8, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x334880` | **COPY** | `(ram, 0xcb94c8, 8)` | `(ram, 0xcb94c8, 8)` | Direct copy/assignment of a value |
| 149 | `0x334880` | **INDIRECT** | `(ram, 0xcb9538, 8)` | `(ram, 0xcb9538, 8), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x334880` | **COPY** | `(ram, 0xcb9538, 8)` | `(ram, 0xcb9538, 8)` | Direct copy/assignment of a value |
| 151 | `0x334880` | **INDIRECT** | `(ram, 0xcb9540, 4)` | `(ram, 0xcb9540, 4), (const, 0xd6, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x334880` | **COPY** | `(ram, 0xcb9540, 4)` | `(ram, 0xcb9540, 4)` | Direct copy/assignment of a value |
| 153 | `0x334880` | **PTRSUB** | `(unique, 0x10000012, 8)` | `(const, 0x0, 8), (const, 0x59bb2c, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x334880` | **PTRSUB** | `(unique, 0x1000001a, 8)` | `(const, 0x0, 8), (const, 0x952000, 8)` | Pointer subtraction or struct field offset access |
| 155 | `0x334880` | **PTRSUB** | `(unique, 0x10000022, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PIECE | Concatenate two values into a larger one |
| COPY | Direct copy/assignment of a value |
| PTRSUB | Pointer subtraction or struct field offset access |
| CAST | Type cast without changing bit representation |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| RETURN | Return from current function |

## Decompiler AST

Nodes: 314 | Edges: 313

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x334774 | — |
| stmt_0 | StmtNode | assignment | 0x334794 | 0 |
| expr_1 | ExprNode | (ram, 0xcb6990, 8) (ram, 0xcb6994, 4), (ram, 0xcb6990, 4) | — | — |
| stmt_2 | StmtNode | assignment | 0x334794 | 1 |
| expr_3 | ExprNode | (ram, 0xcb6990, 4) (const, 0x0, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x334794 | 2 |
| expr_5 | ExprNode | (ram, 0xcb6994, 4) (const, 0x3f800000, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x3347a4 | 3 |
| expr_7 | ExprNode | (unique, 0x10000042, 8) (const, 0x0, 8), (const, 0x92f608, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x3347a4 | 4 |
| expr_9 | ExprNode | (ram, 0xcb66b0, 8) (unique, 0x10000042, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x3347b4 | 5 |
| expr_11 | ExprNode | (unique, 0x1000004a, 8) (const, 0x0, 8), (const, 0x92f840, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x3347b4 | 6 |
| expr_13 | ExprNode | (ram, 0xcb6768, 8) (unique, 0x1000004a, 8) | — | — |
| stmt_14 | StmtNode | assignment | 0x3347b8 | 7 |
| expr_15 | ExprNode | (unique, 0x10000052, 8) (const, 0x0, 8), (const, 0x92f840, 8) | — | — |
| stmt_16 | StmtNode | assignment | 0x3347b8 | 8 |
| expr_17 | ExprNode | (ram, 0xcb6830, 8) (unique, 0x10000052, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x3347c8 | 9 |
| expr_19 | ExprNode | (unique, 0x1000005a, 8) (const, 0x0, 8), (const, 0x92f708, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x3347c8 | 10 |
| expr_21 | ExprNode | (ram, 0xcb68f8, 8) (unique, 0x1000005a, 8) | — | — |
| stmt_22 | StmtNode | assignment | 0x3347dc | 11 |
| expr_23 | ExprNode | (unique, 0x10000062, 8) (const, 0x0, 8), (const, 0x92f5d8, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x3347dc | 12 |
| expr_25 | ExprNode | (ram, 0xcb6b08, 8) (unique, 0x10000062, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x3347e8 | 13 |
| expr_27 | ExprNode | (ram, 0xcb66d0, 8) (const, 0x0, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x3347ec | 14 |
| expr_29 | ExprNode | (ram, 0xcb6788, 8) (const, 0x0, 8) | — | — |
| stmt_30 | StmtNode | assignment | 0x3347f0 | 15 |
| expr_31 | ExprNode | (ram, 0xcb6808, 2) (const, 0x0, 2) | — | — |
| stmt_32 | StmtNode | assignment | 0x3347f8 | 16 |
| expr_33 | ExprNode | (unique, 0x1000006a, 8) (const, 0x0, 8), (const, 0x92f5a8, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x3347f8 | 17 |
| expr_35 | ExprNode | (ram, 0xcb6ba0, 8) (unique, 0x1000006a, 8) | — | — |
| stmt_36 | StmtNode | assignment | 0x334804 | 18 |
| expr_37 | ExprNode | (ram, 0xcb6828, 8) (const, 0x0, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x334808 | 19 |
| expr_39 | ExprNode | (ram, 0xcb6820, 8) (const, 0x0, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x33480c | 20 |
| expr_41 | ExprNode | (ram, 0xcb6850, 8) (const, 0x0, 8) | — | — |
| stmt_42 | StmtNode | assignment | 0x334810 | 21 |
| expr_43 | ExprNode | (ram, 0xcb68d0, 2) (const, 0x0, 2) | — | — |
| stmt_44 | StmtNode | assignment | 0x334814 | 22 |
| expr_45 | ExprNode | (ram, 0xcb68f0, 8) (const, 0x0, 8) | — | — |
| stmt_46 | StmtNode | assignment | 0x334818 | 23 |
| expr_47 | ExprNode | (ram, 0xcb68e8, 8) (const, 0x0, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x33481c | 24 |
| expr_49 | ExprNode | (ram, 0xcb6918, 8) (const, 0x0, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x334820 | 25 |
| expr_51 | ExprNode | (ram, 0xcb6a88, 8) (const, 0x0, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x334824 | 26 |
| expr_53 | ExprNode | (ram, 0xcb6af8, 8) (ram, 0xcb6afc, 4), (ram, 0xcb6af8, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x334824 | 27 |
| expr_55 | ExprNode | (ram, 0xcb6af8, 4) (const, 0x0, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x334824 | 28 |
| expr_57 | ExprNode | (ram, 0xcb6afc, 4) (const, 0x0, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x334828 | 29 |
| expr_59 | ExprNode | (ram, 0xcb6b00, 4) (const, 0x0, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x33482c | 30 |
| expr_61 | ExprNode | (ram, 0xcb6b28, 8) (const, 0x0, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x334830 | 31 |
| expr_63 | ExprNode | (ram, 0xcb6b98, 1) (const, 0x0, 1) | — | — |
| stmt_64 | StmtNode | assignment | 0x334834 | 32 |
| expr_65 | ExprNode | (ram, 0xcb698c, 4) (const, 0x0, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x334838 | 33 |
| expr_67 | ExprNode | (ram, 0xcb698a, 1) (const, 0x0, 1) | — | — |
| stmt_68 | StmtNode | assignment | 0x33483c | 34 |
| expr_69 | ExprNode | (ram, 0xcb6988, 2) (ram, 0xcb6989, 1), (ram, 0xcb6988, 1) | — | — |
| stmt_70 | StmtNode | assignment | 0x33483c | 35 |
| expr_71 | ExprNode | (ram, 0xcb6988, 1) (const, 0x0, 1) | — | — |
| stmt_72 | StmtNode | assignment | 0x33483c | 36 |
| expr_73 | ExprNode | (ram, 0xcb6989, 1) (const, 0x0, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x334840 | 37 |
| expr_75 | ExprNode | (ram, 0xcb6a60, 8) (const, 0x0, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x334844 | 38 |
| expr_77 | ExprNode | (ram, 0xcb6998, 4) (const, 0x0, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x334848 | 39 |
| expr_79 | ExprNode | (ram, 0xcb6bc0, 8) (const, 0x0, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x33484c | 40 |
| expr_81 | ExprNode | (unique, 0x10000072, 8) (const, 0x0, 8), (const, 0x92f5c0, 8) | — | — |
| stmt_82 | StmtNode | assignment | 0x33484c | 41 |
| expr_83 | ExprNode | (ram, 0xcb6a68, 8) (unique, 0x10000072, 8) | — | — |
| stmt_84 | StmtNode | call | 0x334850 | 42 |
| expr_85 | ExprNode | None (ram, 0x3312b0, 8), (unique, 0x10000032, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x334850 | 43 |
| expr_87 | ExprNode | (ram, 0xcb66b0, 8) (ram, 0xcb66b0, 8), (const, 0xb1, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x334850 | 44 |
| expr_89 | ExprNode | (ram, 0xcb66d0, 8) (ram, 0xcb66d0, 8), (const, 0xb1, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x334850 | 45 |
| expr_91 | ExprNode | (ram, 0xcb6768, 8) (ram, 0xcb6768, 8), (const, 0xb1, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x334850 | 46 |
| expr_93 | ExprNode | (ram, 0xcb6788, 8) (ram, 0xcb6788, 8), (const, 0xb1, 4) | — | — |
| stmt_94 | StmtNode | assignment | 0x334850 | 47 |
| expr_95 | ExprNode | (ram, 0xcb6808, 2) (ram, 0xcb6808, 2), (const, 0xb1, 4) | — | — |
| stmt_96 | StmtNode | assignment | 0x334850 | 48 |
| expr_97 | ExprNode | (ram, 0xcb6820, 8) (ram, 0xcb6820, 8), (const, 0xb1, 4) | — | — |
| stmt_98 | StmtNode | assignment | 0x334850 | 49 |
| expr_99 | ExprNode | (ram, 0xcb6828, 8) (ram, 0xcb6828, 8), (const, 0xb1, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x334850 | 50 |
| expr_101 | ExprNode | (ram, 0xcb6830, 8) (ram, 0xcb6830, 8), (const, 0xb1, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x334850 | 51 |
| expr_103 | ExprNode | (ram, 0xcb6850, 8) (ram, 0xcb6850, 8), (const, 0xb1, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x334850 | 52 |
| expr_105 | ExprNode | (ram, 0xcb68d0, 2) (ram, 0xcb68d0, 2), (const, 0xb1, 4) | — | — |
| stmt_106 | StmtNode | assignment | 0x334850 | 53 |
| expr_107 | ExprNode | (ram, 0xcb68e8, 8) (ram, 0xcb68e8, 8), (const, 0xb1, 4) | — | — |
| stmt_108 | StmtNode | assignment | 0x334850 | 54 |
| expr_109 | ExprNode | (ram, 0xcb68f0, 8) (ram, 0xcb68f0, 8), (const, 0xb1, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x334850 | 55 |
| expr_111 | ExprNode | (ram, 0xcb68f8, 8) (ram, 0xcb68f8, 8), (const, 0xb1, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x334850 | 56 |
| expr_113 | ExprNode | (ram, 0xcb6918, 8) (ram, 0xcb6918, 8), (const, 0xb1, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x334850 | 57 |
| expr_115 | ExprNode | (ram, 0xcb6988, 2) (ram, 0xcb6988, 2), (const, 0xb1, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x334850 | 58 |
| expr_117 | ExprNode | (ram, 0xcb698a, 1) (ram, 0xcb698a, 1), (const, 0xb1, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x334850 | 59 |
| expr_119 | ExprNode | (ram, 0xcb698c, 4) (ram, 0xcb698c, 4), (const, 0xb1, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x334850 | 60 |
| expr_121 | ExprNode | (ram, 0xcb6990, 8) (ram, 0xcb6990, 8), (const, 0xb1, 4) | — | — |
| stmt_122 | StmtNode | assignment | 0x334850 | 61 |
| expr_123 | ExprNode | (ram, 0xcb6998, 4) (ram, 0xcb6998, 4), (const, 0xb1, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x334850 | 62 |
| expr_125 | ExprNode | (ram, 0xcb6a60, 8) (ram, 0xcb6a60, 8), (const, 0xb1, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x334850 | 63 |
| expr_127 | ExprNode | (ram, 0xcb6a68, 8) (ram, 0xcb6a68, 8), (const, 0xb1, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x334850 | 64 |
| expr_129 | ExprNode | (ram, 0xcb6a88, 8) (ram, 0xcb6a88, 8), (const, 0xb1, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x334850 | 65 |
| expr_131 | ExprNode | (ram, 0xcb6af8, 8) (ram, 0xcb6af8, 8), (const, 0xb1, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x334850 | 66 |
| expr_133 | ExprNode | (ram, 0xcb6b00, 4) (ram, 0xcb6b00, 4), (const, 0xb1, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x334850 | 67 |
| expr_135 | ExprNode | (ram, 0xcb6b08, 8) (ram, 0xcb6b08, 8), (const, 0xb1, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x334850 | 68 |
| expr_137 | ExprNode | (ram, 0xcb6b28, 8) (ram, 0xcb6b28, 8), (const, 0xb1, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x334850 | 69 |
| expr_139 | ExprNode | (ram, 0xcb6b98, 1) (ram, 0xcb6b98, 1), (const, 0xb1, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x334850 | 70 |
| expr_141 | ExprNode | (ram, 0xcb6ba0, 8) (ram, 0xcb6ba0, 8), (const, 0xb1, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x334850 | 71 |
| expr_143 | ExprNode | (ram, 0xcb6bc0, 8) (ram, 0xcb6bc0, 8), (const, 0xb1, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x334850 | 72 |
| expr_145 | ExprNode | (ram, 0xcb94a8, 8) (ram, 0xcb94a8, 8), (const, 0xb1, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x334850 | 73 |
| expr_147 | ExprNode | (ram, 0xcb94c8, 8) (ram, 0xcb94c8, 8), (const, 0xb1, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x334850 | 74 |
| expr_149 | ExprNode | (ram, 0xcb9538, 8) (ram, 0xcb9538, 8), (const, 0xb1, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x334850 | 75 |
| expr_151 | ExprNode | (ram, 0xcb9540, 4) (ram, 0xcb9540, 4), (const, 0xb1, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x334850 | 76 |
| expr_153 | ExprNode | (unique, 0x1000002a, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x334850 | 77 |
| expr_155 | ExprNode | (unique, 0x10000032, 8) (unique, 0x1000002a, 8), (const, 0x2d50, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x334854 | 78 |
| expr_157 | ExprNode | (ram, 0xcb94c8, 8) (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x334858 | 79 |
| expr_159 | ExprNode | (unique, 0x1000007a, 8) (const, 0x0, 8), (const, 0x92f5c0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x334858 | 80 |
| expr_161 | ExprNode | (ram, 0xcb94a8, 8) (unique, 0x1000007a, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x33485c | 81 |
| expr_163 | ExprNode | (ram, 0xcb9538, 8) (ram, 0xcb953c, 4), (ram, 0xcb9538, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x33485c | 82 |
| expr_165 | ExprNode | (ram, 0xcb9538, 4) (const, 0x0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x33485c | 83 |
| expr_167 | ExprNode | (ram, 0xcb953c, 4) (const, 0x0, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x334868 | 84 |
| expr_169 | ExprNode | (ram, 0xcb9540, 4) (const, 0x0, 4) | — | — |
| stmt_170 | StmtNode | call | 0x334880 | 85 |
| expr_171 | ExprNode | None (ram, 0x326810, 8), (unique, 0x10000012, 8), (unique, 0x10000022, 8), (u... | — | — |
| stmt_172 | StmtNode | return | 0x334880 | 86 |
| expr_173 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_174 | StmtNode | assignment | 0x334880 | 87 |
| expr_175 | ExprNode | (ram, 0xcb66b0, 8) (ram, 0xcb66b0, 8), (const, 0xd6, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x334880 | 88 |
| expr_177 | ExprNode | (ram, 0xcb66b0, 8) (ram, 0xcb66b0, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x334880 | 89 |
| expr_179 | ExprNode | (ram, 0xcb66d0, 8) (ram, 0xcb66d0, 8), (const, 0xd6, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x334880 | 90 |
| expr_181 | ExprNode | (ram, 0xcb66d0, 8) (ram, 0xcb66d0, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x334880 | 91 |
| expr_183 | ExprNode | (ram, 0xcb6768, 8) (ram, 0xcb6768, 8), (const, 0xd6, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x334880 | 92 |
| expr_185 | ExprNode | (ram, 0xcb6768, 8) (ram, 0xcb6768, 8) | — | — |
| stmt_186 | StmtNode | assignment | 0x334880 | 93 |
| expr_187 | ExprNode | (ram, 0xcb6788, 8) (ram, 0xcb6788, 8), (const, 0xd6, 4) | — | — |
| stmt_188 | StmtNode | assignment | 0x334880 | 94 |
| expr_189 | ExprNode | (ram, 0xcb6788, 8) (ram, 0xcb6788, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x334880 | 95 |
| expr_191 | ExprNode | (ram, 0xcb6808, 2) (ram, 0xcb6808, 2), (const, 0xd6, 4) | — | — |
| stmt_192 | StmtNode | assignment | 0x334880 | 96 |
| expr_193 | ExprNode | (ram, 0xcb6808, 2) (ram, 0xcb6808, 2) | — | — |
| stmt_194 | StmtNode | assignment | 0x334880 | 97 |
| expr_195 | ExprNode | (ram, 0xcb6820, 8) (ram, 0xcb6820, 8), (const, 0xd6, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x334880 | 98 |
| expr_197 | ExprNode | (ram, 0xcb6820, 8) (ram, 0xcb6820, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x334880 | 99 |
| expr_199 | ExprNode | (ram, 0xcb6828, 8) (ram, 0xcb6828, 8), (const, 0xd6, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x334880 | 100 |
| expr_201 | ExprNode | (ram, 0xcb6828, 8) (ram, 0xcb6828, 8) | — | — |
| stmt_202 | StmtNode | assignment | 0x334880 | 101 |
| expr_203 | ExprNode | (ram, 0xcb6830, 8) (ram, 0xcb6830, 8), (const, 0xd6, 4) | — | — |
| stmt_204 | StmtNode | assignment | 0x334880 | 102 |
| expr_205 | ExprNode | (ram, 0xcb6830, 8) (ram, 0xcb6830, 8) | — | — |
| stmt_206 | StmtNode | assignment | 0x334880 | 103 |
| expr_207 | ExprNode | (ram, 0xcb6850, 8) (ram, 0xcb6850, 8), (const, 0xd6, 4) | — | — |
| stmt_208 | StmtNode | assignment | 0x334880 | 104 |
| expr_209 | ExprNode | (ram, 0xcb6850, 8) (ram, 0xcb6850, 8) | — | — |
| stmt_210 | StmtNode | assignment | 0x334880 | 105 |
| expr_211 | ExprNode | (ram, 0xcb68d0, 2) (ram, 0xcb68d0, 2), (const, 0xd6, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x334880 | 106 |
| expr_213 | ExprNode | (ram, 0xcb68d0, 2) (ram, 0xcb68d0, 2) | — | — |
| stmt_214 | StmtNode | assignment | 0x334880 | 107 |
| expr_215 | ExprNode | (ram, 0xcb68e8, 8) (ram, 0xcb68e8, 8), (const, 0xd6, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x334880 | 108 |
| expr_217 | ExprNode | (ram, 0xcb68e8, 8) (ram, 0xcb68e8, 8) | — | — |
| stmt_218 | StmtNode | assignment | 0x334880 | 109 |
| expr_219 | ExprNode | (ram, 0xcb68f0, 8) (ram, 0xcb68f0, 8), (const, 0xd6, 4) | — | — |
| stmt_220 | StmtNode | assignment | 0x334880 | 110 |
| expr_221 | ExprNode | (ram, 0xcb68f0, 8) (ram, 0xcb68f0, 8) | — | — |
| stmt_222 | StmtNode | assignment | 0x334880 | 111 |
| expr_223 | ExprNode | (ram, 0xcb68f8, 8) (ram, 0xcb68f8, 8), (const, 0xd6, 4) | — | — |
| stmt_224 | StmtNode | assignment | 0x334880 | 112 |
| expr_225 | ExprNode | (ram, 0xcb68f8, 8) (ram, 0xcb68f8, 8) | — | — |
| stmt_226 | StmtNode | assignment | 0x334880 | 113 |
| expr_227 | ExprNode | (ram, 0xcb6918, 8) (ram, 0xcb6918, 8), (const, 0xd6, 4) | — | — |
| stmt_228 | StmtNode | assignment | 0x334880 | 114 |
| expr_229 | ExprNode | (ram, 0xcb6918, 8) (ram, 0xcb6918, 8) | — | — |
| stmt_230 | StmtNode | assignment | 0x334880 | 115 |
| expr_231 | ExprNode | (ram, 0xcb6988, 2) (ram, 0xcb6988, 2), (const, 0xd6, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x334880 | 116 |
| expr_233 | ExprNode | (ram, 0xcb6988, 2) (ram, 0xcb6988, 2) | — | — |
| stmt_234 | StmtNode | assignment | 0x334880 | 117 |
| expr_235 | ExprNode | (ram, 0xcb698a, 1) (ram, 0xcb698a, 1), (const, 0xd6, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x334880 | 118 |
| expr_237 | ExprNode | (ram, 0xcb698a, 1) (ram, 0xcb698a, 1) | — | — |
| stmt_238 | StmtNode | assignment | 0x334880 | 119 |
| expr_239 | ExprNode | (ram, 0xcb698c, 4) (ram, 0xcb698c, 4), (const, 0xd6, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x334880 | 120 |
| expr_241 | ExprNode | (ram, 0xcb698c, 4) (ram, 0xcb698c, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x334880 | 121 |
| expr_243 | ExprNode | (ram, 0xcb6990, 8) (ram, 0xcb6990, 8), (const, 0xd6, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x334880 | 122 |
| expr_245 | ExprNode | (ram, 0xcb6990, 8) (ram, 0xcb6990, 8) | — | — |
| stmt_246 | StmtNode | assignment | 0x334880 | 123 |
| expr_247 | ExprNode | (ram, 0xcb6998, 4) (ram, 0xcb6998, 4), (const, 0xd6, 4) | — | — |
| stmt_248 | StmtNode | assignment | 0x334880 | 124 |
| expr_249 | ExprNode | (ram, 0xcb6998, 4) (ram, 0xcb6998, 4) | — | — |
| stmt_250 | StmtNode | assignment | 0x334880 | 125 |
| expr_251 | ExprNode | (ram, 0xcb6a60, 8) (ram, 0xcb6a60, 8), (const, 0xd6, 4) | — | — |
| stmt_252 | StmtNode | assignment | 0x334880 | 126 |
| expr_253 | ExprNode | (ram, 0xcb6a60, 8) (ram, 0xcb6a60, 8) | — | — |
| stmt_254 | StmtNode | assignment | 0x334880 | 127 |
| expr_255 | ExprNode | (ram, 0xcb6a68, 8) (ram, 0xcb6a68, 8), (const, 0xd6, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x334880 | 128 |
| expr_257 | ExprNode | (ram, 0xcb6a68, 8) (ram, 0xcb6a68, 8) | — | — |
| stmt_258 | StmtNode | assignment | 0x334880 | 129 |
| expr_259 | ExprNode | (ram, 0xcb6a88, 8) (ram, 0xcb6a88, 8), (const, 0xd6, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x334880 | 130 |
| expr_261 | ExprNode | (ram, 0xcb6a88, 8) (ram, 0xcb6a88, 8) | — | — |
| stmt_262 | StmtNode | assignment | 0x334880 | 131 |
| expr_263 | ExprNode | (ram, 0xcb6af8, 8) (ram, 0xcb6af8, 8), (const, 0xd6, 4) | — | — |
| stmt_264 | StmtNode | assignment | 0x334880 | 132 |
| expr_265 | ExprNode | (ram, 0xcb6af8, 8) (ram, 0xcb6af8, 8) | — | — |
| stmt_266 | StmtNode | assignment | 0x334880 | 133 |
| expr_267 | ExprNode | (ram, 0xcb6b00, 4) (ram, 0xcb6b00, 4), (const, 0xd6, 4) | — | — |
| stmt_268 | StmtNode | assignment | 0x334880 | 134 |
| expr_269 | ExprNode | (ram, 0xcb6b00, 4) (ram, 0xcb6b00, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x334880 | 135 |
| expr_271 | ExprNode | (ram, 0xcb6b08, 8) (ram, 0xcb6b08, 8), (const, 0xd6, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x334880 | 136 |
| expr_273 | ExprNode | (ram, 0xcb6b08, 8) (ram, 0xcb6b08, 8) | — | — |
| stmt_274 | StmtNode | assignment | 0x334880 | 137 |
| expr_275 | ExprNode | (ram, 0xcb6b28, 8) (ram, 0xcb6b28, 8), (const, 0xd6, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x334880 | 138 |
| expr_277 | ExprNode | (ram, 0xcb6b28, 8) (ram, 0xcb6b28, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x334880 | 139 |
| expr_279 | ExprNode | (ram, 0xcb6b98, 1) (ram, 0xcb6b98, 1), (const, 0xd6, 4) | — | — |
| stmt_280 | StmtNode | assignment | 0x334880 | 140 |
| expr_281 | ExprNode | (ram, 0xcb6b98, 1) (ram, 0xcb6b98, 1) | — | — |
| stmt_282 | StmtNode | assignment | 0x334880 | 141 |
| expr_283 | ExprNode | (ram, 0xcb6ba0, 8) (ram, 0xcb6ba0, 8), (const, 0xd6, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x334880 | 142 |
| expr_285 | ExprNode | (ram, 0xcb6ba0, 8) (ram, 0xcb6ba0, 8) | — | — |
| stmt_286 | StmtNode | assignment | 0x334880 | 143 |
| expr_287 | ExprNode | (ram, 0xcb6bc0, 8) (ram, 0xcb6bc0, 8), (const, 0xd6, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x334880 | 144 |
| expr_289 | ExprNode | (ram, 0xcb6bc0, 8) (ram, 0xcb6bc0, 8) | — | — |
| stmt_290 | StmtNode | assignment | 0x334880 | 145 |
| expr_291 | ExprNode | (ram, 0xcb94a8, 8) (ram, 0xcb94a8, 8), (const, 0xd6, 4) | — | — |
| stmt_292 | StmtNode | assignment | 0x334880 | 146 |
| expr_293 | ExprNode | (ram, 0xcb94a8, 8) (ram, 0xcb94a8, 8) | — | — |
| stmt_294 | StmtNode | assignment | 0x334880 | 147 |
| expr_295 | ExprNode | (ram, 0xcb94c8, 8) (ram, 0xcb94c8, 8), (const, 0xd6, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x334880 | 148 |
| expr_297 | ExprNode | (ram, 0xcb94c8, 8) (ram, 0xcb94c8, 8) | — | — |
| stmt_298 | StmtNode | assignment | 0x334880 | 149 |
| expr_299 | ExprNode | (ram, 0xcb9538, 8) (ram, 0xcb9538, 8), (const, 0xd6, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x334880 | 150 |
| expr_301 | ExprNode | (ram, 0xcb9538, 8) (ram, 0xcb9538, 8) | — | — |
| stmt_302 | StmtNode | assignment | 0x334880 | 151 |
| expr_303 | ExprNode | (ram, 0xcb9540, 4) (ram, 0xcb9540, 4), (const, 0xd6, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x334880 | 152 |
| expr_305 | ExprNode | (ram, 0xcb9540, 4) (ram, 0xcb9540, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x334880 | 153 |
| expr_307 | ExprNode | (unique, 0x10000012, 8) (const, 0x0, 8), (const, 0x59bb2c, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x334880 | 154 |
| expr_309 | ExprNode | (unique, 0x1000001a, 8) (const, 0x0, 8), (const, 0x952000, 8) | — | — |
| stmt_310 | StmtNode | assignment | 0x334880 | 155 |
| expr_311 | ExprNode | (unique, 0x10000022, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x334794 | (ram, 0xcb6990, 8) = piece((ram, 0xcb6994, 4), (ram, 0xcb6990, 4)) | (ram, 0xcb6990, 8) | (ram, 0xcb6994, 4), (ram, 0xcb6990, 4) | inferred |
| 1 | 0x334794 | (ram, 0xcb6990, 4) = copy((const, 0x0, 4)) | (ram, 0xcb6990, 4) | (const, 0x0, 4) | inferred |
| 2 | 0x334794 | (ram, 0xcb6994, 4) = copy((const, 0x3f800000, 4)) | (ram, 0xcb6994, 4) | (const, 0x3f800000, 4) | inferred |
| 3 | 0x3347a4 | (unique, 0x10000042, 8) = ptrsub((const, 0x0, 8), (const, 0x92f608, 8)) | (unique, 0x10000042, 8) | (const, 0x0, 8), (const, 0x92f608, 8) | inferred |
| 4 | 0x3347a4 | (ram, 0xcb66b0, 8) = cast((unique, 0x10000042, 8)) | (ram, 0xcb66b0, 8) | (unique, 0x10000042, 8) | inferred |
| 5 | 0x3347b4 | (unique, 0x1000004a, 8) = ptrsub((const, 0x0, 8), (const, 0x92f840, 8)) | (unique, 0x1000004a, 8) | (const, 0x0, 8), (const, 0x92f840, 8) | inferred |
| 6 | 0x3347b4 | (ram, 0xcb6768, 8) = cast((unique, 0x1000004a, 8)) | (ram, 0xcb6768, 8) | (unique, 0x1000004a, 8) | inferred |
| 7 | 0x3347b8 | (unique, 0x10000052, 8) = ptrsub((const, 0x0, 8), (const, 0x92f840, 8)) | (unique, 0x10000052, 8) | (const, 0x0, 8), (const, 0x92f840, 8) | inferred |
| 8 | 0x3347b8 | (ram, 0xcb6830, 8) = cast((unique, 0x10000052, 8)) | (ram, 0xcb6830, 8) | (unique, 0x10000052, 8) | inferred |
| 9 | 0x3347c8 | (unique, 0x1000005a, 8) = ptrsub((const, 0x0, 8), (const, 0x92f708, 8)) | (unique, 0x1000005a, 8) | (const, 0x0, 8), (const, 0x92f708, 8) | inferred |
| 10 | 0x3347c8 | (ram, 0xcb68f8, 8) = cast((unique, 0x1000005a, 8)) | (ram, 0xcb68f8, 8) | (unique, 0x1000005a, 8) | inferred |
| 11 | 0x3347dc | (unique, 0x10000062, 8) = ptrsub((const, 0x0, 8), (const, 0x92f5d8, 8)) | (unique, 0x10000062, 8) | (const, 0x0, 8), (const, 0x92f5d8, 8) | inferred |
| 12 | 0x3347dc | (ram, 0xcb6b08, 8) = cast((unique, 0x10000062, 8)) | (ram, 0xcb6b08, 8) | (unique, 0x10000062, 8) | inferred |
| 13 | 0x3347e8 | (ram, 0xcb66d0, 8) = copy((const, 0x0, 8)) | (ram, 0xcb66d0, 8) | (const, 0x0, 8) | inferred |
| 14 | 0x3347ec | (ram, 0xcb6788, 8) = copy((const, 0x0, 8)) | (ram, 0xcb6788, 8) | (const, 0x0, 8) | inferred |
| 15 | 0x3347f0 | (ram, 0xcb6808, 2) = copy((const, 0x0, 2)) | (ram, 0xcb6808, 2) | (const, 0x0, 2) | inferred |
| 16 | 0x3347f8 | (unique, 0x1000006a, 8) = ptrsub((const, 0x0, 8), (const, 0x92f5a8, 8)) | (unique, 0x1000006a, 8) | (const, 0x0, 8), (const, 0x92f5a8, 8) | inferred |
| 17 | 0x3347f8 | (ram, 0xcb6ba0, 8) = cast((unique, 0x1000006a, 8)) | (ram, 0xcb6ba0, 8) | (unique, 0x1000006a, 8) | inferred |
| 18 | 0x334804 | (ram, 0xcb6828, 8) = copy((const, 0x0, 8)) | (ram, 0xcb6828, 8) | (const, 0x0, 8) | inferred |
| 19 | 0x334808 | (ram, 0xcb6820, 8) = copy((const, 0x0, 8)) | (ram, 0xcb6820, 8) | (const, 0x0, 8) | inferred |
| 20 | 0x33480c | (ram, 0xcb6850, 8) = copy((const, 0x0, 8)) | (ram, 0xcb6850, 8) | (const, 0x0, 8) | inferred |
| 21 | 0x334810 | (ram, 0xcb68d0, 2) = copy((const, 0x0, 2)) | (ram, 0xcb68d0, 2) | (const, 0x0, 2) | inferred |
| 22 | 0x334814 | (ram, 0xcb68f0, 8) = copy((const, 0x0, 8)) | (ram, 0xcb68f0, 8) | (const, 0x0, 8) | inferred |
| 23 | 0x334818 | (ram, 0xcb68e8, 8) = copy((const, 0x0, 8)) | (ram, 0xcb68e8, 8) | (const, 0x0, 8) | inferred |
| 24 | 0x33481c | (ram, 0xcb6918, 8) = copy((const, 0x0, 8)) | (ram, 0xcb6918, 8) | (const, 0x0, 8) | inferred |
| 25 | 0x334820 | (ram, 0xcb6a88, 8) = copy((const, 0x0, 8)) | (ram, 0xcb6a88, 8) | (const, 0x0, 8) | inferred |
| 26 | 0x334824 | (ram, 0xcb6af8, 8) = piece((ram, 0xcb6afc, 4), (ram, 0xcb6af8, 4)) | (ram, 0xcb6af8, 8) | (ram, 0xcb6afc, 4), (ram, 0xcb6af8, 4) | inferred |
| 27 | 0x334824 | (ram, 0xcb6af8, 4) = copy((const, 0x0, 4)) | (ram, 0xcb6af8, 4) | (const, 0x0, 4) | inferred |
| 28 | 0x334824 | (ram, 0xcb6afc, 4) = copy((const, 0x0, 4)) | (ram, 0xcb6afc, 4) | (const, 0x0, 4) | inferred |
| 29 | 0x334828 | (ram, 0xcb6b00, 4) = copy((const, 0x0, 4)) | (ram, 0xcb6b00, 4) | (const, 0x0, 4) | inferred |
| 30 | 0x33482c | (ram, 0xcb6b28, 8) = copy((const, 0x0, 8)) | (ram, 0xcb6b28, 8) | (const, 0x0, 8) | inferred |
| 31 | 0x334830 | (ram, 0xcb6b98, 1) = copy((const, 0x0, 1)) | (ram, 0xcb6b98, 1) | (const, 0x0, 1) | inferred |
| 32 | 0x334834 | (ram, 0xcb698c, 4) = copy((const, 0x0, 4)) | (ram, 0xcb698c, 4) | (const, 0x0, 4) | inferred |
| 33 | 0x334838 | (ram, 0xcb698a, 1) = copy((const, 0x0, 1)) | (ram, 0xcb698a, 1) | (const, 0x0, 1) | inferred |
| 34 | 0x33483c | (ram, 0xcb6988, 2) = piece((ram, 0xcb6989, 1), (ram, 0xcb6988, 1)) | (ram, 0xcb6988, 2) | (ram, 0xcb6989, 1), (ram, 0xcb6988, 1) | inferred |
| 35 | 0x33483c | (ram, 0xcb6988, 1) = copy((const, 0x0, 1)) | (ram, 0xcb6988, 1) | (const, 0x0, 1) | inferred |
| 36 | 0x33483c | (ram, 0xcb6989, 1) = copy((const, 0x0, 1)) | (ram, 0xcb6989, 1) | (const, 0x0, 1) | inferred |
| 37 | 0x334840 | (ram, 0xcb6a60, 8) = copy((const, 0x0, 8)) | (ram, 0xcb6a60, 8) | (const, 0x0, 8) | inferred |
| 38 | 0x334844 | (ram, 0xcb6998, 4) = copy((const, 0x0, 4)) | (ram, 0xcb6998, 4) | (const, 0x0, 4) | inferred |
| 39 | 0x334848 | (ram, 0xcb6bc0, 8) = copy((const, 0x0, 8)) | (ram, 0xcb6bc0, 8) | (const, 0x0, 8) | inferred |
| 40 | 0x33484c | (unique, 0x10000072, 8) = ptrsub((const, 0x0, 8), (const, 0x92f5c0, 8)) | (unique, 0x10000072, 8) | (const, 0x0, 8), (const, 0x92f5c0, 8) | inferred |
| 41 | 0x33484c | (ram, 0xcb6a68, 8) = cast((unique, 0x10000072, 8)) | (ram, 0xcb6a68, 8) | (unique, 0x10000072, 8) | inferred |
| 42 | 0x334850 | (ram, 0x3312b0, 8)((unique, 0x10000032, 8)) |  | (ram, 0x3312b0, 8), (unique, 0x10000032, 8) | inferred |
| 43 | 0x334850 | (ram, 0xcb66b0, 8) = indirect((ram, 0xcb66b0, 8), (const, 0xb1, 4)) | (ram, 0xcb66b0, 8) | (ram, 0xcb66b0, 8), (const, 0xb1, 4) | inferred |
| 44 | 0x334850 | (ram, 0xcb66d0, 8) = indirect((ram, 0xcb66d0, 8), (const, 0xb1, 4)) | (ram, 0xcb66d0, 8) | (ram, 0xcb66d0, 8), (const, 0xb1, 4) | inferred |
| 45 | 0x334850 | (ram, 0xcb6768, 8) = indirect((ram, 0xcb6768, 8), (const, 0xb1, 4)) | (ram, 0xcb6768, 8) | (ram, 0xcb6768, 8), (const, 0xb1, 4) | inferred |
| 46 | 0x334850 | (ram, 0xcb6788, 8) = indirect((ram, 0xcb6788, 8), (const, 0xb1, 4)) | (ram, 0xcb6788, 8) | (ram, 0xcb6788, 8), (const, 0xb1, 4) | inferred |
| 47 | 0x334850 | (ram, 0xcb6808, 2) = indirect((ram, 0xcb6808, 2), (const, 0xb1, 4)) | (ram, 0xcb6808, 2) | (ram, 0xcb6808, 2), (const, 0xb1, 4) | inferred |
| 48 | 0x334850 | (ram, 0xcb6820, 8) = indirect((ram, 0xcb6820, 8), (const, 0xb1, 4)) | (ram, 0xcb6820, 8) | (ram, 0xcb6820, 8), (const, 0xb1, 4) | inferred |
| 49 | 0x334850 | (ram, 0xcb6828, 8) = indirect((ram, 0xcb6828, 8), (const, 0xb1, 4)) | (ram, 0xcb6828, 8) | (ram, 0xcb6828, 8), (const, 0xb1, 4) | inferred |
| 50 | 0x334850 | (ram, 0xcb6830, 8) = indirect((ram, 0xcb6830, 8), (const, 0xb1, 4)) | (ram, 0xcb6830, 8) | (ram, 0xcb6830, 8), (const, 0xb1, 4) | inferred |
| 51 | 0x334850 | (ram, 0xcb6850, 8) = indirect((ram, 0xcb6850, 8), (const, 0xb1, 4)) | (ram, 0xcb6850, 8) | (ram, 0xcb6850, 8), (const, 0xb1, 4) | inferred |
| 52 | 0x334850 | (ram, 0xcb68d0, 2) = indirect((ram, 0xcb68d0, 2), (const, 0xb1, 4)) | (ram, 0xcb68d0, 2) | (ram, 0xcb68d0, 2), (const, 0xb1, 4) | inferred |
| 53 | 0x334850 | (ram, 0xcb68e8, 8) = indirect((ram, 0xcb68e8, 8), (const, 0xb1, 4)) | (ram, 0xcb68e8, 8) | (ram, 0xcb68e8, 8), (const, 0xb1, 4) | inferred |
| 54 | 0x334850 | (ram, 0xcb68f0, 8) = indirect((ram, 0xcb68f0, 8), (const, 0xb1, 4)) | (ram, 0xcb68f0, 8) | (ram, 0xcb68f0, 8), (const, 0xb1, 4) | inferred |
| 55 | 0x334850 | (ram, 0xcb68f8, 8) = indirect((ram, 0xcb68f8, 8), (const, 0xb1, 4)) | (ram, 0xcb68f8, 8) | (ram, 0xcb68f8, 8), (const, 0xb1, 4) | inferred |
| 56 | 0x334850 | (ram, 0xcb6918, 8) = indirect((ram, 0xcb6918, 8), (const, 0xb1, 4)) | (ram, 0xcb6918, 8) | (ram, 0xcb6918, 8), (const, 0xb1, 4) | inferred |
| 57 | 0x334850 | (ram, 0xcb6988, 2) = indirect((ram, 0xcb6988, 2), (const, 0xb1, 4)) | (ram, 0xcb6988, 2) | (ram, 0xcb6988, 2), (const, 0xb1, 4) | inferred |
| 58 | 0x334850 | (ram, 0xcb698a, 1) = indirect((ram, 0xcb698a, 1), (const, 0xb1, 4)) | (ram, 0xcb698a, 1) | (ram, 0xcb698a, 1), (const, 0xb1, 4) | inferred |
| 59 | 0x334850 | (ram, 0xcb698c, 4) = indirect((ram, 0xcb698c, 4), (const, 0xb1, 4)) | (ram, 0xcb698c, 4) | (ram, 0xcb698c, 4), (const, 0xb1, 4) | inferred |
| 60 | 0x334850 | (ram, 0xcb6990, 8) = indirect((ram, 0xcb6990, 8), (const, 0xb1, 4)) | (ram, 0xcb6990, 8) | (ram, 0xcb6990, 8), (const, 0xb1, 4) | inferred |
| 61 | 0x334850 | (ram, 0xcb6998, 4) = indirect((ram, 0xcb6998, 4), (const, 0xb1, 4)) | (ram, 0xcb6998, 4) | (ram, 0xcb6998, 4), (const, 0xb1, 4) | inferred |
| 62 | 0x334850 | (ram, 0xcb6a60, 8) = indirect((ram, 0xcb6a60, 8), (const, 0xb1, 4)) | (ram, 0xcb6a60, 8) | (ram, 0xcb6a60, 8), (const, 0xb1, 4) | inferred |
| 63 | 0x334850 | (ram, 0xcb6a68, 8) = indirect((ram, 0xcb6a68, 8), (const, 0xb1, 4)) | (ram, 0xcb6a68, 8) | (ram, 0xcb6a68, 8), (const, 0xb1, 4) | inferred |
| 64 | 0x334850 | (ram, 0xcb6a88, 8) = indirect((ram, 0xcb6a88, 8), (const, 0xb1, 4)) | (ram, 0xcb6a88, 8) | (ram, 0xcb6a88, 8), (const, 0xb1, 4) | inferred |
| 65 | 0x334850 | (ram, 0xcb6af8, 8) = indirect((ram, 0xcb6af8, 8), (const, 0xb1, 4)) | (ram, 0xcb6af8, 8) | (ram, 0xcb6af8, 8), (const, 0xb1, 4) | inferred |
| 66 | 0x334850 | (ram, 0xcb6b00, 4) = indirect((ram, 0xcb6b00, 4), (const, 0xb1, 4)) | (ram, 0xcb6b00, 4) | (ram, 0xcb6b00, 4), (const, 0xb1, 4) | inferred |
| 67 | 0x334850 | (ram, 0xcb6b08, 8) = indirect((ram, 0xcb6b08, 8), (const, 0xb1, 4)) | (ram, 0xcb6b08, 8) | (ram, 0xcb6b08, 8), (const, 0xb1, 4) | inferred |
| 68 | 0x334850 | (ram, 0xcb6b28, 8) = indirect((ram, 0xcb6b28, 8), (const, 0xb1, 4)) | (ram, 0xcb6b28, 8) | (ram, 0xcb6b28, 8), (const, 0xb1, 4) | inferred |
| 69 | 0x334850 | (ram, 0xcb6b98, 1) = indirect((ram, 0xcb6b98, 1), (const, 0xb1, 4)) | (ram, 0xcb6b98, 1) | (ram, 0xcb6b98, 1), (const, 0xb1, 4) | inferred |
| 70 | 0x334850 | (ram, 0xcb6ba0, 8) = indirect((ram, 0xcb6ba0, 8), (const, 0xb1, 4)) | (ram, 0xcb6ba0, 8) | (ram, 0xcb6ba0, 8), (const, 0xb1, 4) | inferred |
| 71 | 0x334850 | (ram, 0xcb6bc0, 8) = indirect((ram, 0xcb6bc0, 8), (const, 0xb1, 4)) | (ram, 0xcb6bc0, 8) | (ram, 0xcb6bc0, 8), (const, 0xb1, 4) | inferred |
| 72 | 0x334850 | (ram, 0xcb94a8, 8) = indirect((ram, 0xcb94a8, 8), (const, 0xb1, 4)) | (ram, 0xcb94a8, 8) | (ram, 0xcb94a8, 8), (const, 0xb1, 4) | inferred |
| 73 | 0x334850 | (ram, 0xcb94c8, 8) = indirect((ram, 0xcb94c8, 8), (const, 0xb1, 4)) | (ram, 0xcb94c8, 8) | (ram, 0xcb94c8, 8), (const, 0xb1, 4) | inferred |
| 74 | 0x334850 | (ram, 0xcb9538, 8) = indirect((ram, 0xcb9538, 8), (const, 0xb1, 4)) | (ram, 0xcb9538, 8) | (ram, 0xcb9538, 8), (const, 0xb1, 4) | inferred |
| 75 | 0x334850 | (ram, 0xcb9540, 4) = indirect((ram, 0xcb9540, 4), (const, 0xb1, 4)) | (ram, 0xcb9540, 4) | (ram, 0xcb9540, 4), (const, 0xb1, 4) | inferred |
| 76 | 0x334850 | (unique, 0x1000002a, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x1000002a, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 77 | 0x334850 | (unique, 0x10000032, 8) = ptrsub((unique, 0x1000002a, 8), (const, 0x2d50, 8)) | (unique, 0x10000032, 8) | (unique, 0x1000002a, 8), (const, 0x2d50, 8) | inferred |
| 78 | 0x334854 | (ram, 0xcb94c8, 8) = copy((const, 0x0, 8)) | (ram, 0xcb94c8, 8) | (const, 0x0, 8) | inferred |
| 79 | 0x334858 | (unique, 0x1000007a, 8) = ptrsub((const, 0x0, 8), (const, 0x92f5c0, 8)) | (unique, 0x1000007a, 8) | (const, 0x0, 8), (const, 0x92f5c0, 8) | inferred |
| 80 | 0x334858 | (ram, 0xcb94a8, 8) = cast((unique, 0x1000007a, 8)) | (ram, 0xcb94a8, 8) | (unique, 0x1000007a, 8) | inferred |
| 81 | 0x33485c | (ram, 0xcb9538, 8) = piece((ram, 0xcb953c, 4), (ram, 0xcb9538, 4)) | (ram, 0xcb9538, 8) | (ram, 0xcb953c, 4), (ram, 0xcb9538, 4) | inferred |
| 82 | 0x33485c | (ram, 0xcb9538, 4) = copy((const, 0x0, 4)) | (ram, 0xcb9538, 4) | (const, 0x0, 4) | inferred |
| 83 | 0x33485c | (ram, 0xcb953c, 4) = copy((const, 0x0, 4)) | (ram, 0xcb953c, 4) | (const, 0x0, 4) | inferred |
| 84 | 0x334868 | (ram, 0xcb9540, 4) = copy((const, 0x0, 4)) | (ram, 0xcb9540, 4) | (const, 0x0, 4) | inferred |
| 85 | 0x334880 | (ram, 0x326810, 8)((unique, 0x10000012, 8), (unique, 0x10000022, 8), (unique, 0x1000001a, 8)) |  | (ram, 0x326810, 8), (unique, 0x10000012, 8), (unique, 0x10000022, 8... | inferred |
| 86 | 0x334880 | return  |  | (const, 0x0, 8) | inferred |
| 87 | 0x334880 | (ram, 0xcb66b0, 8) = indirect((ram, 0xcb66b0, 8), (const, 0xd6, 4)) | (ram, 0xcb66b0, 8) | (ram, 0xcb66b0, 8), (const, 0xd6, 4) | inferred |
| 88 | 0x334880 | (ram, 0xcb66b0, 8) = copy((ram, 0xcb66b0, 8)) | (ram, 0xcb66b0, 8) | (ram, 0xcb66b0, 8) | inferred |
| 89 | 0x334880 | (ram, 0xcb66d0, 8) = indirect((ram, 0xcb66d0, 8), (const, 0xd6, 4)) | (ram, 0xcb66d0, 8) | (ram, 0xcb66d0, 8), (const, 0xd6, 4) | inferred |
| 90 | 0x334880 | (ram, 0xcb66d0, 8) = copy((ram, 0xcb66d0, 8)) | (ram, 0xcb66d0, 8) | (ram, 0xcb66d0, 8) | inferred |
| 91 | 0x334880 | (ram, 0xcb6768, 8) = indirect((ram, 0xcb6768, 8), (const, 0xd6, 4)) | (ram, 0xcb6768, 8) | (ram, 0xcb6768, 8), (const, 0xd6, 4) | inferred |
| 92 | 0x334880 | (ram, 0xcb6768, 8) = copy((ram, 0xcb6768, 8)) | (ram, 0xcb6768, 8) | (ram, 0xcb6768, 8) | inferred |
| 93 | 0x334880 | (ram, 0xcb6788, 8) = indirect((ram, 0xcb6788, 8), (const, 0xd6, 4)) | (ram, 0xcb6788, 8) | (ram, 0xcb6788, 8), (const, 0xd6, 4) | inferred |
| 94 | 0x334880 | (ram, 0xcb6788, 8) = copy((ram, 0xcb6788, 8)) | (ram, 0xcb6788, 8) | (ram, 0xcb6788, 8) | inferred |
| 95 | 0x334880 | (ram, 0xcb6808, 2) = indirect((ram, 0xcb6808, 2), (const, 0xd6, 4)) | (ram, 0xcb6808, 2) | (ram, 0xcb6808, 2), (const, 0xd6, 4) | inferred |
| 96 | 0x334880 | (ram, 0xcb6808, 2) = copy((ram, 0xcb6808, 2)) | (ram, 0xcb6808, 2) | (ram, 0xcb6808, 2) | inferred |
| 97 | 0x334880 | (ram, 0xcb6820, 8) = indirect((ram, 0xcb6820, 8), (const, 0xd6, 4)) | (ram, 0xcb6820, 8) | (ram, 0xcb6820, 8), (const, 0xd6, 4) | inferred |
| 98 | 0x334880 | (ram, 0xcb6820, 8) = copy((ram, 0xcb6820, 8)) | (ram, 0xcb6820, 8) | (ram, 0xcb6820, 8) | inferred |
| 99 | 0x334880 | (ram, 0xcb6828, 8) = indirect((ram, 0xcb6828, 8), (const, 0xd6, 4)) | (ram, 0xcb6828, 8) | (ram, 0xcb6828, 8), (const, 0xd6, 4) | inferred |
| 100 | 0x334880 | (ram, 0xcb6828, 8) = copy((ram, 0xcb6828, 8)) | (ram, 0xcb6828, 8) | (ram, 0xcb6828, 8) | inferred |
| 101 | 0x334880 | (ram, 0xcb6830, 8) = indirect((ram, 0xcb6830, 8), (const, 0xd6, 4)) | (ram, 0xcb6830, 8) | (ram, 0xcb6830, 8), (const, 0xd6, 4) | inferred |
| 102 | 0x334880 | (ram, 0xcb6830, 8) = copy((ram, 0xcb6830, 8)) | (ram, 0xcb6830, 8) | (ram, 0xcb6830, 8) | inferred |
| 103 | 0x334880 | (ram, 0xcb6850, 8) = indirect((ram, 0xcb6850, 8), (const, 0xd6, 4)) | (ram, 0xcb6850, 8) | (ram, 0xcb6850, 8), (const, 0xd6, 4) | inferred |
| 104 | 0x334880 | (ram, 0xcb6850, 8) = copy((ram, 0xcb6850, 8)) | (ram, 0xcb6850, 8) | (ram, 0xcb6850, 8) | inferred |
| 105 | 0x334880 | (ram, 0xcb68d0, 2) = indirect((ram, 0xcb68d0, 2), (const, 0xd6, 4)) | (ram, 0xcb68d0, 2) | (ram, 0xcb68d0, 2), (const, 0xd6, 4) | inferred |
| 106 | 0x334880 | (ram, 0xcb68d0, 2) = copy((ram, 0xcb68d0, 2)) | (ram, 0xcb68d0, 2) | (ram, 0xcb68d0, 2) | inferred |
| 107 | 0x334880 | (ram, 0xcb68e8, 8) = indirect((ram, 0xcb68e8, 8), (const, 0xd6, 4)) | (ram, 0xcb68e8, 8) | (ram, 0xcb68e8, 8), (const, 0xd6, 4) | inferred |
| 108 | 0x334880 | (ram, 0xcb68e8, 8) = copy((ram, 0xcb68e8, 8)) | (ram, 0xcb68e8, 8) | (ram, 0xcb68e8, 8) | inferred |
| 109 | 0x334880 | (ram, 0xcb68f0, 8) = indirect((ram, 0xcb68f0, 8), (const, 0xd6, 4)) | (ram, 0xcb68f0, 8) | (ram, 0xcb68f0, 8), (const, 0xd6, 4) | inferred |
| 110 | 0x334880 | (ram, 0xcb68f0, 8) = copy((ram, 0xcb68f0, 8)) | (ram, 0xcb68f0, 8) | (ram, 0xcb68f0, 8) | inferred |
| 111 | 0x334880 | (ram, 0xcb68f8, 8) = indirect((ram, 0xcb68f8, 8), (const, 0xd6, 4)) | (ram, 0xcb68f8, 8) | (ram, 0xcb68f8, 8), (const, 0xd6, 4) | inferred |
| 112 | 0x334880 | (ram, 0xcb68f8, 8) = copy((ram, 0xcb68f8, 8)) | (ram, 0xcb68f8, 8) | (ram, 0xcb68f8, 8) | inferred |
| 113 | 0x334880 | (ram, 0xcb6918, 8) = indirect((ram, 0xcb6918, 8), (const, 0xd6, 4)) | (ram, 0xcb6918, 8) | (ram, 0xcb6918, 8), (const, 0xd6, 4) | inferred |
| 114 | 0x334880 | (ram, 0xcb6918, 8) = copy((ram, 0xcb6918, 8)) | (ram, 0xcb6918, 8) | (ram, 0xcb6918, 8) | inferred |
| 115 | 0x334880 | (ram, 0xcb6988, 2) = indirect((ram, 0xcb6988, 2), (const, 0xd6, 4)) | (ram, 0xcb6988, 2) | (ram, 0xcb6988, 2), (const, 0xd6, 4) | inferred |
| 116 | 0x334880 | (ram, 0xcb6988, 2) = copy((ram, 0xcb6988, 2)) | (ram, 0xcb6988, 2) | (ram, 0xcb6988, 2) | inferred |
| 117 | 0x334880 | (ram, 0xcb698a, 1) = indirect((ram, 0xcb698a, 1), (const, 0xd6, 4)) | (ram, 0xcb698a, 1) | (ram, 0xcb698a, 1), (const, 0xd6, 4) | inferred |
| 118 | 0x334880 | (ram, 0xcb698a, 1) = copy((ram, 0xcb698a, 1)) | (ram, 0xcb698a, 1) | (ram, 0xcb698a, 1) | inferred |
| 119 | 0x334880 | (ram, 0xcb698c, 4) = indirect((ram, 0xcb698c, 4), (const, 0xd6, 4)) | (ram, 0xcb698c, 4) | (ram, 0xcb698c, 4), (const, 0xd6, 4) | inferred |
| 120 | 0x334880 | (ram, 0xcb698c, 4) = copy((ram, 0xcb698c, 4)) | (ram, 0xcb698c, 4) | (ram, 0xcb698c, 4) | inferred |
| 121 | 0x334880 | (ram, 0xcb6990, 8) = indirect((ram, 0xcb6990, 8), (const, 0xd6, 4)) | (ram, 0xcb6990, 8) | (ram, 0xcb6990, 8), (const, 0xd6, 4) | inferred |
| 122 | 0x334880 | (ram, 0xcb6990, 8) = copy((ram, 0xcb6990, 8)) | (ram, 0xcb6990, 8) | (ram, 0xcb6990, 8) | inferred |
| 123 | 0x334880 | (ram, 0xcb6998, 4) = indirect((ram, 0xcb6998, 4), (const, 0xd6, 4)) | (ram, 0xcb6998, 4) | (ram, 0xcb6998, 4), (const, 0xd6, 4) | inferred |
| 124 | 0x334880 | (ram, 0xcb6998, 4) = copy((ram, 0xcb6998, 4)) | (ram, 0xcb6998, 4) | (ram, 0xcb6998, 4) | inferred |
| 125 | 0x334880 | (ram, 0xcb6a60, 8) = indirect((ram, 0xcb6a60, 8), (const, 0xd6, 4)) | (ram, 0xcb6a60, 8) | (ram, 0xcb6a60, 8), (const, 0xd6, 4) | inferred |
| 126 | 0x334880 | (ram, 0xcb6a60, 8) = copy((ram, 0xcb6a60, 8)) | (ram, 0xcb6a60, 8) | (ram, 0xcb6a60, 8) | inferred |
| 127 | 0x334880 | (ram, 0xcb6a68, 8) = indirect((ram, 0xcb6a68, 8), (const, 0xd6, 4)) | (ram, 0xcb6a68, 8) | (ram, 0xcb6a68, 8), (const, 0xd6, 4) | inferred |
| 128 | 0x334880 | (ram, 0xcb6a68, 8) = copy((ram, 0xcb6a68, 8)) | (ram, 0xcb6a68, 8) | (ram, 0xcb6a68, 8) | inferred |
| 129 | 0x334880 | (ram, 0xcb6a88, 8) = indirect((ram, 0xcb6a88, 8), (const, 0xd6, 4)) | (ram, 0xcb6a88, 8) | (ram, 0xcb6a88, 8), (const, 0xd6, 4) | inferred |
| 130 | 0x334880 | (ram, 0xcb6a88, 8) = copy((ram, 0xcb6a88, 8)) | (ram, 0xcb6a88, 8) | (ram, 0xcb6a88, 8) | inferred |
| 131 | 0x334880 | (ram, 0xcb6af8, 8) = indirect((ram, 0xcb6af8, 8), (const, 0xd6, 4)) | (ram, 0xcb6af8, 8) | (ram, 0xcb6af8, 8), (const, 0xd6, 4) | inferred |
| 132 | 0x334880 | (ram, 0xcb6af8, 8) = copy((ram, 0xcb6af8, 8)) | (ram, 0xcb6af8, 8) | (ram, 0xcb6af8, 8) | inferred |
| 133 | 0x334880 | (ram, 0xcb6b00, 4) = indirect((ram, 0xcb6b00, 4), (const, 0xd6, 4)) | (ram, 0xcb6b00, 4) | (ram, 0xcb6b00, 4), (const, 0xd6, 4) | inferred |
| 134 | 0x334880 | (ram, 0xcb6b00, 4) = copy((ram, 0xcb6b00, 4)) | (ram, 0xcb6b00, 4) | (ram, 0xcb6b00, 4) | inferred |
| 135 | 0x334880 | (ram, 0xcb6b08, 8) = indirect((ram, 0xcb6b08, 8), (const, 0xd6, 4)) | (ram, 0xcb6b08, 8) | (ram, 0xcb6b08, 8), (const, 0xd6, 4) | inferred |
| 136 | 0x334880 | (ram, 0xcb6b08, 8) = copy((ram, 0xcb6b08, 8)) | (ram, 0xcb6b08, 8) | (ram, 0xcb6b08, 8) | inferred |
| 137 | 0x334880 | (ram, 0xcb6b28, 8) = indirect((ram, 0xcb6b28, 8), (const, 0xd6, 4)) | (ram, 0xcb6b28, 8) | (ram, 0xcb6b28, 8), (const, 0xd6, 4) | inferred |
| 138 | 0x334880 | (ram, 0xcb6b28, 8) = copy((ram, 0xcb6b28, 8)) | (ram, 0xcb6b28, 8) | (ram, 0xcb6b28, 8) | inferred |
| 139 | 0x334880 | (ram, 0xcb6b98, 1) = indirect((ram, 0xcb6b98, 1), (const, 0xd6, 4)) | (ram, 0xcb6b98, 1) | (ram, 0xcb6b98, 1), (const, 0xd6, 4) | inferred |
| 140 | 0x334880 | (ram, 0xcb6b98, 1) = copy((ram, 0xcb6b98, 1)) | (ram, 0xcb6b98, 1) | (ram, 0xcb6b98, 1) | inferred |
| 141 | 0x334880 | (ram, 0xcb6ba0, 8) = indirect((ram, 0xcb6ba0, 8), (const, 0xd6, 4)) | (ram, 0xcb6ba0, 8) | (ram, 0xcb6ba0, 8), (const, 0xd6, 4) | inferred |
| 142 | 0x334880 | (ram, 0xcb6ba0, 8) = copy((ram, 0xcb6ba0, 8)) | (ram, 0xcb6ba0, 8) | (ram, 0xcb6ba0, 8) | inferred |
| 143 | 0x334880 | (ram, 0xcb6bc0, 8) = indirect((ram, 0xcb6bc0, 8), (const, 0xd6, 4)) | (ram, 0xcb6bc0, 8) | (ram, 0xcb6bc0, 8), (const, 0xd6, 4) | inferred |
| 144 | 0x334880 | (ram, 0xcb6bc0, 8) = copy((ram, 0xcb6bc0, 8)) | (ram, 0xcb6bc0, 8) | (ram, 0xcb6bc0, 8) | inferred |
| 145 | 0x334880 | (ram, 0xcb94a8, 8) = indirect((ram, 0xcb94a8, 8), (const, 0xd6, 4)) | (ram, 0xcb94a8, 8) | (ram, 0xcb94a8, 8), (const, 0xd6, 4) | inferred |
| 146 | 0x334880 | (ram, 0xcb94a8, 8) = copy((ram, 0xcb94a8, 8)) | (ram, 0xcb94a8, 8) | (ram, 0xcb94a8, 8) | inferred |
| 147 | 0x334880 | (ram, 0xcb94c8, 8) = indirect((ram, 0xcb94c8, 8), (const, 0xd6, 4)) | (ram, 0xcb94c8, 8) | (ram, 0xcb94c8, 8), (const, 0xd6, 4) | inferred |
| 148 | 0x334880 | (ram, 0xcb94c8, 8) = copy((ram, 0xcb94c8, 8)) | (ram, 0xcb94c8, 8) | (ram, 0xcb94c8, 8) | inferred |
| 149 | 0x334880 | (ram, 0xcb9538, 8) = indirect((ram, 0xcb9538, 8), (const, 0xd6, 4)) | (ram, 0xcb9538, 8) | (ram, 0xcb9538, 8), (const, 0xd6, 4) | inferred |
| 150 | 0x334880 | (ram, 0xcb9538, 8) = copy((ram, 0xcb9538, 8)) | (ram, 0xcb9538, 8) | (ram, 0xcb9538, 8) | inferred |
| 151 | 0x334880 | (ram, 0xcb9540, 4) = indirect((ram, 0xcb9540, 4), (const, 0xd6, 4)) | (ram, 0xcb9540, 4) | (ram, 0xcb9540, 4), (const, 0xd6, 4) | inferred |
| 152 | 0x334880 | (ram, 0xcb9540, 4) = copy((ram, 0xcb9540, 4)) | (ram, 0xcb9540, 4) | (ram, 0xcb9540, 4) | inferred |
| 153 | 0x334880 | (unique, 0x10000012, 8) = ptrsub((const, 0x0, 8), (const, 0x59bb2c, 8)) | (unique, 0x10000012, 8) | (const, 0x0, 8), (const, 0x59bb2c, 8) | inferred |
| 154 | 0x334880 | (unique, 0x1000001a, 8) = ptrsub((const, 0x0, 8), (const, 0x952000, 8)) | (unique, 0x1000001a, 8) | (const, 0x0, 8), (const, 0x952000, 8) | inferred |
| 155 | 0x334880 | (unique, 0x10000022, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x10000022, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x334774\n0x334880"]
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x334774 | 0x334880 | 0 | 0 |

## Assembly CFG

**Basic Blocks:** 1 | **Edges:** 0

```mermaid
flowchart TD
    BB0["Block 0\n0x334774\n0x334883"]
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x334774 | 0x334883 | 68 |

## Data Flow Graph (DFG)

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x3312b0, 8) |
| call_arg | callee: (ram, 0x326810, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    _GLOBAL__sub_I_AudioEngine_cpp["_GLOBAL__sub_I_AudioEngine.cpp"]
    CAEPedlessSpeechAudioEntity_callee["CAEPedlessSpeechAudioEntity"]
    _GLOBAL__sub_I_AudioEngine_cpp -->|"call"| CAEPedlessSpeechAudioEntity_callee
    __cxa_atexit_callee["__cxa_atexit"]
    _GLOBAL__sub_I_AudioEngine_cpp -->|"call"| __cxa_atexit_callee
```

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `CAEPedlessSpeechAudioEntity` | `CAEPedlessSpeechAudioEntity` | `0x3312b0` | `0x334850` | No | Yes | CAEPedlessSpeechAudioEntity |
| `__cxa_atexit` | `<EXTERNAL>` | `0x326810` | `0x334880` | No | Yes | __cxa_atexit |

## Reference Graph

**Incoming:** 3 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x921b38` | — | — | DATA | No | Yes |
| `0x866970` | — | — | INDIRECTION | No | Yes |
| `0x8cbb28` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffe0` | — | _GLOBAL__sub_I_AudioEngine.cpp | — | WRITE | Yes | Yes |
