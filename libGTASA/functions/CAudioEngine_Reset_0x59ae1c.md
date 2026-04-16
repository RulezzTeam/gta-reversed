# Function: `Reset`

> **Qualified Name:** `CAudioEngine::Reset`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59ae1c` |
| **Signature** | `void Reset(CAudioEngine * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAudioEngine` |
| **Class** | `CAudioEngine` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 130 |
| **Body Range** | `0x59ae1c` .. `0x59b023` |

## Function Metadata

**Comment:**

AudioEngine.cpp:233
DWARF DIE: 93c91d
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Reset(CAudioEngine * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59ae1c
 * Qualified namespace: CAudioEngine
 * Class / struct (namespace): CAudioEngine
 * Signature: void Reset(CAudioEngine * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: Service @ 0x320760 | CAESoundManager
 * CALLEE: IsRadioOn @ 0x3254a0 | CAERadioTrackManager
 * CALLEE: StopRadio @ 0x3221e0 | CAERadioTrackManager
 * CALLEE: GetTrackPlayTime @ 0x32b9c0 | CAEAudioHardware
 * CALLEE: Service @ 0x321820 | CAERadioTrackManager
 * CALLEE: Service @ 0x319fb0 | CAEAudioHardware
 * CALLEE: OS_ThreadSleep @ 0x322b90 | (global)
 * CALLEE: IsAmbienceTrackActive @ 0x32ff50 | CAEAmbienceTrackManager
 * CALLEE: StopAmbienceTrack @ 0x59b03c | CAudioEngine
 * CALLEE: StopSpecialMissionAmbienceTrack @ 0x321310 | CAEAmbienceTrackManager
 * CALLEE: Reset @ 0x32bd20 | CAECollisionAudioEntity
 * CALLEE: Reset @ 0x3227a0 | CAERadioTrackManager
 * CALLEE: Reset @ 0x31e980 | CAEAmbienceTrackManager
 * CALLEE: AddAudioEvent @ 0x327490 | CAEFrontendAudioEntity
 * CALLEE: Reset @ 0x320ac0 | CAEFrontendAudioEntity
 * CALLEE: Reset @ 0x32fcf0 | CAEScriptAudioEntity
 * CALLEE: Reset @ 0x32fae0 | CAEWeaponAudioEntity
 * CALLEE: StaticReset @ 0x320ad0 | CAEWeatherAudioEntity
 * CALLEE: Reset @ 0x32f010 | CAEPedSpeechAudioEntity
 * CALLEE: Reset @ 0x322e00 | CAEPoliceScannerAudioEntity
 * CALLEE: Reset @ 0x321350 | CAESoundManager
 * CALLEE: PauseManually @ 0x329310 | CAESoundManager
 * CALLEE: IsCutsceneTrackActive @ 0x3258a0 | CAECutsceneTrackManager
 * CALLEE: StopCutsceneTrack @ 0x3198d0 | CAECutsceneTrackManager
 * CALLEE: Service @ 0x31cad0 | CAECutsceneTrackManager
 * TYPE: CAEFrontendAudioEntity * | CAEFrontendAudioEntity
 * TYPE: CAudioEngine * | CAudioEngine
 * TYPE: byte | byte
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: long | long
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AudioEngine.cpp:233
   DWARF DIE: 93c91d
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Reset(CAudioEngine * this) */

void __thiscall CAudioEngine::Reset(CAudioEngine *this)

{
  CAEFrontendAudioEntity *this_00;
  Bool8 BVar1;
  byte bVar2;
  long lVar3;
  
  CAESoundManager::Service(&AESoundManager);
                    /* Begin: inline Bool8 IsRadioOn(CAudioEngine * this) */
  BVar1 = CAERadioTrackManager::IsRadioOn(&AERadioTrackManager);
  if (BVar1 == '\0') {
                    /* Begin: inline Bool8 IsAmbienceTrackActive(CAudioEngine * this) */
    bVar2 = CAEAmbienceTrackManager::IsAmbienceTrackActive(&AEAmbienceTrackManager);
    if (bVar2 == 0) {
      BVar1 = CAECutsceneTrackManager::IsCutsceneTrackActive(&AECutsceneTrackManager);
      if (BVar1 != '\0') {
        CAECutsceneTrackManager::StopCutsceneTrack(&AECutsceneTrackManager);
        BVar1 = CAECutsceneTrackManager::IsCutsceneTrackActive(&AECutsceneTrackManager);
        while (BVar1 != '\0') {
          lVar3 = CAEAudioHardware::GetTrackPlayTime(&AEAudioHardware);
          CAECutsceneTrackManager::Service(&AECutsceneTrackManager,(int)lVar3);
          CAEAudioHardware::Service(&AEAudioHardware);
          OS_ThreadSleep(2000);
          BVar1 = CAECutsceneTrackManager::IsCutsceneTrackActive(&AECutsceneTrackManager);
        }
      }
    }
    else {
      StopAmbienceTrack((CAudioEngine *)(ulong)bVar2,'\x01');
      CAEAmbienceTrackManager::StopSpecialMissionAmbienceTrack(&AEAmbienceTrackManager);
    }
  }
  else {
    CAERadioTrackManager::StopRadio(&AERadioTrackManager,(tVehicleAudioSettings *)0x0,'\x01');
                    /* Begin: inline Bool8 IsRadioOn(CAudioEngine * this) */
    BVar1 = CAERadioTrackManager::IsRadioOn(&AERadioTrackManager);
    while (BVar1 != '\0') {
      lVar3 = CAEAudioHardware::GetTrackPlayTime(&AEAudioHardware);
      CAERadioTrackManager::Service(&AERadioTrackManager,(int)lVar3);
      CAEAudioHardware::Service(&AEAudioHardware);
      OS_ThreadSleep(2000);
      BVar1 = CAERadioTrackManager::IsRadioOn(&AERadioTrackManager);
    }
  }
  CAECollisionAudioEntity::Reset(&this->m_CollisionAudioEntity);
  CAERadioTrackManager::Reset(&AERadioTrackManager);
  CAEAmbienceTrackManager::Reset(&AEAmbienceTrackManager);
                    /* Begin: inline void ReportFrontendAudioEvent(CAudioEngine * this, tAudioEvent
                       AudioEvent, float fVolumeOffsetdB, float fFrequencyScaling) */
  this_00 = &this->m_FrontendAudioEntity;
  CAEFrontendAudioEntity::AddAudioEvent(this_00,0x24,0.0,1.0);
                    /* Begin: inline void ReportFrontendAudioEvent(CAudioEngine * this, tAudioEvent
                       AudioEvent, float fVolumeOffsetdB, float fFrequencyScaling) */
  CAEFrontendAudioEntity::AddAudioEvent(this_00,0x23,0.0,1.0);
  CAEFrontendAudioEntity::Reset(this_00);
  CAEScriptAudioEntity::Reset(&this->m_ScriptAudioEntity);
  if (this->m_pGlobalWeaponAudioEntity != (CAEGlobalWeaponAudioEntity *)0x0) {
    CAEWeaponAudioEntity::Reset(&this->m_pGlobalWeaponAudioEntity->super_CAEWeaponAudioEntity);
  }
  CAEWeatherAudioEntity::StaticReset();
  CAEPedSpeechAudioEntity::Reset();
  CAEPoliceScannerAudioEntity::Reset();
  CAESoundManager::Reset(&AESoundManager);
  CAESoundManager::Service(&AESoundManager);
  CAESoundManager::PauseManually(&AESoundManager,'\x01');
  this->m_nActiveRadioStationBeforeCutscene = -1;
  this->m_bPlayingMissionCompleteTrack = '\0';
  this->m_bStoppingMissionCompleteTrack = '\0';
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59ae3c` | **CALL** | `` | `(ram, 0x320760, 8), (unique, 0x100001c6, 8)` | Direct function call |
| 1 | `0x59ae3c` | **PTRSUB** | `(unique, 0x100001c6, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x59ae48` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3254a0, 8), (unique, 0x10000176, 8)` | Direct function call |
| 3 | `0x59ae48` | **PTRSUB** | `(unique, 0x10000176, 8)` | `(const, 0x0, 8), (const, 0x984eb0, 8)` | Pointer subtraction or struct field offset access |
| 4 | `0x59ae50` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 5 | `0x59ae50` | **CBRANCH** | `` | `(ram, 0x59aec4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 6 | `0x59ae68` | **CALL** | `` | `(ram, 0x3221e0, 8), (unique, 0x1000017e, 8), (const, 0x0, 8), (const,...` | Direct function call |
| 7 | `0x59ae68` | **PTRSUB** | `(unique, 0x1000017e, 8)` | `(const, 0x0, 8), (const, 0x984eb0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x59ae70` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3254a0, 8), (unique, 0x10000186, 8)` | Direct function call |
| 9 | `0x59ae70` | **PTRSUB** | `(unique, 0x10000186, 8)` | `(const, 0x0, 8), (const, 0x984eb0, 8)` | Pointer subtraction or struct field offset access |
| 10 | `0x59ae78` | **INT_NOTEQUAL** | `(unique, 0x1000020f, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 11 | `0x59ae78` | **CBRANCH** | `` | `(ram, 0x59aeec, 1), (unique, 0x1000020f, 1)` | Conditional branch based on boolean condition |
| 12 | `0x59ae78` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 13 | `0x59ae90` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b9c0, 8), (unique, 0x100001a6, 8)` | Direct function call |
| 14 | `0x59ae90` | **PTRSUB** | `(unique, 0x100001a6, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 15 | `0x59ae9c` | **CALL** | `` | `(ram, 0x321820, 8), (unique, 0x1000018e, 8), (register, 0x4008, 4)` | Direct function call |
| 16 | `0x59ae9c` | **SUBPIECE** | `(register, 0x4008, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 17 | `0x59ae9c` | **PTRSUB** | `(unique, 0x1000018e, 8)` | `(const, 0x0, 8), (const, 0x984eb0, 8)` | Pointer subtraction or struct field offset access |
| 18 | `0x59aea4` | **CALL** | `` | `(ram, 0x319fb0, 8), (unique, 0x100001ae, 8)` | Direct function call |
| 19 | `0x59aea4` | **PTRSUB** | `(unique, 0x100001ae, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 20 | `0x59aeac` | **CALL** | `` | `(ram, 0x322b90, 8), (const, 0x7d0, 4)` | Direct function call |
| 21 | `0x59aeb4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3254a0, 8), (unique, 0x10000196, 8)` | Direct function call |
| 22 | `0x59aeb4` | **PTRSUB** | `(unique, 0x10000196, 8)` | `(const, 0x0, 8), (const, 0x984eb0, 8)` | Pointer subtraction or struct field offset access |
| 23 | `0x59aecc` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32ff50, 8), (unique, 0x10000136, 8)` | Direct function call |
| 24 | `0x59aecc` | **INT_ZEXT** | `(unique, 0x10000220, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 25 | `0x59aecc` | **PTRSUB** | `(unique, 0x10000136, 8)` | `(const, 0x0, 8), (const, 0x96797c, 8)` | Pointer subtraction or struct field offset access |
| 26 | `0x59aecc` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x10000220, 8)` | Type cast without changing bit representation |
| 27 | `0x59aed4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 28 | `0x59aed4` | **CBRANCH** | `` | `(ram, 0x59afa8, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 29 | `0x59aedc` | **CALL** | `` | `(ram, 0x59b03c, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 30 | `0x59aee8` | **CALL** | `` | `(ram, 0x321310, 8), (unique, 0x1000013e, 8)` | Direct function call |
| 31 | `0x59aee8` | **PTRSUB** | `(unique, 0x1000013e, 8)` | `(const, 0x0, 8), (const, 0x96797c, 8)` | Pointer subtraction or struct field offset access |
| 32 | `0x59aeec` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 33 | `0x59aef0` | **CALL** | `` | `(ram, 0x32bd20, 8), (unique, 0x23700, 8)` | Direct function call |
| 34 | `0x59aefc` | **CALL** | `` | `(ram, 0x3227a0, 8), (unique, 0x1000019e, 8)` | Direct function call |
| 35 | `0x59aefc` | **PTRSUB** | `(unique, 0x1000019e, 8)` | `(const, 0x0, 8), (const, 0x984eb0, 8)` | Pointer subtraction or struct field offset access |
| 36 | `0x59af08` | **CALL** | `` | `(ram, 0x31e980, 8), (unique, 0x10000146, 8)` | Direct function call |
| 37 | `0x59af08` | **PTRSUB** | `(unique, 0x10000146, 8)` | `(const, 0x0, 8), (const, 0x96797c, 8)` | Pointer subtraction or struct field offset access |
| 38 | `0x59af0c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 39 | `0x59af24` | **CALL** | `` | `(ram, 0x327490, 8), (unique, 0x23700, 8), (const, 0x24, 4), (const, 0...` | Direct function call |
| 40 | `0x59af38` | **CALL** | `` | `(ram, 0x327490, 8), (unique, 0x23700, 8), (const, 0x23, 4), (const, 0...` | Direct function call |
| 41 | `0x59af40` | **CALL** | `` | `(ram, 0x320ac0, 8), (unique, 0x23700, 8)` | Direct function call |
| 42 | `0x59af44` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x300, 8)` | Pointer subtraction or struct field offset access |
| 43 | `0x59af48` | **CALL** | `` | `(ram, 0x32fcf0, 8), (unique, 0x23700, 8)` | Direct function call |
| 44 | `0x59af4c` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 45 | `0x59af4c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2d48, 8)` | Pointer subtraction or struct field offset access |
| 46 | `0x59af50` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 47 | `0x59af50` | **CBRANCH** | `` | `(ram, 0x59af58, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 48 | `0x59af54` | **CALL** | `` | `(ram, 0x32fae0, 8), (unique, 0x10000228, 8)` | Direct function call |
| 49 | `0x59af54` | **PTRSUB** | `(unique, 0x10000228, 8)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Pointer subtraction or struct field offset access |
| 50 | `0x59af58` | **CALL** | `` | `(ram, 0x320ad0, 8)` | Direct function call |
| 51 | `0x59af5c` | **CALL** | `` | `(ram, 0x32f010, 8)` | Direct function call |
| 52 | `0x59af60` | **CALL** | `` | `(ram, 0x322e00, 8)` | Direct function call |
| 53 | `0x59af70` | **CALL** | `` | `(ram, 0x321350, 8), (unique, 0x100001ce, 8)` | Direct function call |
| 54 | `0x59af70` | **PTRSUB** | `(unique, 0x100001ce, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 55 | `0x59af78` | **CALL** | `` | `(ram, 0x320760, 8), (unique, 0x100001d6, 8)` | Direct function call |
| 56 | `0x59af78` | **PTRSUB** | `(unique, 0x100001d6, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x59af84` | **CALL** | `` | `(ram, 0x329310, 8), (unique, 0x100001de, 8), (const, 0x1, 1)` | Direct function call |
| 58 | `0x59af84` | **PTRSUB** | `(unique, 0x100001de, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x59af8c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1)` | Store value to memory address |
| 60 | `0x59af8c` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x2, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x59af90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000210, 8), (const, 0x0, 1)` | Store value to memory address |
| 62 | `0x59af90` | **PTRSUB** | `(unique, 0x10000210, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 63 | `0x59af90` | **PTRSUB** | `(unique, 0x10000218, 8)` | `(register, 0x4000, 8), (const, 0x1, 8)` | Pointer subtraction or struct field offset access |
| 64 | `0x59af90` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000218, 8), (const, 0x0, 1)` | Store value to memory address |
| 65 | `0x59afa4` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 66 | `0x59afb0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3258a0, 8), (unique, 0x1000014e, 8)` | Direct function call |
| 67 | `0x59afb0` | **PTRSUB** | `(unique, 0x1000014e, 8)` | `(const, 0x0, 8), (const, 0x968898, 8)` | Pointer subtraction or struct field offset access |
| 68 | `0x59afb8` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 69 | `0x59afb8` | **CBRANCH** | `` | `(ram, 0x59aeec, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 70 | `0x59afc8` | **CALL** | `` | `(ram, 0x3198d0, 8), (unique, 0x10000156, 8)` | Direct function call |
| 71 | `0x59afc8` | **PTRSUB** | `(unique, 0x10000156, 8)` | `(const, 0x0, 8), (const, 0x968898, 8)` | Pointer subtraction or struct field offset access |
| 72 | `0x59afd0` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3258a0, 8), (unique, 0x1000015e, 8)` | Direct function call |
| 73 | `0x59afd0` | **PTRSUB** | `(unique, 0x1000015e, 8)` | `(const, 0x0, 8), (const, 0x968898, 8)` | Pointer subtraction or struct field offset access |
| 74 | `0x59afd8` | **INT_NOTEQUAL** | `(unique, 0x1000020e, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 75 | `0x59afd8` | **CBRANCH** | `` | `(ram, 0x59aeec, 1), (unique, 0x1000020e, 1)` | Conditional branch based on boolean condition |
| 76 | `0x59afd8` | **MULTIEQUAL** | `(register, 0x4000, 1)` | `(register, 0x4000, 1), (register, 0x4000, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 77 | `0x59aff0` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32b9c0, 8), (unique, 0x100001b6, 8)` | Direct function call |
| 78 | `0x59aff0` | **PTRSUB** | `(unique, 0x100001b6, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x59affc` | **CALL** | `` | `(ram, 0x31cad0, 8), (unique, 0x10000166, 8), (register, 0x4008, 4)` | Direct function call |
| 80 | `0x59affc` | **SUBPIECE** | `(register, 0x4008, 4)` | `(register, 0x4000, 8), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 81 | `0x59affc` | **PTRSUB** | `(unique, 0x10000166, 8)` | `(const, 0x0, 8), (const, 0x968898, 8)` | Pointer subtraction or struct field offset access |
| 82 | `0x59b004` | **CALL** | `` | `(ram, 0x319fb0, 8), (unique, 0x100001be, 8)` | Direct function call |
| 83 | `0x59b004` | **PTRSUB** | `(unique, 0x100001be, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 84 | `0x59b00c` | **CALL** | `` | `(ram, 0x322b90, 8), (const, 0x7d0, 4)` | Direct function call |
| 85 | `0x59b014` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3258a0, 8), (unique, 0x1000016e, 8)` | Direct function call |
| 86 | `0x59b014` | **PTRSUB** | `(unique, 0x1000016e, 8)` | `(const, 0x0, 8), (const, 0x968898, 8)` | Pointer subtraction or struct field offset access |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| LOAD | Load value from memory address |
| STORE | Store value to memory address |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this_00 | (unique, 0x23700, 8) | ? | — | 123 | 1473 | 1350 |
| this | (register, 0x4000, 8) | ? | — | 1472 | 1482 | 10 |
| bVar2 | (register, 0x4000, 1) | ? | — | 210 | 574 | 364 |
| BVar1 | (register, 0x4000, 1) | ? | — | 33 | 36 | 3 |
| BVar1 | (register, 0x4000, 1) | ? | — | 227 | 230 | 3 |
| BVar1 | (register, 0x4000, 1) | ? | — | 243 | 1480 | 1237 |
| BVar1 | (register, 0x4000, 1) | ? | — | 240 | 1480 | 1240 |
| BVar1 | (register, 0x4000, 1) | ? | — | 266 | 1480 | 1214 |
| BVar1 | (register, 0x4000, 1) | ? | — | 51 | 1479 | 1428 |
| BVar1 | (register, 0x4000, 1) | ? | — | 48 | 1479 | 1431 |
| BVar1 | (register, 0x4000, 1) | ? | — | 74 | 1479 | 1405 |
| lVar3 | (register, 0x4000, 8) | ? | — | 253 | 619 | 366 |
| lVar3 | (register, 0x4000, 8) | ? | — | 61 | 620 | 559 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAudioEngine * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| BVar1 | (register, 0x4000, 1) | 0x59afd8 | INT_NOTEQUAL@0x59afd8 |
| BVar1 | (register, 0x4000, 1) | 0x59ae78 | INT_NOTEQUAL@0x59ae78 |

### SSA Def-Use Graph

Nodes: 13 | Edges: 34

## Decompiler AST

Nodes: 188 | Edges: 187

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59ae1c | — |
| block_1 | BlockNode | B1 | 0x59aec4 | — |
| block_2 | BlockNode | B2 | 0x59afa8 | — |
| block_3 | BlockNode | B3 | 0x59afbc | — |
| block_4 | BlockNode | B4 | 0x59afd8 | — |
| block_5 | BlockNode | B5 | 0x59afec | — |
| block_6 | BlockNode | B6 | 0x59aed8 | — |
| block_7 | BlockNode | B7 | 0x59ae54 | — |
| block_8 | BlockNode | B8 | 0x59ae78 | — |
| block_9 | BlockNode | B9 | 0x59ae8c | — |
| block_10 | BlockNode | B10 | 0x59aeec | — |
| block_11 | BlockNode | B11 | 0x59af54 | — |
| block_12 | BlockNode | B12 | 0x59af58 | — |
| stmt_0 | StmtNode | call | 0x59ae3c | 0 |
| expr_1 | ExprNode | None (ram, 0x320760, 8), (unique, 0x100001c6, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x59ae3c | 1 |
| expr_3 | ExprNode | (unique, 0x100001c6, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_4 | StmtNode | call | 0x59ae48 | 2 |
| expr_5 | ExprNode | (register, 0x4000, 1) (ram, 0x3254a0, 8), (unique, 0x10000176, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x59ae48 | 3 |
| expr_7 | ExprNode | (unique, 0x10000176, 8) (const, 0x0, 8), (const, 0x984eb0, 8) | — | — |
| stmt_8 | StmtNode | assignment | 0x59ae50 | 4 |
| expr_9 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_10 | StmtNode | branch | 0x59ae50 | 5 |
| expr_11 | ExprNode | None (ram, 0x59aec4, 1), (unique, 0x31500, 1) | — | — |
| stmt_12 | StmtNode | call | 0x59ae68 | 6 |
| expr_13 | ExprNode | None (ram, 0x3221e0, 8), (unique, 0x1000017e, 8), (const, 0x0, 8), (const, 0x... | — | — |
| stmt_14 | StmtNode | assignment | 0x59ae68 | 7 |
| expr_15 | ExprNode | (unique, 0x1000017e, 8) (const, 0x0, 8), (const, 0x984eb0, 8) | — | — |
| stmt_16 | StmtNode | call | 0x59ae70 | 8 |
| expr_17 | ExprNode | (register, 0x4000, 1) (ram, 0x3254a0, 8), (unique, 0x10000186, 8) | — | — |
| stmt_18 | StmtNode | assignment | 0x59ae70 | 9 |
| expr_19 | ExprNode | (unique, 0x10000186, 8) (const, 0x0, 8), (const, 0x984eb0, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x59ae78 | 10 |
| expr_21 | ExprNode | (unique, 0x1000020f, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_22 | StmtNode | branch | 0x59ae78 | 11 |
| expr_23 | ExprNode | None (ram, 0x59aeec, 1), (unique, 0x1000020f, 1) | — | — |
| stmt_24 | StmtNode | assignment | 0x59ae78 | 12 |
| expr_25 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_26 | StmtNode | call | 0x59ae90 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (ram, 0x32b9c0, 8), (unique, 0x100001a6, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x59ae90 | 14 |
| expr_29 | ExprNode | (unique, 0x100001a6, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_30 | StmtNode | call | 0x59ae9c | 15 |
| expr_31 | ExprNode | None (ram, 0x321820, 8), (unique, 0x1000018e, 8), (register, 0x4008, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x59ae9c | 16 |
| expr_33 | ExprNode | (register, 0x4008, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x59ae9c | 17 |
| expr_35 | ExprNode | (unique, 0x1000018e, 8) (const, 0x0, 8), (const, 0x984eb0, 8) | — | — |
| stmt_36 | StmtNode | call | 0x59aea4 | 18 |
| expr_37 | ExprNode | None (ram, 0x319fb0, 8), (unique, 0x100001ae, 8) | — | — |
| stmt_38 | StmtNode | assignment | 0x59aea4 | 19 |
| expr_39 | ExprNode | (unique, 0x100001ae, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_40 | StmtNode | call | 0x59aeac | 20 |
| expr_41 | ExprNode | None (ram, 0x322b90, 8), (const, 0x7d0, 4) | — | — |
| stmt_42 | StmtNode | call | 0x59aeb4 | 21 |
| expr_43 | ExprNode | (register, 0x4000, 1) (ram, 0x3254a0, 8), (unique, 0x10000196, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x59aeb4 | 22 |
| expr_45 | ExprNode | (unique, 0x10000196, 8) (const, 0x0, 8), (const, 0x984eb0, 8) | — | — |
| stmt_46 | StmtNode | call | 0x59aecc | 23 |
| expr_47 | ExprNode | (register, 0x4000, 1) (ram, 0x32ff50, 8), (unique, 0x10000136, 8) | — | — |
| stmt_48 | StmtNode | assignment | 0x59aecc | 24 |
| expr_49 | ExprNode | (unique, 0x10000220, 8) (register, 0x4000, 1) | — | — |
| stmt_50 | StmtNode | assignment | 0x59aecc | 25 |
| expr_51 | ExprNode | (unique, 0x10000136, 8) (const, 0x0, 8), (const, 0x96797c, 8) | — | — |
| stmt_52 | StmtNode | assignment | 0x59aecc | 26 |
| expr_53 | ExprNode | (register, 0x4000, 8) (unique, 0x10000220, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x59aed4 | 27 |
| expr_55 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_56 | StmtNode | branch | 0x59aed4 | 28 |
| expr_57 | ExprNode | None (ram, 0x59afa8, 1), (unique, 0x31500, 1) | — | — |
| stmt_58 | StmtNode | call | 0x59aedc | 29 |
| expr_59 | ExprNode | None (ram, 0x59b03c, 8), (register, 0x4000, 8), (const, 0x1, 1) | — | — |
| stmt_60 | StmtNode | call | 0x59aee8 | 30 |
| expr_61 | ExprNode | None (ram, 0x321310, 8), (unique, 0x1000013e, 8) | — | — |
| stmt_62 | StmtNode | assignment | 0x59aee8 | 31 |
| expr_63 | ExprNode | (unique, 0x1000013e, 8) (const, 0x0, 8), (const, 0x96797c, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x59aeec | 32 |
| expr_65 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_66 | StmtNode | call | 0x59aef0 | 33 |
| expr_67 | ExprNode | None (ram, 0x32bd20, 8), (unique, 0x23700, 8) | — | — |
| stmt_68 | StmtNode | call | 0x59aefc | 34 |
| expr_69 | ExprNode | None (ram, 0x3227a0, 8), (unique, 0x1000019e, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x59aefc | 35 |
| expr_71 | ExprNode | (unique, 0x1000019e, 8) (const, 0x0, 8), (const, 0x984eb0, 8) | — | — |
| stmt_72 | StmtNode | call | 0x59af08 | 36 |
| expr_73 | ExprNode | None (ram, 0x31e980, 8), (unique, 0x10000146, 8) | — | — |
| stmt_74 | StmtNode | assignment | 0x59af08 | 37 |
| expr_75 | ExprNode | (unique, 0x10000146, 8) (const, 0x0, 8), (const, 0x96797c, 8) | — | — |
| stmt_76 | StmtNode | assignment | 0x59af0c | 38 |
| expr_77 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_78 | StmtNode | call | 0x59af24 | 39 |
| expr_79 | ExprNode | None (ram, 0x327490, 8), (unique, 0x23700, 8), (const, 0x24, 4), (const, 0x0,... | — | — |
| stmt_80 | StmtNode | call | 0x59af38 | 40 |
| expr_81 | ExprNode | None (ram, 0x327490, 8), (unique, 0x23700, 8), (const, 0x23, 4), (const, 0x0,... | — | — |
| stmt_82 | StmtNode | call | 0x59af40 | 41 |
| expr_83 | ExprNode | None (ram, 0x320ac0, 8), (unique, 0x23700, 8) | — | — |
| stmt_84 | StmtNode | assignment | 0x59af44 | 42 |
| expr_85 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x300, 8) | — | — |
| stmt_86 | StmtNode | call | 0x59af48 | 43 |
| expr_87 | ExprNode | None (ram, 0x32fcf0, 8), (unique, 0x23700, 8) | — | — |
| stmt_88 | StmtNode | load | 0x59af4c | 44 |
| expr_89 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x59af4c | 45 |
| expr_91 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2d48, 8) | — | — |
| stmt_92 | StmtNode | assignment | 0x59af50 | 46 |
| expr_93 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_94 | StmtNode | branch | 0x59af50 | 47 |
| expr_95 | ExprNode | None (ram, 0x59af58, 1), (unique, 0x31600, 1) | — | — |
| stmt_96 | StmtNode | call | 0x59af54 | 48 |
| expr_97 | ExprNode | None (ram, 0x32fae0, 8), (unique, 0x10000228, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x59af54 | 49 |
| expr_99 | ExprNode | (unique, 0x10000228, 8) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_100 | StmtNode | call | 0x59af58 | 50 |
| expr_101 | ExprNode | None (ram, 0x320ad0, 8) | — | — |
| stmt_102 | StmtNode | call | 0x59af5c | 51 |
| expr_103 | ExprNode | None (ram, 0x32f010, 8) | — | — |
| stmt_104 | StmtNode | call | 0x59af60 | 52 |
| expr_105 | ExprNode | None (ram, 0x322e00, 8) | — | — |
| stmt_106 | StmtNode | call | 0x59af70 | 53 |
| expr_107 | ExprNode | None (ram, 0x321350, 8), (unique, 0x100001ce, 8) | — | — |
| stmt_108 | StmtNode | assignment | 0x59af70 | 54 |
| expr_109 | ExprNode | (unique, 0x100001ce, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_110 | StmtNode | call | 0x59af78 | 55 |
| expr_111 | ExprNode | None (ram, 0x320760, 8), (unique, 0x100001d6, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x59af78 | 56 |
| expr_113 | ExprNode | (unique, 0x100001d6, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_114 | StmtNode | call | 0x59af84 | 57 |
| expr_115 | ExprNode | None (ram, 0x329310, 8), (unique, 0x100001de, 8), (const, 0x1, 1) | — | — |
| stmt_116 | StmtNode | assignment | 0x59af84 | 58 |
| expr_117 | ExprNode | (unique, 0x100001de, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_118 | StmtNode | store | 0x59af8c | 59 |
| expr_119 | ExprNode | None (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | — | — |
| stmt_120 | StmtNode | assignment | 0x59af8c | 60 |
| expr_121 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x2, 8) | — | — |
| stmt_122 | StmtNode | store | 0x59af90 | 61 |
| expr_123 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000210, 8), (const, 0x0, 1) | — | — |
| stmt_124 | StmtNode | assignment | 0x59af90 | 62 |
| expr_125 | ExprNode | (unique, 0x10000210, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_126 | StmtNode | assignment | 0x59af90 | 63 |
| expr_127 | ExprNode | (unique, 0x10000218, 8) (register, 0x4000, 8), (const, 0x1, 8) | — | — |
| stmt_128 | StmtNode | store | 0x59af90 | 64 |
| expr_129 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000218, 8), (const, 0x0, 1) | — | — |
| stmt_130 | StmtNode | return | 0x59afa4 | 65 |
| expr_131 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | call | 0x59afb0 | 66 |
| expr_133 | ExprNode | (register, 0x4000, 1) (ram, 0x3258a0, 8), (unique, 0x1000014e, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x59afb0 | 67 |
| expr_135 | ExprNode | (unique, 0x1000014e, 8) (const, 0x0, 8), (const, 0x968898, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x59afb8 | 68 |
| expr_137 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_138 | StmtNode | branch | 0x59afb8 | 69 |
| expr_139 | ExprNode | None (ram, 0x59aeec, 1), (unique, 0x31500, 1) | — | — |
| stmt_140 | StmtNode | call | 0x59afc8 | 70 |
| expr_141 | ExprNode | None (ram, 0x3198d0, 8), (unique, 0x10000156, 8) | — | — |
| stmt_142 | StmtNode | assignment | 0x59afc8 | 71 |
| expr_143 | ExprNode | (unique, 0x10000156, 8) (const, 0x0, 8), (const, 0x968898, 8) | — | — |
| stmt_144 | StmtNode | call | 0x59afd0 | 72 |
| expr_145 | ExprNode | (register, 0x4000, 1) (ram, 0x3258a0, 8), (unique, 0x1000015e, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x59afd0 | 73 |
| expr_147 | ExprNode | (unique, 0x1000015e, 8) (const, 0x0, 8), (const, 0x968898, 8) | — | — |
| stmt_148 | StmtNode | assignment | 0x59afd8 | 74 |
| expr_149 | ExprNode | (unique, 0x1000020e, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_150 | StmtNode | branch | 0x59afd8 | 75 |
| expr_151 | ExprNode | None (ram, 0x59aeec, 1), (unique, 0x1000020e, 1) | — | — |
| stmt_152 | StmtNode | assignment | 0x59afd8 | 76 |
| expr_153 | ExprNode | (register, 0x4000, 1) (register, 0x4000, 1), (register, 0x4000, 1) | — | — |
| stmt_154 | StmtNode | call | 0x59aff0 | 77 |
| expr_155 | ExprNode | (register, 0x4000, 8) (ram, 0x32b9c0, 8), (unique, 0x100001b6, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x59aff0 | 78 |
| expr_157 | ExprNode | (unique, 0x100001b6, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_158 | StmtNode | call | 0x59affc | 79 |
| expr_159 | ExprNode | None (ram, 0x31cad0, 8), (unique, 0x10000166, 8), (register, 0x4008, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x59affc | 80 |
| expr_161 | ExprNode | (register, 0x4008, 4) (register, 0x4000, 8), (const, 0x0, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x59affc | 81 |
| expr_163 | ExprNode | (unique, 0x10000166, 8) (const, 0x0, 8), (const, 0x968898, 8) | — | — |
| stmt_164 | StmtNode | call | 0x59b004 | 82 |
| expr_165 | ExprNode | None (ram, 0x319fb0, 8), (unique, 0x100001be, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x59b004 | 83 |
| expr_167 | ExprNode | (unique, 0x100001be, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_168 | StmtNode | call | 0x59b00c | 84 |
| expr_169 | ExprNode | None (ram, 0x322b90, 8), (const, 0x7d0, 4) | — | — |
| stmt_170 | StmtNode | call | 0x59b014 | 85 |
| expr_171 | ExprNode | (register, 0x4000, 1) (ram, 0x3258a0, 8), (unique, 0x1000016e, 8) | — | — |
| stmt_172 | StmtNode | assignment | 0x59b014 | 86 |
| expr_173 | ExprNode | (unique, 0x1000016e, 8) (const, 0x0, 8), (const, 0x968898, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59ae3c | (ram, 0x320760, 8)((unique, 0x100001c6, 8)) |  | (ram, 0x320760, 8), (unique, 0x100001c6, 8) | inferred |
| 1 | 0x59ae3c | (unique, 0x100001c6, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x100001c6, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 2 | 0x59ae48 | (register, 0x4000, 1) = (ram, 0x3254a0, 8)((unique, 0x10000176, 8)) | (register, 0x4000, 1) | (ram, 0x3254a0, 8), (unique, 0x10000176, 8) | inferred |
| 3 | 0x59ae48 | (unique, 0x10000176, 8) = ptrsub((const, 0x0, 8), (const, 0x984eb0, 8)) | (unique, 0x10000176, 8) | (const, 0x0, 8), (const, 0x984eb0, 8) | inferred |
| 4 | 0x59ae50 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 5 | 0x59ae50 | if ((unique, 0x31500, 1)) goto (ram, 0x59aec4, 1) |  | (ram, 0x59aec4, 1), (unique, 0x31500, 1) | inferred |
| 6 | 0x59ae68 | (ram, 0x3221e0, 8)((unique, 0x1000017e, 8), (const, 0x0, 8), (const, 0x1, 1)) |  | (ram, 0x3221e0, 8), (unique, 0x1000017e, 8), (const, 0x0, 8), (cons... | inferred |
| 7 | 0x59ae68 | (unique, 0x1000017e, 8) = ptrsub((const, 0x0, 8), (const, 0x984eb0, 8)) | (unique, 0x1000017e, 8) | (const, 0x0, 8), (const, 0x984eb0, 8) | inferred |
| 8 | 0x59ae70 | (register, 0x4000, 1) = (ram, 0x3254a0, 8)((unique, 0x10000186, 8)) | (register, 0x4000, 1) | (ram, 0x3254a0, 8), (unique, 0x10000186, 8) | inferred |
| 9 | 0x59ae70 | (unique, 0x10000186, 8) = ptrsub((const, 0x0, 8), (const, 0x984eb0, 8)) | (unique, 0x10000186, 8) | (const, 0x0, 8), (const, 0x984eb0, 8) | inferred |
| 10 | 0x59ae78 | (unique, 0x1000020f, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x1000020f, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 11 | 0x59ae78 | if ((unique, 0x1000020f, 1)) goto (ram, 0x59aeec, 1) |  | (ram, 0x59aeec, 1), (unique, 0x1000020f, 1) | inferred |
| 12 | 0x59ae78 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 13 | 0x59ae90 | (register, 0x4000, 8) = (ram, 0x32b9c0, 8)((unique, 0x100001a6, 8)) | (register, 0x4000, 8) | (ram, 0x32b9c0, 8), (unique, 0x100001a6, 8) | inferred |
| 14 | 0x59ae90 | (unique, 0x100001a6, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x100001a6, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 15 | 0x59ae9c | (ram, 0x321820, 8)((unique, 0x1000018e, 8), (register, 0x4008, 4)) |  | (ram, 0x321820, 8), (unique, 0x1000018e, 8), (register, 0x4008, 4) | inferred |
| 16 | 0x59ae9c | (register, 0x4008, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4008, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 17 | 0x59ae9c | (unique, 0x1000018e, 8) = ptrsub((const, 0x0, 8), (const, 0x984eb0, 8)) | (unique, 0x1000018e, 8) | (const, 0x0, 8), (const, 0x984eb0, 8) | inferred |
| 18 | 0x59aea4 | (ram, 0x319fb0, 8)((unique, 0x100001ae, 8)) |  | (ram, 0x319fb0, 8), (unique, 0x100001ae, 8) | inferred |
| 19 | 0x59aea4 | (unique, 0x100001ae, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x100001ae, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 20 | 0x59aeac | (ram, 0x322b90, 8)((const, 0x7d0, 4)) |  | (ram, 0x322b90, 8), (const, 0x7d0, 4) | inferred |
| 21 | 0x59aeb4 | (register, 0x4000, 1) = (ram, 0x3254a0, 8)((unique, 0x10000196, 8)) | (register, 0x4000, 1) | (ram, 0x3254a0, 8), (unique, 0x10000196, 8) | inferred |
| 22 | 0x59aeb4 | (unique, 0x10000196, 8) = ptrsub((const, 0x0, 8), (const, 0x984eb0, 8)) | (unique, 0x10000196, 8) | (const, 0x0, 8), (const, 0x984eb0, 8) | inferred |
| 23 | 0x59aecc | (register, 0x4000, 1) = (ram, 0x32ff50, 8)((unique, 0x10000136, 8)) | (register, 0x4000, 1) | (ram, 0x32ff50, 8), (unique, 0x10000136, 8) | inferred |
| 24 | 0x59aecc | (unique, 0x10000220, 8) = int_zext((register, 0x4000, 1)) | (unique, 0x10000220, 8) | (register, 0x4000, 1) | inferred |
| 25 | 0x59aecc | (unique, 0x10000136, 8) = ptrsub((const, 0x0, 8), (const, 0x96797c, 8)) | (unique, 0x10000136, 8) | (const, 0x0, 8), (const, 0x96797c, 8) | inferred |
| 26 | 0x59aecc | (register, 0x4000, 8) = cast((unique, 0x10000220, 8)) | (register, 0x4000, 8) | (unique, 0x10000220, 8) | inferred |
| 27 | 0x59aed4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 28 | 0x59aed4 | if ((unique, 0x31500, 1)) goto (ram, 0x59afa8, 1) |  | (ram, 0x59afa8, 1), (unique, 0x31500, 1) | inferred |
| 29 | 0x59aedc | (ram, 0x59b03c, 8)((register, 0x4000, 8), (const, 0x1, 1)) |  | (ram, 0x59b03c, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 30 | 0x59aee8 | (ram, 0x321310, 8)((unique, 0x1000013e, 8)) |  | (ram, 0x321310, 8), (unique, 0x1000013e, 8) | inferred |
| 31 | 0x59aee8 | (unique, 0x1000013e, 8) = ptrsub((const, 0x0, 8), (const, 0x96797c, 8)) | (unique, 0x1000013e, 8) | (const, 0x0, 8), (const, 0x96797c, 8) | inferred |
| 32 | 0x59aeec | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 33 | 0x59aef0 | (ram, 0x32bd20, 8)((unique, 0x23700, 8)) |  | (ram, 0x32bd20, 8), (unique, 0x23700, 8) | inferred |
| 34 | 0x59aefc | (ram, 0x3227a0, 8)((unique, 0x1000019e, 8)) |  | (ram, 0x3227a0, 8), (unique, 0x1000019e, 8) | inferred |
| 35 | 0x59aefc | (unique, 0x1000019e, 8) = ptrsub((const, 0x0, 8), (const, 0x984eb0, 8)) | (unique, 0x1000019e, 8) | (const, 0x0, 8), (const, 0x984eb0, 8) | inferred |
| 36 | 0x59af08 | (ram, 0x31e980, 8)((unique, 0x10000146, 8)) |  | (ram, 0x31e980, 8), (unique, 0x10000146, 8) | inferred |
| 37 | 0x59af08 | (unique, 0x10000146, 8) = ptrsub((const, 0x0, 8), (const, 0x96797c, 8)) | (unique, 0x10000146, 8) | (const, 0x0, 8), (const, 0x96797c, 8) | inferred |
| 38 | 0x59af0c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 39 | 0x59af24 | (ram, 0x327490, 8)((unique, 0x23700, 8), (const, 0x24, 4), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x327490, 8), (unique, 0x23700, 8), (const, 0x24, 4), (const,... | inferred |
| 40 | 0x59af38 | (ram, 0x327490, 8)((unique, 0x23700, 8), (const, 0x23, 4), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x327490, 8), (unique, 0x23700, 8), (const, 0x23, 4), (const,... | inferred |
| 41 | 0x59af40 | (ram, 0x320ac0, 8)((unique, 0x23700, 8)) |  | (ram, 0x320ac0, 8), (unique, 0x23700, 8) | inferred |
| 42 | 0x59af44 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x300, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x300, 8) | inferred |
| 43 | 0x59af48 | (ram, 0x32fcf0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32fcf0, 8), (unique, 0x23700, 8) | inferred |
| 44 | 0x59af4c | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 45 | 0x59af4c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2d48, 8) | inferred |
| 46 | 0x59af50 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 47 | 0x59af50 | if ((unique, 0x31600, 1)) goto (ram, 0x59af58, 1) |  | (ram, 0x59af58, 1), (unique, 0x31600, 1) | inferred |
| 48 | 0x59af54 | (ram, 0x32fae0, 8)((unique, 0x10000228, 8)) |  | (ram, 0x32fae0, 8), (unique, 0x10000228, 8) | inferred |
| 49 | 0x59af54 | (unique, 0x10000228, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 4)) | (unique, 0x10000228, 8) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 50 | 0x59af58 | (ram, 0x320ad0, 8)() |  | (ram, 0x320ad0, 8) | inferred |
| 51 | 0x59af5c | (ram, 0x32f010, 8)() |  | (ram, 0x32f010, 8) | inferred |
| 52 | 0x59af60 | (ram, 0x322e00, 8)() |  | (ram, 0x322e00, 8) | inferred |
| 53 | 0x59af70 | (ram, 0x321350, 8)((unique, 0x100001ce, 8)) |  | (ram, 0x321350, 8), (unique, 0x100001ce, 8) | inferred |
| 54 | 0x59af70 | (unique, 0x100001ce, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x100001ce, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 55 | 0x59af78 | (ram, 0x320760, 8)((unique, 0x100001d6, 8)) |  | (ram, 0x320760, 8), (unique, 0x100001d6, 8) | inferred |
| 56 | 0x59af78 | (unique, 0x100001d6, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x100001d6, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 57 | 0x59af84 | (ram, 0x329310, 8)((unique, 0x100001de, 8), (const, 0x1, 1)) |  | (ram, 0x329310, 8), (unique, 0x100001de, 8), (const, 0x1, 1) | inferred |
| 58 | 0x59af84 | (unique, 0x100001de, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x100001de, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 59 | 0x59af8c | *((unique, 0xbc00, 8)) = (const, 0xff, 1) |  | (const, 0x1b1, 4), (unique, 0xbc00, 8), (const, 0xff, 1) | exact |
| 60 | 0x59af8c | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x2, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x2, 8) | inferred |
| 61 | 0x59af90 | *((unique, 0x10000210, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000210, 8), (const, 0x0, 1) | exact |
| 62 | 0x59af90 | (unique, 0x10000210, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000210, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 63 | 0x59af90 | (unique, 0x10000218, 8) = ptrsub((register, 0x4000, 8), (const, 0x1, 8)) | (unique, 0x10000218, 8) | (register, 0x4000, 8), (const, 0x1, 8) | inferred |
| 64 | 0x59af90 | *((unique, 0x10000218, 8)) = (const, 0x0, 1) |  | (const, 0x1b1, 4), (unique, 0x10000218, 8), (const, 0x0, 1) | exact |
| 65 | 0x59afa4 | return  |  | (const, 0x0, 8) | inferred |
| 66 | 0x59afb0 | (register, 0x4000, 1) = (ram, 0x3258a0, 8)((unique, 0x1000014e, 8)) | (register, 0x4000, 1) | (ram, 0x3258a0, 8), (unique, 0x1000014e, 8) | inferred |
| 67 | 0x59afb0 | (unique, 0x1000014e, 8) = ptrsub((const, 0x0, 8), (const, 0x968898, 8)) | (unique, 0x1000014e, 8) | (const, 0x0, 8), (const, 0x968898, 8) | inferred |
| 68 | 0x59afb8 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 69 | 0x59afb8 | if ((unique, 0x31500, 1)) goto (ram, 0x59aeec, 1) |  | (ram, 0x59aeec, 1), (unique, 0x31500, 1) | inferred |
| 70 | 0x59afc8 | (ram, 0x3198d0, 8)((unique, 0x10000156, 8)) |  | (ram, 0x3198d0, 8), (unique, 0x10000156, 8) | inferred |
| 71 | 0x59afc8 | (unique, 0x10000156, 8) = ptrsub((const, 0x0, 8), (const, 0x968898, 8)) | (unique, 0x10000156, 8) | (const, 0x0, 8), (const, 0x968898, 8) | inferred |
| 72 | 0x59afd0 | (register, 0x4000, 1) = (ram, 0x3258a0, 8)((unique, 0x1000015e, 8)) | (register, 0x4000, 1) | (ram, 0x3258a0, 8), (unique, 0x1000015e, 8) | inferred |
| 73 | 0x59afd0 | (unique, 0x1000015e, 8) = ptrsub((const, 0x0, 8), (const, 0x968898, 8)) | (unique, 0x1000015e, 8) | (const, 0x0, 8), (const, 0x968898, 8) | inferred |
| 74 | 0x59afd8 | (unique, 0x1000020e, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x1000020e, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 75 | 0x59afd8 | if ((unique, 0x1000020e, 1)) goto (ram, 0x59aeec, 1) |  | (ram, 0x59aeec, 1), (unique, 0x1000020e, 1) | inferred |
| 76 | 0x59afd8 | (register, 0x4000, 1) = phi((register, 0x4000, 1), (register, 0x4000, 1)) | (register, 0x4000, 1) | (register, 0x4000, 1), (register, 0x4000, 1) | inferred |
| 77 | 0x59aff0 | (register, 0x4000, 8) = (ram, 0x32b9c0, 8)((unique, 0x100001b6, 8)) | (register, 0x4000, 8) | (ram, 0x32b9c0, 8), (unique, 0x100001b6, 8) | inferred |
| 78 | 0x59aff0 | (unique, 0x100001b6, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x100001b6, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 79 | 0x59affc | (ram, 0x31cad0, 8)((unique, 0x10000166, 8), (register, 0x4008, 4)) |  | (ram, 0x31cad0, 8), (unique, 0x10000166, 8), (register, 0x4008, 4) | inferred |
| 80 | 0x59affc | (register, 0x4008, 4) = subpiece((register, 0x4000, 8), (const, 0x0, 4)) | (register, 0x4008, 4) | (register, 0x4000, 8), (const, 0x0, 4) | inferred |
| 81 | 0x59affc | (unique, 0x10000166, 8) = ptrsub((const, 0x0, 8), (const, 0x968898, 8)) | (unique, 0x10000166, 8) | (const, 0x0, 8), (const, 0x968898, 8) | inferred |
| 82 | 0x59b004 | (ram, 0x319fb0, 8)((unique, 0x100001be, 8)) |  | (ram, 0x319fb0, 8), (unique, 0x100001be, 8) | inferred |
| 83 | 0x59b004 | (unique, 0x100001be, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x100001be, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 84 | 0x59b00c | (ram, 0x322b90, 8)((const, 0x7d0, 4)) |  | (ram, 0x322b90, 8), (const, 0x7d0, 4) | inferred |
| 85 | 0x59b014 | (register, 0x4000, 1) = (ram, 0x3258a0, 8)((unique, 0x1000016e, 8)) | (register, 0x4000, 1) | (ram, 0x3258a0, 8), (unique, 0x1000016e, 8) | inferred |
| 86 | 0x59b014 | (unique, 0x1000016e, 8) = ptrsub((const, 0x0, 8), (const, 0x968898, 8)) | (unique, 0x1000016e, 8) | (const, 0x0, 8), (const, 0x968898, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -40 | local_28 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x59ae1c\n0x59ae50"]
    BB1["Block 1\n0x59aec4\n0x59aed4"]
    BB2["Block 2\n0x59afa8\n0x59afb8"]
    BB3["Block 3\n0x59afbc\n0x59afd8"]
    BB4["Block 4\n0x59afd8\n0x59afd8"]
    BB5["Block 5\n0x59afec\n0x59b01c"]
    BB6["Block 6\n0x59aed8\n0x59aee8"]
    BB7["Block 7\n0x59ae54\n0x59ae78"]
    BB8["Block 8\n0x59ae78\n0x59ae78"]
    BB9["Block 9\n0x59ae8c\n0x59aebc"]
    BB10["Block 10\n0x59aeec\n0x59af50"]
    BB11["Block 11\n0x59af54\n0x59af54"]
    BB12["Block 12\n0x59af58\n0x59afa4"]
    BB0 -->|"branch false"| BB7
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB6
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB10
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB4
    BB4 -->|"branch false"| BB10
    BB4 -->|"branch true"| BB5
    BB5 -->|"fallthrough"| BB4
    BB6 -->|"fallthrough"| BB10
    BB7 -->|"fallthrough"| BB8
    BB8 -->|"branch false"| BB10
    BB8 -->|"branch true"| BB9
    BB9 -->|"fallthrough"| BB8
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59ae1c | 0x59ae50 | 0 | 2 |
| 1 | 0x59aec4 | 0x59aed4 | 1 | 2 |
| 2 | 0x59afa8 | 0x59afb8 | 1 | 2 |
| 3 | 0x59afbc | 0x59afd8 | 1 | 1 |
| 4 | 0x59afd8 | 0x59afd8 | 2 | 2 |
| 5 | 0x59afec | 0x59b01c | 1 | 1 |
| 6 | 0x59aed8 | 0x59aee8 | 1 | 1 |
| 7 | 0x59ae54 | 0x59ae78 | 1 | 1 |
| 8 | 0x59ae78 | 0x59ae78 | 2 | 2 |
| 9 | 0x59ae8c | 0x59aebc | 1 | 1 |
| 10 | 0x59aeec | 0x59af50 | 4 | 2 |
| 11 | 0x59af54 | 0x59af54 | 1 | 1 |
| 12 | 0x59af58 | 0x59afa4 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 15 | **Edges:** 22

```mermaid
flowchart TD
    BB0["Block 0\n0x59ae1c\n0x59ae53"]
    BB1["Block 1\n0x59ae54\n0x59ae7b"]
    BB2["Block 2\n0x59ae7c\n0x59ae8b"]
    BB3["Block 3\n0x59ae8c\n0x59aebf"]
    BB4["Block 4\n0x59aec0\n0x59aec3"]
    BB5["Block 5\n0x59aec4\n0x59aed7"]
    BB6["Block 6\n0x59aed8\n0x59aeeb"]
    BB7["Block 7\n0x59aeec\n0x59af53"]
    BB8["Block 8\n0x59af54\n0x59af57"]
    BB9["Block 9\n0x59af58\n0x59afa7"]
    BB10["Block 10\n0x59afa8\n0x59afbb"]
    BB11["Block 11\n0x59afbc\n0x59afdb"]
    BB12["Block 12\n0x59afdc\n0x59afeb"]
    BB13["Block 13\n0x59afec\n0x59b01f"]
    BB14["Block 14\n0x59b020\n0x59b023"]
    BB0 -->|"CONDITIONAL JUMP"| BB5
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB7
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"CONDITIONAL JUMP"| BB3
    BB3 -->|"FALL THROUGH"| BB4
    BB4 -->|"UNCONDITIONAL JUMP"| BB7
    BB5 -->|"CONDITIONAL JUMP"| BB10
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB10 -->|"CONDITIONAL JUMP"| BB7
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"CONDITIONAL JUMP"| BB7
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB13
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"UNCONDITIONAL JUMP"| BB7
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59ae1c | 0x59ae53 | 14 |
| 1 | 0x59ae54 | 0x59ae7b | 10 |
| 2 | 0x59ae7c | 0x59ae8b | 4 |
| 3 | 0x59ae8c | 0x59aebf | 13 |
| 4 | 0x59aec0 | 0x59aec3 | 1 |
| 5 | 0x59aec4 | 0x59aed7 | 5 |
| 6 | 0x59aed8 | 0x59aeeb | 5 |
| 7 | 0x59aeec | 0x59af53 | 26 |
| 8 | 0x59af54 | 0x59af57 | 1 |
| 9 | 0x59af58 | 0x59afa7 | 20 |
| 10 | 0x59afa8 | 0x59afbb | 5 |
| 11 | 0x59afbc | 0x59afdb | 8 |
| 12 | 0x59afdc | 0x59afeb | 4 |
| 13 | 0x59afec | 0x59b01f | 13 |
| 14 | 0x59b020 | 0x59b023 | 1 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 1 | 6 |
| 0 | 7 |
| 7 | 8 |
| 8 | 9 |
| 0 | 10 |
| 10 | 11 |
| 10 | 12 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAudioEngine * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x320760, 8) |
| call_arg | callee: (ram, 0x3254a0, 8) |
| call_arg | callee: (ram, 0x3221e0, 8) |
| call_arg | callee: (ram, 0x3254a0, 8) |
| call_arg | callee: (ram, 0x32b9c0, 8) |
| call_arg | callee: (ram, 0x321820, 8) |
| call_arg | callee: (ram, 0x319fb0, 8) |
| call_arg | callee: (ram, 0x322b90, 8) |
| call_arg | callee: (ram, 0x3254a0, 8) |
| call_arg | callee: (ram, 0x32ff50, 8) |
| call_arg | callee: (ram, 0x59b03c, 8) |
| call_arg | callee: (ram, 0x321310, 8) |
| call_arg | callee: (ram, 0x32bd20, 8) |
| call_arg | callee: (ram, 0x3227a0, 8) |
| call_arg | callee: (ram, 0x31e980, 8) |
| call_arg | callee: (ram, 0x327490, 8) |
| call_arg | callee: (ram, 0x327490, 8) |
| call_arg | callee: (ram, 0x320ac0, 8) |
| call_arg | callee: (ram, 0x32fcf0, 8) |
| call_arg | callee: (ram, 0x32fae0, 8) |
| call_arg | callee: (ram, 0x320ad0, 8) |
| call_arg | callee: (ram, 0x32f010, 8) |
| call_arg | callee: (ram, 0x322e00, 8) |
| call_arg | callee: (ram, 0x321350, 8) |
| call_arg | callee: (ram, 0x320760, 8) |
| call_arg | callee: (ram, 0x329310, 8) |
| global_write | addr: (unique, 0xbc00, 8) |
| global_write | addr: (unique, 0x10000210, 8) |
| global_write | addr: (unique, 0x10000218, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Reset["Reset"]
    Reset_caller["Reset"]
    Reset_caller --> Reset
    Service_callee["Service"]
    Reset -->|"call"| Service_callee
    IsRadioOn_callee["IsRadioOn"]
    Reset -->|"call"| IsRadioOn_callee
    StopRadio_callee["StopRadio"]
    Reset -->|"call"| StopRadio_callee
    IsRadioOn_callee["IsRadioOn"]
    Reset -->|"call"| IsRadioOn_callee
    GetTrackPlayTime_callee["GetTrackPlayTime"]
    Reset -->|"call"| GetTrackPlayTime_callee
    Service_callee["Service"]
    Reset -->|"call"| Service_callee
    Service_callee["Service"]
    Reset -->|"call"| Service_callee
    OS_ThreadSleep_callee["OS_ThreadSleep"]
    Reset -->|"call"| OS_ThreadSleep_callee
    IsRadioOn_callee["IsRadioOn"]
    Reset -->|"call"| IsRadioOn_callee
    IsAmbienceTrackActive_callee["IsAmbienceTrackActive"]
    Reset -->|"call"| IsAmbienceTrackActive_callee
    StopAmbienceTrack_callee["StopAmbienceTrack"]
    Reset -->|"call"| StopAmbienceTrack_callee
    StopSpecialMissionAmbienceTrack_callee["StopSpecialMissionAmbienceTrack"]
    Reset -->|"call"| StopSpecialMissionAmbienceTrack_callee
    Reset_callee["Reset"]
    Reset -->|"call"| Reset_callee
    Reset_callee["Reset"]
    Reset -->|"call"| Reset_callee
    Reset_callee["Reset"]
    Reset -->|"call"| Reset_callee
    AddAudioEvent_callee["AddAudioEvent"]
    Reset -->|"call"| AddAudioEvent_callee
    AddAudioEvent_callee["AddAudioEvent"]
    Reset -->|"call"| AddAudioEvent_callee
    Reset_callee["Reset"]
    Reset -->|"call"| Reset_callee
    Reset_callee["Reset"]
    Reset -->|"call"| Reset_callee
    Reset_callee["Reset"]
    Reset -->|"call"| Reset_callee
    StaticReset_callee["StaticReset"]
    Reset -->|"call"| StaticReset_callee
    Reset_callee["Reset"]
    Reset -->|"call"| Reset_callee
    Reset_callee["Reset"]
    Reset -->|"call"| Reset_callee
    Reset_callee["Reset"]
    Reset -->|"call"| Reset_callee
    Service_callee["Service"]
    Reset -->|"call"| Service_callee
    PauseManually_callee["PauseManually"]
    Reset -->|"call"| PauseManually_callee
    IsCutsceneTrackActive_callee["IsCutsceneTrackActive"]
    Reset -->|"call"| IsCutsceneTrackActive_callee
    StopCutsceneTrack_callee["StopCutsceneTrack"]
    Reset -->|"call"| StopCutsceneTrack_callee
    IsCutsceneTrackActive_callee["IsCutsceneTrackActive"]
    Reset -->|"call"| IsCutsceneTrackActive_callee
    GetTrackPlayTime_callee["GetTrackPlayTime"]
    Reset -->|"call"| GetTrackPlayTime_callee
    Service_callee["Service"]
    Reset -->|"call"| Service_callee
    Service_callee["Service"]
    Reset -->|"call"| Service_callee
    OS_ThreadSleep_callee["OS_ThreadSleep"]
    Reset -->|"call"| OS_ThreadSleep_callee
    IsCutsceneTrackActive_callee["IsCutsceneTrackActive"]
    Reset -->|"call"| IsCutsceneTrackActive_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Reset` | `CAudioEngine` | `0x32e340` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `Service` | `CAESoundManager` | `0x320760` | `0x59ae3c` | No | Yes | Service |
| `IsRadioOn` | `CAERadioTrackManager` | `0x3254a0` | `0x59ae48` | No | Yes | IsRadioOn |
| `StopRadio` | `CAERadioTrackManager` | `0x3221e0` | `0x59ae68` | No | Yes | StopRadio |
| `IsRadioOn` | `CAERadioTrackManager` | `0x3254a0` | `0x59ae70` | No | Yes | IsRadioOn |
| `GetTrackPlayTime` | `CAEAudioHardware` | `0x32b9c0` | `0x59ae90` | No | Yes | GetTrackPlayTime |
| `Service` | `CAERadioTrackManager` | `0x321820` | `0x59ae9c` | No | Yes | Service |
| `Service` | `CAEAudioHardware` | `0x319fb0` | `0x59aea4` | No | Yes | Service |
| `OS_ThreadSleep` | `—` | `0x322b90` | `0x59aeac` | No | Yes | OS_ThreadSleep |
| `IsRadioOn` | `CAERadioTrackManager` | `0x3254a0` | `0x59aeb4` | No | Yes | IsRadioOn |
| `IsAmbienceTrackActive` | `CAEAmbienceTrackManager` | `0x32ff50` | `0x59aecc` | No | Yes | IsAmbienceTrackActive |
| `StopAmbienceTrack` | `CAudioEngine` | `0x59b03c` | `0x59aedc` | No | No |  |
| `StopSpecialMissionAmbienceTrack` | `CAEAmbienceTrackManager` | `0x321310` | `0x59aee8` | No | Yes | StopSpecialMissionAmbienceTrack |
| `Reset` | `CAECollisionAudioEntity` | `0x32bd20` | `0x59aef0` | No | Yes | Reset |
| `Reset` | `CAERadioTrackManager` | `0x3227a0` | `0x59aefc` | No | Yes | Reset |
| `Reset` | `CAEAmbienceTrackManager` | `0x31e980` | `0x59af08` | No | Yes | Reset |
| `AddAudioEvent` | `CAEFrontendAudioEntity` | `0x327490` | `0x59af24` | No | Yes | AddAudioEvent |
| `AddAudioEvent` | `CAEFrontendAudioEntity` | `0x327490` | `0x59af38` | No | Yes | AddAudioEvent |
| `Reset` | `CAEFrontendAudioEntity` | `0x320ac0` | `0x59af40` | No | Yes | Reset |
| `Reset` | `CAEScriptAudioEntity` | `0x32fcf0` | `0x59af48` | No | Yes | Reset |
| `Reset` | `CAEWeaponAudioEntity` | `0x32fae0` | `0x59af54` | No | Yes | Reset |
| `StaticReset` | `CAEWeatherAudioEntity` | `0x320ad0` | `0x59af58` | No | Yes | StaticReset |
| `Reset` | `CAEPedSpeechAudioEntity` | `0x32f010` | `0x59af5c` | No | Yes | Reset |
| `Reset` | `CAEPoliceScannerAudioEntity` | `0x322e00` | `0x59af60` | No | Yes | Reset |
| `Reset` | `CAESoundManager` | `0x321350` | `0x59af70` | No | Yes | Reset |
| `Service` | `CAESoundManager` | `0x320760` | `0x59af78` | No | Yes | Service |
| `PauseManually` | `CAESoundManager` | `0x329310` | `0x59af84` | No | Yes | PauseManually |
| `IsCutsceneTrackActive` | `CAECutsceneTrackManager` | `0x3258a0` | `0x59afb0` | No | Yes | IsCutsceneTrackActive |
| `StopCutsceneTrack` | `CAECutsceneTrackManager` | `0x3198d0` | `0x59afc8` | No | Yes | StopCutsceneTrack |
| `IsCutsceneTrackActive` | `CAECutsceneTrackManager` | `0x3258a0` | `0x59afd0` | No | Yes | IsCutsceneTrackActive |
| `GetTrackPlayTime` | `CAEAudioHardware` | `0x32b9c0` | `0x59aff0` | No | Yes | GetTrackPlayTime |
| `Service` | `CAECutsceneTrackManager` | `0x31cad0` | `0x59affc` | No | Yes | Service |
| `Service` | `CAEAudioHardware` | `0x319fb0` | `0x59b004` | No | Yes | Service |
| `OS_ThreadSleep` | `—` | `0x322b90` | `0x59b00c` | No | Yes | OS_ThreadSleep |
| `IsCutsceneTrackActive` | `CAECutsceneTrackManager` | `0x3258a0` | `0x59b014` | No | Yes | IsCutsceneTrackActive |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x948250` | — | — | DATA | No | Yes |
| `0x32e34c` | CAudioEngine::Reset | CAudioEngine | COMPUTED_CALL | Yes | Yes |
| `0x877530` | — | — | INDIRECTION | No | Yes |
| `0x8cb3b0` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAudioEngine::Reset | CAudioEngine | WRITE | Yes | Yes |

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

