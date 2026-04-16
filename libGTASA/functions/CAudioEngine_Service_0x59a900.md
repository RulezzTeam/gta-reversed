# Function: `Service`

> **Qualified Name:** `CAudioEngine::Service`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59a900` |
| **Signature** | `void Service(CAudioEngine * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAudioEngine` |
| **Class** | `CAudioEngine` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 119 |
| **Body Range** | `0x59a900` .. `0x59aadb` |

## Function Metadata

**Comment:**

AudioEngine.cpp:72
DWARF DIE: 93bc44
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Service(CAudioEngine * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59a900
 * Qualified namespace: CAudioEngine
 * Class / struct (namespace): CAudioEngine
 * Signature: void Service(CAudioEngine * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: AddAudioEvent @ 0x327490 | CAEFrontendAudioEntity
 * CALLEE: GetTrackPlayTime @ 0x32b9c0 | CAEAudioHardware
 * CALLEE: GetChannelPlayTimes @ 0x31c400 | CAEAudioHardware
 * CALLEE: IsVehicleRadioActive @ 0x32b060 | CAERadioTrackManager
 * CALLEE: StaticGetPlayerVehicleAudioSettingsForRadio @ 0x31bde0 | CAEVehicleAudioEntity
 * CALLEE: StartRadio @ 0x31ca20 | CAERadioTrackManager
 * CALLEE: Service @ 0x31cad0 | CAECutsceneTrackManager
 * CALLEE: Service @ 0x31bfc0 | CAEAmbienceTrackManager
 * CALLEE: Service @ 0x321820 | CAERadioTrackManager
 * CALLEE: FindPlayerPed @ 0x327fc0 | (global)
 * CALLEE: ServiceAmbientGunFire @ 0x328f10 | CAEGlobalWeaponAudioEntity
 * CALLEE: Service @ 0x32c270 | CAECollisionAudioEntity
 * CALLEE: SetMusicFaderScalingFactor @ 0x319a70 | CAEAudioHardware
 * CALLEE: SetEffectsFaderScalingFactor @ 0x31f880 | CAEAudioHardware
 * CALLEE: SetNonStreamFaderScalingFactor @ 0x31a640 | CAEAudioHardware
 * CALLEE: Service @ 0x32e570 | CAEScriptAudioEntity
 * CALLEE: Service @ 0x3203d0 | CAEPedSpeechAudioEntity
 * CALLEE: Service @ 0x320760 | CAESoundManager
 * CALLEE: Service @ 0x326600 | CAEPoliceScannerAudioEntity
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: tVehicleAudioSettings * | tVehicleAudioSettings
 * TYPE: long | long
 * TYPE: CAEPedSpeechAudioEntity * | CAEPedSpeechAudioEntity
 * TYPE: CPlayerPed * | CPlayerPed
 * TYPE: float | float
 * TYPE: int | int
 * TYPE: CAudioEngine * | CAudioEngine
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* AudioEngine.cpp:72
   DWARF DIE: 93bc44
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Service(CAudioEngine * this) */

void __thiscall CAudioEngine::Service(CAudioEngine *this)

{
  Bool8 BVar1;
  long lVar2;
  tVehicleAudioSettings *pSettings;
  CPlayerPed *pCVar3;
  CAEPedSpeechAudioEntity *this_00;
  int TrackPlayTime;
  float fScalingFactor;
  
                    /* Unresolved local var: int TrackPlayTime@[???] */
                    /* Begin: inline void ReportFrontendAudioEvent(CAudioEngine * this, tAudioEvent
                       AudioEvent, float fVolumeOffsetdB, float fFrequencyScaling) */
  CAEFrontendAudioEntity::AddAudioEvent(&this->m_FrontendAudioEntity,0x1f,0.0,1.0);
  if (CTimer::m_CodePause == false && CTimer::m_UserPause == false) {
                    /* Begin: inline void ReportFrontendAudioEvent(CAudioEngine * this, tAudioEvent
                       AudioEvent, float fVolumeOffsetdB, float fFrequencyScaling) */
    CAEFrontendAudioEntity::AddAudioEvent(&this->m_FrontendAudioEntity,0x24,0.0,1.0);
  }
  lVar2 = CAEAudioHardware::GetTrackPlayTime(&AEAudioHardware);
  CAEAudioHardware::GetChannelPlayTimes
            (&AEAudioHardware,(Int16)this->m_nAudioStreamClientHandle,(Int16 *)0x0);
  TrackPlayTime = (int)lVar2;
  if ((TrackPlayTime == -4) && (this->m_bPlayingMissionCompleteTrack != '\0')) {
    this->m_bStoppingMissionCompleteTrack = '\x01';
  }
  else if ((TrackPlayTime == -6) && (this->m_bStoppingMissionCompleteTrack != '\0')) {
    this->m_bStoppingMissionCompleteTrack = '\0';
                    /* Begin: inline Bool8 IsVehicleRadioActive(CAudioEngine * this) */
    BVar1 = CAERadioTrackManager::IsVehicleRadioActive(&AERadioTrackManager);
    if (BVar1 != '\0') {
      pSettings = CAEVehicleAudioEntity::StaticGetPlayerVehicleAudioSettingsForRadio();
      CAERadioTrackManager::StartRadio(&AERadioTrackManager,pSettings);
    }
  }
  CAECutsceneTrackManager::Service(&AECutsceneTrackManager,TrackPlayTime);
  CAEAmbienceTrackManager::Service(&AEAmbienceTrackManager,TrackPlayTime);
  CAERadioTrackManager::Service(&AERadioTrackManager,TrackPlayTime);
  pCVar3 = FindPlayerPed(0);
  if ((pCVar3 != (CPlayerPed *)0x0) &&
     (this->m_pGlobalWeaponAudioEntity != (CAEGlobalWeaponAudioEntity *)0x0)) {
    CAEGlobalWeaponAudioEntity::ServiceAmbientGunFire(this->m_pGlobalWeaponAudioEntity);
  }
  CAECollisionAudioEntity::Service(&this->m_CollisionAudioEntity);
  if (CTimer::m_CodePause == false && CTimer::m_UserPause == false) {
                    /* Begin: inline bool IsCutsceneRunning(void) */
    if (CCutsceneMgr::ms_running == false) {
                    /* Begin: inline void SetNonStreamFaderScalingFactor(CAudioEngine * this, float
                       fScalingFactor) */
      fScalingFactor = 1.0;
    }
    else {
                    /* Begin: inline void SetNonStreamFaderScalingFactor(CAudioEngine * this, float
                       fScalingFactor) */
      fScalingFactor = 0.0;
    }
  }
  else {
                    /* Begin: inline void SetMusicFaderScalingFactor(CAudioEngine * this, float
                       fScalingFactor) */
    fScalingFactor = 1.0;
    CAEAudioHardware::SetMusicFaderScalingFactor(&AEAudioHardware,1.0);
                    /* Begin: inline void SetEffectsFaderScalingFactor(CAudioEngine * this, float
                       fScalingFactor) */
    CAEAudioHardware::SetEffectsFaderScalingFactor(&AEAudioHardware,1.0);
                    /* Begin: inline void SetNonStreamFaderScalingFactor(CAudioEngine * this, float
                       fScalingFactor) */
  }
  CAEAudioHardware::SetNonStreamFaderScalingFactor(&AEAudioHardware,fScalingFactor);
  CAEScriptAudioEntity::Service(&this->m_ScriptAudioEntity);
  CAEPedSpeechAudioEntity::Service(this_00);
  CAESoundManager::Service(&AESoundManager);
  CAEPoliceScannerAudioEntity::Service();
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59a91c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x59a930` | **CALL** | `` | `(ram, 0x327490, 8), (unique, 0x23700, 8), (const, 0x1f, 4), (const, 0...` | Direct function call |
| 2 | `0x59a930` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 3 | `0x59a930` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 4 | `0x59a930` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x35, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 5 | `0x59a954` | **CBRANCH** | `` | `(ram, 0x59a96c, 1), (unique, 0x100000f6, 1)` | Conditional branch based on boolean condition |
| 6 | `0x59a954` | **INT_EQUAL** | `(unique, 0x100000f2, 1)` | `(ram, 0xcdc595, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 7 | `0x59a954` | **INT_EQUAL** | `(unique, 0x100000f3, 1)` | `(ram, 0xcdc594, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 8 | `0x59a954` | **BOOL_AND** | `(unique, 0x100000f6, 1)` | `(unique, 0x100000f2, 1), (unique, 0x100000f3, 1)` | Boolean AND |
| 9 | `0x59a968` | **CALL** | `` | `(ram, 0x327490, 8), (unique, 0x23700, 8), (const, 0x24, 4), (const, 0...` | Direct function call |
| 10 | `0x59a968` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 11 | `0x59a968` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x59a968` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x56, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x59a96c` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 14 | `0x59a96c` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 15 | `0x59a96c` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 16 | `0x59a978` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b9c0, 8), (unique, 0x10000126, 8)` | Direct function call |
| 17 | `0x59a978` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x59a978` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x59a978` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x5c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 20 | `0x59a978` | **PTRSUB** | `(unique, 0x10000126, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 21 | `0x59a97c` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 22 | `0x59a97c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x59a98c` | **CALL** | `` | `(ram, 0x31c400, 8), (unique, 0x1000012e, 8), (register, 0x4008, 2), (...` | Direct function call |
| 24 | `0x59a98c` | **SUBPIECE** | `(register, 0x4008, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 25 | `0x59a98c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x59a98c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 27 | `0x59a98c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x64, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x59a98c` | **PTRSUB** | `(unique, 0x1000012e, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x59a990` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 4), (const, 0xfffffffc, 4)` | Integer equality comparison (==) |
| 30 | `0x59a990` | **SUBPIECE** | `(register, 0x40a0, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 31 | `0x59a994` | **CBRANCH** | `` | `(ram, 0x59a9ac, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 32 | `0x59a998` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0x10000166, 8)` | Load value from memory address |
| 33 | `0x59a998` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x59a99c` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 35 | `0x59a99c` | **CBRANCH** | `` | `(ram, 0x59a9ac, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 36 | `0x59a9a4` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1)` | Store value to memory address |
| 37 | `0x59a9a4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 38 | `0x59a9a4` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x59a9a4` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x79, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x59a9a4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 41 | `0x59a9a8` | **BRANCH** | `` | `(ram, 0x59a9e8, 1)` | Unconditional jump to target address |
| 42 | `0x59a9ac` | **INT_EQUAL** | `(register, 0x108, 1)` | `(register, 0x40a0, 4), (const, 0xfffffffa, 4)` | Integer equality comparison (==) |
| 43 | `0x59a9b0` | **CBRANCH** | `` | `(ram, 0x59a9e8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 44 | `0x59a9b4` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 45 | `0x59a9b4` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x59a9b8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 47 | `0x59a9b8` | **CBRANCH** | `` | `(ram, 0x59a9e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 48 | `0x59a9bc` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1)` | Store value to memory address |
| 49 | `0x59a9bc` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 50 | `0x59a9bc` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 51 | `0x59a9bc` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x123, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 52 | `0x59a9bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 53 | `0x59a9c8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32b060, 8), (unique, 0x1000010e, 8)` | Direct function call |
| 54 | `0x59a9c8` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 55 | `0x59a9c8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x59a9c8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x128, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x59a9c8` | **PTRSUB** | `(unique, 0x1000010e, 8)` | `(const, 0x0, 8), (const, 0x984eb0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x59a9d0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 59 | `0x59a9d0` | **CBRANCH** | `` | `(ram, 0x59a9e8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 60 | `0x59a9d4` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x31bde0, 8)` | Direct function call |
| 61 | `0x59a9d4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 62 | `0x59a9d4` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x59a9d4` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x12e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x59a9e4` | **CALL** | `` | `(ram, 0x31ca20, 8), (unique, 0x10000116, 8), (register, 0x4000, 8)` | Direct function call |
| 65 | `0x59a9e4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x59a9e4` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 67 | `0x59a9e4` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x134, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 68 | `0x59a9e4` | **PTRSUB** | `(unique, 0x10000116, 8)` | `(const, 0x0, 8), (const, 0x984eb0, 8)` | Pointer subtraction or struct field offset access |
| 69 | `0x59a9e8` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 70 | `0x59a9e8` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 71 | `0x59a9e8` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x59a9f4` | **CALL** | `` | `(ram, 0x31cad0, 8), (unique, 0x10000106, 8), (register, 0x40a0, 4)` | Direct function call |
| 73 | `0x59a9f4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x59a9f4` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 75 | `0x59a9f4` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x80, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 76 | `0x59a9f4` | **PTRSUB** | `(unique, 0x10000106, 8)` | `(const, 0x0, 8), (const, 0x968898, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x59aa04` | **CALL** | `` | `(ram, 0x31bfc0, 8), (unique, 0x100000fe, 8), (register, 0x40a0, 4)` | Direct function call |
| 78 | `0x59aa04` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 79 | `0x59aa04` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 80 | `0x59aa04` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x86, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x59aa04` | **PTRSUB** | `(unique, 0x100000fe, 8)` | `(const, 0x0, 8), (const, 0x96797c, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x59aa14` | **CALL** | `` | `(ram, 0x321820, 8), (unique, 0x1000011e, 8), (register, 0x40a0, 4)` | Direct function call |
| 83 | `0x59aa14` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x59aa14` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x59aa14` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x8c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x59aa14` | **PTRSUB** | `(unique, 0x1000011e, 8)` | `(const, 0x0, 8), (const, 0x984eb0, 8)` | Pointer subtraction or struct field offset access |
| 87 | `0x59aa1c` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x327fc0, 8), (const, 0x0, 4)` | Direct function call |
| 88 | `0x59aa1c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x59aa1c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 90 | `0x59aa1c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x90, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 91 | `0x59aa20` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 92 | `0x59aa20` | **CBRANCH** | `` | `(ram, 0x59aa30, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 93 | `0x59aa24` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 94 | `0x59aa24` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2d48, 8)` | Pointer subtraction or struct field offset access |
| 95 | `0x59aa28` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 96 | `0x59aa28` | **CBRANCH** | `` | `(ram, 0x59aa30, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 97 | `0x59aa2c` | **CALL** | `` | `(ram, 0x328f10, 8), (register, 0x4000, 8)` | Direct function call |
| 98 | `0x59aa2c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x59aa2c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x59aa2c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x98, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x59aa30` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 102 | `0x59aa30` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 103 | `0x59aa30` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 104 | `0x59aa30` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 105 | `0x59aa34` | **CALL** | `` | `(ram, 0x32c270, 8), (unique, 0x23700, 8)` | Direct function call |
| 106 | `0x59aa34` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 107 | `0x59aa34` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 108 | `0x59aa34` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xa1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 109 | `0x59aa48` | **BOOL_AND** | `(unique, 0x31500, 1)` | `(unique, 0x100000f4, 1), (unique, 0x100000f5, 1)` | Boolean AND |
| 110 | `0x59aa48` | **CBRANCH** | `` | `(ram, 0x59aa7c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 111 | `0x59aa48` | **INT_EQUAL** | `(unique, 0x100000f4, 1)` | `(ram, 0xcdc595, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 112 | `0x59aa48` | **INT_EQUAL** | `(unique, 0x100000f5, 1)` | `(ram, 0xcdc594, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 113 | `0x59aa54` | **COPY** | `(register, 0x5100, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 114 | `0x59aa60` | **CALL** | `` | `(ram, 0x319a70, 8), (unique, 0x10000136, 8), (const, 0x3f800000, 4)` | Direct function call |
| 115 | `0x59aa60` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 116 | `0x59aa60` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 117 | `0x59aa60` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xbb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 118 | `0x59aa60` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 119 | `0x59aa6c` | **CALL** | `` | `(ram, 0x31f880, 8), (unique, 0x1000013e, 8), (const, 0x3f800000, 4)` | Direct function call |
| 120 | `0x59aa6c` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 121 | `0x59aa6c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 122 | `0x59aa6c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xc1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 123 | `0x59aa6c` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 124 | `0x59aa78` | **BRANCH** | `` | `(ram, 0x59aaa8, 1)` | Unconditional jump to target address |
| 125 | `0x59aa88` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xca8925, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 126 | `0x59aa88` | **CBRANCH** | `` | `(ram, 0x59aa9c, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 127 | `0x59aa94` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x0, 4)` | Direct copy/assignment of a value |
| 128 | `0x59aa98` | **BRANCH** | `` | `(ram, 0x59aaa8, 1)` | Unconditional jump to target address |
| 129 | `0x59aaa4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0x3f800000, 4)` | Direct copy/assignment of a value |
| 130 | `0x59aaa8` | **CALL** | `` | `(ram, 0x31a640, 8), (unique, 0x10000146, 8), (register, 0x5000, 4)` | Direct function call |
| 131 | `0x59aaa8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 132 | `0x59aaa8` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 133 | `0x59aaa8` | **MULTIEQUAL** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 134 | `0x59aaa8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 135 | `0x59aaa8` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 136 | `0x59aaa8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xc8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x59aaa8` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 138 | `0x59aaa8` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 139 | `0x59aaac` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x300, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x59aab0` | **CALL** | `` | `(ram, 0x32e570, 8), (unique, 0x23700, 8)` | Direct function call |
| 141 | `0x59aab0` | **INDIRECT** | `(register, 0x4000, 8)` | `(const, 0x0, 8), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 142 | `0x59aab0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 143 | `0x59aab0` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 144 | `0x59aab0` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 145 | `0x59aab4` | **CALL** | `` | `(ram, 0x3203d0, 8), (register, 0x4000, 8)` | Direct function call |
| 146 | `0x59aab4` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x59aab4` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x59aab4` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x59aac0` | **CALL** | `` | `(ram, 0x320760, 8), (unique, 0x1000014e, 8)` | Direct function call |
| 150 | `0x59aac0` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x59aac0` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x59aac0` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xd8, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x59aac0` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x59aad8` | **CALL** | `` | `(ram, 0x326600, 8)` | Direct function call |
| 155 | `0x59aad8` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 156 | `0x59aad8` | **INDIRECT** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 157 | `0x59aad8` | **COPY** | `(ram, 0xca8925, 1)` | `(ram, 0xca8925, 1)` | Direct copy/assignment of a value |
| 158 | `0x59aad8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x59aad8` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 160 | `0x59aad8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xf3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x59aad8` | **COPY** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| CBRANCH | Conditional branch based on boolean condition |
| INT_EQUAL | Integer equality comparison (==) |
| BOOL_AND | Boolean AND |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| STORE | Store value to memory address |
| BRANCH | Unconditional jump to target address |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| BVar1 | (register, 0x4000, 1) | ? | — | 296 | 299 | 3 |
| pSettings | (register, 0x4000, 8) | ? | — | 302 | 308 | 6 |
| lVar2 | (register, 0x4000, 8) | ? | — | 92 | 716 | 624 |
| this_00 | (register, 0x4000, 8) | ? | — | 211 | 590 | 379 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 144 | 145 | 1 |
| fScalingFactor | (register, 0x5000, 4) | ? | — | 200 | 1066 | 866 |
| fScalingFactor | (register, 0x5000, 4) | ? | — | 1066 | 1068 | 2 |
| fScalingFactor | (register, 0x5000, 4) | ? | — | 1066 | 1067 | 1 |
| fScalingFactor | (register, 0x5100, 4) | ? | — | 967 | 1066 | 99 |
| TrackPlayTime | (register, 0x40a0, 4) | ? | — | 106 | 716 | 610 |
| this | (register, 0x4000, 8) | ? | — | 1369 | 1377 | 8 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAudioEngine * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| fScalingFactor | (register, 0x5000, 4) | 0x59aaa8 | CALL@0x59aaa8 |

### SSA Def-Use Graph

Nodes: 11 | Edges: 33

## Decompiler AST

Nodes: 343 | Edges: 342

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59a900 | — |
| block_1 | BlockNode | B1 | 0x59a958 | — |
| block_2 | BlockNode | B2 | 0x59a96c | — |
| block_3 | BlockNode | B3 | 0x59a998 | — |
| block_4 | BlockNode | B4 | 0x59a9ac | — |
| block_5 | BlockNode | B5 | 0x59a9b4 | — |
| block_6 | BlockNode | B6 | 0x59a9bc | — |
| block_7 | BlockNode | B7 | 0x59a9d4 | — |
| block_8 | BlockNode | B8 | 0x59a9a0 | — |
| block_9 | BlockNode | B9 | 0x59a9e8 | — |
| block_10 | BlockNode | B10 | 0x59aa24 | — |
| block_11 | BlockNode | B11 | 0x59aa2c | — |
| block_12 | BlockNode | B12 | 0x59aa30 | — |
| block_13 | BlockNode | B13 | 0x59aa7c | — |
| block_14 | BlockNode | B14 | 0x59aa9c | — |
| block_15 | BlockNode | B15 | 0x59aa8c | — |
| block_16 | BlockNode | B16 | 0x59aa4c | — |
| block_17 | BlockNode | B17 | 0x59aaa8 | — |
| stmt_0 | StmtNode | assignment | 0x59a91c | 0 |
| expr_1 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_2 | StmtNode | call | 0x59a930 | 1 |
| expr_3 | ExprNode | None (ram, 0x327490, 8), (unique, 0x23700, 8), (const, 0x1f, 4), (const, 0x0,... | — | — |
| stmt_4 | StmtNode | assignment | 0x59a930 | 2 |
| expr_5 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x35, 4) | — | — |
| stmt_6 | StmtNode | assignment | 0x59a930 | 3 |
| expr_7 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x35, 4) | — | — |
| stmt_8 | StmtNode | assignment | 0x59a930 | 4 |
| expr_9 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x35, 4) | — | — |
| stmt_10 | StmtNode | branch | 0x59a954 | 5 |
| expr_11 | ExprNode | None (ram, 0x59a96c, 1), (unique, 0x100000f6, 1) | — | — |
| stmt_12 | StmtNode | assignment | 0x59a954 | 6 |
| expr_13 | ExprNode | (unique, 0x100000f2, 1) (ram, 0xcdc595, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | assignment | 0x59a954 | 7 |
| expr_15 | ExprNode | (unique, 0x100000f3, 1) (ram, 0xcdc594, 1), (const, 0x0, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x59a954 | 8 |
| expr_17 | ExprNode | (unique, 0x100000f6, 1) (unique, 0x100000f2, 1), (unique, 0x100000f3, 1) | — | — |
| stmt_18 | StmtNode | call | 0x59a968 | 9 |
| expr_19 | ExprNode | None (ram, 0x327490, 8), (unique, 0x23700, 8), (const, 0x24, 4), (const, 0x0,... | — | — |
| stmt_20 | StmtNode | assignment | 0x59a968 | 10 |
| expr_21 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x56, 4) | — | — |
| stmt_22 | StmtNode | assignment | 0x59a968 | 11 |
| expr_23 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x56, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x59a968 | 12 |
| expr_25 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x56, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x59a96c | 13 |
| expr_27 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (ram, 0xca8925, 1) | — | — |
| stmt_28 | StmtNode | assignment | 0x59a96c | 14 |
| expr_29 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | — | — |
| stmt_30 | StmtNode | assignment | 0x59a96c | 15 |
| expr_31 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | — | — |
| stmt_32 | StmtNode | call | 0x59a978 | 16 |
| expr_33 | ExprNode | (register, 0x4000, 8) (ram, 0x32b9c0, 8), (unique, 0x10000126, 8) | — | — |
| stmt_34 | StmtNode | assignment | 0x59a978 | 17 |
| expr_35 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x5c, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x59a978 | 18 |
| expr_37 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x5c, 4) | — | — |
| stmt_38 | StmtNode | assignment | 0x59a978 | 19 |
| expr_39 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x5c, 4) | — | — |
| stmt_40 | StmtNode | assignment | 0x59a978 | 20 |
| expr_41 | ExprNode | (unique, 0x10000126, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_42 | StmtNode | load | 0x59a97c | 21 |
| expr_43 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x59a97c | 22 |
| expr_45 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_46 | StmtNode | call | 0x59a98c | 23 |
| expr_47 | ExprNode | None (ram, 0x31c400, 8), (unique, 0x1000012e, 8), (register, 0x4008, 2), (con... | — | — |
| stmt_48 | StmtNode | assignment | 0x59a98c | 24 |
| expr_49 | ExprNode | (register, 0x4008, 2) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_50 | StmtNode | assignment | 0x59a98c | 25 |
| expr_51 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x64, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x59a98c | 26 |
| expr_53 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x64, 4) | — | — |
| stmt_54 | StmtNode | assignment | 0x59a98c | 27 |
| expr_55 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x64, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x59a98c | 28 |
| expr_57 | ExprNode | (unique, 0x1000012e, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_58 | StmtNode | assignment | 0x59a990 | 29 |
| expr_59 | ExprNode | (register, 0x108, 1) (register, 0x40a0, 4), (const, 0xfffffffc, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x59a990 | 30 |
| expr_61 | ExprNode | (register, 0x40a0, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_62 | StmtNode | branch | 0x59a994 | 31 |
| expr_63 | ExprNode | None (ram, 0x59a9ac, 1), (register, 0x108, 1) | — | — |
| stmt_64 | StmtNode | load | 0x59a998 | 32 |
| expr_65 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0x10000166, 8) | — | — |
| stmt_66 | StmtNode | assignment | 0x59a998 | 33 |
| expr_67 | ExprNode | (unique, 0x10000166, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x59a99c | 34 |
| expr_69 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_70 | StmtNode | branch | 0x59a99c | 35 |
| expr_71 | ExprNode | None (ram, 0x59a9ac, 1), (unique, 0x31500, 1) | — | — |
| stmt_72 | StmtNode | store | 0x59a9a4 | 36 |
| expr_73 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | — | — |
| stmt_74 | StmtNode | assignment | 0x59a9a4 | 37 |
| expr_75 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x79, 4) | — | — |
| stmt_76 | StmtNode | assignment | 0x59a9a4 | 38 |
| expr_77 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x79, 4) | — | — |
| stmt_78 | StmtNode | assignment | 0x59a9a4 | 39 |
| expr_79 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x79, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x59a9a4 | 40 |
| expr_81 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_82 | StmtNode | branch | 0x59a9a8 | 41 |
| expr_83 | ExprNode | None (ram, 0x59a9e8, 1) | — | — |
| stmt_84 | StmtNode | assignment | 0x59a9ac | 42 |
| expr_85 | ExprNode | (register, 0x108, 1) (register, 0x40a0, 4), (const, 0xfffffffa, 4) | — | — |
| stmt_86 | StmtNode | branch | 0x59a9b0 | 43 |
| expr_87 | ExprNode | None (ram, 0x59a9e8, 1), (register, 0x108, 1) | — | — |
| stmt_88 | StmtNode | load | 0x59a9b4 | 44 |
| expr_89 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x59a9b4 | 45 |
| expr_91 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x59a9b8 | 46 |
| expr_93 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_94 | StmtNode | branch | 0x59a9b8 | 47 |
| expr_95 | ExprNode | None (ram, 0x59a9e8, 1), (unique, 0x31500, 1) | — | — |
| stmt_96 | StmtNode | store | 0x59a9bc | 48 |
| expr_97 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x59a9bc | 49 |
| expr_99 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x123, 4) | — | — |
| stmt_100 | StmtNode | assignment | 0x59a9bc | 50 |
| expr_101 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x123, 4) | — | — |
| stmt_102 | StmtNode | assignment | 0x59a9bc | 51 |
| expr_103 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x123, 4) | — | — |
| stmt_104 | StmtNode | assignment | 0x59a9bc | 52 |
| expr_105 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_106 | StmtNode | call | 0x59a9c8 | 53 |
| expr_107 | ExprNode | (register, 0x4000, 1) (ram, 0x32b060, 8), (unique, 0x1000010e, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x59a9c8 | 54 |
| expr_109 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x128, 4) | — | — |
| stmt_110 | StmtNode | assignment | 0x59a9c8 | 55 |
| expr_111 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x128, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x59a9c8 | 56 |
| expr_113 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x128, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x59a9c8 | 57 |
| expr_115 | ExprNode | (unique, 0x1000010e, 8) (const, 0x0, 8), (const, 0x984eb0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x59a9d0 | 58 |
| expr_117 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_118 | StmtNode | branch | 0x59a9d0 | 59 |
| expr_119 | ExprNode | None (ram, 0x59a9e8, 1), (unique, 0x31500, 1) | — | — |
| stmt_120 | StmtNode | call | 0x59a9d4 | 60 |
| expr_121 | ExprNode | (register, 0x4000, 8) (ram, 0x31bde0, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x59a9d4 | 61 |
| expr_123 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x12e, 4) | — | — |
| stmt_124 | StmtNode | assignment | 0x59a9d4 | 62 |
| expr_125 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x12e, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x59a9d4 | 63 |
| expr_127 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x12e, 4) | — | — |
| stmt_128 | StmtNode | call | 0x59a9e4 | 64 |
| expr_129 | ExprNode | None (ram, 0x31ca20, 8), (unique, 0x10000116, 8), (register, 0x4000, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x59a9e4 | 65 |
| expr_131 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x134, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x59a9e4 | 66 |
| expr_133 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x134, 4) | — | — |
| stmt_134 | StmtNode | assignment | 0x59a9e4 | 67 |
| expr_135 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x134, 4) | — | — |
| stmt_136 | StmtNode | assignment | 0x59a9e4 | 68 |
| expr_137 | ExprNode | (unique, 0x10000116, 8) (const, 0x0, 8), (const, 0x984eb0, 8) | — | — |
| stmt_138 | StmtNode | assignment | 0x59a9e8 | 69 |
| expr_139 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)... | — | — |
| stmt_140 | StmtNode | assignment | 0x59a9e8 | 70 |
| expr_141 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)... | — | — |
| stmt_142 | StmtNode | assignment | 0x59a9e8 | 71 |
| expr_143 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)... | — | — |
| stmt_144 | StmtNode | call | 0x59a9f4 | 72 |
| expr_145 | ExprNode | None (ram, 0x31cad0, 8), (unique, 0x10000106, 8), (register, 0x40a0, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x59a9f4 | 73 |
| expr_147 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x80, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x59a9f4 | 74 |
| expr_149 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x80, 4) | — | — |
| stmt_150 | StmtNode | assignment | 0x59a9f4 | 75 |
| expr_151 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x80, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x59a9f4 | 76 |
| expr_153 | ExprNode | (unique, 0x10000106, 8) (const, 0x0, 8), (const, 0x968898, 8) | — | — |
| stmt_154 | StmtNode | call | 0x59aa04 | 77 |
| expr_155 | ExprNode | None (ram, 0x31bfc0, 8), (unique, 0x100000fe, 8), (register, 0x40a0, 4) | — | — |
| stmt_156 | StmtNode | assignment | 0x59aa04 | 78 |
| expr_157 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x86, 4) | — | — |
| stmt_158 | StmtNode | assignment | 0x59aa04 | 79 |
| expr_159 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x86, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x59aa04 | 80 |
| expr_161 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x86, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x59aa04 | 81 |
| expr_163 | ExprNode | (unique, 0x100000fe, 8) (const, 0x0, 8), (const, 0x96797c, 8) | — | — |
| stmt_164 | StmtNode | call | 0x59aa14 | 82 |
| expr_165 | ExprNode | None (ram, 0x321820, 8), (unique, 0x1000011e, 8), (register, 0x40a0, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x59aa14 | 83 |
| expr_167 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x8c, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x59aa14 | 84 |
| expr_169 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x8c, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x59aa14 | 85 |
| expr_171 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x8c, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x59aa14 | 86 |
| expr_173 | ExprNode | (unique, 0x1000011e, 8) (const, 0x0, 8), (const, 0x984eb0, 8) | — | — |
| stmt_174 | StmtNode | call | 0x59aa1c | 87 |
| expr_175 | ExprNode | (register, 0x4000, 8) (ram, 0x327fc0, 8), (const, 0x0, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x59aa1c | 88 |
| expr_177 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x90, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x59aa1c | 89 |
| expr_179 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x90, 4) | — | — |
| stmt_180 | StmtNode | assignment | 0x59aa1c | 90 |
| expr_181 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x90, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x59aa20 | 91 |
| expr_183 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_184 | StmtNode | branch | 0x59aa20 | 92 |
| expr_185 | ExprNode | None (ram, 0x59aa30, 1), (unique, 0x31600, 1) | — | — |
| stmt_186 | StmtNode | load | 0x59aa24 | 93 |
| expr_187 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x59aa24 | 94 |
| expr_189 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2d48, 8) | — | — |
| stmt_190 | StmtNode | assignment | 0x59aa28 | 95 |
| expr_191 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_192 | StmtNode | branch | 0x59aa28 | 96 |
| expr_193 | ExprNode | None (ram, 0x59aa30, 1), (unique, 0x31600, 1) | — | — |
| stmt_194 | StmtNode | call | 0x59aa2c | 97 |
| expr_195 | ExprNode | None (ram, 0x328f10, 8), (register, 0x4000, 8) | — | — |
| stmt_196 | StmtNode | assignment | 0x59aa2c | 98 |
| expr_197 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0x98, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x59aa2c | 99 |
| expr_199 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x98, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x59aa2c | 100 |
| expr_201 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x98, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x59aa30 | 101 |
| expr_203 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1) | — | — |
| stmt_204 | StmtNode | assignment | 0x59aa30 | 102 |
| expr_205 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | — | — |
| stmt_206 | StmtNode | assignment | 0x59aa30 | 103 |
| expr_207 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | — | — |
| stmt_208 | StmtNode | assignment | 0x59aa30 | 104 |
| expr_209 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_210 | StmtNode | call | 0x59aa34 | 105 |
| expr_211 | ExprNode | None (ram, 0x32c270, 8), (unique, 0x23700, 8) | — | — |
| stmt_212 | StmtNode | assignment | 0x59aa34 | 106 |
| expr_213 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0xa1, 4) | — | — |
| stmt_214 | StmtNode | assignment | 0x59aa34 | 107 |
| expr_215 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0xa1, 4) | — | — |
| stmt_216 | StmtNode | assignment | 0x59aa34 | 108 |
| expr_217 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0xa1, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x59aa48 | 109 |
| expr_219 | ExprNode | (unique, 0x31500, 1) (unique, 0x100000f4, 1), (unique, 0x100000f5, 1) | — | — |
| stmt_220 | StmtNode | branch | 0x59aa48 | 110 |
| expr_221 | ExprNode | None (ram, 0x59aa7c, 1), (unique, 0x31500, 1) | — | — |
| stmt_222 | StmtNode | assignment | 0x59aa48 | 111 |
| expr_223 | ExprNode | (unique, 0x100000f4, 1) (ram, 0xcdc595, 1), (const, 0x0, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x59aa48 | 112 |
| expr_225 | ExprNode | (unique, 0x100000f5, 1) (ram, 0xcdc594, 1), (const, 0x0, 1) | — | — |
| stmt_226 | StmtNode | assignment | 0x59aa54 | 113 |
| expr_227 | ExprNode | (register, 0x5100, 4) (const, 0x3f800000, 4) | — | — |
| stmt_228 | StmtNode | call | 0x59aa60 | 114 |
| expr_229 | ExprNode | None (ram, 0x319a70, 8), (unique, 0x10000136, 8), (const, 0x3f800000, 4) | — | — |
| stmt_230 | StmtNode | assignment | 0x59aa60 | 115 |
| expr_231 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0xbb, 4) | — | — |
| stmt_232 | StmtNode | assignment | 0x59aa60 | 116 |
| expr_233 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0xbb, 4) | — | — |
| stmt_234 | StmtNode | assignment | 0x59aa60 | 117 |
| expr_235 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0xbb, 4) | — | — |
| stmt_236 | StmtNode | assignment | 0x59aa60 | 118 |
| expr_237 | ExprNode | (unique, 0x10000136, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_238 | StmtNode | call | 0x59aa6c | 119 |
| expr_239 | ExprNode | None (ram, 0x31f880, 8), (unique, 0x1000013e, 8), (const, 0x3f800000, 4) | — | — |
| stmt_240 | StmtNode | assignment | 0x59aa6c | 120 |
| expr_241 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0xc1, 4) | — | — |
| stmt_242 | StmtNode | assignment | 0x59aa6c | 121 |
| expr_243 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0xc1, 4) | — | — |
| stmt_244 | StmtNode | assignment | 0x59aa6c | 122 |
| expr_245 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0xc1, 4) | — | — |
| stmt_246 | StmtNode | assignment | 0x59aa6c | 123 |
| expr_247 | ExprNode | (unique, 0x1000013e, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_248 | StmtNode | branch | 0x59aa78 | 124 |
| expr_249 | ExprNode | None (ram, 0x59aaa8, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x59aa88 | 125 |
| expr_251 | ExprNode | (unique, 0x31500, 1) (ram, 0xca8925, 1), (const, 0x0, 1) | — | — |
| stmt_252 | StmtNode | branch | 0x59aa88 | 126 |
| expr_253 | ExprNode | None (ram, 0x59aa9c, 1), (unique, 0x31500, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x59aa94 | 127 |
| expr_255 | ExprNode | (register, 0x5000, 4) (const, 0x0, 4) | — | — |
| stmt_256 | StmtNode | branch | 0x59aa98 | 128 |
| expr_257 | ExprNode | None (ram, 0x59aaa8, 1) | — | — |
| stmt_258 | StmtNode | assignment | 0x59aaa4 | 129 |
| expr_259 | ExprNode | (register, 0x5000, 4) (const, 0x3f800000, 4) | — | — |
| stmt_260 | StmtNode | call | 0x59aaa8 | 130 |
| expr_261 | ExprNode | None (ram, 0x31a640, 8), (unique, 0x10000146, 8), (register, 0x5000, 4) | — | — |
| stmt_262 | StmtNode | assignment | 0x59aaa8 | 131 |
| expr_263 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (register, 0x5000, 4), (register... | — | — |
| stmt_264 | StmtNode | assignment | 0x59aaa8 | 132 |
| expr_265 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0xc8, 4) | — | — |
| stmt_266 | StmtNode | assignment | 0x59aaa8 | 133 |
| expr_267 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1) | — | — |
| stmt_268 | StmtNode | assignment | 0x59aaa8 | 134 |
| expr_269 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0xc8, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x59aaa8 | 135 |
| expr_271 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | — | — |
| stmt_272 | StmtNode | assignment | 0x59aaa8 | 136 |
| expr_273 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0xc8, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x59aaa8 | 137 |
| expr_275 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | — | — |
| stmt_276 | StmtNode | assignment | 0x59aaa8 | 138 |
| expr_277 | ExprNode | (unique, 0x10000146, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_278 | StmtNode | assignment | 0x59aaac | 139 |
| expr_279 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x300, 8) | — | — |
| stmt_280 | StmtNode | call | 0x59aab0 | 140 |
| expr_281 | ExprNode | None (ram, 0x32e570, 8), (unique, 0x23700, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x59aab0 | 141 |
| expr_283 | ExprNode | (register, 0x4000, 8) (const, 0x0, 8), (const, 0xd1, 4) | — | — |
| stmt_284 | StmtNode | assignment | 0x59aab0 | 142 |
| expr_285 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0xd1, 4) | — | — |
| stmt_286 | StmtNode | assignment | 0x59aab0 | 143 |
| expr_287 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0xd1, 4) | — | — |
| stmt_288 | StmtNode | assignment | 0x59aab0 | 144 |
| expr_289 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0xd1, 4) | — | — |
| stmt_290 | StmtNode | call | 0x59aab4 | 145 |
| expr_291 | ExprNode | None (ram, 0x3203d0, 8), (register, 0x4000, 8) | — | — |
| stmt_292 | StmtNode | assignment | 0x59aab4 | 146 |
| expr_293 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0xd3, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x59aab4 | 147 |
| expr_295 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0xd3, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x59aab4 | 148 |
| expr_297 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0xd3, 4) | — | — |
| stmt_298 | StmtNode | call | 0x59aac0 | 149 |
| expr_299 | ExprNode | None (ram, 0x320760, 8), (unique, 0x1000014e, 8) | — | — |
| stmt_300 | StmtNode | assignment | 0x59aac0 | 150 |
| expr_301 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0xd8, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x59aac0 | 151 |
| expr_303 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0xd8, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x59aac0 | 152 |
| expr_305 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0xd8, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x59aac0 | 153 |
| expr_307 | ExprNode | (unique, 0x1000014e, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_308 | StmtNode | call | 0x59aad8 | 154 |
| expr_309 | ExprNode | None (ram, 0x326600, 8) | — | — |
| stmt_310 | StmtNode | return | 0x59aad8 | 155 |
| expr_311 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_312 | StmtNode | assignment | 0x59aad8 | 156 |
| expr_313 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1), (const, 0xf3, 4) | — | — |
| stmt_314 | StmtNode | assignment | 0x59aad8 | 157 |
| expr_315 | ExprNode | (ram, 0xca8925, 1) (ram, 0xca8925, 1) | — | — |
| stmt_316 | StmtNode | assignment | 0x59aad8 | 158 |
| expr_317 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0xf3, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x59aad8 | 159 |
| expr_319 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1) | — | — |
| stmt_320 | StmtNode | assignment | 0x59aad8 | 160 |
| expr_321 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0xf3, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x59aad8 | 161 |
| expr_323 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59a91c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 1 | 0x59a930 | (ram, 0x327490, 8)((unique, 0x23700, 8), (const, 0x1f, 4), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x327490, 8), (unique, 0x23700, 8), (const, 0x1f, 4), (const,... | inferred |
| 2 | 0x59a930 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x35, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x35, 4) | inferred |
| 3 | 0x59a930 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x35, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x35, 4) | inferred |
| 4 | 0x59a930 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x35, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x35, 4) | inferred |
| 5 | 0x59a954 | if ((unique, 0x100000f6, 1)) goto (ram, 0x59a96c, 1) |  | (ram, 0x59a96c, 1), (unique, 0x100000f6, 1) | inferred |
| 6 | 0x59a954 | (unique, 0x100000f2, 1) = int_equal((ram, 0xcdc595, 1), (const, 0x0, 1)) | (unique, 0x100000f2, 1) | (ram, 0xcdc595, 1), (const, 0x0, 1) | inferred |
| 7 | 0x59a954 | (unique, 0x100000f3, 1) = int_equal((ram, 0xcdc594, 1), (const, 0x0, 1)) | (unique, 0x100000f3, 1) | (ram, 0xcdc594, 1), (const, 0x0, 1) | inferred |
| 8 | 0x59a954 | (unique, 0x100000f6, 1) = bool_and((unique, 0x100000f2, 1), (unique, 0x100000f3, 1)) | (unique, 0x100000f6, 1) | (unique, 0x100000f2, 1), (unique, 0x100000f3, 1) | inferred |
| 9 | 0x59a968 | (ram, 0x327490, 8)((unique, 0x23700, 8), (const, 0x24, 4), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x327490, 8), (unique, 0x23700, 8), (const, 0x24, 4), (const,... | inferred |
| 10 | 0x59a968 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x56, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x56, 4) | inferred |
| 11 | 0x59a968 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x56, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x56, 4) | inferred |
| 12 | 0x59a968 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x56, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x56, 4) | inferred |
| 13 | 0x59a96c | (ram, 0xca8925, 1) = phi((ram, 0xca8925, 1), (ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (ram, 0xca8925, 1) | inferred |
| 14 | 0x59a96c | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 15 | 0x59a96c | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 16 | 0x59a978 | (register, 0x4000, 8) = (ram, 0x32b9c0, 8)((unique, 0x10000126, 8)) | (register, 0x4000, 8) | (ram, 0x32b9c0, 8), (unique, 0x10000126, 8) | inferred |
| 17 | 0x59a978 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x5c, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x5c, 4) | inferred |
| 18 | 0x59a978 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x5c, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x5c, 4) | inferred |
| 19 | 0x59a978 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x5c, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x5c, 4) | inferred |
| 20 | 0x59a978 | (unique, 0x10000126, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000126, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 21 | 0x59a97c | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 22 | 0x59a97c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 23 | 0x59a98c | (ram, 0x31c400, 8)((unique, 0x1000012e, 8), (register, 0x4008, 2), (const, 0x0, 8)) |  | (ram, 0x31c400, 8), (unique, 0x1000012e, 8), (register, 0x4008, 2),... | inferred |
| 24 | 0x59a98c | (register, 0x4008, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x4008, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 25 | 0x59a98c | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x64, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x64, 4) | inferred |
| 26 | 0x59a98c | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x64, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x64, 4) | inferred |
| 27 | 0x59a98c | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x64, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x64, 4) | inferred |
| 28 | 0x59a98c | (unique, 0x1000012e, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x1000012e, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 29 | 0x59a990 | (register, 0x108, 1) = int_equal((register, 0x40a0, 4), (const, 0xfffffffc, 4)) | (register, 0x108, 1) | (register, 0x40a0, 4), (const, 0xfffffffc, 4) | inferred |
| 30 | 0x59a990 | (register, 0x40a0, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x40a0, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 31 | 0x59a994 | if ((register, 0x108, 1)) goto (ram, 0x59a9ac, 1) |  | (ram, 0x59a9ac, 1), (register, 0x108, 1) | inferred |
| 32 | 0x59a998 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0x10000166, 8) | exact |
| 33 | 0x59a998 | (unique, 0x10000166, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000166, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 34 | 0x59a99c | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 35 | 0x59a99c | if ((unique, 0x31500, 1)) goto (ram, 0x59a9ac, 1) |  | (ram, 0x59a9ac, 1), (unique, 0x31500, 1) | inferred |
| 36 | 0x59a9a4 | *((unique, 0xbc00, 8)) = (const, 0x1, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x1, 1) | exact |
| 37 | 0x59a9a4 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x79, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x79, 4) | inferred |
| 38 | 0x59a9a4 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x79, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x79, 4) | inferred |
| 39 | 0x59a9a4 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x79, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x79, 4) | inferred |
| 40 | 0x59a9a4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 41 | 0x59a9a8 | branch((ram, 0x59a9e8, 1)) |  | (ram, 0x59a9e8, 1) | inferred |
| 42 | 0x59a9ac | (register, 0x108, 1) = int_equal((register, 0x40a0, 4), (const, 0xfffffffa, 4)) | (register, 0x108, 1) | (register, 0x40a0, 4), (const, 0xfffffffa, 4) | inferred |
| 43 | 0x59a9b0 | if ((register, 0x108, 1)) goto (ram, 0x59a9e8, 1) |  | (ram, 0x59a9e8, 1), (register, 0x108, 1) | inferred |
| 44 | 0x59a9b4 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 45 | 0x59a9b4 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 46 | 0x59a9b8 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 47 | 0x59a9b8 | if ((unique, 0x31500, 1)) goto (ram, 0x59a9e8, 1) |  | (ram, 0x59a9e8, 1), (unique, 0x31500, 1) | inferred |
| 48 | 0x59a9bc | *((unique, 0xbc00, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0x0, 1) | exact |
| 49 | 0x59a9bc | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x123, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x123, 4) | inferred |
| 50 | 0x59a9bc | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x123, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x123, 4) | inferred |
| 51 | 0x59a9bc | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x123, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x123, 4) | inferred |
| 52 | 0x59a9bc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 53 | 0x59a9c8 | (register, 0x4000, 1) = (ram, 0x32b060, 8)((unique, 0x1000010e, 8)) | (register, 0x4000, 1) | (ram, 0x32b060, 8), (unique, 0x1000010e, 8) | inferred |
| 54 | 0x59a9c8 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x128, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x128, 4) | inferred |
| 55 | 0x59a9c8 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x128, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x128, 4) | inferred |
| 56 | 0x59a9c8 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x128, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x128, 4) | inferred |
| 57 | 0x59a9c8 | (unique, 0x1000010e, 8) = ptrsub((const, 0x0, 8), (const, 0x984eb0, 8)) | (unique, 0x1000010e, 8) | (const, 0x0, 8), (const, 0x984eb0, 8) | inferred |
| 58 | 0x59a9d0 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 59 | 0x59a9d0 | if ((unique, 0x31500, 1)) goto (ram, 0x59a9e8, 1) |  | (ram, 0x59a9e8, 1), (unique, 0x31500, 1) | inferred |
| 60 | 0x59a9d4 | (register, 0x4000, 8) = (ram, 0x31bde0, 8)() | (register, 0x4000, 8) | (ram, 0x31bde0, 8) | inferred |
| 61 | 0x59a9d4 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x12e, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x12e, 4) | inferred |
| 62 | 0x59a9d4 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x12e, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x12e, 4) | inferred |
| 63 | 0x59a9d4 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x12e, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x12e, 4) | inferred |
| 64 | 0x59a9e4 | (ram, 0x31ca20, 8)((unique, 0x10000116, 8), (register, 0x4000, 8)) |  | (ram, 0x31ca20, 8), (unique, 0x10000116, 8), (register, 0x4000, 8) | inferred |
| 65 | 0x59a9e4 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x134, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x134, 4) | inferred |
| 66 | 0x59a9e4 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x134, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x134, 4) | inferred |
| 67 | 0x59a9e4 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x134, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x134, 4) | inferred |
| 68 | 0x59a9e4 | (unique, 0x10000116, 8) = ptrsub((const, 0x0, 8), (const, 0x984eb0, 8)) | (unique, 0x10000116, 8) | (const, 0x0, 8), (const, 0x984eb0, 8) | inferred |
| 69 | 0x59a9e8 | (ram, 0xca8925, 1) = phi((ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0... | inferred |
| 70 | 0x59a9e8 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0... | inferred |
| 71 | 0x59a9e8 | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0... | inferred |
| 72 | 0x59a9f4 | (ram, 0x31cad0, 8)((unique, 0x10000106, 8), (register, 0x40a0, 4)) |  | (ram, 0x31cad0, 8), (unique, 0x10000106, 8), (register, 0x40a0, 4) | inferred |
| 73 | 0x59a9f4 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x80, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x80, 4) | inferred |
| 74 | 0x59a9f4 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x80, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x80, 4) | inferred |
| 75 | 0x59a9f4 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x80, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x80, 4) | inferred |
| 76 | 0x59a9f4 | (unique, 0x10000106, 8) = ptrsub((const, 0x0, 8), (const, 0x968898, 8)) | (unique, 0x10000106, 8) | (const, 0x0, 8), (const, 0x968898, 8) | inferred |
| 77 | 0x59aa04 | (ram, 0x31bfc0, 8)((unique, 0x100000fe, 8), (register, 0x40a0, 4)) |  | (ram, 0x31bfc0, 8), (unique, 0x100000fe, 8), (register, 0x40a0, 4) | inferred |
| 78 | 0x59aa04 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x86, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x86, 4) | inferred |
| 79 | 0x59aa04 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x86, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x86, 4) | inferred |
| 80 | 0x59aa04 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x86, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x86, 4) | inferred |
| 81 | 0x59aa04 | (unique, 0x100000fe, 8) = ptrsub((const, 0x0, 8), (const, 0x96797c, 8)) | (unique, 0x100000fe, 8) | (const, 0x0, 8), (const, 0x96797c, 8) | inferred |
| 82 | 0x59aa14 | (ram, 0x321820, 8)((unique, 0x1000011e, 8), (register, 0x40a0, 4)) |  | (ram, 0x321820, 8), (unique, 0x1000011e, 8), (register, 0x40a0, 4) | inferred |
| 83 | 0x59aa14 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x8c, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x8c, 4) | inferred |
| 84 | 0x59aa14 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x8c, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x8c, 4) | inferred |
| 85 | 0x59aa14 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x8c, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x8c, 4) | inferred |
| 86 | 0x59aa14 | (unique, 0x1000011e, 8) = ptrsub((const, 0x0, 8), (const, 0x984eb0, 8)) | (unique, 0x1000011e, 8) | (const, 0x0, 8), (const, 0x984eb0, 8) | inferred |
| 87 | 0x59aa1c | (register, 0x4000, 8) = (ram, 0x327fc0, 8)((const, 0x0, 4)) | (register, 0x4000, 8) | (ram, 0x327fc0, 8), (const, 0x0, 4) | inferred |
| 88 | 0x59aa1c | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x90, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x90, 4) | inferred |
| 89 | 0x59aa1c | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x90, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x90, 4) | inferred |
| 90 | 0x59aa1c | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x90, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x90, 4) | inferred |
| 91 | 0x59aa20 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 92 | 0x59aa20 | if ((unique, 0x31600, 1)) goto (ram, 0x59aa30, 1) |  | (ram, 0x59aa30, 1), (unique, 0x31600, 1) | inferred |
| 93 | 0x59aa24 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 94 | 0x59aa24 | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2d48, 8) | inferred |
| 95 | 0x59aa28 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 96 | 0x59aa28 | if ((unique, 0x31600, 1)) goto (ram, 0x59aa30, 1) |  | (ram, 0x59aa30, 1), (unique, 0x31600, 1) | inferred |
| 97 | 0x59aa2c | (ram, 0x328f10, 8)((register, 0x4000, 8)) |  | (ram, 0x328f10, 8), (register, 0x4000, 8) | inferred |
| 98 | 0x59aa2c | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0x98, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0x98, 4) | inferred |
| 99 | 0x59aa2c | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x98, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x98, 4) | inferred |
| 100 | 0x59aa2c | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x98, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x98, 4) | inferred |
| 101 | 0x59aa30 | (ram, 0xca8925, 1) = phi((ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1) | inferred |
| 102 | 0x59aa30 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 103 | 0x59aa30 | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 104 | 0x59aa30 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 105 | 0x59aa34 | (ram, 0x32c270, 8)((unique, 0x23700, 8)) |  | (ram, 0x32c270, 8), (unique, 0x23700, 8) | inferred |
| 106 | 0x59aa34 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0xa1, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0xa1, 4) | inferred |
| 107 | 0x59aa34 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xa1, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xa1, 4) | inferred |
| 108 | 0x59aa34 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xa1, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xa1, 4) | inferred |
| 109 | 0x59aa48 | (unique, 0x31500, 1) = bool_and((unique, 0x100000f4, 1), (unique, 0x100000f5, 1)) | (unique, 0x31500, 1) | (unique, 0x100000f4, 1), (unique, 0x100000f5, 1) | inferred |
| 110 | 0x59aa48 | if ((unique, 0x31500, 1)) goto (ram, 0x59aa7c, 1) |  | (ram, 0x59aa7c, 1), (unique, 0x31500, 1) | inferred |
| 111 | 0x59aa48 | (unique, 0x100000f4, 1) = int_equal((ram, 0xcdc595, 1), (const, 0x0, 1)) | (unique, 0x100000f4, 1) | (ram, 0xcdc595, 1), (const, 0x0, 1) | inferred |
| 112 | 0x59aa48 | (unique, 0x100000f5, 1) = int_equal((ram, 0xcdc594, 1), (const, 0x0, 1)) | (unique, 0x100000f5, 1) | (ram, 0xcdc594, 1), (const, 0x0, 1) | inferred |
| 113 | 0x59aa54 | (register, 0x5100, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5100, 4) | (const, 0x3f800000, 4) | inferred |
| 114 | 0x59aa60 | (ram, 0x319a70, 8)((unique, 0x10000136, 8), (const, 0x3f800000, 4)) |  | (ram, 0x319a70, 8), (unique, 0x10000136, 8), (const, 0x3f800000, 4) | inferred |
| 115 | 0x59aa60 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0xbb, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0xbb, 4) | inferred |
| 116 | 0x59aa60 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xbb, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xbb, 4) | inferred |
| 117 | 0x59aa60 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xbb, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xbb, 4) | inferred |
| 118 | 0x59aa60 | (unique, 0x10000136, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000136, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 119 | 0x59aa6c | (ram, 0x31f880, 8)((unique, 0x1000013e, 8), (const, 0x3f800000, 4)) |  | (ram, 0x31f880, 8), (unique, 0x1000013e, 8), (const, 0x3f800000, 4) | inferred |
| 120 | 0x59aa6c | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0xc1, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0xc1, 4) | inferred |
| 121 | 0x59aa6c | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xc1, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xc1, 4) | inferred |
| 122 | 0x59aa6c | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xc1, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xc1, 4) | inferred |
| 123 | 0x59aa6c | (unique, 0x1000013e, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x1000013e, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 124 | 0x59aa78 | branch((ram, 0x59aaa8, 1)) |  | (ram, 0x59aaa8, 1) | inferred |
| 125 | 0x59aa88 | (unique, 0x31500, 1) = int_equal((ram, 0xca8925, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xca8925, 1), (const, 0x0, 1) | inferred |
| 126 | 0x59aa88 | if ((unique, 0x31500, 1)) goto (ram, 0x59aa9c, 1) |  | (ram, 0x59aa9c, 1), (unique, 0x31500, 1) | inferred |
| 127 | 0x59aa94 | (register, 0x5000, 4) = copy((const, 0x0, 4)) | (register, 0x5000, 4) | (const, 0x0, 4) | inferred |
| 128 | 0x59aa98 | branch((ram, 0x59aaa8, 1)) |  | (ram, 0x59aaa8, 1) | inferred |
| 129 | 0x59aaa4 | (register, 0x5000, 4) = copy((const, 0x3f800000, 4)) | (register, 0x5000, 4) | (const, 0x3f800000, 4) | inferred |
| 130 | 0x59aaa8 | (ram, 0x31a640, 8)((unique, 0x10000146, 8), (register, 0x5000, 4)) |  | (ram, 0x31a640, 8), (unique, 0x10000146, 8), (register, 0x5000, 4) | inferred |
| 131 | 0x59aaa8 | (register, 0x5000, 4) = phi((register, 0x5100, 4), (register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 132 | 0x59aaa8 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0xc8, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0xc8, 4) | inferred |
| 133 | 0x59aaa8 | (ram, 0xca8925, 1) = phi((ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (ram, 0xca8925, 1), (ram, 0xca8925, 1) | inferred |
| 134 | 0x59aaa8 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xc8, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xc8, 4) | inferred |
| 135 | 0x59aaa8 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 136 | 0x59aaa8 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xc8, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xc8, 4) | inferred |
| 137 | 0x59aaa8 | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 138 | 0x59aaa8 | (unique, 0x10000146, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000146, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 139 | 0x59aaac | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x300, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x300, 8) | inferred |
| 140 | 0x59aab0 | (ram, 0x32e570, 8)((unique, 0x23700, 8)) |  | (ram, 0x32e570, 8), (unique, 0x23700, 8) | inferred |
| 141 | 0x59aab0 | (register, 0x4000, 8) = indirect((const, 0x0, 8), (const, 0xd1, 4)) | (register, 0x4000, 8) | (const, 0x0, 8), (const, 0xd1, 4) | inferred |
| 142 | 0x59aab0 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0xd1, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0xd1, 4) | inferred |
| 143 | 0x59aab0 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xd1, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xd1, 4) | inferred |
| 144 | 0x59aab0 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xd1, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xd1, 4) | inferred |
| 145 | 0x59aab4 | (ram, 0x3203d0, 8)((register, 0x4000, 8)) |  | (ram, 0x3203d0, 8), (register, 0x4000, 8) | inferred |
| 146 | 0x59aab4 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0xd3, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0xd3, 4) | inferred |
| 147 | 0x59aab4 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xd3, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xd3, 4) | inferred |
| 148 | 0x59aab4 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xd3, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xd3, 4) | inferred |
| 149 | 0x59aac0 | (ram, 0x320760, 8)((unique, 0x1000014e, 8)) |  | (ram, 0x320760, 8), (unique, 0x1000014e, 8) | inferred |
| 150 | 0x59aac0 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0xd8, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0xd8, 4) | inferred |
| 151 | 0x59aac0 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xd8, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xd8, 4) | inferred |
| 152 | 0x59aac0 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xd8, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xd8, 4) | inferred |
| 153 | 0x59aac0 | (unique, 0x1000014e, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x1000014e, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 154 | 0x59aad8 | (ram, 0x326600, 8)() |  | (ram, 0x326600, 8) | inferred |
| 155 | 0x59aad8 | return  |  | (const, 0x0, 8) | inferred |
| 156 | 0x59aad8 | (ram, 0xca8925, 1) = indirect((ram, 0xca8925, 1), (const, 0xf3, 4)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1), (const, 0xf3, 4) | inferred |
| 157 | 0x59aad8 | (ram, 0xca8925, 1) = copy((ram, 0xca8925, 1)) | (ram, 0xca8925, 1) | (ram, 0xca8925, 1) | inferred |
| 158 | 0x59aad8 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xf3, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xf3, 4) | inferred |
| 159 | 0x59aad8 | (ram, 0xcdc594, 1) = copy((ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1) | inferred |
| 160 | 0x59aad8 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xf3, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xf3, 4) | inferred |
| 161 | 0x59aad8 | (ram, 0xcdc595, 1) = copy((ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined8 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined8 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 18 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x59a900\n0x59a954"]
    BB1["Block 1\n0x59a958\n0x59a968"]
    BB2["Block 2\n0x59a96c\n0x59a994"]
    BB3["Block 3\n0x59a998\n0x59a99c"]
    BB4["Block 4\n0x59a9ac\n0x59a9b0"]
    BB5["Block 5\n0x59a9b4\n0x59a9b8"]
    BB6["Block 6\n0x59a9bc\n0x59a9d0"]
    BB7["Block 7\n0x59a9d4\n0x59a9e4"]
    BB8["Block 8\n0x59a9a0\n0x59a9a8"]
    BB9["Block 9\n0x59a9e8\n0x59aa20"]
    BB10["Block 10\n0x59aa24\n0x59aa28"]
    BB11["Block 11\n0x59aa2c\n0x59aa2c"]
    BB12["Block 12\n0x59aa30\n0x59aa48"]
    BB13["Block 13\n0x59aa7c\n0x59aa88"]
    BB14["Block 14\n0x59aa9c\n0x59aaa4"]
    BB15["Block 15\n0x59aa8c\n0x59aa98"]
    BB16["Block 16\n0x59aa4c\n0x59aa78"]
    BB17["Block 17\n0x59aaa8\n0x59aad8"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"fallthrough"| BB2
    BB2 -->|"branch false"| BB4
    BB2 -->|"branch true"| BB3
    BB3 -->|"branch false"| BB4
    BB3 -->|"branch true"| BB8
    BB4 -->|"branch false"| BB9
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB9
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB9
    BB6 -->|"branch true"| BB7
    BB7 -->|"fallthrough"| BB9
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"branch false"| BB12
    BB9 -->|"branch true"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
    BB12 -->|"branch false"| BB16
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB15
    BB13 -->|"branch true"| BB14
    BB14 -->|"fallthrough"| BB17
    BB15 -->|"fallthrough"| BB17
    BB16 -->|"fallthrough"| BB17
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59a900 | 0x59a954 | 0 | 2 |
| 1 | 0x59a958 | 0x59a968 | 1 | 1 |
| 2 | 0x59a96c | 0x59a994 | 2 | 2 |
| 3 | 0x59a998 | 0x59a99c | 1 | 2 |
| 4 | 0x59a9ac | 0x59a9b0 | 2 | 2 |
| 5 | 0x59a9b4 | 0x59a9b8 | 1 | 2 |
| 6 | 0x59a9bc | 0x59a9d0 | 1 | 2 |
| 7 | 0x59a9d4 | 0x59a9e4 | 1 | 1 |
| 8 | 0x59a9a0 | 0x59a9a8 | 1 | 1 |
| 9 | 0x59a9e8 | 0x59aa20 | 5 | 2 |
| 10 | 0x59aa24 | 0x59aa28 | 1 | 2 |
| 11 | 0x59aa2c | 0x59aa2c | 1 | 1 |
| 12 | 0x59aa30 | 0x59aa48 | 3 | 2 |
| 13 | 0x59aa7c | 0x59aa88 | 1 | 2 |
| 14 | 0x59aa9c | 0x59aaa4 | 1 | 1 |
| 15 | 0x59aa8c | 0x59aa98 | 1 | 1 |
| 16 | 0x59aa4c | 0x59aa78 | 1 | 1 |
| 17 | 0x59aaa8 | 0x59aad8 | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 18 | **Edges:** 27

```mermaid
flowchart TD
    BB0["Block 0\n0x59a900\n0x59a957"]
    BB1["Block 1\n0x59a958\n0x59a96b"]
    BB2["Block 2\n0x59a96c\n0x59a997"]
    BB3["Block 3\n0x59a998\n0x59a99f"]
    BB4["Block 4\n0x59a9a0\n0x59a9ab"]
    BB5["Block 5\n0x59a9ac\n0x59a9b3"]
    BB6["Block 6\n0x59a9b4\n0x59a9bb"]
    BB7["Block 7\n0x59a9bc\n0x59a9d3"]
    BB8["Block 8\n0x59a9d4\n0x59a9e7"]
    BB9["Block 9\n0x59a9e8\n0x59aa23"]
    BB10["Block 10\n0x59aa24\n0x59aa2b"]
    BB11["Block 11\n0x59aa2c\n0x59aa2f"]
    BB12["Block 12\n0x59aa30\n0x59aa4b"]
    BB13["Block 13\n0x59aa4c\n0x59aa7b"]
    BB14["Block 14\n0x59aa7c\n0x59aa8b"]
    BB15["Block 15\n0x59aa8c\n0x59aa9b"]
    BB16["Block 16\n0x59aa9c\n0x59aaa7"]
    BB17["Block 17\n0x59aaa8\n0x59aadb"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB5
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB5
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB9
    BB5 -->|"CONDITIONAL JUMP"| BB9
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB9
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB14
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"UNCONDITIONAL JUMP"| BB17
    BB14 -->|"CONDITIONAL JUMP"| BB16
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59a900 | 0x59a957 | 22 |
| 1 | 0x59a958 | 0x59a96b | 5 |
| 2 | 0x59a96c | 0x59a997 | 11 |
| 3 | 0x59a998 | 0x59a99f | 2 |
| 4 | 0x59a9a0 | 0x59a9ab | 3 |
| 5 | 0x59a9ac | 0x59a9b3 | 2 |
| 6 | 0x59a9b4 | 0x59a9bb | 2 |
| 7 | 0x59a9bc | 0x59a9d3 | 6 |
| 8 | 0x59a9d4 | 0x59a9e7 | 5 |
| 9 | 0x59a9e8 | 0x59aa23 | 15 |
| 10 | 0x59aa24 | 0x59aa2b | 2 |
| 11 | 0x59aa2c | 0x59aa2f | 1 |
| 12 | 0x59aa30 | 0x59aa4b | 7 |
| 13 | 0x59aa4c | 0x59aa7b | 12 |
| 14 | 0x59aa7c | 0x59aa8b | 4 |
| 15 | 0x59aa8c | 0x59aa9b | 4 |
| 16 | 0x59aa9c | 0x59aaa7 | 3 |
| 17 | 0x59aaa8 | 0x59aadb | 13 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 2 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 3 | 8 |
| 2 | 9 |
| 9 | 10 |
| 10 | 11 |
| 9 | 12 |
| 12 | 13 |
| 13 | 14 |
| 13 | 15 |
| 12 | 16 |
| 12 | 17 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAudioEngine * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x327490, 8) |
| call_arg | callee: (ram, 0x327490, 8) |
| call_arg | callee: (ram, 0x32b9c0, 8) |
| call_arg | callee: (ram, 0x31c400, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| call_arg | callee: (ram, 0x32b060, 8) |
| call_arg | callee: (ram, 0x31bde0, 8) |
| call_arg | callee: (ram, 0x31ca20, 8) |
| call_arg | callee: (ram, 0x31cad0, 8) |
| call_arg | callee: (ram, 0x31bfc0, 8) |
| call_arg | callee: (ram, 0x321820, 8) |
| call_arg | callee: (ram, 0x327fc0, 8) |
| call_arg | callee: (ram, 0x328f10, 8) |
| call_arg | callee: (ram, 0x32c270, 8) |
| call_arg | callee: (ram, 0x319a70, 8) |
| call_arg | callee: (ram, 0x31f880, 8) |
| call_arg | callee: (ram, 0x31a640, 8) |
| call_arg | callee: (ram, 0x32e570, 8) |
| call_arg | callee: (ram, 0x3203d0, 8) |
| call_arg | callee: (ram, 0x320760, 8) |
| call_arg | callee: (ram, 0x326600, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Service["Service"]
    Service_caller["Service"]
    Service_caller --> Service
    InitialisePostLoading_caller["InitialisePostLoading"]
    InitialisePostLoading_caller --> Service
    AddAudioEvent_callee["AddAudioEvent"]
    Service -->|"call"| AddAudioEvent_callee
    AddAudioEvent_callee["AddAudioEvent"]
    Service -->|"call"| AddAudioEvent_callee
    GetTrackPlayTime_callee["GetTrackPlayTime"]
    Service -->|"call"| GetTrackPlayTime_callee
    GetChannelPlayTimes_callee["GetChannelPlayTimes"]
    Service -->|"call"| GetChannelPlayTimes_callee
    IsVehicleRadioActive_callee["IsVehicleRadioActive"]
    Service -->|"call"| IsVehicleRadioActive_callee
    StaticGetPlayerVehicleAudioSettingsForRadio_callee["StaticGetPlayerVehicleAudioSettingsForRadio"]
    Service -->|"call"| StaticGetPlayerVehicleAudioSettingsForRadio_callee
    StartRadio_callee["StartRadio"]
    Service -->|"call"| StartRadio_callee
    Service_callee["Service"]
    Service -->|"call"| Service_callee
    Service_callee["Service"]
    Service -->|"call"| Service_callee
    Service_callee["Service"]
    Service -->|"call"| Service_callee
    FindPlayerPed_callee["FindPlayerPed"]
    Service -->|"call"| FindPlayerPed_callee
    ServiceAmbientGunFire_callee["ServiceAmbientGunFire"]
    Service -->|"call"| ServiceAmbientGunFire_callee
    Service_callee["Service"]
    Service -->|"call"| Service_callee
    SetMusicFaderScalingFactor_callee["SetMusicFaderScalingFactor"]
    Service -->|"call"| SetMusicFaderScalingFactor_callee
    SetEffectsFaderScalingFactor_callee["SetEffectsFaderScalingFactor"]
    Service -->|"call"| SetEffectsFaderScalingFactor_callee
    SetNonStreamFaderScalingFactor_callee["SetNonStreamFaderScalingFactor"]
    Service -->|"call"| SetNonStreamFaderScalingFactor_callee
    Service_callee["Service"]
    Service -->|"call"| Service_callee
    Service_callee["Service"]
    Service -->|"call"| Service_callee
    Service_callee["Service"]
    Service -->|"call"| Service_callee
    Service_callee["Service"]
    Service -->|"call"| Service_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Service` | `CAudioEngine` | `0x32ed30` |
| `InitialisePostLoading` | `CAudioEngine` | `0x59ac38` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `AddAudioEvent` | `CAEFrontendAudioEntity` | `0x327490` | `0x59a930` | No | Yes | AddAudioEvent |
| `AddAudioEvent` | `CAEFrontendAudioEntity` | `0x327490` | `0x59a968` | No | Yes | AddAudioEvent |
| `GetTrackPlayTime` | `CAEAudioHardware` | `0x32b9c0` | `0x59a978` | No | Yes | GetTrackPlayTime |
| `GetChannelPlayTimes` | `CAEAudioHardware` | `0x31c400` | `0x59a98c` | No | Yes | GetChannelPlayTimes |
| `IsVehicleRadioActive` | `CAERadioTrackManager` | `0x32b060` | `0x59a9c8` | No | Yes | IsVehicleRadioActive |
| `StaticGetPlayerVehicleAudioSettingsForRadio` | `CAEVehicleAudioEntity` | `0x31bde0` | `0x59a9d4` | No | Yes | StaticGetPlayerVehicleAudioSettingsForRadio |
| `StartRadio` | `CAERadioTrackManager` | `0x31ca20` | `0x59a9e4` | No | Yes | StartRadio |
| `Service` | `CAECutsceneTrackManager` | `0x31cad0` | `0x59a9f4` | No | Yes | Service |
| `Service` | `CAEAmbienceTrackManager` | `0x31bfc0` | `0x59aa04` | No | Yes | Service |
| `Service` | `CAERadioTrackManager` | `0x321820` | `0x59aa14` | No | Yes | Service |
| `FindPlayerPed` | `—` | `0x327fc0` | `0x59aa1c` | No | Yes | FindPlayerPed |
| `ServiceAmbientGunFire` | `CAEGlobalWeaponAudioEntity` | `0x328f10` | `0x59aa2c` | No | Yes | ServiceAmbientGunFire |
| `Service` | `CAECollisionAudioEntity` | `0x32c270` | `0x59aa34` | No | Yes | Service |
| `SetMusicFaderScalingFactor` | `CAEAudioHardware` | `0x319a70` | `0x59aa60` | No | Yes | SetMusicFaderScalingFactor |
| `SetEffectsFaderScalingFactor` | `CAEAudioHardware` | `0x31f880` | `0x59aa6c` | No | Yes | SetEffectsFaderScalingFactor |
| `SetNonStreamFaderScalingFactor` | `CAEAudioHardware` | `0x31a640` | `0x59aaa8` | No | Yes | SetNonStreamFaderScalingFactor |
| `Service` | `CAEScriptAudioEntity` | `0x32e570` | `0x59aab0` | No | Yes | Service |
| `Service` | `CAEPedSpeechAudioEntity` | `0x3203d0` | `0x59aab4` | No | Yes | Service |
| `Service` | `CAESoundManager` | `0x320760` | `0x59aac0` | No | Yes | Service |
| `Service` | `CAEPoliceScannerAudioEntity` | `0x326600` | `0x59aad8` | No | Yes | Service |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948748` | — | — | DATA | No | Yes |
| `0x32ed3c` | CAudioEngine::Service | CAudioEngine | COMPUTED_CALL | Yes | Yes |
| `0x8774d8` | — | — | INDIRECTION | No | Yes |
| `0x8cb278` | — | — | DATA | No | Yes |
| `0x59ac68` | CAudioEngine::InitialisePostLoading | CAudioEngine | UNCONDITIONAL_CALL | Yes | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffc0` | — | CAudioEngine::Service | CAudioEngine | WRITE | Yes | Yes |

## Class Context: `CAudioEngine`

```mermaid
classDiagram
    class CAudioEngine {
        Bool8 m_bPlayingMissionCompleteTrack
        Bool8 m_bStoppingMissionCompleteTrack
        Int8 m_nActiveRadioStationBeforeCutscene
        undefined ?
        int m_nAudioStreamClientHandle
        SetMusicFaderScalingFactor()
        ReportMissionAudioEvent()
        ReportWeaponEvent()
        ServiceLoadingTune()
        IsAmbienceRadioActive()
    }
    note "No inheritance relations found"
```

