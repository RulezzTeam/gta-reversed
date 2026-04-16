# Function: `Shutdown`

> **Qualified Name:** `CAudioEngine::Shutdown`

| Property | Value |
| -------- | ----- |
| **Address** | `0x59b180` |
| **Signature** | `void Shutdown(CAudioEngine * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAudioEngine` |
| **Class** | `CAudioEngine` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 93 |
| **Body Range** | `0x59b180` .. `0x59b2f3` |

## Function Metadata

**Comment:**

AudioEngine.cpp:361
DWARF DIE: 93cb5b
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void Shutdown(CAudioEngine * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x59b180
 * Qualified namespace: CAudioEngine
 * Class / struct (namespace): CAudioEngine
 * Signature: void Shutdown(CAudioEngine * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: IsRadioOn @ 0x3254a0 | CAERadioTrackManager
 * CALLEE: StopRadio @ 0x3221e0 | CAERadioTrackManager
 * CALLEE: IsAmbienceTrackActive @ 0x32ff50 | CAEAmbienceTrackManager
 * CALLEE: StopAmbienceTrack @ 0x59b03c | CAudioEngine
 * CALLEE: IsCutsceneTrackActive @ 0x3258a0 | CAECutsceneTrackManager
 * CALLEE: StopCutsceneTrack @ 0x3198d0 | CAECutsceneTrackManager
 * CALLEE: Reset @ 0x32bd20 | CAECollisionAudioEntity
 * CALLEE: Reset @ 0x3227a0 | CAERadioTrackManager
 * CALLEE: AddAudioEvent @ 0x327490 | CAEFrontendAudioEntity
 * CALLEE: Reset @ 0x320ac0 | CAEFrontendAudioEntity
 * CALLEE: Reset @ 0x32fcf0 | CAEScriptAudioEntity
 * CALLEE: StaticReset @ 0x320ad0 | CAEWeatherAudioEntity
 * CALLEE: Reset @ 0x32f010 | CAEPedSpeechAudioEntity
 * CALLEE: ? @ (register, 0x4040, 8) | (global)
 * CALLEE: ~CAESound @ 0x326db0 | CAESound
 * CALLEE: operator.delete @ 0x3209a0 | <EXTERNAL>
 * CALLEE: Reset @ 0x321350 | CAESoundManager
 * CALLEE: Terminate @ 0x320850 | CAESoundManager
 * CALLEE: Terminate @ 0x31fe30 | CAEAudioHardware
 * CALLEE: operator.delete[] @ 0x31de60 | <EXTERNAL>
 * TYPE: CAudioEngine * | CAudioEngine
 * TYPE: CAEFrontendAudioEntity * | CAEFrontendAudioEntity
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: byte | byte
 * TYPE: CPhysical * | CPhysical
 * TYPE: CAEGlobalWeaponAudioEntity * | CAEGlobalWeaponAudioEntity
 */

/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* AudioEngine.cpp:361
   DWARF DIE: 93cb5b
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void Shutdown(CAudioEngine * this) */

void __thiscall CAudioEngine::Shutdown(CAudioEngine *this)

{
  CAEFrontendAudioEntity *this_00;
  Bool8 BVar1;
  byte bVar2;
  CPhysical *pCVar3;
  CAEGlobalWeaponAudioEntity *pCVar4;
  
                    /* Begin: inline Bool8 IsRadioOn(CAudioEngine * this) */
  BVar1 = CAERadioTrackManager::IsRadioOn(&AERadioTrackManager);
  if (BVar1 == '\0') {
                    /* Begin: inline Bool8 IsAmbienceTrackActive(CAudioEngine * this) */
    bVar2 = CAEAmbienceTrackManager::IsAmbienceTrackActive(&AEAmbienceTrackManager);
    if (bVar2 == 0) {
      BVar1 = CAECutsceneTrackManager::IsCutsceneTrackActive(&AECutsceneTrackManager);
      if (BVar1 != '\0') {
        CAECutsceneTrackManager::StopCutsceneTrack(&AECutsceneTrackManager);
      }
    }
    else {
      StopAmbienceTrack((CAudioEngine *)(ulong)bVar2,'\x01');
    }
  }
  else {
    CAERadioTrackManager::StopRadio(&AERadioTrackManager,(tVehicleAudioSettings *)0x0,'\x01');
  }
  CAECollisionAudioEntity::Reset(&this->m_CollisionAudioEntity);
  CAERadioTrackManager::Reset(&AERadioTrackManager);
                    /* Begin: inline void ReportFrontendAudioEvent(CAudioEngine * this, tAudioEvent
                       AudioEvent, float fVolumeOffsetdB, float fFrequencyScaling) */
  this_00 = &this->m_FrontendAudioEntity;
  CAEFrontendAudioEntity::AddAudioEvent(this_00,0x24,0.0,1.0);
                    /* Begin: inline void ReportFrontendAudioEvent(CAudioEngine * this, tAudioEvent
                       AudioEvent, float fVolumeOffsetdB, float fFrequencyScaling) */
  CAEFrontendAudioEntity::AddAudioEvent(this_00,0x23,0.0,1.0);
  CAEFrontendAudioEntity::Reset(this_00);
  CAEScriptAudioEntity::Reset(&this->m_ScriptAudioEntity);
  CAEWeatherAudioEntity::StaticReset();
  CAEPedSpeechAudioEntity::Reset();
  pCVar4 = this->m_pGlobalWeaponAudioEntity;
  if (pCVar4 != (CAEGlobalWeaponAudioEntity *)0x0) {
                    /* Begin: inline void ~CAEGlobalWeaponAudioEntity(CAEGlobalWeaponAudioEntity *
                       this) */
    pCVar3 = pCVar4->m_pGunFirePhysical;
    (pCVar4->super_CAEWeaponAudioEntity).super_CAEAudioEntity._vptr_CAEAudioEntity =
         (_func_int **)&PTR_UpdateParameters_0092f620;
    if (pCVar3 != (CPhysical *)0x0) {
      (*(pCVar3->super_CEntity).super_CPlaceable._vptr_CPlaceable[1])();
    }
                    /* Begin: inline void ~CAEAudioEntity(CAEAudioEntity * this) */
    (pCVar4->super_CAEWeaponAudioEntity).super_CAEAudioEntity._vptr_CAEAudioEntity =
         (_func_int **)&PTR_UpdateParameters_0092f590;
    CAESound::~CAESound(&(pCVar4->super_CAEWeaponAudioEntity).super_CAEAudioEntity.ScratchSound);
    operator_delete(pCVar4);
  }
  CAESoundManager::Reset(&AESoundManager);
  CAESoundManager::Terminate(&AESoundManager);
  CAEAudioHardware::Terminate(&AEAudioHardware);
  if (CAEAudioEntity::m_pAudioEventVolumes != (char *)0x0) {
    operator_delete__(CAEAudioEntity::m_pAudioEventVolumes);
  }
  CAEAudioEntity::m_pAudioEventVolumes = (char *)0x0;
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x59b19c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3254a0, 8), (unique, 0x100000e9, 8)` | Direct function call |
| 1 | `0x59b19c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x1a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 2 | `0x59b19c` | **PTRSUB** | `(unique, 0x100000e9, 8)` | `(const, 0x0, 8), (const, 0x984eb0, 8)` | Pointer subtraction or struct field offset access |
| 3 | `0x59b1a4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 4 | `0x59b1a4` | **CBRANCH** | `` | `(ram, 0x59b1c0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 5 | `0x59b1b8` | **CALL** | `` | `(ram, 0x3221e0, 8), (unique, 0x100000f1, 8), (const, 0x0, 8), (const,...` | Direct function call |
| 6 | `0x59b1b8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x25, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 7 | `0x59b1b8` | **PTRSUB** | `(unique, 0x100000f1, 8)` | `(const, 0x0, 8), (const, 0x984eb0, 8)` | Pointer subtraction or struct field offset access |
| 8 | `0x59b1bc` | **BRANCH** | `` | `(ram, 0x59b200, 1)` | Unconditional jump to target address |
| 9 | `0x59b1c8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32ff50, 8), (unique, 0x100000d1, 8)` | Direct function call |
| 10 | `0x59b1c8` | **INT_ZEXT** | `(unique, 0x100001b9, 8)` | `(register, 0x4000, 1)` | Zero-extend integer to a larger bit-width |
| 11 | `0x59b1c8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xcc, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 12 | `0x59b1c8` | **PTRSUB** | `(unique, 0x100000d1, 8)` | `(const, 0x0, 8), (const, 0x96797c, 8)` | Pointer subtraction or struct field offset access |
| 13 | `0x59b1c8` | **CAST** | `(register, 0x4000, 8)` | `(unique, 0x100001b9, 8)` | Type cast without changing bit representation |
| 14 | `0x59b1d0` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 15 | `0x59b1d0` | **CBRANCH** | `` | `(ram, 0x59b1e0, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 16 | `0x59b1d8` | **CALL** | `` | `(ram, 0x59b03c, 8), (register, 0x4000, 8), (const, 0x1, 1)` | Direct function call |
| 17 | `0x59b1d8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xd3, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x59b1dc` | **BRANCH** | `` | `(ram, 0x59b200, 1)` | Unconditional jump to target address |
| 19 | `0x59b1e8` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x3258a0, 8), (unique, 0x100000d9, 8)` | Direct function call |
| 20 | `0x59b1e8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xd9, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 21 | `0x59b1e8` | **PTRSUB** | `(unique, 0x100000d9, 8)` | `(const, 0x0, 8), (const, 0x968898, 8)` | Pointer subtraction or struct field offset access |
| 22 | `0x59b1f0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 23 | `0x59b1f0` | **CBRANCH** | `` | `(ram, 0x59b200, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 24 | `0x59b1fc` | **CALL** | `` | `(ram, 0x3198d0, 8), (unique, 0x100000e1, 8)` | Direct function call |
| 25 | `0x59b1fc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xe2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 26 | `0x59b1fc` | **PTRSUB** | `(unique, 0x100000e1, 8)` | `(const, 0x0, 8), (const, 0x968898, 8)` | Pointer subtraction or struct field offset access |
| 27 | `0x59b200` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd...` | SSA phi-node: merge values from multiple control-flow paths |
| 28 | `0x59b200` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x5a8, 8)` | Pointer subtraction or struct field offset access |
| 29 | `0x59b204` | **CALL** | `` | `(ram, 0x32bd20, 8), (unique, 0x23700, 8)` | Direct function call |
| 30 | `0x59b204` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x2f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x59b210` | **CALL** | `` | `(ram, 0x3227a0, 8), (unique, 0x100000f9, 8)` | Direct function call |
| 32 | `0x59b210` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x34, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x59b210` | **PTRSUB** | `(unique, 0x100000f9, 8)` | `(const, 0x0, 8), (const, 0x984eb0, 8)` | Pointer subtraction or struct field offset access |
| 34 | `0x59b214` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x59b22c` | **CALL** | `` | `(ram, 0x327490, 8), (unique, 0x23700, 8), (const, 0x24, 4), (const, 0...` | Direct function call |
| 36 | `0x59b22c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x4d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 37 | `0x59b240` | **CALL** | `` | `(ram, 0x327490, 8), (unique, 0x23700, 8), (const, 0x23, 4), (const, 0...` | Direct function call |
| 38 | `0x59b240` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x5a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 39 | `0x59b248` | **CALL** | `` | `(ram, 0x320ac0, 8), (unique, 0x23700, 8)` | Direct function call |
| 40 | `0x59b248` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x5d, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x59b24c` | **PTRSUB** | `(unique, 0x23700, 8)` | `(register, 0x4000, 8), (const, 0x300, 8)` | Pointer subtraction or struct field offset access |
| 42 | `0x59b250` | **CALL** | `` | `(ram, 0x32fcf0, 8), (unique, 0x23700, 8)` | Direct function call |
| 43 | `0x59b250` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x66, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x59b254` | **CALL** | `` | `(ram, 0x320ad0, 8)` | Direct function call |
| 45 | `0x59b254` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x68, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x59b258` | **CALL** | `` | `(ram, 0x32f010, 8)` | Direct function call |
| 47 | `0x59b258` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x6a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 48 | `0x59b25c` | **LOAD** | `(register, 0x4098, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 49 | `0x59b25c` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4000, 8), (const, 0x2d48, 8)` | Pointer subtraction or struct field offset access |
| 50 | `0x59b260` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 51 | `0x59b260` | **CBRANCH** | `` | `(ram, 0x59b2a8, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 52 | `0x59b268` | **LOAD** | `(register, 0x4000, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 53 | `0x59b268` | **PTRSUB** | `(unique, 0xc200, 8)` | `(register, 0x4098, 8), (const, 0xb8, 8)` | Pointer subtraction or struct field offset access |
| 54 | `0x59b274` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x10000191, 8), (unique, 0x100001c1, 8)` | Store value to memory address |
| 55 | `0x59b274` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x7c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 56 | `0x59b274` | **PTRSUB** | `(unique, 0x100000c9, 8)` | `(const, 0x0, 8), (const, 0x92f620, 8)` | Pointer subtraction or struct field offset access |
| 57 | `0x59b274` | **PTRSUB** | `(unique, 0x10000141, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 58 | `0x59b274` | **PTRSUB** | `(unique, 0x10000169, 8)` | `(unique, 0x10000141, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 59 | `0x59b274` | **PTRSUB** | `(unique, 0x10000191, 8)` | `(unique, 0x10000169, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 60 | `0x59b274` | **CAST** | `(unique, 0x100001c1, 8)` | `(unique, 0x100000c9, 8)` | Type cast without changing bit representation |
| 61 | `0x59b278` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 62 | `0x59b278` | **CBRANCH** | `` | `(ram, 0x59b288, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 63 | `0x59b27c` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0x10000199, 8)` | Load value from memory address |
| 64 | `0x59b27c` | **PTRSUB** | `(unique, 0x10000149, 8)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 65 | `0x59b27c` | **PTRSUB** | `(unique, 0x10000171, 8)` | `(unique, 0x10000149, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 66 | `0x59b27c` | **PTRSUB** | `(unique, 0x10000199, 8)` | `(unique, 0x10000171, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x59b280` | **LOAD** | `(register, 0x4040, 8)` | `(const, 0x1b1, 4), (unique, 0xc200, 8)` | Load value from memory address |
| 68 | `0x59b280` | **PTRADD** | `(unique, 0xc200, 8)` | `(register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)` | Pointer arithmetic with element-size scaling |
| 69 | `0x59b284` | **CALLIND** | `` | `(register, 0x4040, 8)` | Indirect (virtual/computed) function call |
| 70 | `0x59b284` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x85, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x59b288` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 72 | `0x59b298` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x100001a1, 8), (unique, 0x100001c9, 8)` | Store value to memory address |
| 73 | `0x59b298` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x94, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 74 | `0x59b298` | **PTRSUB** | `(unique, 0x100000c1, 8)` | `(const, 0x0, 8), (const, 0x92f590, 8)` | Pointer subtraction or struct field offset access |
| 75 | `0x59b298` | **PTRSUB** | `(unique, 0x10000151, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 76 | `0x59b298` | **PTRSUB** | `(unique, 0x10000161, 8)` | `(register, 0x4098, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 77 | `0x59b298` | **PTRSUB** | `(unique, 0x10000179, 8)` | `(unique, 0x10000161, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 78 | `0x59b298` | **PTRSUB** | `(unique, 0x10000181, 8)` | `(unique, 0x10000151, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 79 | `0x59b298` | **PTRSUB** | `(unique, 0x100001a1, 8)` | `(unique, 0x10000179, 8), (const, 0x0, 8)` | Pointer subtraction or struct field offset access |
| 80 | `0x59b298` | **PTRSUB** | `(register, 0x4000, 8)` | `(unique, 0x10000181, 8), (const, 0x10, 8)` | Pointer subtraction or struct field offset access |
| 81 | `0x59b298` | **CAST** | `(unique, 0x100001c9, 8)` | `(unique, 0x100000c1, 8)` | Type cast without changing bit representation |
| 82 | `0x59b29c` | **CALL** | `` | `(ram, 0x326db0, 8), (register, 0x4000, 8)` | Direct function call |
| 83 | `0x59b29c` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x96, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x59b2a4` | **CALL** | `` | `(ram, 0x3209a0, 8), (register, 0x4098, 8)` | Direct function call |
| 85 | `0x59b2a4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x99, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x59b2a8` | **MULTIEQUAL** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (ram, 0xd55b70, 8)` | SSA phi-node: merge values from multiple control-flow paths |
| 87 | `0x59b2b4` | **CALL** | `` | `(ram, 0x321350, 8), (unique, 0x10000109, 8)` | Direct function call |
| 88 | `0x59b2b4` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0x9f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 89 | `0x59b2b4` | **PTRSUB** | `(unique, 0x10000109, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x59b2bc` | **CALL** | `` | `(ram, 0x320850, 8), (unique, 0x10000111, 8)` | Direct function call |
| 91 | `0x59b2bc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xa2, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 92 | `0x59b2bc` | **PTRSUB** | `(unique, 0x10000111, 8)` | `(const, 0x0, 8), (const, 0xcac900, 8)` | Pointer subtraction or struct field offset access |
| 93 | `0x59b2c8` | **CALL** | `` | `(ram, 0x31fe30, 8), (unique, 0x10000101, 8)` | Direct function call |
| 94 | `0x59b2c8` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xa7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 95 | `0x59b2c8` | **PTRSUB** | `(unique, 0x10000101, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 96 | `0x59b2d8` | **INT_NOTEQUAL** | `(unique, 0x31600, 1)` | `(ram, 0xd55b70, 8), (const, 0x0, 8)` | Integer inequality comparison (!=) |
| 97 | `0x59b2d8` | **CBRANCH** | `` | `(ram, 0x59b2e0, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 98 | `0x59b2dc` | **CALL** | `` | `(ram, 0x31de60, 8), (ram, 0xd55b70, 8)` | Direct function call |
| 99 | `0x59b2dc` | **INDIRECT** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8), (const, 0xb0, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x59b2e0` | **COPY** | `(ram, 0xd55b70, 8)` | `(const, 0x0, 8)` | Direct copy/assignment of a value |
| 101 | `0x59b2f0` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 102 | `0x59b2f0` | **COPY** | `(ram, 0xd55b70, 8)` | `(ram, 0xd55b70, 8)` | Direct copy/assignment of a value |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| PTRSUB | Pointer subtraction or struct field offset access |
| INT_EQUAL | Integer equality comparison (==) |
| CBRANCH | Conditional branch based on boolean condition |
| BRANCH | Unconditional jump to target address |
| INT_ZEXT | Zero-extend integer to a larger bit-width |
| CAST | Type cast without changing bit representation |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| LOAD | Load value from memory address |
| STORE | Store value to memory address |
| PTRADD | Pointer arithmetic with element-size scaling |
| CALLIND | Indirect (virtual/computed) function call |
| COPY | Direct copy/assignment of a value |
| RETURN | Return from current function |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| this | (register, 0x4000, 8) | ? | — | 1017 | 1020 | 3 |
| this_00 | (unique, 0x23700, 8) | ? | — | 77 | 1018 | 941 |
| BVar1 | (register, 0x4000, 1) | ? | — | 26 | 29 | 3 |
| BVar1 | (register, 0x4000, 1) | ? | — | 217 | 220 | 3 |
| bVar2 | (register, 0x4000, 1) | ? | — | 204 | 424 | 220 |
| pCVar3 | (register, 0x4000, 8) | ? | — | 113 | 1023 | 910 |
| pCVar4 | (register, 0x4098, 8) | ? | — | 108 | 1026 | 918 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAudioEngine * | 1 |

### SSA Def-Use Graph

Nodes: 7 | Edges: 25

## Decompiler AST

Nodes: 220 | Edges: 219

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x59b180 | — |
| block_1 | BlockNode | B1 | 0x59b1c0 | — |
| block_2 | BlockNode | B2 | 0x59b1e0 | — |
| block_3 | BlockNode | B3 | 0x59b1f4 | — |
| block_4 | BlockNode | B4 | 0x59b1d4 | — |
| block_5 | BlockNode | B5 | 0x59b1a8 | — |
| block_6 | BlockNode | B6 | 0x59b200 | — |
| block_7 | BlockNode | B7 | 0x59b264 | — |
| block_8 | BlockNode | B8 | 0x59b27c | — |
| block_9 | BlockNode | B9 | 0x59b288 | — |
| block_10 | BlockNode | B10 | 0x59b2a8 | — |
| block_11 | BlockNode | B11 | 0x59b2dc | — |
| block_12 | BlockNode | B12 | 0x59b2e0 | — |
| stmt_0 | StmtNode | call | 0x59b19c | 0 |
| expr_1 | ExprNode | (register, 0x4000, 1) (ram, 0x3254a0, 8), (unique, 0x100000e9, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x59b19c | 1 |
| expr_3 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x1a, 4) | — | — |
| stmt_4 | StmtNode | assignment | 0x59b19c | 2 |
| expr_5 | ExprNode | (unique, 0x100000e9, 8) (const, 0x0, 8), (const, 0x984eb0, 8) | — | — |
| stmt_6 | StmtNode | assignment | 0x59b1a4 | 3 |
| expr_7 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_8 | StmtNode | branch | 0x59b1a4 | 4 |
| expr_9 | ExprNode | None (ram, 0x59b1c0, 1), (unique, 0x31500, 1) | — | — |
| stmt_10 | StmtNode | call | 0x59b1b8 | 5 |
| expr_11 | ExprNode | None (ram, 0x3221e0, 8), (unique, 0x100000f1, 8), (const, 0x0, 8), (const, 0x... | — | — |
| stmt_12 | StmtNode | assignment | 0x59b1b8 | 6 |
| expr_13 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x25, 4) | — | — |
| stmt_14 | StmtNode | assignment | 0x59b1b8 | 7 |
| expr_15 | ExprNode | (unique, 0x100000f1, 8) (const, 0x0, 8), (const, 0x984eb0, 8) | — | — |
| stmt_16 | StmtNode | branch | 0x59b1bc | 8 |
| expr_17 | ExprNode | None (ram, 0x59b200, 1) | — | — |
| stmt_18 | StmtNode | call | 0x59b1c8 | 9 |
| expr_19 | ExprNode | (register, 0x4000, 1) (ram, 0x32ff50, 8), (unique, 0x100000d1, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x59b1c8 | 10 |
| expr_21 | ExprNode | (unique, 0x100001b9, 8) (register, 0x4000, 1) | — | — |
| stmt_22 | StmtNode | assignment | 0x59b1c8 | 11 |
| expr_23 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xcc, 4) | — | — |
| stmt_24 | StmtNode | assignment | 0x59b1c8 | 12 |
| expr_25 | ExprNode | (unique, 0x100000d1, 8) (const, 0x0, 8), (const, 0x96797c, 8) | — | — |
| stmt_26 | StmtNode | assignment | 0x59b1c8 | 13 |
| expr_27 | ExprNode | (register, 0x4000, 8) (unique, 0x100001b9, 8) | — | — |
| stmt_28 | StmtNode | assignment | 0x59b1d0 | 14 |
| expr_29 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_30 | StmtNode | branch | 0x59b1d0 | 15 |
| expr_31 | ExprNode | None (ram, 0x59b1e0, 1), (unique, 0x31500, 1) | — | — |
| stmt_32 | StmtNode | call | 0x59b1d8 | 16 |
| expr_33 | ExprNode | None (ram, 0x59b03c, 8), (register, 0x4000, 8), (const, 0x1, 1) | — | — |
| stmt_34 | StmtNode | assignment | 0x59b1d8 | 17 |
| expr_35 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xd3, 4) | — | — |
| stmt_36 | StmtNode | branch | 0x59b1dc | 18 |
| expr_37 | ExprNode | None (ram, 0x59b200, 1) | — | — |
| stmt_38 | StmtNode | call | 0x59b1e8 | 19 |
| expr_39 | ExprNode | (register, 0x4000, 1) (ram, 0x3258a0, 8), (unique, 0x100000d9, 8) | — | — |
| stmt_40 | StmtNode | assignment | 0x59b1e8 | 20 |
| expr_41 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xd9, 4) | — | — |
| stmt_42 | StmtNode | assignment | 0x59b1e8 | 21 |
| expr_43 | ExprNode | (unique, 0x100000d9, 8) (const, 0x0, 8), (const, 0x968898, 8) | — | — |
| stmt_44 | StmtNode | assignment | 0x59b1f0 | 22 |
| expr_45 | ExprNode | (unique, 0x31500, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x59b1f0 | 23 |
| expr_47 | ExprNode | None (ram, 0x59b200, 1), (unique, 0x31500, 1) | — | — |
| stmt_48 | StmtNode | call | 0x59b1fc | 24 |
| expr_49 | ExprNode | None (ram, 0x3198d0, 8), (unique, 0x100000e1, 8) | — | — |
| stmt_50 | StmtNode | assignment | 0x59b1fc | 25 |
| expr_51 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xe2, 4) | — | — |
| stmt_52 | StmtNode | assignment | 0x59b1fc | 26 |
| expr_53 | ExprNode | (unique, 0x100000e1, 8) (const, 0x0, 8), (const, 0x968898, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x59b200 | 27 |
| expr_55 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)... | — | — |
| stmt_56 | StmtNode | assignment | 0x59b200 | 28 |
| expr_57 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x5a8, 8) | — | — |
| stmt_58 | StmtNode | call | 0x59b204 | 29 |
| expr_59 | ExprNode | None (ram, 0x32bd20, 8), (unique, 0x23700, 8) | — | — |
| stmt_60 | StmtNode | assignment | 0x59b204 | 30 |
| expr_61 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x2f, 4) | — | — |
| stmt_62 | StmtNode | call | 0x59b210 | 31 |
| expr_63 | ExprNode | None (ram, 0x3227a0, 8), (unique, 0x100000f9, 8) | — | — |
| stmt_64 | StmtNode | assignment | 0x59b210 | 32 |
| expr_65 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x34, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x59b210 | 33 |
| expr_67 | ExprNode | (unique, 0x100000f9, 8) (const, 0x0, 8), (const, 0x984eb0, 8) | — | — |
| stmt_68 | StmtNode | assignment | 0x59b214 | 34 |
| expr_69 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0xb8, 8) | — | — |
| stmt_70 | StmtNode | call | 0x59b22c | 35 |
| expr_71 | ExprNode | None (ram, 0x327490, 8), (unique, 0x23700, 8), (const, 0x24, 4), (const, 0x0,... | — | — |
| stmt_72 | StmtNode | assignment | 0x59b22c | 36 |
| expr_73 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x4d, 4) | — | — |
| stmt_74 | StmtNode | call | 0x59b240 | 37 |
| expr_75 | ExprNode | None (ram, 0x327490, 8), (unique, 0x23700, 8), (const, 0x23, 4), (const, 0x0,... | — | — |
| stmt_76 | StmtNode | assignment | 0x59b240 | 38 |
| expr_77 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x5a, 4) | — | — |
| stmt_78 | StmtNode | call | 0x59b248 | 39 |
| expr_79 | ExprNode | None (ram, 0x320ac0, 8), (unique, 0x23700, 8) | — | — |
| stmt_80 | StmtNode | assignment | 0x59b248 | 40 |
| expr_81 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x5d, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x59b24c | 41 |
| expr_83 | ExprNode | (unique, 0x23700, 8) (register, 0x4000, 8), (const, 0x300, 8) | — | — |
| stmt_84 | StmtNode | call | 0x59b250 | 42 |
| expr_85 | ExprNode | None (ram, 0x32fcf0, 8), (unique, 0x23700, 8) | — | — |
| stmt_86 | StmtNode | assignment | 0x59b250 | 43 |
| expr_87 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x66, 4) | — | — |
| stmt_88 | StmtNode | call | 0x59b254 | 44 |
| expr_89 | ExprNode | None (ram, 0x320ad0, 8) | — | — |
| stmt_90 | StmtNode | assignment | 0x59b254 | 45 |
| expr_91 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x68, 4) | — | — |
| stmt_92 | StmtNode | call | 0x59b258 | 46 |
| expr_93 | ExprNode | None (ram, 0x32f010, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x59b258 | 47 |
| expr_95 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x6a, 4) | — | — |
| stmt_96 | StmtNode | load | 0x59b25c | 48 |
| expr_97 | ExprNode | (register, 0x4098, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_98 | StmtNode | assignment | 0x59b25c | 49 |
| expr_99 | ExprNode | (unique, 0xc200, 8) (register, 0x4000, 8), (const, 0x2d48, 8) | — | — |
| stmt_100 | StmtNode | assignment | 0x59b260 | 50 |
| expr_101 | ExprNode | (unique, 0x31600, 1) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_102 | StmtNode | branch | 0x59b260 | 51 |
| expr_103 | ExprNode | None (ram, 0x59b2a8, 1), (unique, 0x31600, 1) | — | — |
| stmt_104 | StmtNode | load | 0x59b268 | 52 |
| expr_105 | ExprNode | (register, 0x4000, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_106 | StmtNode | assignment | 0x59b268 | 53 |
| expr_107 | ExprNode | (unique, 0xc200, 8) (register, 0x4098, 8), (const, 0xb8, 8) | — | — |
| stmt_108 | StmtNode | store | 0x59b274 | 54 |
| expr_109 | ExprNode | None (const, 0x1b1, 4), (unique, 0x10000191, 8), (unique, 0x100001c1, 8) | — | — |
| stmt_110 | StmtNode | assignment | 0x59b274 | 55 |
| expr_111 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x7c, 4) | — | — |
| stmt_112 | StmtNode | assignment | 0x59b274 | 56 |
| expr_113 | ExprNode | (unique, 0x100000c9, 8) (const, 0x0, 8), (const, 0x92f620, 8) | — | — |
| stmt_114 | StmtNode | assignment | 0x59b274 | 57 |
| expr_115 | ExprNode | (unique, 0x10000141, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_116 | StmtNode | assignment | 0x59b274 | 58 |
| expr_117 | ExprNode | (unique, 0x10000169, 8) (unique, 0x10000141, 8), (const, 0x0, 8) | — | — |
| stmt_118 | StmtNode | assignment | 0x59b274 | 59 |
| expr_119 | ExprNode | (unique, 0x10000191, 8) (unique, 0x10000169, 8), (const, 0x0, 8) | — | — |
| stmt_120 | StmtNode | assignment | 0x59b274 | 60 |
| expr_121 | ExprNode | (unique, 0x100001c1, 8) (unique, 0x100000c9, 8) | — | — |
| stmt_122 | StmtNode | assignment | 0x59b278 | 61 |
| expr_123 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_124 | StmtNode | branch | 0x59b278 | 62 |
| expr_125 | ExprNode | None (ram, 0x59b288, 1), (unique, 0x31600, 1) | — | — |
| stmt_126 | StmtNode | load | 0x59b27c | 63 |
| expr_127 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0x10000199, 8) | — | — |
| stmt_128 | StmtNode | assignment | 0x59b27c | 64 |
| expr_129 | ExprNode | (unique, 0x10000149, 8) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_130 | StmtNode | assignment | 0x59b27c | 65 |
| expr_131 | ExprNode | (unique, 0x10000171, 8) (unique, 0x10000149, 8), (const, 0x0, 8) | — | — |
| stmt_132 | StmtNode | assignment | 0x59b27c | 66 |
| expr_133 | ExprNode | (unique, 0x10000199, 8) (unique, 0x10000171, 8), (const, 0x0, 8) | — | — |
| stmt_134 | StmtNode | load | 0x59b280 | 67 |
| expr_135 | ExprNode | (register, 0x4040, 8) (const, 0x1b1, 4), (unique, 0xc200, 8) | — | — |
| stmt_136 | StmtNode | assignment | 0x59b280 | 68 |
| expr_137 | ExprNode | (unique, 0xc200, 8) (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | — | — |
| stmt_138 | StmtNode | call | 0x59b284 | 69 |
| expr_139 | ExprNode | None (register, 0x4040, 8) | — | — |
| stmt_140 | StmtNode | assignment | 0x59b284 | 70 |
| expr_141 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x85, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x59b288 | 71 |
| expr_143 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | — | — |
| stmt_144 | StmtNode | store | 0x59b298 | 72 |
| expr_145 | ExprNode | None (const, 0x1b1, 4), (unique, 0x100001a1, 8), (unique, 0x100001c9, 8) | — | — |
| stmt_146 | StmtNode | assignment | 0x59b298 | 73 |
| expr_147 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x94, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x59b298 | 74 |
| expr_149 | ExprNode | (unique, 0x100000c1, 8) (const, 0x0, 8), (const, 0x92f590, 8) | — | — |
| stmt_150 | StmtNode | assignment | 0x59b298 | 75 |
| expr_151 | ExprNode | (unique, 0x10000151, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_152 | StmtNode | assignment | 0x59b298 | 76 |
| expr_153 | ExprNode | (unique, 0x10000161, 8) (register, 0x4098, 8), (const, 0x0, 8) | — | — |
| stmt_154 | StmtNode | assignment | 0x59b298 | 77 |
| expr_155 | ExprNode | (unique, 0x10000179, 8) (unique, 0x10000161, 8), (const, 0x0, 8) | — | — |
| stmt_156 | StmtNode | assignment | 0x59b298 | 78 |
| expr_157 | ExprNode | (unique, 0x10000181, 8) (unique, 0x10000151, 8), (const, 0x0, 8) | — | — |
| stmt_158 | StmtNode | assignment | 0x59b298 | 79 |
| expr_159 | ExprNode | (unique, 0x100001a1, 8) (unique, 0x10000179, 8), (const, 0x0, 8) | — | — |
| stmt_160 | StmtNode | assignment | 0x59b298 | 80 |
| expr_161 | ExprNode | (register, 0x4000, 8) (unique, 0x10000181, 8), (const, 0x10, 8) | — | — |
| stmt_162 | StmtNode | assignment | 0x59b298 | 81 |
| expr_163 | ExprNode | (unique, 0x100001c9, 8) (unique, 0x100000c1, 8) | — | — |
| stmt_164 | StmtNode | call | 0x59b29c | 82 |
| expr_165 | ExprNode | None (ram, 0x326db0, 8), (register, 0x4000, 8) | — | — |
| stmt_166 | StmtNode | assignment | 0x59b29c | 83 |
| expr_167 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x96, 4) | — | — |
| stmt_168 | StmtNode | call | 0x59b2a4 | 84 |
| expr_169 | ExprNode | None (ram, 0x3209a0, 8), (register, 0x4098, 8) | — | — |
| stmt_170 | StmtNode | assignment | 0x59b2a4 | 85 |
| expr_171 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x99, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x59b2a8 | 86 |
| expr_173 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | — | — |
| stmt_174 | StmtNode | call | 0x59b2b4 | 87 |
| expr_175 | ExprNode | None (ram, 0x321350, 8), (unique, 0x10000109, 8) | — | — |
| stmt_176 | StmtNode | assignment | 0x59b2b4 | 88 |
| expr_177 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0x9f, 4) | — | — |
| stmt_178 | StmtNode | assignment | 0x59b2b4 | 89 |
| expr_179 | ExprNode | (unique, 0x10000109, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_180 | StmtNode | call | 0x59b2bc | 90 |
| expr_181 | ExprNode | None (ram, 0x320850, 8), (unique, 0x10000111, 8) | — | — |
| stmt_182 | StmtNode | assignment | 0x59b2bc | 91 |
| expr_183 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xa2, 4) | — | — |
| stmt_184 | StmtNode | assignment | 0x59b2bc | 92 |
| expr_185 | ExprNode | (unique, 0x10000111, 8) (const, 0x0, 8), (const, 0xcac900, 8) | — | — |
| stmt_186 | StmtNode | call | 0x59b2c8 | 93 |
| expr_187 | ExprNode | None (ram, 0x31fe30, 8), (unique, 0x10000101, 8) | — | — |
| stmt_188 | StmtNode | assignment | 0x59b2c8 | 94 |
| expr_189 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xa7, 4) | — | — |
| stmt_190 | StmtNode | assignment | 0x59b2c8 | 95 |
| expr_191 | ExprNode | (unique, 0x10000101, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_192 | StmtNode | assignment | 0x59b2d8 | 96 |
| expr_193 | ExprNode | (unique, 0x31600, 1) (ram, 0xd55b70, 8), (const, 0x0, 8) | — | — |
| stmt_194 | StmtNode | branch | 0x59b2d8 | 97 |
| expr_195 | ExprNode | None (ram, 0x59b2e0, 1), (unique, 0x31600, 1) | — | — |
| stmt_196 | StmtNode | call | 0x59b2dc | 98 |
| expr_197 | ExprNode | None (ram, 0x31de60, 8), (ram, 0xd55b70, 8) | — | — |
| stmt_198 | StmtNode | assignment | 0x59b2dc | 99 |
| expr_199 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8), (const, 0xb0, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x59b2e0 | 100 |
| expr_201 | ExprNode | (ram, 0xd55b70, 8) (const, 0x0, 8) | — | — |
| stmt_202 | StmtNode | return | 0x59b2f0 | 101 |
| expr_203 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x59b2f0 | 102 |
| expr_205 | ExprNode | (ram, 0xd55b70, 8) (ram, 0xd55b70, 8) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x59b19c | (register, 0x4000, 1) = (ram, 0x3254a0, 8)((unique, 0x100000e9, 8)) | (register, 0x4000, 1) | (ram, 0x3254a0, 8), (unique, 0x100000e9, 8) | inferred |
| 1 | 0x59b19c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x1a, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x1a, 4) | inferred |
| 2 | 0x59b19c | (unique, 0x100000e9, 8) = ptrsub((const, 0x0, 8), (const, 0x984eb0, 8)) | (unique, 0x100000e9, 8) | (const, 0x0, 8), (const, 0x984eb0, 8) | inferred |
| 3 | 0x59b1a4 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 4 | 0x59b1a4 | if ((unique, 0x31500, 1)) goto (ram, 0x59b1c0, 1) |  | (ram, 0x59b1c0, 1), (unique, 0x31500, 1) | inferred |
| 5 | 0x59b1b8 | (ram, 0x3221e0, 8)((unique, 0x100000f1, 8), (const, 0x0, 8), (const, 0x1, 1)) |  | (ram, 0x3221e0, 8), (unique, 0x100000f1, 8), (const, 0x0, 8), (cons... | inferred |
| 6 | 0x59b1b8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x25, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x25, 4) | inferred |
| 7 | 0x59b1b8 | (unique, 0x100000f1, 8) = ptrsub((const, 0x0, 8), (const, 0x984eb0, 8)) | (unique, 0x100000f1, 8) | (const, 0x0, 8), (const, 0x984eb0, 8) | inferred |
| 8 | 0x59b1bc | branch((ram, 0x59b200, 1)) |  | (ram, 0x59b200, 1) | inferred |
| 9 | 0x59b1c8 | (register, 0x4000, 1) = (ram, 0x32ff50, 8)((unique, 0x100000d1, 8)) | (register, 0x4000, 1) | (ram, 0x32ff50, 8), (unique, 0x100000d1, 8) | inferred |
| 10 | 0x59b1c8 | (unique, 0x100001b9, 8) = int_zext((register, 0x4000, 1)) | (unique, 0x100001b9, 8) | (register, 0x4000, 1) | inferred |
| 11 | 0x59b1c8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xcc, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xcc, 4) | inferred |
| 12 | 0x59b1c8 | (unique, 0x100000d1, 8) = ptrsub((const, 0x0, 8), (const, 0x96797c, 8)) | (unique, 0x100000d1, 8) | (const, 0x0, 8), (const, 0x96797c, 8) | inferred |
| 13 | 0x59b1c8 | (register, 0x4000, 8) = cast((unique, 0x100001b9, 8)) | (register, 0x4000, 8) | (unique, 0x100001b9, 8) | inferred |
| 14 | 0x59b1d0 | (unique, 0x31500, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 15 | 0x59b1d0 | if ((unique, 0x31500, 1)) goto (ram, 0x59b1e0, 1) |  | (ram, 0x59b1e0, 1), (unique, 0x31500, 1) | inferred |
| 16 | 0x59b1d8 | (ram, 0x59b03c, 8)((register, 0x4000, 8), (const, 0x1, 1)) |  | (ram, 0x59b03c, 8), (register, 0x4000, 8), (const, 0x1, 1) | inferred |
| 17 | 0x59b1d8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xd3, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xd3, 4) | inferred |
| 18 | 0x59b1dc | branch((ram, 0x59b200, 1)) |  | (ram, 0x59b200, 1) | inferred |
| 19 | 0x59b1e8 | (register, 0x4000, 1) = (ram, 0x3258a0, 8)((unique, 0x100000d9, 8)) | (register, 0x4000, 1) | (ram, 0x3258a0, 8), (unique, 0x100000d9, 8) | inferred |
| 20 | 0x59b1e8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xd9, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xd9, 4) | inferred |
| 21 | 0x59b1e8 | (unique, 0x100000d9, 8) = ptrsub((const, 0x0, 8), (const, 0x968898, 8)) | (unique, 0x100000d9, 8) | (const, 0x0, 8), (const, 0x968898, 8) | inferred |
| 22 | 0x59b1f0 | (unique, 0x31500, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 23 | 0x59b1f0 | if ((unique, 0x31500, 1)) goto (ram, 0x59b200, 1) |  | (ram, 0x59b200, 1), (unique, 0x31500, 1) | inferred |
| 24 | 0x59b1fc | (ram, 0x3198d0, 8)((unique, 0x100000e1, 8)) |  | (ram, 0x3198d0, 8), (unique, 0x100000e1, 8) | inferred |
| 25 | 0x59b1fc | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xe2, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xe2, 4) | inferred |
| 26 | 0x59b1fc | (unique, 0x100000e1, 8) = ptrsub((const, 0x0, 8), (const, 0x968898, 8)) | (unique, 0x100000e1, 8) | (const, 0x0, 8), (const, 0x968898, 8) | inferred |
| 27 | 0x59b200 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0xd55b70, 8), (ram, 0... | inferred |
| 28 | 0x59b200 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x5a8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x5a8, 8) | inferred |
| 29 | 0x59b204 | (ram, 0x32bd20, 8)((unique, 0x23700, 8)) |  | (ram, 0x32bd20, 8), (unique, 0x23700, 8) | inferred |
| 30 | 0x59b204 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x2f, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x2f, 4) | inferred |
| 31 | 0x59b210 | (ram, 0x3227a0, 8)((unique, 0x100000f9, 8)) |  | (ram, 0x3227a0, 8), (unique, 0x100000f9, 8) | inferred |
| 32 | 0x59b210 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x34, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x34, 4) | inferred |
| 33 | 0x59b210 | (unique, 0x100000f9, 8) = ptrsub((const, 0x0, 8), (const, 0x984eb0, 8)) | (unique, 0x100000f9, 8) | (const, 0x0, 8), (const, 0x984eb0, 8) | inferred |
| 34 | 0x59b214 | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0xb8, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0xb8, 8) | inferred |
| 35 | 0x59b22c | (ram, 0x327490, 8)((unique, 0x23700, 8), (const, 0x24, 4), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x327490, 8), (unique, 0x23700, 8), (const, 0x24, 4), (const,... | inferred |
| 36 | 0x59b22c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x4d, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x4d, 4) | inferred |
| 37 | 0x59b240 | (ram, 0x327490, 8)((unique, 0x23700, 8), (const, 0x23, 4), (const, 0x0, 4), (const, 0x3f800000, 4)) |  | (ram, 0x327490, 8), (unique, 0x23700, 8), (const, 0x23, 4), (const,... | inferred |
| 38 | 0x59b240 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x5a, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x5a, 4) | inferred |
| 39 | 0x59b248 | (ram, 0x320ac0, 8)((unique, 0x23700, 8)) |  | (ram, 0x320ac0, 8), (unique, 0x23700, 8) | inferred |
| 40 | 0x59b248 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x5d, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x5d, 4) | inferred |
| 41 | 0x59b24c | (unique, 0x23700, 8) = ptrsub((register, 0x4000, 8), (const, 0x300, 8)) | (unique, 0x23700, 8) | (register, 0x4000, 8), (const, 0x300, 8) | inferred |
| 42 | 0x59b250 | (ram, 0x32fcf0, 8)((unique, 0x23700, 8)) |  | (ram, 0x32fcf0, 8), (unique, 0x23700, 8) | inferred |
| 43 | 0x59b250 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x66, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x66, 4) | inferred |
| 44 | 0x59b254 | (ram, 0x320ad0, 8)() |  | (ram, 0x320ad0, 8) | inferred |
| 45 | 0x59b254 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x68, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x68, 4) | inferred |
| 46 | 0x59b258 | (ram, 0x32f010, 8)() |  | (ram, 0x32f010, 8) | inferred |
| 47 | 0x59b258 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x6a, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x6a, 4) | inferred |
| 48 | 0x59b25c | (register, 0x4098, 8) = *((const, 0x1b1, 4)) | (register, 0x4098, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 49 | 0x59b25c | (unique, 0xc200, 8) = ptrsub((register, 0x4000, 8), (const, 0x2d48, 8)) | (unique, 0xc200, 8) | (register, 0x4000, 8), (const, 0x2d48, 8) | inferred |
| 50 | 0x59b260 | (unique, 0x31600, 1) = int_notequal((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 51 | 0x59b260 | if ((unique, 0x31600, 1)) goto (ram, 0x59b2a8, 1) |  | (ram, 0x59b2a8, 1), (unique, 0x31600, 1) | inferred |
| 52 | 0x59b268 | (register, 0x4000, 8) = *((const, 0x1b1, 4)) | (register, 0x4000, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 53 | 0x59b268 | (unique, 0xc200, 8) = ptrsub((register, 0x4098, 8), (const, 0xb8, 8)) | (unique, 0xc200, 8) | (register, 0x4098, 8), (const, 0xb8, 8) | inferred |
| 54 | 0x59b274 | *((unique, 0x10000191, 8)) = (unique, 0x100001c1, 8) |  | (const, 0x1b1, 4), (unique, 0x10000191, 8), (unique, 0x100001c1, 8) | exact |
| 55 | 0x59b274 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x7c, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x7c, 4) | inferred |
| 56 | 0x59b274 | (unique, 0x100000c9, 8) = ptrsub((const, 0x0, 8), (const, 0x92f620, 8)) | (unique, 0x100000c9, 8) | (const, 0x0, 8), (const, 0x92f620, 8) | inferred |
| 57 | 0x59b274 | (unique, 0x10000141, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000141, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 58 | 0x59b274 | (unique, 0x10000169, 8) = ptrsub((unique, 0x10000141, 8), (const, 0x0, 8)) | (unique, 0x10000169, 8) | (unique, 0x10000141, 8), (const, 0x0, 8) | inferred |
| 59 | 0x59b274 | (unique, 0x10000191, 8) = ptrsub((unique, 0x10000169, 8), (const, 0x0, 8)) | (unique, 0x10000191, 8) | (unique, 0x10000169, 8), (const, 0x0, 8) | inferred |
| 60 | 0x59b274 | (unique, 0x100001c1, 8) = cast((unique, 0x100000c9, 8)) | (unique, 0x100001c1, 8) | (unique, 0x100000c9, 8) | inferred |
| 61 | 0x59b278 | (unique, 0x31600, 1) = int_notequal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 62 | 0x59b278 | if ((unique, 0x31600, 1)) goto (ram, 0x59b288, 1) |  | (ram, 0x59b288, 1), (unique, 0x31600, 1) | inferred |
| 63 | 0x59b27c | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0x10000199, 8) | exact |
| 64 | 0x59b27c | (unique, 0x10000149, 8) = ptrsub((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x10000149, 8) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 65 | 0x59b27c | (unique, 0x10000171, 8) = ptrsub((unique, 0x10000149, 8), (const, 0x0, 8)) | (unique, 0x10000171, 8) | (unique, 0x10000149, 8), (const, 0x0, 8) | inferred |
| 66 | 0x59b27c | (unique, 0x10000199, 8) = ptrsub((unique, 0x10000171, 8), (const, 0x0, 8)) | (unique, 0x10000199, 8) | (unique, 0x10000171, 8), (const, 0x0, 8) | inferred |
| 67 | 0x59b280 | (register, 0x4040, 8) = *((const, 0x1b1, 4)) | (register, 0x4040, 8) | (const, 0x1b1, 4), (unique, 0xc200, 8) | exact |
| 68 | 0x59b280 | (unique, 0xc200, 8) = ptradd((register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8)) | (unique, 0xc200, 8) | (register, 0x4040, 8), (const, 0x1, 8), (const, 0x8, 8) | inferred |
| 69 | 0x59b284 | (register, 0x4040, 8)() |  | (register, 0x4040, 8) | inferred |
| 70 | 0x59b284 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x85, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x85, 4) | inferred |
| 71 | 0x59b288 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 72 | 0x59b298 | *((unique, 0x100001a1, 8)) = (unique, 0x100001c9, 8) |  | (const, 0x1b1, 4), (unique, 0x100001a1, 8), (unique, 0x100001c9, 8) | exact |
| 73 | 0x59b298 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x94, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x94, 4) | inferred |
| 74 | 0x59b298 | (unique, 0x100000c1, 8) = ptrsub((const, 0x0, 8), (const, 0x92f590, 8)) | (unique, 0x100000c1, 8) | (const, 0x0, 8), (const, 0x92f590, 8) | inferred |
| 75 | 0x59b298 | (unique, 0x10000151, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000151, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 76 | 0x59b298 | (unique, 0x10000161, 8) = ptrsub((register, 0x4098, 8), (const, 0x0, 8)) | (unique, 0x10000161, 8) | (register, 0x4098, 8), (const, 0x0, 8) | inferred |
| 77 | 0x59b298 | (unique, 0x10000179, 8) = ptrsub((unique, 0x10000161, 8), (const, 0x0, 8)) | (unique, 0x10000179, 8) | (unique, 0x10000161, 8), (const, 0x0, 8) | inferred |
| 78 | 0x59b298 | (unique, 0x10000181, 8) = ptrsub((unique, 0x10000151, 8), (const, 0x0, 8)) | (unique, 0x10000181, 8) | (unique, 0x10000151, 8), (const, 0x0, 8) | inferred |
| 79 | 0x59b298 | (unique, 0x100001a1, 8) = ptrsub((unique, 0x10000179, 8), (const, 0x0, 8)) | (unique, 0x100001a1, 8) | (unique, 0x10000179, 8), (const, 0x0, 8) | inferred |
| 80 | 0x59b298 | (register, 0x4000, 8) = ptrsub((unique, 0x10000181, 8), (const, 0x10, 8)) | (register, 0x4000, 8) | (unique, 0x10000181, 8), (const, 0x10, 8) | inferred |
| 81 | 0x59b298 | (unique, 0x100001c9, 8) = cast((unique, 0x100000c1, 8)) | (unique, 0x100001c9, 8) | (unique, 0x100000c1, 8) | inferred |
| 82 | 0x59b29c | (ram, 0x326db0, 8)((register, 0x4000, 8)) |  | (ram, 0x326db0, 8), (register, 0x4000, 8) | inferred |
| 83 | 0x59b29c | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x96, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x96, 4) | inferred |
| 84 | 0x59b2a4 | (ram, 0x3209a0, 8)((register, 0x4098, 8)) |  | (ram, 0x3209a0, 8), (register, 0x4098, 8) | inferred |
| 85 | 0x59b2a4 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x99, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x99, 4) | inferred |
| 86 | 0x59b2a8 | (ram, 0xd55b70, 8) = phi((ram, 0xd55b70, 8), (ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (ram, 0xd55b70, 8) | inferred |
| 87 | 0x59b2b4 | (ram, 0x321350, 8)((unique, 0x10000109, 8)) |  | (ram, 0x321350, 8), (unique, 0x10000109, 8) | inferred |
| 88 | 0x59b2b4 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0x9f, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0x9f, 4) | inferred |
| 89 | 0x59b2b4 | (unique, 0x10000109, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x10000109, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 90 | 0x59b2bc | (ram, 0x320850, 8)((unique, 0x10000111, 8)) |  | (ram, 0x320850, 8), (unique, 0x10000111, 8) | inferred |
| 91 | 0x59b2bc | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xa2, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xa2, 4) | inferred |
| 92 | 0x59b2bc | (unique, 0x10000111, 8) = ptrsub((const, 0x0, 8), (const, 0xcac900, 8)) | (unique, 0x10000111, 8) | (const, 0x0, 8), (const, 0xcac900, 8) | inferred |
| 93 | 0x59b2c8 | (ram, 0x31fe30, 8)((unique, 0x10000101, 8)) |  | (ram, 0x31fe30, 8), (unique, 0x10000101, 8) | inferred |
| 94 | 0x59b2c8 | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xa7, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xa7, 4) | inferred |
| 95 | 0x59b2c8 | (unique, 0x10000101, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x10000101, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 96 | 0x59b2d8 | (unique, 0x31600, 1) = int_notequal((ram, 0xd55b70, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (ram, 0xd55b70, 8), (const, 0x0, 8) | inferred |
| 97 | 0x59b2d8 | if ((unique, 0x31600, 1)) goto (ram, 0x59b2e0, 1) |  | (ram, 0x59b2e0, 1), (unique, 0x31600, 1) | inferred |
| 98 | 0x59b2dc | (ram, 0x31de60, 8)((ram, 0xd55b70, 8)) |  | (ram, 0x31de60, 8), (ram, 0xd55b70, 8) | inferred |
| 99 | 0x59b2dc | (ram, 0xd55b70, 8) = indirect((ram, 0xd55b70, 8), (const, 0xb0, 4)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8), (const, 0xb0, 4) | inferred |
| 100 | 0x59b2e0 | (ram, 0xd55b70, 8) = copy((const, 0x0, 8)) | (ram, 0xd55b70, 8) | (const, 0x0, 8) | inferred |
| 101 | 0x59b2f0 | return  |  | (const, 0x0, 8) | inferred |
| 102 | 0x59b2f0 | (ram, 0xd55b70, 8) = copy((ram, 0xd55b70, 8)) | (ram, 0xd55b70, 8) | (ram, 0xd55b70, 8) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x59b180\n0x59b1a4"]
    BB1["Block 1\n0x59b1c0\n0x59b1d0"]
    BB2["Block 2\n0x59b1e0\n0x59b1f0"]
    BB3["Block 3\n0x59b1f4\n0x59b1fc"]
    BB4["Block 4\n0x59b1d4\n0x59b1dc"]
    BB5["Block 5\n0x59b1a8\n0x59b1bc"]
    BB6["Block 6\n0x59b200\n0x59b260"]
    BB7["Block 7\n0x59b264\n0x59b278"]
    BB8["Block 8\n0x59b27c\n0x59b284"]
    BB9["Block 9\n0x59b288\n0x59b2a4"]
    BB10["Block 10\n0x59b2a8\n0x59b2d8"]
    BB11["Block 11\n0x59b2dc\n0x59b2dc"]
    BB12["Block 12\n0x59b2e0\n0x59b2f0"]
    BB0 -->|"branch false"| BB5
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB4
    BB1 -->|"branch true"| BB2
    BB2 -->|"branch false"| BB6
    BB2 -->|"branch true"| BB3
    BB3 -->|"fallthrough"| BB6
    BB4 -->|"fallthrough"| BB6
    BB5 -->|"fallthrough"| BB6
    BB6 -->|"branch false"| BB10
    BB6 -->|"branch true"| BB7
    BB7 -->|"branch false"| BB9
    BB7 -->|"branch true"| BB8
    BB8 -->|"fallthrough"| BB9
    BB9 -->|"fallthrough"| BB10
    BB10 -->|"branch false"| BB12
    BB10 -->|"branch true"| BB11
    BB11 -->|"fallthrough"| BB12
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x59b180 | 0x59b1a4 | 0 | 2 |
| 1 | 0x59b1c0 | 0x59b1d0 | 1 | 2 |
| 2 | 0x59b1e0 | 0x59b1f0 | 1 | 2 |
| 3 | 0x59b1f4 | 0x59b1fc | 1 | 1 |
| 4 | 0x59b1d4 | 0x59b1dc | 1 | 1 |
| 5 | 0x59b1a8 | 0x59b1bc | 1 | 1 |
| 6 | 0x59b200 | 0x59b260 | 4 | 2 |
| 7 | 0x59b264 | 0x59b278 | 1 | 2 |
| 8 | 0x59b27c | 0x59b284 | 1 | 1 |
| 9 | 0x59b288 | 0x59b2a4 | 2 | 1 |
| 10 | 0x59b2a8 | 0x59b2d8 | 2 | 2 |
| 11 | 0x59b2dc | 0x59b2dc | 1 | 1 |
| 12 | 0x59b2e0 | 0x59b2f0 | 2 | 0 |

## Assembly CFG

**Basic Blocks:** 13 | **Edges:** 18

```mermaid
flowchart TD
    BB0["Block 0\n0x59b180\n0x59b1a7"]
    BB1["Block 1\n0x59b1a8\n0x59b1bf"]
    BB2["Block 2\n0x59b1c0\n0x59b1d3"]
    BB3["Block 3\n0x59b1d4\n0x59b1df"]
    BB4["Block 4\n0x59b1e0\n0x59b1f3"]
    BB5["Block 5\n0x59b1f4\n0x59b1ff"]
    BB6["Block 6\n0x59b200\n0x59b263"]
    BB7["Block 7\n0x59b264\n0x59b27b"]
    BB8["Block 8\n0x59b27c\n0x59b287"]
    BB9["Block 9\n0x59b288\n0x59b2a7"]
    BB10["Block 10\n0x59b2a8\n0x59b2db"]
    BB11["Block 11\n0x59b2dc\n0x59b2df"]
    BB12["Block 12\n0x59b2e0\n0x59b2f3"]
    BB0 -->|"CONDITIONAL JUMP"| BB2
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"UNCONDITIONAL JUMP"| BB6
    BB2 -->|"CONDITIONAL JUMP"| BB4
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB6
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"FALL THROUGH"| BB6
    BB6 -->|"CONDITIONAL JUMP"| BB10
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"CONDITIONAL JUMP"| BB9
    BB7 -->|"FALL THROUGH"| BB8
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB12
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x59b180 | 0x59b1a7 | 10 |
| 1 | 0x59b1a8 | 0x59b1bf | 6 |
| 2 | 0x59b1c0 | 0x59b1d3 | 5 |
| 3 | 0x59b1d4 | 0x59b1df | 3 |
| 4 | 0x59b1e0 | 0x59b1f3 | 5 |
| 5 | 0x59b1f4 | 0x59b1ff | 3 |
| 6 | 0x59b200 | 0x59b263 | 25 |
| 7 | 0x59b264 | 0x59b27b | 6 |
| 8 | 0x59b27c | 0x59b287 | 3 |
| 9 | 0x59b288 | 0x59b2a7 | 8 |
| 10 | 0x59b2a8 | 0x59b2db | 13 |
| 11 | 0x59b2dc | 0x59b2df | 1 |
| 12 | 0x59b2e0 | 0x59b2f3 | 5 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 1 | 2 |
| 2 | 3 |
| 1 | 4 |
| 0 | 5 |
| 0 | 6 |
| 6 | 7 |
| 7 | 8 |
| 7 | 9 |
| 6 | 10 |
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
| call_arg | callee: (ram, 0x3254a0, 8) |
| call_arg | callee: (ram, 0x3221e0, 8) |
| call_arg | callee: (ram, 0x32ff50, 8) |
| call_arg | callee: (ram, 0x59b03c, 8) |
| call_arg | callee: (ram, 0x3258a0, 8) |
| call_arg | callee: (ram, 0x3198d0, 8) |
| call_arg | callee: (ram, 0x32bd20, 8) |
| call_arg | callee: (ram, 0x3227a0, 8) |
| call_arg | callee: (ram, 0x327490, 8) |
| call_arg | callee: (ram, 0x327490, 8) |
| call_arg | callee: (ram, 0x320ac0, 8) |
| call_arg | callee: (ram, 0x32fcf0, 8) |
| call_arg | callee: (ram, 0x320ad0, 8) |
| call_arg | callee: (ram, 0x32f010, 8) |
| global_write | addr: (unique, 0x10000191, 8) |
| call_arg | callee: (register, 0x4040, 8) |
| global_write | addr: (unique, 0x100001a1, 8) |
| call_arg | callee: (ram, 0x326db0, 8) |
| call_arg | callee: (ram, 0x3209a0, 8) |
| call_arg | callee: (ram, 0x321350, 8) |
| call_arg | callee: (ram, 0x320850, 8) |
| call_arg | callee: (ram, 0x31fe30, 8) |
| call_arg | callee: (ram, 0x31de60, 8) |
| return | ['(const, 0x0, 8)'] |

## Call Graph

```mermaid
flowchart LR
    Shutdown["Shutdown"]
    Shutdown_caller["Shutdown"]
    Shutdown_caller --> Shutdown
    IsRadioOn_callee["IsRadioOn"]
    Shutdown -->|"call"| IsRadioOn_callee
    StopRadio_callee["StopRadio"]
    Shutdown -->|"call"| StopRadio_callee
    IsAmbienceTrackActive_callee["IsAmbienceTrackActive"]
    Shutdown -->|"call"| IsAmbienceTrackActive_callee
    StopAmbienceTrack_callee["StopAmbienceTrack"]
    Shutdown -->|"call"| StopAmbienceTrack_callee
    IsCutsceneTrackActive_callee["IsCutsceneTrackActive"]
    Shutdown -->|"call"| IsCutsceneTrackActive_callee
    StopCutsceneTrack_callee["StopCutsceneTrack"]
    Shutdown -->|"call"| StopCutsceneTrack_callee
    Reset_callee["Reset"]
    Shutdown -->|"call"| Reset_callee
    Reset_callee["Reset"]
    Shutdown -->|"call"| Reset_callee
    AddAudioEvent_callee["AddAudioEvent"]
    Shutdown -->|"call"| AddAudioEvent_callee
    AddAudioEvent_callee["AddAudioEvent"]
    Shutdown -->|"call"| AddAudioEvent_callee
    Reset_callee["Reset"]
    Shutdown -->|"call"| Reset_callee
    Reset_callee["Reset"]
    Shutdown -->|"call"| Reset_callee
    StaticReset_callee["StaticReset"]
    Shutdown -->|"call"| StaticReset_callee
    Reset_callee["Reset"]
    Shutdown -->|"call"| Reset_callee
    None_callee[""]
    Shutdown --->|"indirect"| None_callee
    _CAESound_callee["~CAESound"]
    Shutdown -->|"call"| _CAESound_callee
    operator_delete_callee["operator.delete"]
    Shutdown -->|"call"| operator_delete_callee
    Reset_callee["Reset"]
    Shutdown -->|"call"| Reset_callee
    Terminate_callee["Terminate"]
    Shutdown -->|"call"| Terminate_callee
    Terminate_callee["Terminate"]
    Shutdown -->|"call"| Terminate_callee
    operator_delete___callee["operator.delete[]"]
    Shutdown -->|"call"| operator_delete___callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Shutdown` | `CAudioEngine` | `0x321ef0` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `IsRadioOn` | `CAERadioTrackManager` | `0x3254a0` | `0x59b19c` | No | Yes | IsRadioOn |
| `StopRadio` | `CAERadioTrackManager` | `0x3221e0` | `0x59b1b8` | No | Yes | StopRadio |
| `IsAmbienceTrackActive` | `CAEAmbienceTrackManager` | `0x32ff50` | `0x59b1c8` | No | Yes | IsAmbienceTrackActive |
| `StopAmbienceTrack` | `CAudioEngine` | `0x59b03c` | `0x59b1d8` | No | No |  |
| `IsCutsceneTrackActive` | `CAECutsceneTrackManager` | `0x3258a0` | `0x59b1e8` | No | Yes | IsCutsceneTrackActive |
| `StopCutsceneTrack` | `CAECutsceneTrackManager` | `0x3198d0` | `0x59b1fc` | No | Yes | StopCutsceneTrack |
| `Reset` | `CAECollisionAudioEntity` | `0x32bd20` | `0x59b204` | No | Yes | Reset |
| `Reset` | `CAERadioTrackManager` | `0x3227a0` | `0x59b210` | No | Yes | Reset |
| `AddAudioEvent` | `CAEFrontendAudioEntity` | `0x327490` | `0x59b22c` | No | Yes | AddAudioEvent |
| `AddAudioEvent` | `CAEFrontendAudioEntity` | `0x327490` | `0x59b240` | No | Yes | AddAudioEvent |
| `Reset` | `CAEFrontendAudioEntity` | `0x320ac0` | `0x59b248` | No | Yes | Reset |
| `Reset` | `CAEScriptAudioEntity` | `0x32fcf0` | `0x59b250` | No | Yes | Reset |
| `StaticReset` | `CAEWeatherAudioEntity` | `0x320ad0` | `0x59b254` | No | Yes | StaticReset |
| `Reset` | `CAEPedSpeechAudioEntity` | `0x32f010` | `0x59b258` | No | Yes | Reset |
| `(register, 0x4040, 8)` | `—` | `(register, 0x4040, 8)` | `0x59b284` | Yes | No |  |
| `~CAESound` | `CAESound` | `0x326db0` | `0x59b29c` | No | Yes | ~CAESound |
| `operator.delete` | `<EXTERNAL>` | `0x3209a0` | `0x59b2a4` | No | Yes | operator.delete |
| `Reset` | `CAESoundManager` | `0x321350` | `0x59b2b4` | No | Yes | Reset |
| `Terminate` | `CAESoundManager` | `0x320850` | `0x59b2bc` | No | Yes | Terminate |
| `Terminate` | `CAEAudioHardware` | `0x31fe30` | `0x59b2c8` | No | Yes | Terminate |
| `operator.delete[]` | `<EXTERNAL>` | `0x31de60` | `0x59b2dc` | No | Yes | operator.delete[] |

## Reference Graph

**Incoming:** 5 | **Outgoing:** 1

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x942028` | — | — | DATA | No | Yes |
| `0x321efc` | CAudioEngine::Shutdown | CAudioEngine | COMPUTED_CALL | Yes | Yes |
| `0x877568` | — | — | INDIRECTION | No | Yes |
| `0x8cb480` | — | — | DATA | No | Yes |

### Outgoing References

| To Address | Target | From function | Class / ns | Ref Type | Is Data? | Primary? |
| --- | --- | --- | --- | --- | --- | --- |
| `0xffffffffffffffd0` | — | CAudioEngine::Shutdown | CAudioEngine | WRITE | Yes | Yes |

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

