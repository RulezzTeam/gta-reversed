# Function: `UpdateRadioVolumes`

> **Qualified Name:** `CAERadioTrackManager::UpdateRadioVolumes`

| Property | Value |
| -------- | ----- |
| **Address** | `0x57d280` |
| **Signature** | `void UpdateRadioVolumes(CAERadioTrackManager * this)` |
| **Return Type** | `void` |
| **Namespace** | `CAERadioTrackManager` |
| **Class** | `CAERadioTrackManager` |
| **Section** | `.text` |
| **Block Flags** | `rx` |
| **Is Thunk** | No |
| **Is External** | No |
| **No Return** | No |
| **Instruction Count** | 169 |
| **Body Range** | `0x57d280` .. `0x57d523` |

## Function Metadata

**Comment:**

AERadioTrackManager.cpp:1388
DWARF DIE: 8e0f7f
DWARF signature update mode: FORMAL
DWARF frame base: DW_OP_reg29(x29)=???
DWARF original prototype: void UpdateRadioVolumes(CAERadioTrackManager * this)

## Decompiled C

```c
/*
 * Decompiled function
 * Entry address: 0x57d280
 * Qualified namespace: CAERadioTrackManager
 * Class / struct (namespace): CAERadioTrackManager
 * Signature: void UpdateRadioVolumes(CAERadioTrackManager * this)
 *
 * --- Related symbols (rendered in function doc) ---
 * CALLEE: GetIsSlowMotionActive @ 0x32d680 | CTimer
 * CALLEE: GetEffectsMasterScalingFactor @ 0x326200 | CAEAudioHardware
 * CALLEE: GetMusicMasterScalingFactor @ 0x328550 | CAEAudioHardware
 * CALLEE: log10f @ 0x31fd90 | <EXTERNAL>
 * CALLEE: ? @ (const, 0xa9, 4) | (global)
 * CALLEE: IsAmbienceRadioActive @ 0x31af40 | CAudioEngine
 * CALLEE: SetChannelVolume @ 0x31b920 | CAEAudioHardware
 * CALLEE: IsMissionAudioSampleFinished @ 0x327900 | CAudioEngine
 * CALLEE: GetMissionAudioEvent @ 0x31c960 | CAudioEngine
 * CALLEE: GetMissionAudioPosition @ 0x32f340 | CAudioEngine
 * CALLEE: GetPositionRelativeToCamera @ 0x31abb0 | CAEAudioEnvironment
 * TYPE: char | char
 * TYPE: bool | bool
 * TYPE: typedef Bool8 uchar | typedef Bool8 uchar
 * TYPE: typedef tAudioEvent int | typedef tAudioEvent int
 * TYPE: CVector * | CVector
 * TYPE: float | float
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
 * TYPE: CAERadioTrackManager * | CAERadioTrackManager
 */

/* WARNING: Struct "OALBuffer": ignoring overlapping field "bufferId" */
/* WARNING: Struct "CAEMP3BankLoader": ignoring overlapping field "bankIsLoading" */
/* WARNING: Enum "DevFmtChannels": Some values do not have unique names */
/* WARNING: Enum "DevFmtType": Some values do not have unique names */
/* WARNING: Enum "DistanceModel": Some values do not have unique names */
/* WARNING: Struct "OALSource": ignoring overlapping field "sourceId" */
/* WARNING: Struct "CAEStreamingChannel": ignoring multiple overlapping fields */
/* WARNING: Struct "CPhysical": ignoring overlapping field "m_fPrevDistFromCam" */
/* WARNING: Struct "CCopPed": ignoring multiple overlapping fields */
/* AERadioTrackManager.cpp:1388
   DWARF DIE: 8e0f7f
   DWARF signature update mode: FORMAL
   DWARF frame base: DW_OP_reg29(x29)=???
   DWARF original prototype: void UpdateRadioVolumes(CAERadioTrackManager * this) */

void __thiscall CAERadioTrackManager::UpdateRadioVolumes(CAERadioTrackManager *this)

{
  char cVar1;
  bool bVar2;
  Bool8 BVar3;
  tAudioEvent tVar4;
  CVector *pCVar5;
  float fVar6;
  float fVar7;
  CVector local_40;
  
                    /* Unresolved local var: float fRadioVolume@[???]
                       Unresolved local var: Bool8 bDialogueActive@[???]
                       Unresolved local var: Bool8 bInvertBass@[???]
                       Unresolved local var: float fBassVolume@[???]
                       Unresolved local var: CVector * pvMissionAudioPosition@[???]
                       Unresolved local var: CVector vRelativeMissionAudioPosition@[???] */
  if ((CTimer::m_CodePause || CTimer::m_UserPause) && (this->m_bPlayRadioDuringPause != '\0')) {
    fVar6 = -4.0;
    BVar3 = this->m_bUseBassEnhance;
  }
  else {
    bVar2 = CTimer::GetIsSlowMotionActive();
    if (bVar2) {
      fVar6 = -100.0;
    }
    else if (TheCamera.m_WideScreenOn == false) {
      fVar7 = CAEAudioHardware::GetEffectsMasterScalingFactor(&AEAudioHardware);
      fVar6 = -4.0;
      if ((0.0 < fVar7) &&
         (fVar7 = CAEAudioHardware::GetMusicMasterScalingFactor(&AEAudioHardware), 0.0 < fVar7)) {
                    /* Begin: lexical_block_0
                       Unresolved local var: int i@[???] */
                    /* Begin: inline float Magnitude(CVector * this)
                       Begin: inline float MagnitudeSqr(CVector * this) */
                    /* Begin: inline float Sqrt(float f) */
        if (((CAEPedSpeechAudioEntity::s_bForceAudible != '\0') ||
            (((BVar3 = CAudioEngine::IsMissionAudioSampleFinished(&AudioEngine,'\0'), BVar3 == '\0'
              && (tVar4 = CAudioEngine::GetMissionAudioEvent(&AudioEngine,'\0'), tVar4 != 0xffff))
             && ((pCVar5 = CAudioEngine::GetMissionAudioPosition(&AudioEngine,'\0'),
                 pCVar5 == (CVector *)0x0 ||
                 (CAEAudioEnvironment::GetPositionRelativeToCamera(&local_40,pCVar5),
                 SQRT(local_40.super_RwV3d.y * local_40.super_RwV3d.y +
                      local_40.super_RwV3d.x * local_40.super_RwV3d.x +
                      local_40.super_RwV3d.z * local_40.super_RwV3d.z) <= 15.0)))))) ||
           (((BVar3 = CAudioEngine::IsMissionAudioSampleFinished(&AudioEngine,'\x01'), BVar3 == '\0'
             && (tVar4 = CAudioEngine::GetMissionAudioEvent(&AudioEngine,'\x01'), tVar4 != 0xffff))
            && ((pCVar5 = CAudioEngine::GetMissionAudioPosition(&AudioEngine,'\x01'),
                pCVar5 == (CVector *)0x0 ||
                (CAEAudioEnvironment::GetPositionRelativeToCamera(&local_40,pCVar5),
                SQRT(local_40.super_RwV3d.y * local_40.super_RwV3d.y +
                     local_40.super_RwV3d.x * local_40.super_RwV3d.x +
                     local_40.super_RwV3d.z * local_40.super_RwV3d.z) <= 15.0)))))) {
          fVar6 = CAEAudioHardware::GetEffectsMasterScalingFactor(&AEAudioHardware);
          fVar7 = CAEAudioHardware::GetMusicMasterScalingFactor(&AEAudioHardware);
                    /* Begin: inline float Log10(float x) */
          fVar6 = log10f(fVar6 / fVar7);
                    /* Begin: inline float Min(float v1, float v2) */
          fVar6 = (float)NEON_fminnm(fVar6 * 20.0 + -9.0,0);
          this->m_fDialogueRadioDuckingVolume = fVar6;
          this->m_fDialogueRadioDuckingReleaseStep = fVar6 / -50.0;
          fVar6 = fVar6 + -4.0;
        }
        else if (this->m_fDialogueRadioDuckingVolume < 0.0) {
                    /* Begin: inline float Min(float v1, float v2) */
          fVar7 = (float)NEON_fminnm(this->m_fDialogueRadioDuckingVolume +
                                     this->m_fDialogueRadioDuckingReleaseStep,0);
          fVar6 = fVar7 + -4.0;
          this->m_fDialogueRadioDuckingVolume = fVar7;
        }
      }
    }
    else {
      fVar6 = -16.0;
    }
    BVar3 = CAudioEngine::IsAmbienceRadioActive(&AudioEngine);
    if (BVar3 != '\0') {
      fVar6 = fVar6 + -20.0;
    }
    BVar3 = this->m_bUseBassEnhance;
  }
  if (BVar3 != '\0') {
    cVar1 = (this->m_ActiveSettings).BassSetting;
    if (cVar1 == '\x02') {
      fVar7 = 1.5;
    }
    else {
      if (cVar1 != '\x01') goto LAB_0057d3d4;
      fVar7 = -2.0;
    }
    fVar6 = fVar6 + fVar7;
  }
LAB_0057d3d4:
  CAEAudioHardware::SetChannelVolume
            (&AEAudioHardware,(Int16)this->m_nHardwareClientHandle,0,fVar6,'\0');
  return;
}


```

## P-code Listing

| Seq | Address | Mnemonic | Output | Inputs | Description |
| --- | ------- | -------- | ------ | ------ | ----------- |
| 0 | `0x57d280` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 1 | `0x57d280` | **PTRSUB** | `(register, 0x8, 8)` | `(register, 0x8, 8), (const, 0xffffffffffffffc0, 8)` | Pointer subtraction or struct field offset access |
| 2 | `0x57d2b8` | **BOOL_OR** | `(unique, 0x31500, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc594, 1)` | Boolean OR |
| 3 | `0x57d2b8` | **CBRANCH** | `` | `(ram, 0x57d2d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 4 | `0x57d2bc` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 5 | `0x57d2bc` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x3, 8)` | Pointer subtraction or struct field offset access |
| 6 | `0x57d2c0` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 7 | `0x57d2c0` | **CBRANCH** | `` | `(ram, 0x57d2d4, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 8 | `0x57d2c4` | **COPY** | `(register, 0x5000, 4)` | `(const, 0xc0800000, 4)` | Direct copy/assignment of a value |
| 9 | `0x57d2c8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 10 | `0x57d2c8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 11 | `0x57d2d4` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x32d680, 8)` | Direct function call |
| 12 | `0x57d2d4` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 13 | `0x57d2d4` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 14 | `0x57d2d4` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 15 | `0x57d2d4` | **INDIRECT** | `(ram, 0xcab97e, 1)` | `(ram, 0xcab97e, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 16 | `0x57d2d4` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 17 | `0x57d2d4` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 18 | `0x57d2d4` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x8a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 19 | `0x57d2d8` | **CBRANCH** | `` | `(ram, 0x57d2e8, 1), (register, 0x4000, 1)` | Conditional branch based on boolean condition |
| 20 | `0x57d2e0` | **COPY** | `(register, 0x5100, 4)` | `(const, 0xc2c80000, 4)` | Direct copy/assignment of a value |
| 21 | `0x57d2e4` | **BRANCH** | `` | `(ram, 0x57d38c, 1)` | Unconditional jump to target address |
| 22 | `0x57d2f4` | **INT_EQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcba913, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 23 | `0x57d2f4` | **CBRANCH** | `` | `(ram, 0x57d300, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 24 | `0x57d2f8` | **COPY** | `(register, 0x5100, 4)` | `(const, 0xc1800000, 4)` | Direct copy/assignment of a value |
| 25 | `0x57d2fc` | **BRANCH** | `` | `(ram, 0x57d38c, 1)` | Unconditional jump to target address |
| 26 | `0x57d308` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x326200, 8), (unique, 0x100000dc, 8)` | Direct function call |
| 27 | `0x57d308` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 28 | `0x57d308` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 29 | `0x57d308` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 30 | `0x57d308` | **INDIRECT** | `(ram, 0xcab97e, 1)` | `(ram, 0xcab97e, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 31 | `0x57d308` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 32 | `0x57d308` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 33 | `0x57d308` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xd1, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 34 | `0x57d308` | **PTRSUB** | `(unique, 0x100000dc, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 35 | `0x57d310` | **COPY** | `(register, 0x5100, 4)` | `(const, 0xc0800000, 4)` | Direct copy/assignment of a value |
| 36 | `0x57d314` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 37 | `0x57d314` | **CBRANCH** | `` | `(ram, 0x57d38c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 38 | `0x57d320` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328550, 8), (unique, 0x100000e4, 8)` | Direct function call |
| 39 | `0x57d320` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 40 | `0x57d320` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 41 | `0x57d320` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 42 | `0x57d320` | **INDIRECT** | `(ram, 0xcab97e, 1)` | `(ram, 0xcab97e, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 43 | `0x57d320` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 44 | `0x57d320` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 45 | `0x57d320` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0xeb, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 46 | `0x57d320` | **PTRSUB** | `(unique, 0x100000e4, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 47 | `0x57d328` | **FLOAT_LESS** | `(unique, 0x2b00, 1)` | `(const, 0x0, 4), (register, 0x5000, 4)` | Floating-point less-than |
| 48 | `0x57d328` | **CBRANCH** | `` | `(ram, 0x57d38c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 49 | `0x57d338` | **INT_NOTEQUAL** | `(unique, 0x31500, 1)` | `(ram, 0xcab97e, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 50 | `0x57d338` | **CBRANCH** | `` | `(ram, 0x57d400, 1), (unique, 0x31500, 1)` | Conditional branch based on boolean condition |
| 51 | `0x57d33c` | **MULTIEQUAL** | `(ram, 0xcab97e, 1)` | `(ram, 0xcab97e, 1), (ram, 0xcab97e, 1), (ram, 0xcab97e, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 52 | `0x57d33c` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 53 | `0x57d33c` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 54 | `0x57d33c` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 55 | `0x57d348` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x326200, 8), (unique, 0x100000ec, 8)` | Direct function call |
| 56 | `0x57d348` | **INDIRECT** | `(ram, 0xcab97e, 1)` | `(ram, 0xcab97e, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 57 | `0x57d348` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 58 | `0x57d348` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 59 | `0x57d348` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x109, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 60 | `0x57d348` | **PTRSUB** | `(unique, 0x100000ec, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 61 | `0x57d354` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x328550, 8), (unique, 0x100000f4, 8)` | Direct function call |
| 62 | `0x57d354` | **INDIRECT** | `(ram, 0xcab97e, 1)` | `(ram, 0xcab97e, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 63 | `0x57d354` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 64 | `0x57d354` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 65 | `0x57d354` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x10f, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 66 | `0x57d354` | **PTRSUB** | `(unique, 0x100000f4, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 67 | `0x57d358` | **FLOAT_DIV** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | Floating-point division |
| 68 | `0x57d35c` | **CALL** | `(register, 0x5000, 4)` | `(ram, 0x31fd90, 8), (register, 0x5000, 4)` | Direct function call |
| 69 | `0x57d35c` | **INDIRECT** | `(ram, 0xcab97e, 1)` | `(ram, 0xcab97e, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 70 | `0x57d35c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 71 | `0x57d35c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 72 | `0x57d35c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x116, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 73 | `0x57d374` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(register, 0x5000, 4), (const, 0x41a00000, 4)` | Floating-point multiplication |
| 74 | `0x57d374` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x176400, 4), (const, 0xc1100000, 4)` | Floating-point addition |
| 75 | `0x57d378` | **CALLOTHER** | `(unique, 0x100001cb, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 76 | `0x57d378` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100001cb, 4)` | Type cast without changing bit representation |
| 77 | `0x57d380` | **FLOAT_DIV** | `(register, 0x5020, 4)` | `(register, 0x5000, 4), (const, 0xc2480000, 4)` | Floating-point division |
| 78 | `0x57d384` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4)` | Store value to memory address |
| 79 | `0x57d384` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4)` | Store value to memory address |
| 80 | `0x57d384` | **INDIRECT** | `(ram, 0xcab97e, 1)` | `(ram, 0xcab97e, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 81 | `0x57d384` | **INDIRECT** | `(ram, 0xcab97e, 1)` | `(ram, 0xcab97e, 1), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 82 | `0x57d384` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 83 | `0x57d384` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 84 | `0x57d384` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 85 | `0x57d384` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 86 | `0x57d384` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x13c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 87 | `0x57d384` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x13e, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 88 | `0x57d384` | **PTRSUB** | `(unique, 0xef00, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 89 | `0x57d384` | **PTRSUB** | `(unique, 0x282500, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 90 | `0x57d388` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0xc0800000, 4)` | Floating-point addition |
| 91 | `0x57d38c` | **MULTIEQUAL** | `(register, 0x5100, 4)` | `(register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), ...` | SSA phi-node: merge values from multiple control-flow paths |
| 92 | `0x57d38c` | **MULTIEQUAL** | `(ram, 0xcab97e, 1)` | `(ram, 0xcab97e, 1), (ram, 0xcab97e, 1), (ram, 0xcab97e, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 93 | `0x57d38c` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 94 | `0x57d38c` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 95 | `0x57d38c` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xc...` | SSA phi-node: merge values from multiple control-flow paths |
| 96 | `0x57d394` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x31af40, 8), (unique, 0x10000104, 8)` | Direct function call |
| 97 | `0x57d394` | **INDIRECT** | `(ram, 0xcab97e, 1)` | `(ram, 0xcab97e, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 98 | `0x57d394` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 99 | `0x57d394` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 100 | `0x57d394` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x9c, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 101 | `0x57d394` | **PTRSUB** | `(unique, 0x10000104, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 102 | `0x57d39c` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5100, 4), (const, 0xc1a00000, 4)` | Floating-point addition |
| 103 | `0x57d3a0` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 104 | `0x57d3a4` | **CBRANCH** | `` | `(ram, 0x57d3a8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 105 | `0x57d3a4` | **COPY** | `(unique, 0x100001bf, 4)` | `(register, 0x5100, 4)` | Direct copy/assignment of a value |
| 106 | `0x57d3a4` | **COPY** | `(unique, 0x100001c3, 4)` | `(register, 0x5000, 4)` | Direct copy/assignment of a value |
| 107 | `0x57d3a8` | **LOAD** | `(unique, 0x4a100, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 108 | `0x57d3a8` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100001bf, 4), (unique, 0x100001c3, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 109 | `0x57d3a8` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(register, 0x4000, 8), (const, 0x4, 8)` | Pointer subtraction or struct field offset access |
| 110 | `0x57d3ac` | **INT_NOTEQUAL** | `(unique, 0x100001a4, 1)` | `(unique, 0x4a100, 1), (const, 0x0, 1)` | Integer inequality comparison (!=) |
| 111 | `0x57d3ac` | **CBRANCH** | `` | `(ram, 0x57d3d4, 1), (unique, 0x100001a4, 1)` | Conditional branch based on boolean condition |
| 112 | `0x57d3ac` | **MULTIEQUAL** | `(unique, 0x100001a5, 4)` | `(register, 0x5000, 4), (register, 0x5000, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 113 | `0x57d3ac` | **MULTIEQUAL** | `(unique, 0x100001a9, 1)` | `(ram, 0xcab97e, 1), (ram, 0xcab97e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 114 | `0x57d3ac` | **MULTIEQUAL** | `(unique, 0x100001aa, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 115 | `0x57d3ac` | **MULTIEQUAL** | `(unique, 0x100001ab, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 116 | `0x57d3ac` | **MULTIEQUAL** | `(unique, 0x100001ac, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 117 | `0x57d3ac` | **MULTIEQUAL** | `(unique, 0x4a100, 1)` | `(unique, 0x4a100, 1), (unique, 0x4a100, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 118 | `0x57d3b0` | **LOAD** | `(unique, 0x4ab00, 1)` | `(const, 0x1b1, 4), (unique, 0xbc00, 8)` | Load value from memory address |
| 119 | `0x57d3b0` | **PTRSUB** | `(unique, 0x10000174, 8)` | `(register, 0x4000, 8), (const, 0xc4, 8)` | Pointer subtraction or struct field offset access |
| 120 | `0x57d3b0` | **PTRSUB** | `(unique, 0xbc00, 8)` | `(unique, 0x10000174, 8), (const, 0x26, 8)` | Pointer subtraction or struct field offset access |
| 121 | `0x57d3b4` | **INT_EQUAL** | `(register, 0x108, 1)` | `(unique, 0x4ab00, 1), (const, 0x2, 1)` | Integer equality comparison (==) |
| 122 | `0x57d3b8` | **CBRANCH** | `` | `(ram, 0x57d3cc, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 123 | `0x57d3bc` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(unique, 0x4ab00, 1), (const, 0x1, 1)` | Integer inequality comparison (!=) |
| 124 | `0x57d3c0` | **CBRANCH** | `` | `(ram, 0x57d3d4, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 125 | `0x57d3c4` | **COPY** | `(register, 0x5020, 4)` | `(const, 0xc0000000, 4)` | Direct copy/assignment of a value |
| 126 | `0x57d3c8` | **BRANCH** | `` | `(ram, 0x57d3d0, 1)` | Unconditional jump to target address |
| 127 | `0x57d3cc` | **COPY** | `(register, 0x5020, 4)` | `(const, 0x3fc00000, 4)` | Direct copy/assignment of a value |
| 128 | `0x57d3d0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(unique, 0x100001a5, 4), (register, 0x5020, 4)` | Floating-point addition |
| 129 | `0x57d3d0` | **MULTIEQUAL** | `(register, 0x5020, 4)` | `(register, 0x5020, 4), (register, 0x5020, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 130 | `0x57d3d4` | **MULTIEQUAL** | `(register, 0x5000, 4)` | `(unique, 0x100001a5, 4), (register, 0x5000, 4), (unique, 0x100001a5, 4)` | SSA phi-node: merge values from multiple control-flow paths |
| 131 | `0x57d3d8` | **LOAD** | `(unique, 0x48f00, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 132 | `0x57d3d8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x64, 8)` | Pointer subtraction or struct field offset access |
| 133 | `0x57d3e8` | **CALL** | `` | `(ram, 0x31b920, 8), (unique, 0x100000fc, 8), (register, 0x4008, 2), (...` | Direct function call |
| 134 | `0x57d3e8` | **SUBPIECE** | `(register, 0x4008, 2)` | `(unique, 0x48f00, 4), (const, 0x0, 4)` | Extract a sub-piece (byte range) from a larger value |
| 135 | `0x57d3e8` | **INDIRECT** | `(ram, 0xcab97e, 1)` | `(unique, 0x100001a9, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 136 | `0x57d3e8` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(unique, 0x100001aa, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 137 | `0x57d3e8` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(unique, 0x100001ab, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 138 | `0x57d3e8` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(unique, 0x100001ac, 1), (const, 0x44, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 139 | `0x57d3e8` | **PTRSUB** | `(unique, 0x100000fc, 8)` | `(const, 0x0, 8), (const, 0xca9640, 8)` | Pointer subtraction or struct field offset access |
| 140 | `0x57d3fc` | **RETURN** | `` | `(const, 0x0, 8)` | Return from current function |
| 141 | `0x57d3fc` | **COPY** | `(ram, 0xcab97e, 1)` | `(ram, 0xcab97e, 1)` | Direct copy/assignment of a value |
| 142 | `0x57d3fc` | **COPY** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1)` | Direct copy/assignment of a value |
| 143 | `0x57d3fc` | **COPY** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1)` | Direct copy/assignment of a value |
| 144 | `0x57d3fc` | **COPY** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1)` | Direct copy/assignment of a value |
| 145 | `0x57d40c` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x327900, 8), (unique, 0x1000010c, 8), (const, 0x0, 1)` | Direct function call |
| 146 | `0x57d40c` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 147 | `0x57d40c` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 148 | `0x57d40c` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 149 | `0x57d40c` | **INDIRECT** | `(ram, 0xcab97e, 1)` | `(ram, 0xcab97e, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 150 | `0x57d40c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 151 | `0x57d40c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 152 | `0x57d40c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x14a, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 153 | `0x57d40c` | **PTRSUB** | `(unique, 0x1000010c, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 154 | `0x57d414` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 155 | `0x57d414` | **CBRANCH** | `` | `(ram, 0x57d47c, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 156 | `0x57d424` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c960, 8), (unique, 0x10000114, 8), (const, 0x0, 1)` | Direct function call |
| 157 | `0x57d424` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 158 | `0x57d424` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 159 | `0x57d424` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 160 | `0x57d424` | **INDIRECT** | `(ram, 0xcab97e, 1)` | `(ram, 0xcab97e, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 161 | `0x57d424` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 162 | `0x57d424` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 163 | `0x57d424` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x155, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 164 | `0x57d424` | **PTRSUB** | `(unique, 0x10000114, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 165 | `0x57d42c` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Integer inequality comparison (!=) |
| 166 | `0x57d430` | **CBRANCH** | `` | `(ram, 0x57d47c, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 167 | `0x57d440` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32f340, 8), (unique, 0x1000011c, 8), (const, 0x0, 1)` | Direct function call |
| 168 | `0x57d440` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 169 | `0x57d440` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 170 | `0x57d440` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 171 | `0x57d440` | **INDIRECT** | `(ram, 0xcab97e, 1)` | `(ram, 0xcab97e, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 172 | `0x57d440` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 173 | `0x57d440` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 174 | `0x57d440` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x169, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 175 | `0x57d440` | **PTRSUB** | `(unique, 0x1000011c, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 176 | `0x57d448` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 177 | `0x57d448` | **CBRANCH** | `` | `(ram, 0x57d33c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 178 | `0x57d454` | **CALL** | `` | `(ram, 0x31abb0, 8), (register, 0x8, 8), (register, 0x4000, 8)` | Direct function call |
| 179 | `0x57d454` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 180 | `0x57d454` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 181 | `0x57d454` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 182 | `0x57d454` | **INDIRECT** | `(ram, 0xcab97e, 1)` | `(ram, 0xcab97e, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 183 | `0x57d454` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 184 | `0x57d454` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 185 | `0x57d454` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x170, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 186 | `0x57d460` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | Floating-point multiplication |
| 187 | `0x57d464` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | Floating-point multiplication |
| 188 | `0x57d464` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 189 | `0x57d468` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | Floating-point multiplication |
| 190 | `0x57d468` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 191 | `0x57d46c` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 192 | `0x57d478` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x41700000, 4)` | Floating-point less-than-or-equal |
| 193 | `0x57d478` | **CBRANCH** | `` | `(ram, 0x57d33c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 194 | `0x57d47c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 195 | `0x57d47c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 196 | `0x57d47c` | **MULTIEQUAL** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stac...` | SSA phi-node: merge values from multiple control-flow paths |
| 197 | `0x57d47c` | **MULTIEQUAL** | `(ram, 0xcab97e, 1)` | `(ram, 0xcab97e, 1), (ram, 0xcab97e, 1), (ram, 0xcab97e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 198 | `0x57d47c` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 199 | `0x57d47c` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 200 | `0x57d47c` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 201 | `0x57d488` | **CALL** | `(register, 0x4000, 1)` | `(ram, 0x327900, 8), (unique, 0x10000124, 8), (const, 0x1, 1)` | Direct function call |
| 202 | `0x57d488` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 203 | `0x57d488` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 204 | `0x57d488` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 205 | `0x57d488` | **INDIRECT** | `(ram, 0xcab97e, 1)` | `(ram, 0xcab97e, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 206 | `0x57d488` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 207 | `0x57d488` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 208 | `0x57d488` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x1aa, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 209 | `0x57d488` | **PTRSUB** | `(unique, 0x10000124, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 210 | `0x57d490` | **INT_EQUAL** | `(unique, 0x31300, 1)` | `(register, 0x4000, 1), (const, 0x0, 1)` | Integer equality comparison (==) |
| 211 | `0x57d490` | **CBRANCH** | `` | `(ram, 0x57d4f8, 1), (unique, 0x31300, 1)` | Conditional branch based on boolean condition |
| 212 | `0x57d4a0` | **CALL** | `(register, 0x4000, 4)` | `(ram, 0x31c960, 8), (unique, 0x1000012c, 8), (const, 0x1, 1)` | Direct function call |
| 213 | `0x57d4a0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 214 | `0x57d4a0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 215 | `0x57d4a0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 216 | `0x57d4a0` | **INDIRECT** | `(ram, 0xcab97e, 1)` | `(ram, 0xcab97e, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 217 | `0x57d4a0` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 218 | `0x57d4a0` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 219 | `0x57d4a0` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x1b4, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 220 | `0x57d4a0` | **PTRSUB** | `(unique, 0x1000012c, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 221 | `0x57d4a8` | **INT_NOTEQUAL** | `(register, 0x108, 1)` | `(register, 0x4000, 4), (const, 0xffff, 4)` | Integer inequality comparison (!=) |
| 222 | `0x57d4ac` | **CBRANCH** | `` | `(ram, 0x57d4f8, 1), (register, 0x108, 1)` | Conditional branch based on boolean condition |
| 223 | `0x57d4bc` | **CALL** | `(register, 0x4000, 8)` | `(ram, 0x32f340, 8), (unique, 0x10000134, 8), (const, 0x1, 1)` | Direct function call |
| 224 | `0x57d4bc` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 225 | `0x57d4bc` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 226 | `0x57d4bc` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 227 | `0x57d4bc` | **INDIRECT** | `(ram, 0xcab97e, 1)` | `(ram, 0xcab97e, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 228 | `0x57d4bc` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 229 | `0x57d4bc` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 230 | `0x57d4bc` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x1c7, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 231 | `0x57d4bc` | **PTRSUB** | `(unique, 0x10000134, 8)` | `(const, 0x0, 8), (const, 0xcb65f8, 8)` | Pointer subtraction or struct field offset access |
| 232 | `0x57d4c4` | **INT_EQUAL** | `(unique, 0x31600, 1)` | `(register, 0x4000, 8), (const, 0x0, 8)` | Integer equality comparison (==) |
| 233 | `0x57d4c4` | **CBRANCH** | `` | `(ram, 0x57d33c, 1), (unique, 0x31600, 1)` | Conditional branch based on boolean condition |
| 234 | `0x57d4d0` | **CALL** | `` | `(ram, 0x31abb0, 8), (register, 0x8, 8), (register, 0x4000, 8)` | Direct function call |
| 235 | `0x57d4d0` | **INDIRECT** | `(stack, 0xffffffffffffffc0, 4)` | `(stack, 0xffffffffffffffc0, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 236 | `0x57d4d0` | **INDIRECT** | `(stack, 0xffffffffffffffc4, 4)` | `(stack, 0xffffffffffffffc4, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 237 | `0x57d4d0` | **INDIRECT** | `(stack, 0xffffffffffffffc8, 4)` | `(stack, 0xffffffffffffffc8, 4), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 238 | `0x57d4d0` | **INDIRECT** | `(ram, 0xcab97e, 1)` | `(ram, 0xcab97e, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 239 | `0x57d4d0` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 240 | `0x57d4d0` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 241 | `0x57d4d0` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x1ce, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 242 | `0x57d4dc` | **FLOAT_MULT** | `(register, 0x5000, 4)` | `(stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)` | Floating-point multiplication |
| 243 | `0x57d4e0` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)` | Floating-point multiplication |
| 244 | `0x57d4e0` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 245 | `0x57d4e4` | **FLOAT_MULT** | `(unique, 0x176400, 4)` | `(stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)` | Floating-point multiplication |
| 246 | `0x57d4e4` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (unique, 0x176400, 4)` | Floating-point addition |
| 247 | `0x57d4e8` | **FLOAT_SQRT** | `(register, 0x5000, 4)` | `(register, 0x5000, 4)` | Floating-point square root |
| 248 | `0x57d4f4` | **FLOAT_LESSEQUAL** | `(unique, 0x2b00, 1)` | `(register, 0x5000, 4), (const, 0x41700000, 4)` | Floating-point less-than-or-equal |
| 249 | `0x57d4f4` | **CBRANCH** | `` | `(ram, 0x57d33c, 1), (unique, 0x2b00, 1)` | Conditional branch based on boolean condition |
| 250 | `0x57d4f8` | **LOAD** | `(register, 0x5000, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 251 | `0x57d4f8` | **MULTIEQUAL** | `(ram, 0xcab97e, 1)` | `(ram, 0xcab97e, 1), (ram, 0xcab97e, 1), (ram, 0xcab97e, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 252 | `0x57d4f8` | **MULTIEQUAL** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 253 | `0x57d4f8` | **MULTIEQUAL** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 254 | `0x57d4f8` | **MULTIEQUAL** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)` | SSA phi-node: merge values from multiple control-flow paths |
| 255 | `0x57d4f8` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 256 | `0x57d4fc` | **FLOAT_LESS** | `(register, 0x100, 1)` | `(register, 0x5000, 4), (const, 0x0, 4)` | Floating-point less-than |
| 257 | `0x57d500` | **CBRANCH** | `` | `(ram, 0x57d38c, 1), (register, 0x100, 1)` | Conditional branch based on boolean condition |
| 258 | `0x57d504` | **LOAD** | `(register, 0x5020, 4)` | `(const, 0x1b1, 4), (unique, 0xc000, 8)` | Load value from memory address |
| 259 | `0x57d504` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x84, 8)` | Pointer subtraction or struct field offset access |
| 260 | `0x57d510` | **FLOAT_ADD** | `(register, 0x5000, 4)` | `(register, 0x5000, 4), (register, 0x5020, 4)` | Floating-point addition |
| 261 | `0x57d514` | **CALLOTHER** | `(unique, 0x100001c7, 4)` | `(const, 0xa9, 4), (register, 0x5000, 4), (const, 0x0, 4)` | Special/user-defined call (intrinsic, syscall, etc.) |
| 262 | `0x57d514` | **CAST** | `(register, 0x5000, 4)` | `(unique, 0x100001c7, 4)` | Type cast without changing bit representation |
| 263 | `0x57d518` | **FLOAT_ADD** | `(register, 0x5100, 4)` | `(register, 0x5000, 4), (const, 0xc0800000, 4)` | Floating-point addition |
| 264 | `0x57d51c` | **STORE** | `` | `(const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4)` | Store value to memory address |
| 265 | `0x57d51c` | **INDIRECT** | `(ram, 0xcab97e, 1)` | `(ram, 0xcab97e, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 266 | `0x57d51c` | **INDIRECT** | `(ram, 0xcba913, 1)` | `(ram, 0xcba913, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 267 | `0x57d51c` | **INDIRECT** | `(ram, 0xcdc594, 1)` | `(ram, 0xcdc594, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 268 | `0x57d51c` | **INDIRECT** | `(ram, 0xcdc595, 1)` | `(ram, 0xcdc595, 1), (const, 0x235, 4)` | Indirect effect: value implicitly modified through pointer or... |
| 269 | `0x57d51c` | **PTRSUB** | `(unique, 0xc000, 8)` | `(register, 0x4000, 8), (const, 0x80, 8)` | Pointer subtraction or struct field offset access |
| 270 | `0x57d520` | **BRANCH** | `` | `(ram, 0x57d38c, 1)` | Unconditional jump to target address |

### P-code Mnemonics

| Mnemonic | Description |
| --- | --- |
| PTRSUB | Pointer subtraction or struct field offset access |
| BOOL_OR | Boolean OR |
| CBRANCH | Conditional branch based on boolean condition |
| LOAD | Load value from memory address |
| INT_NOTEQUAL | Integer inequality comparison (!=) |
| COPY | Direct copy/assignment of a value |
| CALL | Direct function call |
| INDIRECT | Indirect effect: value implicitly modified through pointer or call |
| BRANCH | Unconditional jump to target address |
| INT_EQUAL | Integer equality comparison (==) |
| FLOAT_LESS | Floating-point less-than |
| MULTIEQUAL | SSA phi-node: merge values from multiple control-flow paths |
| FLOAT_DIV | Floating-point division |
| FLOAT_MULT | Floating-point multiplication |
| FLOAT_ADD | Floating-point addition |
| CALLOTHER | Special/user-defined call (intrinsic, syscall, etc.) |
| CAST | Type cast without changing bit representation |
| STORE | Store value to memory address |
| SUBPIECE | Extract a sub-piece (byte range) from a larger value |
| RETURN | Return from current function |
| FLOAT_SQRT | Floating-point square root |
| FLOAT_LESSEQUAL | Floating-point less-than-or-equal |

## SSA Analysis

| Variable | SSA Node | Space | Stack Offset | First Seq | Last Seq | Lifetime Span |
| --- | --- | --- | --- | --- | --- | --- |
| cVar1 | (unique, 0x4ab00, 1) | ? | — | 96 | 114 | 18 |
| bVar2 | (register, 0x4000, 1) | ? | — | 138 | 143 | 5 |
| BVar3 | (unique, 0x4a100, 1) | ? | — | 189 | 2330 | 2141 |
| BVar3 | (unique, 0x4a100, 1) | ? | — | 187 | 2330 | 2143 |
| BVar3 | (unique, 0x4a100, 1) | ? | — | 52 | 2330 | 2278 |
| BVar3 | (register, 0x4000, 1) | ? | — | 330 | 333 | 3 |
| BVar3 | (register, 0x4000, 1) | ? | — | 426 | 429 | 3 |
| BVar3 | (register, 0x4000, 1) | ? | — | 156 | 169 | 13 |
| tVar4 | (register, 0x4000, 4) | ? | — | 341 | 349 | 8 |
| tVar4 | (register, 0x4000, 4) | ? | — | 436 | 444 | 8 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 361 | 368 | 7 |
| pCVar5 | (register, 0x4000, 8) | ? | — | 455 | 462 | 7 |
| fVar6 | (unique, 0x100001a5, 4) | ? | — | 127 | 2325 | 2198 |
| fVar6 | (unique, 0x100001bf, 4) | ? | — | 1192 | 2342 | 1150 |
| fVar6 | (unique, 0x100001c3, 4) | ? | — | 1192 | 2343 | 1151 |
| fVar6 | (register, 0x5000, 4) | ? | — | 68 | 1194 | 1126 |
| fVar6 | (register, 0x5000, 4) | ? | — | 127 | 1194 | 1067 |
| fVar6 | (register, 0x5000, 4) | ? | — | 1192 | 2325 | 1133 |
| fVar6 | (register, 0x5000, 4) | ? | — | 46 | 2325 | 2279 |
| fVar6 | (register, 0x5000, 4) | ? | — | 310 | 2345 | 2035 |
| fVar6 | (register, 0x5000, 4) | ? | — | 265 | 272 | 7 |
| fVar6 | (register, 0x5000, 4) | ? | — | 278 | 302 | 24 |
| fVar6 | (register, 0x5100, 4) | ? | — | 162 | 2342 | 2180 |
| fVar6 | (register, 0x5100, 4) | ? | — | 146 | 1938 | 1792 |
| fVar6 | (register, 0x5100, 4) | ? | — | 1938 | 1942 | 4 |
| fVar6 | (register, 0x5100, 4) | ? | — | 1938 | 1941 | 3 |
| fVar6 | (register, 0x5100, 4) | ? | — | 319 | 1938 | 1619 |
| fVar6 | (register, 0x5100, 4) | ? | — | 559 | 1938 | 1379 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2003 | 2003 | 0 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2003 | 2004 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2004 | 2005 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2005 | 2006 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2006 | 2021 | 15 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2007 | 2021 | 14 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2008 | 2009 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 392 | 2021 | 1629 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2010 | 2021 | 11 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2010 | 2011 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2011 | 2012 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 2012 | 2013 | 1 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | ? | — | 486 | 2013 | 1527 |
| fVar7 | (register, 0x5000, 4) | ? | — | 209 | 229 | 20 |
| fVar7 | (register, 0x5000, 4) | ? | — | 235 | 250 | 15 |
| fVar7 | (register, 0x5000, 4) | ? | — | 559 | 2344 | 1785 |
| fVar7 | (register, 0x5000, 4) | ? | — | 271 | 272 | 1 |
| fVar7 | (register, 0x5020, 4) | ? | — | 127 | 1307 | 1180 |
| fVar7 | (register, 0x5020, 4) | ? | — | 121 | 1307 | 1186 |
| fVar7 | (register, 0x5020, 4) | ? | — | 132 | 1307 | 1175 |
| this | (register, 0x4000, 8) | ? | — | 2313 | 2323 | 10 |

### SSA Arguments

| Name | Type | SSA Instances |
| --- | --- | --- |
| this | CAERadioTrackManager * | 1 |

### SSA Phi Nodes

| Variable | Output | Address | Inputs |
| --- | --- | --- | --- |
| BVar3 | (unique, 0x4a100, 1) | 0x57d3ac | INT_NOTEQUAL@0x57d3ac |
| fVar6 | (unique, 0x100001a5, 4) | 0x57d3ac | FLOAT_ADD@0x57d3d0, MULTIEQUAL@0x57d3d4, MULTIEQUAL@0x57d3d4 |
| fVar6 | (register, 0x5000, 4) | 0x57d3d4 | CALL@0x57d3e8 |
| fVar6 | (register, 0x5000, 4) | 0x57d3a8 | MULTIEQUAL@0x57d3ac |
| fVar6 | (register, 0x5100, 4) | 0x57d38c | FLOAT_ADD@0x57d39c, COPY@0x57d3a4 |
| local_40 | (stack, 0xffffffffffffffc0, 4) | 0x57d47c | INDIRECT@0x57d488 |
| fVar7 | (register, 0x5020, 4) | 0x57d3d0 | FLOAT_ADD@0x57d3d0 |

### SSA Def-Use Graph

Nodes: 49 | Edges: 121

## Decompiler AST

Nodes: 574 | Edges: 573

| Node ID | Kind | Label | Address | Seq |
| --- | --- | --- | --- | --- |
| fn_0 | FunctionNode | function | — | — |
| block_0 | BlockNode | B0 | 0x57d280 | — |
| block_1 | BlockNode | B1 | 0x57d2bc | — |
| block_2 | BlockNode | B2 | 0x57d2d4 | — |
| block_3 | BlockNode | B3 | 0x57d2e8 | — |
| block_4 | BlockNode | B4 | 0x57d300 | — |
| block_5 | BlockNode | B5 | 0x57d318 | — |
| block_6 | BlockNode | B6 | 0x57d32c | — |
| block_7 | BlockNode | B7 | 0x57d400 | — |
| block_8 | BlockNode | B8 | 0x57d418 | — |
| block_9 | BlockNode | B9 | 0x57d434 | — |
| block_10 | BlockNode | B10 | 0x57d44c | — |
| block_11 | BlockNode | B11 | 0x57d47c | — |
| block_12 | BlockNode | B12 | 0x57d494 | — |
| block_13 | BlockNode | B13 | 0x57d4b0 | — |
| block_14 | BlockNode | B14 | 0x57d4c8 | — |
| block_15 | BlockNode | B15 | 0x57d4f8 | — |
| block_16 | BlockNode | B16 | 0x57d504 | — |
| block_17 | BlockNode | B17 | 0x57d33c | — |
| block_18 | BlockNode | B18 | 0x57d2f8 | — |
| block_19 | BlockNode | B19 | 0x57d2dc | — |
| block_20 | BlockNode | B20 | 0x57d38c | — |
| block_21 | BlockNode | B21 | 0x57d3a4 | — |
| block_22 | BlockNode | B22 | 0x57d3a8 | — |
| block_23 | BlockNode | B23 | 0x57d2c4 | — |
| block_24 | BlockNode | B24 | 0x57d3ac | — |
| block_25 | BlockNode | B25 | 0x57d3b0 | — |
| block_26 | BlockNode | B26 | 0x57d3cc | — |
| block_27 | BlockNode | B27 | 0x57d3bc | — |
| block_28 | BlockNode | B28 | 0x57d3c4 | — |
| block_29 | BlockNode | B29 | 0x57d3d0 | — |
| block_30 | BlockNode | B30 | 0x57d3d4 | — |
| stmt_0 | StmtNode | assignment | 0x57d280 | 0 |
| expr_1 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_2 | StmtNode | assignment | 0x57d280 | 1 |
| expr_3 | ExprNode | (register, 0x8, 8) (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | — | — |
| stmt_4 | StmtNode | assignment | 0x57d2b8 | 2 |
| expr_5 | ExprNode | (unique, 0x31500, 1) (ram, 0xcdc595, 1), (ram, 0xcdc594, 1) | — | — |
| stmt_6 | StmtNode | branch | 0x57d2b8 | 3 |
| expr_7 | ExprNode | None (ram, 0x57d2d4, 1), (unique, 0x31500, 1) | — | — |
| stmt_8 | StmtNode | load | 0x57d2bc | 4 |
| expr_9 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_10 | StmtNode | assignment | 0x57d2bc | 5 |
| expr_11 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x3, 8) | — | — |
| stmt_12 | StmtNode | assignment | 0x57d2c0 | 6 |
| expr_13 | ExprNode | (unique, 0x31500, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_14 | StmtNode | branch | 0x57d2c0 | 7 |
| expr_15 | ExprNode | None (ram, 0x57d2d4, 1), (unique, 0x31500, 1) | — | — |
| stmt_16 | StmtNode | assignment | 0x57d2c4 | 8 |
| expr_17 | ExprNode | (register, 0x5000, 4) (const, 0xc0800000, 4) | — | — |
| stmt_18 | StmtNode | load | 0x57d2c8 | 9 |
| expr_19 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_20 | StmtNode | assignment | 0x57d2c8 | 10 |
| expr_21 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_22 | StmtNode | call | 0x57d2d4 | 11 |
| expr_23 | ExprNode | (register, 0x4000, 1) (ram, 0x32d680, 8) | — | — |
| stmt_24 | StmtNode | assignment | 0x57d2d4 | 12 |
| expr_25 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x8a, 4) | — | — |
| stmt_26 | StmtNode | assignment | 0x57d2d4 | 13 |
| expr_27 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x8a, 4) | — | — |
| stmt_28 | StmtNode | assignment | 0x57d2d4 | 14 |
| expr_29 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x8a, 4) | — | — |
| stmt_30 | StmtNode | assignment | 0x57d2d4 | 15 |
| expr_31 | ExprNode | (ram, 0xcab97e, 1) (ram, 0xcab97e, 1), (const, 0x8a, 4) | — | — |
| stmt_32 | StmtNode | assignment | 0x57d2d4 | 16 |
| expr_33 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x8a, 4) | — | — |
| stmt_34 | StmtNode | assignment | 0x57d2d4 | 17 |
| expr_35 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x8a, 4) | — | — |
| stmt_36 | StmtNode | assignment | 0x57d2d4 | 18 |
| expr_37 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x8a, 4) | — | — |
| stmt_38 | StmtNode | branch | 0x57d2d8 | 19 |
| expr_39 | ExprNode | None (ram, 0x57d2e8, 1), (register, 0x4000, 1) | — | — |
| stmt_40 | StmtNode | assignment | 0x57d2e0 | 20 |
| expr_41 | ExprNode | (register, 0x5100, 4) (const, 0xc2c80000, 4) | — | — |
| stmt_42 | StmtNode | branch | 0x57d2e4 | 21 |
| expr_43 | ExprNode | None (ram, 0x57d38c, 1) | — | — |
| stmt_44 | StmtNode | assignment | 0x57d2f4 | 22 |
| expr_45 | ExprNode | (unique, 0x31500, 1) (ram, 0xcba913, 1), (const, 0x0, 1) | — | — |
| stmt_46 | StmtNode | branch | 0x57d2f4 | 23 |
| expr_47 | ExprNode | None (ram, 0x57d300, 1), (unique, 0x31500, 1) | — | — |
| stmt_48 | StmtNode | assignment | 0x57d2f8 | 24 |
| expr_49 | ExprNode | (register, 0x5100, 4) (const, 0xc1800000, 4) | — | — |
| stmt_50 | StmtNode | branch | 0x57d2fc | 25 |
| expr_51 | ExprNode | None (ram, 0x57d38c, 1) | — | — |
| stmt_52 | StmtNode | call | 0x57d308 | 26 |
| expr_53 | ExprNode | (register, 0x5000, 4) (ram, 0x326200, 8), (unique, 0x100000dc, 8) | — | — |
| stmt_54 | StmtNode | assignment | 0x57d308 | 27 |
| expr_55 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xd1, 4) | — | — |
| stmt_56 | StmtNode | assignment | 0x57d308 | 28 |
| expr_57 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xd1, 4) | — | — |
| stmt_58 | StmtNode | assignment | 0x57d308 | 29 |
| expr_59 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xd1, 4) | — | — |
| stmt_60 | StmtNode | assignment | 0x57d308 | 30 |
| expr_61 | ExprNode | (ram, 0xcab97e, 1) (ram, 0xcab97e, 1), (const, 0xd1, 4) | — | — |
| stmt_62 | StmtNode | assignment | 0x57d308 | 31 |
| expr_63 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0xd1, 4) | — | — |
| stmt_64 | StmtNode | assignment | 0x57d308 | 32 |
| expr_65 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0xd1, 4) | — | — |
| stmt_66 | StmtNode | assignment | 0x57d308 | 33 |
| expr_67 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0xd1, 4) | — | — |
| stmt_68 | StmtNode | assignment | 0x57d308 | 34 |
| expr_69 | ExprNode | (unique, 0x100000dc, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_70 | StmtNode | assignment | 0x57d310 | 35 |
| expr_71 | ExprNode | (register, 0x5100, 4) (const, 0xc0800000, 4) | — | — |
| stmt_72 | StmtNode | assignment | 0x57d314 | 36 |
| expr_73 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_74 | StmtNode | branch | 0x57d314 | 37 |
| expr_75 | ExprNode | None (ram, 0x57d38c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_76 | StmtNode | call | 0x57d320 | 38 |
| expr_77 | ExprNode | (register, 0x5000, 4) (ram, 0x328550, 8), (unique, 0x100000e4, 8) | — | — |
| stmt_78 | StmtNode | assignment | 0x57d320 | 39 |
| expr_79 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0xeb, 4) | — | — |
| stmt_80 | StmtNode | assignment | 0x57d320 | 40 |
| expr_81 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0xeb, 4) | — | — |
| stmt_82 | StmtNode | assignment | 0x57d320 | 41 |
| expr_83 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0xeb, 4) | — | — |
| stmt_84 | StmtNode | assignment | 0x57d320 | 42 |
| expr_85 | ExprNode | (ram, 0xcab97e, 1) (ram, 0xcab97e, 1), (const, 0xeb, 4) | — | — |
| stmt_86 | StmtNode | assignment | 0x57d320 | 43 |
| expr_87 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0xeb, 4) | — | — |
| stmt_88 | StmtNode | assignment | 0x57d320 | 44 |
| expr_89 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0xeb, 4) | — | — |
| stmt_90 | StmtNode | assignment | 0x57d320 | 45 |
| expr_91 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0xeb, 4) | — | — |
| stmt_92 | StmtNode | assignment | 0x57d320 | 46 |
| expr_93 | ExprNode | (unique, 0x100000e4, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_94 | StmtNode | assignment | 0x57d328 | 47 |
| expr_95 | ExprNode | (unique, 0x2b00, 1) (const, 0x0, 4), (register, 0x5000, 4) | — | — |
| stmt_96 | StmtNode | branch | 0x57d328 | 48 |
| expr_97 | ExprNode | None (ram, 0x57d38c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_98 | StmtNode | assignment | 0x57d338 | 49 |
| expr_99 | ExprNode | (unique, 0x31500, 1) (ram, 0xcab97e, 1), (const, 0x0, 1) | — | — |
| stmt_100 | StmtNode | branch | 0x57d338 | 50 |
| expr_101 | ExprNode | None (ram, 0x57d400, 1), (unique, 0x31500, 1) | — | — |
| stmt_102 | StmtNode | assignment | 0x57d33c | 51 |
| expr_103 | ExprNode | (ram, 0xcab97e, 1) (ram, 0xcab97e, 1), (ram, 0xcab97e, 1), (ram, 0xcab97e, 1)... | — | — |
| stmt_104 | StmtNode | assignment | 0x57d33c | 52 |
| expr_105 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1)... | — | — |
| stmt_106 | StmtNode | assignment | 0x57d33c | 53 |
| expr_107 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)... | — | — |
| stmt_108 | StmtNode | assignment | 0x57d33c | 54 |
| expr_109 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)... | — | — |
| stmt_110 | StmtNode | call | 0x57d348 | 55 |
| expr_111 | ExprNode | (register, 0x5000, 4) (ram, 0x326200, 8), (unique, 0x100000ec, 8) | — | — |
| stmt_112 | StmtNode | assignment | 0x57d348 | 56 |
| expr_113 | ExprNode | (ram, 0xcab97e, 1) (ram, 0xcab97e, 1), (const, 0x109, 4) | — | — |
| stmt_114 | StmtNode | assignment | 0x57d348 | 57 |
| expr_115 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x109, 4) | — | — |
| stmt_116 | StmtNode | assignment | 0x57d348 | 58 |
| expr_117 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x109, 4) | — | — |
| stmt_118 | StmtNode | assignment | 0x57d348 | 59 |
| expr_119 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x109, 4) | — | — |
| stmt_120 | StmtNode | assignment | 0x57d348 | 60 |
| expr_121 | ExprNode | (unique, 0x100000ec, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_122 | StmtNode | call | 0x57d354 | 61 |
| expr_123 | ExprNode | (register, 0x5000, 4) (ram, 0x328550, 8), (unique, 0x100000f4, 8) | — | — |
| stmt_124 | StmtNode | assignment | 0x57d354 | 62 |
| expr_125 | ExprNode | (ram, 0xcab97e, 1) (ram, 0xcab97e, 1), (const, 0x10f, 4) | — | — |
| stmt_126 | StmtNode | assignment | 0x57d354 | 63 |
| expr_127 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x10f, 4) | — | — |
| stmt_128 | StmtNode | assignment | 0x57d354 | 64 |
| expr_129 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x10f, 4) | — | — |
| stmt_130 | StmtNode | assignment | 0x57d354 | 65 |
| expr_131 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x10f, 4) | — | — |
| stmt_132 | StmtNode | assignment | 0x57d354 | 66 |
| expr_133 | ExprNode | (unique, 0x100000f4, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_134 | StmtNode | assignment | 0x57d358 | 67 |
| expr_135 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_136 | StmtNode | call | 0x57d35c | 68 |
| expr_137 | ExprNode | (register, 0x5000, 4) (ram, 0x31fd90, 8), (register, 0x5000, 4) | — | — |
| stmt_138 | StmtNode | assignment | 0x57d35c | 69 |
| expr_139 | ExprNode | (ram, 0xcab97e, 1) (ram, 0xcab97e, 1), (const, 0x116, 4) | — | — |
| stmt_140 | StmtNode | assignment | 0x57d35c | 70 |
| expr_141 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x116, 4) | — | — |
| stmt_142 | StmtNode | assignment | 0x57d35c | 71 |
| expr_143 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x116, 4) | — | — |
| stmt_144 | StmtNode | assignment | 0x57d35c | 72 |
| expr_145 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x116, 4) | — | — |
| stmt_146 | StmtNode | assignment | 0x57d374 | 73 |
| expr_147 | ExprNode | (unique, 0x176400, 4) (register, 0x5000, 4), (const, 0x41a00000, 4) | — | — |
| stmt_148 | StmtNode | assignment | 0x57d374 | 74 |
| expr_149 | ExprNode | (register, 0x5000, 4) (unique, 0x176400, 4), (const, 0xc1100000, 4) | — | — |
| stmt_150 | StmtNode | call | 0x57d378 | 75 |
| expr_151 | ExprNode | (unique, 0x100001cb, 4) (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x0, 4) | — | — |
| stmt_152 | StmtNode | assignment | 0x57d378 | 76 |
| expr_153 | ExprNode | (register, 0x5000, 4) (unique, 0x100001cb, 4) | — | — |
| stmt_154 | StmtNode | assignment | 0x57d380 | 77 |
| expr_155 | ExprNode | (register, 0x5020, 4) (register, 0x5000, 4), (const, 0xc2480000, 4) | — | — |
| stmt_156 | StmtNode | store | 0x57d384 | 78 |
| expr_157 | ExprNode | None (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | — | — |
| stmt_158 | StmtNode | store | 0x57d384 | 79 |
| expr_159 | ExprNode | None (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | — | — |
| stmt_160 | StmtNode | assignment | 0x57d384 | 80 |
| expr_161 | ExprNode | (ram, 0xcab97e, 1) (ram, 0xcab97e, 1), (const, 0x13c, 4) | — | — |
| stmt_162 | StmtNode | assignment | 0x57d384 | 81 |
| expr_163 | ExprNode | (ram, 0xcab97e, 1) (ram, 0xcab97e, 1), (const, 0x13e, 4) | — | — |
| stmt_164 | StmtNode | assignment | 0x57d384 | 82 |
| expr_165 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x13c, 4) | — | — |
| stmt_166 | StmtNode | assignment | 0x57d384 | 83 |
| expr_167 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x13e, 4) | — | — |
| stmt_168 | StmtNode | assignment | 0x57d384 | 84 |
| expr_169 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x13c, 4) | — | — |
| stmt_170 | StmtNode | assignment | 0x57d384 | 85 |
| expr_171 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x13e, 4) | — | — |
| stmt_172 | StmtNode | assignment | 0x57d384 | 86 |
| expr_173 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x13c, 4) | — | — |
| stmt_174 | StmtNode | assignment | 0x57d384 | 87 |
| expr_175 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x13e, 4) | — | — |
| stmt_176 | StmtNode | assignment | 0x57d384 | 88 |
| expr_177 | ExprNode | (unique, 0xef00, 8) (register, 0x4000, 8), (const, 0x80, 8) | — | — |
| stmt_178 | StmtNode | assignment | 0x57d384 | 89 |
| expr_179 | ExprNode | (unique, 0x282500, 8) (register, 0x4000, 8), (const, 0x84, 8) | — | — |
| stmt_180 | StmtNode | assignment | 0x57d388 | 90 |
| expr_181 | ExprNode | (register, 0x5100, 4) (register, 0x5000, 4), (const, 0xc0800000, 4) | — | — |
| stmt_182 | StmtNode | assignment | 0x57d38c | 91 |
| expr_183 | ExprNode | (register, 0x5100, 4) (register, 0x5100, 4), (register, 0x5100, 4), (register... | — | — |
| stmt_184 | StmtNode | assignment | 0x57d38c | 92 |
| expr_185 | ExprNode | (ram, 0xcab97e, 1) (ram, 0xcab97e, 1), (ram, 0xcab97e, 1), (ram, 0xcab97e, 1)... | — | — |
| stmt_186 | StmtNode | assignment | 0x57d38c | 93 |
| expr_187 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1)... | — | — |
| stmt_188 | StmtNode | assignment | 0x57d38c | 94 |
| expr_189 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)... | — | — |
| stmt_190 | StmtNode | assignment | 0x57d38c | 95 |
| expr_191 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)... | — | — |
| stmt_192 | StmtNode | call | 0x57d394 | 96 |
| expr_193 | ExprNode | (register, 0x4000, 1) (ram, 0x31af40, 8), (unique, 0x10000104, 8) | — | — |
| stmt_194 | StmtNode | assignment | 0x57d394 | 97 |
| expr_195 | ExprNode | (ram, 0xcab97e, 1) (ram, 0xcab97e, 1), (const, 0x9c, 4) | — | — |
| stmt_196 | StmtNode | assignment | 0x57d394 | 98 |
| expr_197 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x9c, 4) | — | — |
| stmt_198 | StmtNode | assignment | 0x57d394 | 99 |
| expr_199 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x9c, 4) | — | — |
| stmt_200 | StmtNode | assignment | 0x57d394 | 100 |
| expr_201 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x9c, 4) | — | — |
| stmt_202 | StmtNode | assignment | 0x57d394 | 101 |
| expr_203 | ExprNode | (unique, 0x10000104, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_204 | StmtNode | assignment | 0x57d39c | 102 |
| expr_205 | ExprNode | (register, 0x5000, 4) (register, 0x5100, 4), (const, 0xc1a00000, 4) | — | — |
| stmt_206 | StmtNode | assignment | 0x57d3a0 | 103 |
| expr_207 | ExprNode | (register, 0x108, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_208 | StmtNode | branch | 0x57d3a4 | 104 |
| expr_209 | ExprNode | None (ram, 0x57d3a8, 1), (register, 0x108, 1) | — | — |
| stmt_210 | StmtNode | assignment | 0x57d3a4 | 105 |
| expr_211 | ExprNode | (unique, 0x100001bf, 4) (register, 0x5100, 4) | — | — |
| stmt_212 | StmtNode | assignment | 0x57d3a4 | 106 |
| expr_213 | ExprNode | (unique, 0x100001c3, 4) (register, 0x5000, 4) | — | — |
| stmt_214 | StmtNode | load | 0x57d3a8 | 107 |
| expr_215 | ExprNode | (unique, 0x4a100, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_216 | StmtNode | assignment | 0x57d3a8 | 108 |
| expr_217 | ExprNode | (register, 0x5000, 4) (unique, 0x100001bf, 4), (unique, 0x100001c3, 4) | — | — |
| stmt_218 | StmtNode | assignment | 0x57d3a8 | 109 |
| expr_219 | ExprNode | (unique, 0xbc00, 8) (register, 0x4000, 8), (const, 0x4, 8) | — | — |
| stmt_220 | StmtNode | assignment | 0x57d3ac | 110 |
| expr_221 | ExprNode | (unique, 0x100001a4, 1) (unique, 0x4a100, 1), (const, 0x0, 1) | — | — |
| stmt_222 | StmtNode | branch | 0x57d3ac | 111 |
| expr_223 | ExprNode | None (ram, 0x57d3d4, 1), (unique, 0x100001a4, 1) | — | — |
| stmt_224 | StmtNode | assignment | 0x57d3ac | 112 |
| expr_225 | ExprNode | (unique, 0x100001a5, 4) (register, 0x5000, 4), (register, 0x5000, 4) | — | — |
| stmt_226 | StmtNode | assignment | 0x57d3ac | 113 |
| expr_227 | ExprNode | (unique, 0x100001a9, 1) (ram, 0xcab97e, 1), (ram, 0xcab97e, 1) | — | — |
| stmt_228 | StmtNode | assignment | 0x57d3ac | 114 |
| expr_229 | ExprNode | (unique, 0x100001aa, 1) (ram, 0xcba913, 1), (ram, 0xcba913, 1) | — | — |
| stmt_230 | StmtNode | assignment | 0x57d3ac | 115 |
| expr_231 | ExprNode | (unique, 0x100001ab, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | — | — |
| stmt_232 | StmtNode | assignment | 0x57d3ac | 116 |
| expr_233 | ExprNode | (unique, 0x100001ac, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | — | — |
| stmt_234 | StmtNode | assignment | 0x57d3ac | 117 |
| expr_235 | ExprNode | (unique, 0x4a100, 1) (unique, 0x4a100, 1), (unique, 0x4a100, 1) | — | — |
| stmt_236 | StmtNode | load | 0x57d3b0 | 118 |
| expr_237 | ExprNode | (unique, 0x4ab00, 1) (const, 0x1b1, 4), (unique, 0xbc00, 8) | — | — |
| stmt_238 | StmtNode | assignment | 0x57d3b0 | 119 |
| expr_239 | ExprNode | (unique, 0x10000174, 8) (register, 0x4000, 8), (const, 0xc4, 8) | — | — |
| stmt_240 | StmtNode | assignment | 0x57d3b0 | 120 |
| expr_241 | ExprNode | (unique, 0xbc00, 8) (unique, 0x10000174, 8), (const, 0x26, 8) | — | — |
| stmt_242 | StmtNode | assignment | 0x57d3b4 | 121 |
| expr_243 | ExprNode | (register, 0x108, 1) (unique, 0x4ab00, 1), (const, 0x2, 1) | — | — |
| stmt_244 | StmtNode | branch | 0x57d3b8 | 122 |
| expr_245 | ExprNode | None (ram, 0x57d3cc, 1), (register, 0x108, 1) | — | — |
| stmt_246 | StmtNode | assignment | 0x57d3bc | 123 |
| expr_247 | ExprNode | (register, 0x108, 1) (unique, 0x4ab00, 1), (const, 0x1, 1) | — | — |
| stmt_248 | StmtNode | branch | 0x57d3c0 | 124 |
| expr_249 | ExprNode | None (ram, 0x57d3d4, 1), (register, 0x108, 1) | — | — |
| stmt_250 | StmtNode | assignment | 0x57d3c4 | 125 |
| expr_251 | ExprNode | (register, 0x5020, 4) (const, 0xc0000000, 4) | — | — |
| stmt_252 | StmtNode | branch | 0x57d3c8 | 126 |
| expr_253 | ExprNode | None (ram, 0x57d3d0, 1) | — | — |
| stmt_254 | StmtNode | assignment | 0x57d3cc | 127 |
| expr_255 | ExprNode | (register, 0x5020, 4) (const, 0x3fc00000, 4) | — | — |
| stmt_256 | StmtNode | assignment | 0x57d3d0 | 128 |
| expr_257 | ExprNode | (register, 0x5000, 4) (unique, 0x100001a5, 4), (register, 0x5020, 4) | — | — |
| stmt_258 | StmtNode | assignment | 0x57d3d0 | 129 |
| expr_259 | ExprNode | (register, 0x5020, 4) (register, 0x5020, 4), (register, 0x5020, 4) | — | — |
| stmt_260 | StmtNode | assignment | 0x57d3d4 | 130 |
| expr_261 | ExprNode | (register, 0x5000, 4) (unique, 0x100001a5, 4), (register, 0x5000, 4), (unique... | — | — |
| stmt_262 | StmtNode | load | 0x57d3d8 | 131 |
| expr_263 | ExprNode | (unique, 0x48f00, 4) (const, 0x1b1, 4), (unique, 0xc000, 8) | — | — |
| stmt_264 | StmtNode | assignment | 0x57d3d8 | 132 |
| expr_265 | ExprNode | (unique, 0xc000, 8) (register, 0x4000, 8), (const, 0x64, 8) | — | — |
| stmt_266 | StmtNode | call | 0x57d3e8 | 133 |
| expr_267 | ExprNode | None (ram, 0x31b920, 8), (unique, 0x100000fc, 8), (register, 0x4008, 2), (con... | — | — |
| stmt_268 | StmtNode | assignment | 0x57d3e8 | 134 |
| expr_269 | ExprNode | (register, 0x4008, 2) (unique, 0x48f00, 4), (const, 0x0, 4) | — | — |
| stmt_270 | StmtNode | assignment | 0x57d3e8 | 135 |
| expr_271 | ExprNode | (ram, 0xcab97e, 1) (unique, 0x100001a9, 1), (const, 0x44, 4) | — | — |
| stmt_272 | StmtNode | assignment | 0x57d3e8 | 136 |
| expr_273 | ExprNode | (ram, 0xcba913, 1) (unique, 0x100001aa, 1), (const, 0x44, 4) | — | — |
| stmt_274 | StmtNode | assignment | 0x57d3e8 | 137 |
| expr_275 | ExprNode | (ram, 0xcdc594, 1) (unique, 0x100001ab, 1), (const, 0x44, 4) | — | — |
| stmt_276 | StmtNode | assignment | 0x57d3e8 | 138 |
| expr_277 | ExprNode | (ram, 0xcdc595, 1) (unique, 0x100001ac, 1), (const, 0x44, 4) | — | — |
| stmt_278 | StmtNode | assignment | 0x57d3e8 | 139 |
| expr_279 | ExprNode | (unique, 0x100000fc, 8) (const, 0x0, 8), (const, 0xca9640, 8) | — | — |
| stmt_280 | StmtNode | return | 0x57d3fc | 140 |
| expr_281 | ExprNode | None (const, 0x0, 8) | — | — |
| stmt_282 | StmtNode | assignment | 0x57d3fc | 141 |
| expr_283 | ExprNode | (ram, 0xcab97e, 1) (ram, 0xcab97e, 1) | — | — |
| stmt_284 | StmtNode | assignment | 0x57d3fc | 142 |
| expr_285 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1) | — | — |
| stmt_286 | StmtNode | assignment | 0x57d3fc | 143 |
| expr_287 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1) | — | — |
| stmt_288 | StmtNode | assignment | 0x57d3fc | 144 |
| expr_289 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1) | — | — |
| stmt_290 | StmtNode | call | 0x57d40c | 145 |
| expr_291 | ExprNode | (register, 0x4000, 1) (ram, 0x327900, 8), (unique, 0x1000010c, 8), (const, 0x... | — | — |
| stmt_292 | StmtNode | assignment | 0x57d40c | 146 |
| expr_293 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x14a, 4) | — | — |
| stmt_294 | StmtNode | assignment | 0x57d40c | 147 |
| expr_295 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x14a, 4) | — | — |
| stmt_296 | StmtNode | assignment | 0x57d40c | 148 |
| expr_297 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x14a, 4) | — | — |
| stmt_298 | StmtNode | assignment | 0x57d40c | 149 |
| expr_299 | ExprNode | (ram, 0xcab97e, 1) (ram, 0xcab97e, 1), (const, 0x14a, 4) | — | — |
| stmt_300 | StmtNode | assignment | 0x57d40c | 150 |
| expr_301 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x14a, 4) | — | — |
| stmt_302 | StmtNode | assignment | 0x57d40c | 151 |
| expr_303 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x14a, 4) | — | — |
| stmt_304 | StmtNode | assignment | 0x57d40c | 152 |
| expr_305 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x14a, 4) | — | — |
| stmt_306 | StmtNode | assignment | 0x57d40c | 153 |
| expr_307 | ExprNode | (unique, 0x1000010c, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_308 | StmtNode | assignment | 0x57d414 | 154 |
| expr_309 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_310 | StmtNode | branch | 0x57d414 | 155 |
| expr_311 | ExprNode | None (ram, 0x57d47c, 1), (unique, 0x31300, 1) | — | — |
| stmt_312 | StmtNode | call | 0x57d424 | 156 |
| expr_313 | ExprNode | (register, 0x4000, 4) (ram, 0x31c960, 8), (unique, 0x10000114, 8), (const, 0x... | — | — |
| stmt_314 | StmtNode | assignment | 0x57d424 | 157 |
| expr_315 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x155, 4) | — | — |
| stmt_316 | StmtNode | assignment | 0x57d424 | 158 |
| expr_317 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x155, 4) | — | — |
| stmt_318 | StmtNode | assignment | 0x57d424 | 159 |
| expr_319 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x155, 4) | — | — |
| stmt_320 | StmtNode | assignment | 0x57d424 | 160 |
| expr_321 | ExprNode | (ram, 0xcab97e, 1) (ram, 0xcab97e, 1), (const, 0x155, 4) | — | — |
| stmt_322 | StmtNode | assignment | 0x57d424 | 161 |
| expr_323 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x155, 4) | — | — |
| stmt_324 | StmtNode | assignment | 0x57d424 | 162 |
| expr_325 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x155, 4) | — | — |
| stmt_326 | StmtNode | assignment | 0x57d424 | 163 |
| expr_327 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x155, 4) | — | — |
| stmt_328 | StmtNode | assignment | 0x57d424 | 164 |
| expr_329 | ExprNode | (unique, 0x10000114, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_330 | StmtNode | assignment | 0x57d42c | 165 |
| expr_331 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_332 | StmtNode | branch | 0x57d430 | 166 |
| expr_333 | ExprNode | None (ram, 0x57d47c, 1), (register, 0x108, 1) | — | — |
| stmt_334 | StmtNode | call | 0x57d440 | 167 |
| expr_335 | ExprNode | (register, 0x4000, 8) (ram, 0x32f340, 8), (unique, 0x1000011c, 8), (const, 0x... | — | — |
| stmt_336 | StmtNode | assignment | 0x57d440 | 168 |
| expr_337 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x169, 4) | — | — |
| stmt_338 | StmtNode | assignment | 0x57d440 | 169 |
| expr_339 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x169, 4) | — | — |
| stmt_340 | StmtNode | assignment | 0x57d440 | 170 |
| expr_341 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x169, 4) | — | — |
| stmt_342 | StmtNode | assignment | 0x57d440 | 171 |
| expr_343 | ExprNode | (ram, 0xcab97e, 1) (ram, 0xcab97e, 1), (const, 0x169, 4) | — | — |
| stmt_344 | StmtNode | assignment | 0x57d440 | 172 |
| expr_345 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x169, 4) | — | — |
| stmt_346 | StmtNode | assignment | 0x57d440 | 173 |
| expr_347 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x169, 4) | — | — |
| stmt_348 | StmtNode | assignment | 0x57d440 | 174 |
| expr_349 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x169, 4) | — | — |
| stmt_350 | StmtNode | assignment | 0x57d440 | 175 |
| expr_351 | ExprNode | (unique, 0x1000011c, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_352 | StmtNode | assignment | 0x57d448 | 176 |
| expr_353 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_354 | StmtNode | branch | 0x57d448 | 177 |
| expr_355 | ExprNode | None (ram, 0x57d33c, 1), (unique, 0x31600, 1) | — | — |
| stmt_356 | StmtNode | call | 0x57d454 | 178 |
| expr_357 | ExprNode | None (ram, 0x31abb0, 8), (register, 0x8, 8), (register, 0x4000, 8) | — | — |
| stmt_358 | StmtNode | assignment | 0x57d454 | 179 |
| expr_359 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x170, 4) | — | — |
| stmt_360 | StmtNode | assignment | 0x57d454 | 180 |
| expr_361 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x170, 4) | — | — |
| stmt_362 | StmtNode | assignment | 0x57d454 | 181 |
| expr_363 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x170, 4) | — | — |
| stmt_364 | StmtNode | assignment | 0x57d454 | 182 |
| expr_365 | ExprNode | (ram, 0xcab97e, 1) (ram, 0xcab97e, 1), (const, 0x170, 4) | — | — |
| stmt_366 | StmtNode | assignment | 0x57d454 | 183 |
| expr_367 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x170, 4) | — | — |
| stmt_368 | StmtNode | assignment | 0x57d454 | 184 |
| expr_369 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x170, 4) | — | — |
| stmt_370 | StmtNode | assignment | 0x57d454 | 185 |
| expr_371 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x170, 4) | — | — |
| stmt_372 | StmtNode | assignment | 0x57d460 | 186 |
| expr_373 | ExprNode | (register, 0x5000, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_374 | StmtNode | assignment | 0x57d464 | 187 |
| expr_375 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_376 | StmtNode | assignment | 0x57d464 | 188 |
| expr_377 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_378 | StmtNode | assignment | 0x57d468 | 189 |
| expr_379 | ExprNode | (unique, 0x176400, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xfffffffffffff... | — | — |
| stmt_380 | StmtNode | assignment | 0x57d468 | 190 |
| expr_381 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4), (unique, 0x176400, 4) | — | — |
| stmt_382 | StmtNode | assignment | 0x57d46c | 191 |
| expr_383 | ExprNode | (register, 0x5000, 4) (register, 0x5000, 4) | — | — |
| stmt_384 | StmtNode | assignment | 0x57d478 | 192 |
| expr_385 | ExprNode | (unique, 0x2b00, 1) (register, 0x5000, 4), (const, 0x41700000, 4) | — | — |
| stmt_386 | StmtNode | branch | 0x57d478 | 193 |
| expr_387 | ExprNode | None (ram, 0x57d33c, 1), (unique, 0x2b00, 1) | — | — |
| stmt_388 | StmtNode | assignment | 0x57d47c | 194 |
| expr_389 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (stack, 0xffff... | — | — |
| stmt_390 | StmtNode | assignment | 0x57d47c | 195 |
| expr_391 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (stack, 0xffff... | — | — |
| stmt_392 | StmtNode | assignment | 0x57d47c | 196 |
| expr_393 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (stack, 0xffff... | — | — |
| stmt_394 | StmtNode | assignment | 0x57d47c | 197 |
| expr_395 | ExprNode | (ram, 0xcab97e, 1) (ram, 0xcab97e, 1), (ram, 0xcab97e, 1), (ram, 0xcab97e, 1) | — | — |
| stmt_396 | StmtNode | assignment | 0x57d47c | 198 |
| expr_397 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1) | — | — |
| stmt_398 | StmtNode | assignment | 0x57d47c | 199 |
| expr_399 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | — | — |
| stmt_400 | StmtNode | assignment | 0x57d47c | 200 |
| expr_401 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | — | — |
| stmt_402 | StmtNode | call | 0x57d488 | 201 |
| expr_403 | ExprNode | (register, 0x4000, 1) (ram, 0x327900, 8), (unique, 0x10000124, 8), (const, 0x... | — | — |
| stmt_404 | StmtNode | assignment | 0x57d488 | 202 |
| expr_405 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x1aa, 4) | — | — |
| stmt_406 | StmtNode | assignment | 0x57d488 | 203 |
| expr_407 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x1aa, 4) | — | — |
| stmt_408 | StmtNode | assignment | 0x57d488 | 204 |
| expr_409 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x1aa, 4) | — | — |
| stmt_410 | StmtNode | assignment | 0x57d488 | 205 |
| expr_411 | ExprNode | (ram, 0xcab97e, 1) (ram, 0xcab97e, 1), (const, 0x1aa, 4) | — | — |
| stmt_412 | StmtNode | assignment | 0x57d488 | 206 |
| expr_413 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x1aa, 4) | — | — |
| stmt_414 | StmtNode | assignment | 0x57d488 | 207 |
| expr_415 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x1aa, 4) | — | — |
| stmt_416 | StmtNode | assignment | 0x57d488 | 208 |
| expr_417 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x1aa, 4) | — | — |
| stmt_418 | StmtNode | assignment | 0x57d488 | 209 |
| expr_419 | ExprNode | (unique, 0x10000124, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_420 | StmtNode | assignment | 0x57d490 | 210 |
| expr_421 | ExprNode | (unique, 0x31300, 1) (register, 0x4000, 1), (const, 0x0, 1) | — | — |
| stmt_422 | StmtNode | branch | 0x57d490 | 211 |
| expr_423 | ExprNode | None (ram, 0x57d4f8, 1), (unique, 0x31300, 1) | — | — |
| stmt_424 | StmtNode | call | 0x57d4a0 | 212 |
| expr_425 | ExprNode | (register, 0x4000, 4) (ram, 0x31c960, 8), (unique, 0x1000012c, 8), (const, 0x... | — | — |
| stmt_426 | StmtNode | assignment | 0x57d4a0 | 213 |
| expr_427 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x1b4, 4) | — | — |
| stmt_428 | StmtNode | assignment | 0x57d4a0 | 214 |
| expr_429 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x1b4, 4) | — | — |
| stmt_430 | StmtNode | assignment | 0x57d4a0 | 215 |
| expr_431 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x1b4, 4) | — | — |
| stmt_432 | StmtNode | assignment | 0x57d4a0 | 216 |
| expr_433 | ExprNode | (ram, 0xcab97e, 1) (ram, 0xcab97e, 1), (const, 0x1b4, 4) | — | — |
| stmt_434 | StmtNode | assignment | 0x57d4a0 | 217 |
| expr_435 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x1b4, 4) | — | — |
| stmt_436 | StmtNode | assignment | 0x57d4a0 | 218 |
| expr_437 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x1b4, 4) | — | — |
| stmt_438 | StmtNode | assignment | 0x57d4a0 | 219 |
| expr_439 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x1b4, 4) | — | — |
| stmt_440 | StmtNode | assignment | 0x57d4a0 | 220 |
| expr_441 | ExprNode | (unique, 0x1000012c, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_442 | StmtNode | assignment | 0x57d4a8 | 221 |
| expr_443 | ExprNode | (register, 0x108, 1) (register, 0x4000, 4), (const, 0xffff, 4) | — | — |
| stmt_444 | StmtNode | branch | 0x57d4ac | 222 |
| expr_445 | ExprNode | None (ram, 0x57d4f8, 1), (register, 0x108, 1) | — | — |
| stmt_446 | StmtNode | call | 0x57d4bc | 223 |
| expr_447 | ExprNode | (register, 0x4000, 8) (ram, 0x32f340, 8), (unique, 0x10000134, 8), (const, 0x... | — | — |
| stmt_448 | StmtNode | assignment | 0x57d4bc | 224 |
| expr_449 | ExprNode | (stack, 0xffffffffffffffc0, 4) (stack, 0xffffffffffffffc0, 4), (const, 0x1c7, 4) | — | — |
| stmt_450 | StmtNode | assignment | 0x57d4bc | 225 |
| expr_451 | ExprNode | (stack, 0xffffffffffffffc4, 4) (stack, 0xffffffffffffffc4, 4), (const, 0x1c7, 4) | — | — |
| stmt_452 | StmtNode | assignment | 0x57d4bc | 226 |
| expr_453 | ExprNode | (stack, 0xffffffffffffffc8, 4) (stack, 0xffffffffffffffc8, 4), (const, 0x1c7, 4) | — | — |
| stmt_454 | StmtNode | assignment | 0x57d4bc | 227 |
| expr_455 | ExprNode | (ram, 0xcab97e, 1) (ram, 0xcab97e, 1), (const, 0x1c7, 4) | — | — |
| stmt_456 | StmtNode | assignment | 0x57d4bc | 228 |
| expr_457 | ExprNode | (ram, 0xcba913, 1) (ram, 0xcba913, 1), (const, 0x1c7, 4) | — | — |
| stmt_458 | StmtNode | assignment | 0x57d4bc | 229 |
| expr_459 | ExprNode | (ram, 0xcdc594, 1) (ram, 0xcdc594, 1), (const, 0x1c7, 4) | — | — |
| stmt_460 | StmtNode | assignment | 0x57d4bc | 230 |
| expr_461 | ExprNode | (ram, 0xcdc595, 1) (ram, 0xcdc595, 1), (const, 0x1c7, 4) | — | — |
| stmt_462 | StmtNode | assignment | 0x57d4bc | 231 |
| expr_463 | ExprNode | (unique, 0x10000134, 8) (const, 0x0, 8), (const, 0xcb65f8, 8) | — | — |
| stmt_464 | StmtNode | assignment | 0x57d4c4 | 232 |
| expr_465 | ExprNode | (unique, 0x31600, 1) (register, 0x4000, 8), (const, 0x0, 8) | — | — |
| stmt_466 | StmtNode | branch | 0x57d4c4 | 233 |
| expr_467 | ExprNode | None (ram, 0x57d33c, 1), (unique, 0x31600, 1) | — | — |

## HLIL-like IR

| Seq | Address | Statement | Defines | Uses | Confidence |
| --- | --- | --- | --- | --- | --- |
| 0 | 0x57d280 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 1 | 0x57d280 | (register, 0x8, 8) = ptrsub((register, 0x8, 8), (const, 0xffffffffffffffc0, 8)) | (register, 0x8, 8) | (register, 0x8, 8), (const, 0xffffffffffffffc0, 8) | inferred |
| 2 | 0x57d2b8 | (unique, 0x31500, 1) = bool_or((ram, 0xcdc595, 1), (ram, 0xcdc594, 1)) | (unique, 0x31500, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc594, 1) | inferred |
| 3 | 0x57d2b8 | if ((unique, 0x31500, 1)) goto (ram, 0x57d2d4, 1) |  | (ram, 0x57d2d4, 1), (unique, 0x31500, 1) | inferred |
| 4 | 0x57d2bc | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 5 | 0x57d2bc | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x3, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x3, 8) | inferred |
| 6 | 0x57d2c0 | (unique, 0x31500, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 7 | 0x57d2c0 | if ((unique, 0x31500, 1)) goto (ram, 0x57d2d4, 1) |  | (ram, 0x57d2d4, 1), (unique, 0x31500, 1) | inferred |
| 8 | 0x57d2c4 | (register, 0x5000, 4) = copy((const, 0xc0800000, 4)) | (register, 0x5000, 4) | (const, 0xc0800000, 4) | inferred |
| 9 | 0x57d2c8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 10 | 0x57d2c8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 11 | 0x57d2d4 | (register, 0x4000, 1) = (ram, 0x32d680, 8)() | (register, 0x4000, 1) | (ram, 0x32d680, 8) | inferred |
| 12 | 0x57d2d4 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x8a, 4) | inferred |
| 13 | 0x57d2d4 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x8a, 4) | inferred |
| 14 | 0x57d2d4 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x8a, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x8a, 4) | inferred |
| 15 | 0x57d2d4 | (ram, 0xcab97e, 1) = indirect((ram, 0xcab97e, 1), (const, 0x8a, 4)) | (ram, 0xcab97e, 1) | (ram, 0xcab97e, 1), (const, 0x8a, 4) | inferred |
| 16 | 0x57d2d4 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x8a, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x8a, 4) | inferred |
| 17 | 0x57d2d4 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x8a, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x8a, 4) | inferred |
| 18 | 0x57d2d4 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x8a, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x8a, 4) | inferred |
| 19 | 0x57d2d8 | if ((register, 0x4000, 1)) goto (ram, 0x57d2e8, 1) |  | (ram, 0x57d2e8, 1), (register, 0x4000, 1) | inferred |
| 20 | 0x57d2e0 | (register, 0x5100, 4) = copy((const, 0xc2c80000, 4)) | (register, 0x5100, 4) | (const, 0xc2c80000, 4) | inferred |
| 21 | 0x57d2e4 | branch((ram, 0x57d38c, 1)) |  | (ram, 0x57d38c, 1) | inferred |
| 22 | 0x57d2f4 | (unique, 0x31500, 1) = int_equal((ram, 0xcba913, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcba913, 1), (const, 0x0, 1) | inferred |
| 23 | 0x57d2f4 | if ((unique, 0x31500, 1)) goto (ram, 0x57d300, 1) |  | (ram, 0x57d300, 1), (unique, 0x31500, 1) | inferred |
| 24 | 0x57d2f8 | (register, 0x5100, 4) = copy((const, 0xc1800000, 4)) | (register, 0x5100, 4) | (const, 0xc1800000, 4) | inferred |
| 25 | 0x57d2fc | branch((ram, 0x57d38c, 1)) |  | (ram, 0x57d38c, 1) | inferred |
| 26 | 0x57d308 | (register, 0x5000, 4) = (ram, 0x326200, 8)((unique, 0x100000dc, 8)) | (register, 0x5000, 4) | (ram, 0x326200, 8), (unique, 0x100000dc, 8) | inferred |
| 27 | 0x57d308 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xd1, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xd1, 4) | inferred |
| 28 | 0x57d308 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xd1, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xd1, 4) | inferred |
| 29 | 0x57d308 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xd1, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xd1, 4) | inferred |
| 30 | 0x57d308 | (ram, 0xcab97e, 1) = indirect((ram, 0xcab97e, 1), (const, 0xd1, 4)) | (ram, 0xcab97e, 1) | (ram, 0xcab97e, 1), (const, 0xd1, 4) | inferred |
| 31 | 0x57d308 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0xd1, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0xd1, 4) | inferred |
| 32 | 0x57d308 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xd1, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xd1, 4) | inferred |
| 33 | 0x57d308 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xd1, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xd1, 4) | inferred |
| 34 | 0x57d308 | (unique, 0x100000dc, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x100000dc, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 35 | 0x57d310 | (register, 0x5100, 4) = copy((const, 0xc0800000, 4)) | (register, 0x5100, 4) | (const, 0xc0800000, 4) | inferred |
| 36 | 0x57d314 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 37 | 0x57d314 | if ((unique, 0x2b00, 1)) goto (ram, 0x57d38c, 1) |  | (ram, 0x57d38c, 1), (unique, 0x2b00, 1) | inferred |
| 38 | 0x57d320 | (register, 0x5000, 4) = (ram, 0x328550, 8)((unique, 0x100000e4, 8)) | (register, 0x5000, 4) | (ram, 0x328550, 8), (unique, 0x100000e4, 8) | inferred |
| 39 | 0x57d320 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0xeb, 4) | inferred |
| 40 | 0x57d320 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0xeb, 4) | inferred |
| 41 | 0x57d320 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0xeb, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0xeb, 4) | inferred |
| 42 | 0x57d320 | (ram, 0xcab97e, 1) = indirect((ram, 0xcab97e, 1), (const, 0xeb, 4)) | (ram, 0xcab97e, 1) | (ram, 0xcab97e, 1), (const, 0xeb, 4) | inferred |
| 43 | 0x57d320 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0xeb, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0xeb, 4) | inferred |
| 44 | 0x57d320 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0xeb, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0xeb, 4) | inferred |
| 45 | 0x57d320 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0xeb, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0xeb, 4) | inferred |
| 46 | 0x57d320 | (unique, 0x100000e4, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x100000e4, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 47 | 0x57d328 | (unique, 0x2b00, 1) = float_less((const, 0x0, 4), (register, 0x5000, 4)) | (unique, 0x2b00, 1) | (const, 0x0, 4), (register, 0x5000, 4) | inferred |
| 48 | 0x57d328 | if ((unique, 0x2b00, 1)) goto (ram, 0x57d38c, 1) |  | (ram, 0x57d38c, 1), (unique, 0x2b00, 1) | inferred |
| 49 | 0x57d338 | (unique, 0x31500, 1) = int_notequal((ram, 0xcab97e, 1), (const, 0x0, 1)) | (unique, 0x31500, 1) | (ram, 0xcab97e, 1), (const, 0x0, 1) | inferred |
| 50 | 0x57d338 | if ((unique, 0x31500, 1)) goto (ram, 0x57d400, 1) |  | (ram, 0x57d400, 1), (unique, 0x31500, 1) | inferred |
| 51 | 0x57d33c | (ram, 0xcab97e, 1) = phi((ram, 0xcab97e, 1), (ram, 0xcab97e, 1), (ram, 0xcab97e, 1), (ram, 0xcab97e, 1), (ram, 0xcab97e, 1)) | (ram, 0xcab97e, 1) | (ram, 0xcab97e, 1), (ram, 0xcab97e, 1), (ram, 0xcab97e, 1), (ram, 0... | inferred |
| 52 | 0x57d33c | (ram, 0xcba913, 1) = phi((ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0... | inferred |
| 53 | 0x57d33c | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0... | inferred |
| 54 | 0x57d33c | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0... | inferred |
| 55 | 0x57d348 | (register, 0x5000, 4) = (ram, 0x326200, 8)((unique, 0x100000ec, 8)) | (register, 0x5000, 4) | (ram, 0x326200, 8), (unique, 0x100000ec, 8) | inferred |
| 56 | 0x57d348 | (ram, 0xcab97e, 1) = indirect((ram, 0xcab97e, 1), (const, 0x109, 4)) | (ram, 0xcab97e, 1) | (ram, 0xcab97e, 1), (const, 0x109, 4) | inferred |
| 57 | 0x57d348 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x109, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x109, 4) | inferred |
| 58 | 0x57d348 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x109, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x109, 4) | inferred |
| 59 | 0x57d348 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x109, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x109, 4) | inferred |
| 60 | 0x57d348 | (unique, 0x100000ec, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x100000ec, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 61 | 0x57d354 | (register, 0x5000, 4) = (ram, 0x328550, 8)((unique, 0x100000f4, 8)) | (register, 0x5000, 4) | (ram, 0x328550, 8), (unique, 0x100000f4, 8) | inferred |
| 62 | 0x57d354 | (ram, 0xcab97e, 1) = indirect((ram, 0xcab97e, 1), (const, 0x10f, 4)) | (ram, 0xcab97e, 1) | (ram, 0xcab97e, 1), (const, 0x10f, 4) | inferred |
| 63 | 0x57d354 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x10f, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x10f, 4) | inferred |
| 64 | 0x57d354 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x10f, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x10f, 4) | inferred |
| 65 | 0x57d354 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x10f, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x10f, 4) | inferred |
| 66 | 0x57d354 | (unique, 0x100000f4, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x100000f4, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 67 | 0x57d358 | (register, 0x5000, 4) = float_div((register, 0x5000, 4), (register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 68 | 0x57d35c | (register, 0x5000, 4) = (ram, 0x31fd90, 8)((register, 0x5000, 4)) | (register, 0x5000, 4) | (ram, 0x31fd90, 8), (register, 0x5000, 4) | inferred |
| 69 | 0x57d35c | (ram, 0xcab97e, 1) = indirect((ram, 0xcab97e, 1), (const, 0x116, 4)) | (ram, 0xcab97e, 1) | (ram, 0xcab97e, 1), (const, 0x116, 4) | inferred |
| 70 | 0x57d35c | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x116, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x116, 4) | inferred |
| 71 | 0x57d35c | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x116, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x116, 4) | inferred |
| 72 | 0x57d35c | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x116, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x116, 4) | inferred |
| 73 | 0x57d374 | (unique, 0x176400, 4) = float_mult((register, 0x5000, 4), (const, 0x41a00000, 4)) | (unique, 0x176400, 4) | (register, 0x5000, 4), (const, 0x41a00000, 4) | inferred |
| 74 | 0x57d374 | (register, 0x5000, 4) = float_add((unique, 0x176400, 4), (const, 0xc1100000, 4)) | (register, 0x5000, 4) | (unique, 0x176400, 4), (const, 0xc1100000, 4) | inferred |
| 75 | 0x57d378 | (unique, 0x100001cb, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x100001cb, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 76 | 0x57d378 | (register, 0x5000, 4) = cast((unique, 0x100001cb, 4)) | (register, 0x5000, 4) | (unique, 0x100001cb, 4) | inferred |
| 77 | 0x57d380 | (register, 0x5020, 4) = float_div((register, 0x5000, 4), (const, 0xc2480000, 4)) | (register, 0x5020, 4) | (register, 0x5000, 4), (const, 0xc2480000, 4) | inferred |
| 78 | 0x57d384 | *((unique, 0xef00, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xef00, 8), (register, 0x5000, 4) | exact |
| 79 | 0x57d384 | *((unique, 0x282500, 8)) = (register, 0x5020, 4) |  | (const, 0x1b1, 4), (unique, 0x282500, 8), (register, 0x5020, 4) | exact |
| 80 | 0x57d384 | (ram, 0xcab97e, 1) = indirect((ram, 0xcab97e, 1), (const, 0x13c, 4)) | (ram, 0xcab97e, 1) | (ram, 0xcab97e, 1), (const, 0x13c, 4) | inferred |
| 81 | 0x57d384 | (ram, 0xcab97e, 1) = indirect((ram, 0xcab97e, 1), (const, 0x13e, 4)) | (ram, 0xcab97e, 1) | (ram, 0xcab97e, 1), (const, 0x13e, 4) | inferred |
| 82 | 0x57d384 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x13c, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x13c, 4) | inferred |
| 83 | 0x57d384 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x13e, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x13e, 4) | inferred |
| 84 | 0x57d384 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x13c, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x13c, 4) | inferred |
| 85 | 0x57d384 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x13e, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x13e, 4) | inferred |
| 86 | 0x57d384 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x13c, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x13c, 4) | inferred |
| 87 | 0x57d384 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x13e, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x13e, 4) | inferred |
| 88 | 0x57d384 | (unique, 0xef00, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xef00, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 89 | 0x57d384 | (unique, 0x282500, 8) = ptrsub((register, 0x4000, 8), (const, 0x84, 8)) | (unique, 0x282500, 8) | (register, 0x4000, 8), (const, 0x84, 8) | inferred |
| 90 | 0x57d388 | (register, 0x5100, 4) = float_add((register, 0x5000, 4), (const, 0xc0800000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0xc0800000, 4) | inferred |
| 91 | 0x57d38c | (register, 0x5100, 4) = phi((register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)) | (register, 0x5100, 4) | (register, 0x5100, 4), (register, 0x5100, 4), (register, 0x5100, 4)... | inferred |
| 92 | 0x57d38c | (ram, 0xcab97e, 1) = phi((ram, 0xcab97e, 1), (ram, 0xcab97e, 1), (ram, 0xcab97e, 1), (ram, 0xcab97e, 1), (ram, 0xcab97e, 1), (ram, 0xcab97e, 1), (ram, 0xcab97e, 1)) | (ram, 0xcab97e, 1) | (ram, 0xcab97e, 1), (ram, 0xcab97e, 1), (ram, 0xcab97e, 1), (ram, 0... | inferred |
| 93 | 0x57d38c | (ram, 0xcba913, 1) = phi((ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0... | inferred |
| 94 | 0x57d38c | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0... | inferred |
| 95 | 0x57d38c | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0... | inferred |
| 96 | 0x57d394 | (register, 0x4000, 1) = (ram, 0x31af40, 8)((unique, 0x10000104, 8)) | (register, 0x4000, 1) | (ram, 0x31af40, 8), (unique, 0x10000104, 8) | inferred |
| 97 | 0x57d394 | (ram, 0xcab97e, 1) = indirect((ram, 0xcab97e, 1), (const, 0x9c, 4)) | (ram, 0xcab97e, 1) | (ram, 0xcab97e, 1), (const, 0x9c, 4) | inferred |
| 98 | 0x57d394 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x9c, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x9c, 4) | inferred |
| 99 | 0x57d394 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x9c, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x9c, 4) | inferred |
| 100 | 0x57d394 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x9c, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x9c, 4) | inferred |
| 101 | 0x57d394 | (unique, 0x10000104, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x10000104, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 102 | 0x57d39c | (register, 0x5000, 4) = float_add((register, 0x5100, 4), (const, 0xc1a00000, 4)) | (register, 0x5000, 4) | (register, 0x5100, 4), (const, 0xc1a00000, 4) | inferred |
| 103 | 0x57d3a0 | (register, 0x108, 1) = int_notequal((register, 0x4000, 1), (const, 0x0, 1)) | (register, 0x108, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 104 | 0x57d3a4 | if ((register, 0x108, 1)) goto (ram, 0x57d3a8, 1) |  | (ram, 0x57d3a8, 1), (register, 0x108, 1) | inferred |
| 105 | 0x57d3a4 | (unique, 0x100001bf, 4) = copy((register, 0x5100, 4)) | (unique, 0x100001bf, 4) | (register, 0x5100, 4) | inferred |
| 106 | 0x57d3a4 | (unique, 0x100001c3, 4) = copy((register, 0x5000, 4)) | (unique, 0x100001c3, 4) | (register, 0x5000, 4) | inferred |
| 107 | 0x57d3a8 | (unique, 0x4a100, 1) = *((const, 0x1b1, 4)) | (unique, 0x4a100, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 108 | 0x57d3a8 | (register, 0x5000, 4) = phi((unique, 0x100001bf, 4), (unique, 0x100001c3, 4)) | (register, 0x5000, 4) | (unique, 0x100001bf, 4), (unique, 0x100001c3, 4) | inferred |
| 109 | 0x57d3a8 | (unique, 0xbc00, 8) = ptrsub((register, 0x4000, 8), (const, 0x4, 8)) | (unique, 0xbc00, 8) | (register, 0x4000, 8), (const, 0x4, 8) | inferred |
| 110 | 0x57d3ac | (unique, 0x100001a4, 1) = int_notequal((unique, 0x4a100, 1), (const, 0x0, 1)) | (unique, 0x100001a4, 1) | (unique, 0x4a100, 1), (const, 0x0, 1) | inferred |
| 111 | 0x57d3ac | if ((unique, 0x100001a4, 1)) goto (ram, 0x57d3d4, 1) |  | (ram, 0x57d3d4, 1), (unique, 0x100001a4, 1) | inferred |
| 112 | 0x57d3ac | (unique, 0x100001a5, 4) = phi((register, 0x5000, 4), (register, 0x5000, 4)) | (unique, 0x100001a5, 4) | (register, 0x5000, 4), (register, 0x5000, 4) | inferred |
| 113 | 0x57d3ac | (unique, 0x100001a9, 1) = phi((ram, 0xcab97e, 1), (ram, 0xcab97e, 1)) | (unique, 0x100001a9, 1) | (ram, 0xcab97e, 1), (ram, 0xcab97e, 1) | inferred |
| 114 | 0x57d3ac | (unique, 0x100001aa, 1) = phi((ram, 0xcba913, 1), (ram, 0xcba913, 1)) | (unique, 0x100001aa, 1) | (ram, 0xcba913, 1), (ram, 0xcba913, 1) | inferred |
| 115 | 0x57d3ac | (unique, 0x100001ab, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (unique, 0x100001ab, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 116 | 0x57d3ac | (unique, 0x100001ac, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (unique, 0x100001ac, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 117 | 0x57d3ac | (unique, 0x4a100, 1) = phi((unique, 0x4a100, 1), (unique, 0x4a100, 1)) | (unique, 0x4a100, 1) | (unique, 0x4a100, 1), (unique, 0x4a100, 1) | inferred |
| 118 | 0x57d3b0 | (unique, 0x4ab00, 1) = *((const, 0x1b1, 4)) | (unique, 0x4ab00, 1) | (const, 0x1b1, 4), (unique, 0xbc00, 8) | exact |
| 119 | 0x57d3b0 | (unique, 0x10000174, 8) = ptrsub((register, 0x4000, 8), (const, 0xc4, 8)) | (unique, 0x10000174, 8) | (register, 0x4000, 8), (const, 0xc4, 8) | inferred |
| 120 | 0x57d3b0 | (unique, 0xbc00, 8) = ptrsub((unique, 0x10000174, 8), (const, 0x26, 8)) | (unique, 0xbc00, 8) | (unique, 0x10000174, 8), (const, 0x26, 8) | inferred |
| 121 | 0x57d3b4 | (register, 0x108, 1) = int_equal((unique, 0x4ab00, 1), (const, 0x2, 1)) | (register, 0x108, 1) | (unique, 0x4ab00, 1), (const, 0x2, 1) | inferred |
| 122 | 0x57d3b8 | if ((register, 0x108, 1)) goto (ram, 0x57d3cc, 1) |  | (ram, 0x57d3cc, 1), (register, 0x108, 1) | inferred |
| 123 | 0x57d3bc | (register, 0x108, 1) = int_notequal((unique, 0x4ab00, 1), (const, 0x1, 1)) | (register, 0x108, 1) | (unique, 0x4ab00, 1), (const, 0x1, 1) | inferred |
| 124 | 0x57d3c0 | if ((register, 0x108, 1)) goto (ram, 0x57d3d4, 1) |  | (ram, 0x57d3d4, 1), (register, 0x108, 1) | inferred |
| 125 | 0x57d3c4 | (register, 0x5020, 4) = copy((const, 0xc0000000, 4)) | (register, 0x5020, 4) | (const, 0xc0000000, 4) | inferred |
| 126 | 0x57d3c8 | branch((ram, 0x57d3d0, 1)) |  | (ram, 0x57d3d0, 1) | inferred |
| 127 | 0x57d3cc | (register, 0x5020, 4) = copy((const, 0x3fc00000, 4)) | (register, 0x5020, 4) | (const, 0x3fc00000, 4) | inferred |
| 128 | 0x57d3d0 | (register, 0x5000, 4) = float_add((unique, 0x100001a5, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (unique, 0x100001a5, 4), (register, 0x5020, 4) | inferred |
| 129 | 0x57d3d0 | (register, 0x5020, 4) = phi((register, 0x5020, 4), (register, 0x5020, 4)) | (register, 0x5020, 4) | (register, 0x5020, 4), (register, 0x5020, 4) | inferred |
| 130 | 0x57d3d4 | (register, 0x5000, 4) = phi((unique, 0x100001a5, 4), (register, 0x5000, 4), (unique, 0x100001a5, 4)) | (register, 0x5000, 4) | (unique, 0x100001a5, 4), (register, 0x5000, 4), (unique, 0x100001a5... | inferred |
| 131 | 0x57d3d8 | (unique, 0x48f00, 4) = *((const, 0x1b1, 4)) | (unique, 0x48f00, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 132 | 0x57d3d8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x64, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x64, 8) | inferred |
| 133 | 0x57d3e8 | (ram, 0x31b920, 8)((unique, 0x100000fc, 8), (register, 0x4008, 2), (const, 0x0, 2), (register, 0x5000, 4), (const, 0x0, 1)) |  | (ram, 0x31b920, 8), (unique, 0x100000fc, 8), (register, 0x4008, 2),... | inferred |
| 134 | 0x57d3e8 | (register, 0x4008, 2) = subpiece((unique, 0x48f00, 4), (const, 0x0, 4)) | (register, 0x4008, 2) | (unique, 0x48f00, 4), (const, 0x0, 4) | inferred |
| 135 | 0x57d3e8 | (ram, 0xcab97e, 1) = indirect((unique, 0x100001a9, 1), (const, 0x44, 4)) | (ram, 0xcab97e, 1) | (unique, 0x100001a9, 1), (const, 0x44, 4) | inferred |
| 136 | 0x57d3e8 | (ram, 0xcba913, 1) = indirect((unique, 0x100001aa, 1), (const, 0x44, 4)) | (ram, 0xcba913, 1) | (unique, 0x100001aa, 1), (const, 0x44, 4) | inferred |
| 137 | 0x57d3e8 | (ram, 0xcdc594, 1) = indirect((unique, 0x100001ab, 1), (const, 0x44, 4)) | (ram, 0xcdc594, 1) | (unique, 0x100001ab, 1), (const, 0x44, 4) | inferred |
| 138 | 0x57d3e8 | (ram, 0xcdc595, 1) = indirect((unique, 0x100001ac, 1), (const, 0x44, 4)) | (ram, 0xcdc595, 1) | (unique, 0x100001ac, 1), (const, 0x44, 4) | inferred |
| 139 | 0x57d3e8 | (unique, 0x100000fc, 8) = ptrsub((const, 0x0, 8), (const, 0xca9640, 8)) | (unique, 0x100000fc, 8) | (const, 0x0, 8), (const, 0xca9640, 8) | inferred |
| 140 | 0x57d3fc | return  |  | (const, 0x0, 8) | inferred |
| 141 | 0x57d3fc | (ram, 0xcab97e, 1) = copy((ram, 0xcab97e, 1)) | (ram, 0xcab97e, 1) | (ram, 0xcab97e, 1) | inferred |
| 142 | 0x57d3fc | (ram, 0xcba913, 1) = copy((ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1) | inferred |
| 143 | 0x57d3fc | (ram, 0xcdc594, 1) = copy((ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1) | inferred |
| 144 | 0x57d3fc | (ram, 0xcdc595, 1) = copy((ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1) | inferred |
| 145 | 0x57d40c | (register, 0x4000, 1) = (ram, 0x327900, 8)((unique, 0x1000010c, 8), (const, 0x0, 1)) | (register, 0x4000, 1) | (ram, 0x327900, 8), (unique, 0x1000010c, 8), (const, 0x0, 1) | inferred |
| 146 | 0x57d40c | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x14a, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x14a, 4) | inferred |
| 147 | 0x57d40c | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x14a, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x14a, 4) | inferred |
| 148 | 0x57d40c | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x14a, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x14a, 4) | inferred |
| 149 | 0x57d40c | (ram, 0xcab97e, 1) = indirect((ram, 0xcab97e, 1), (const, 0x14a, 4)) | (ram, 0xcab97e, 1) | (ram, 0xcab97e, 1), (const, 0x14a, 4) | inferred |
| 150 | 0x57d40c | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x14a, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x14a, 4) | inferred |
| 151 | 0x57d40c | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x14a, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x14a, 4) | inferred |
| 152 | 0x57d40c | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x14a, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x14a, 4) | inferred |
| 153 | 0x57d40c | (unique, 0x1000010c, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x1000010c, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 154 | 0x57d414 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 155 | 0x57d414 | if ((unique, 0x31300, 1)) goto (ram, 0x57d47c, 1) |  | (ram, 0x57d47c, 1), (unique, 0x31300, 1) | inferred |
| 156 | 0x57d424 | (register, 0x4000, 4) = (ram, 0x31c960, 8)((unique, 0x10000114, 8), (const, 0x0, 1)) | (register, 0x4000, 4) | (ram, 0x31c960, 8), (unique, 0x10000114, 8), (const, 0x0, 1) | inferred |
| 157 | 0x57d424 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x155, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x155, 4) | inferred |
| 158 | 0x57d424 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x155, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x155, 4) | inferred |
| 159 | 0x57d424 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x155, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x155, 4) | inferred |
| 160 | 0x57d424 | (ram, 0xcab97e, 1) = indirect((ram, 0xcab97e, 1), (const, 0x155, 4)) | (ram, 0xcab97e, 1) | (ram, 0xcab97e, 1), (const, 0x155, 4) | inferred |
| 161 | 0x57d424 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x155, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x155, 4) | inferred |
| 162 | 0x57d424 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x155, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x155, 4) | inferred |
| 163 | 0x57d424 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x155, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x155, 4) | inferred |
| 164 | 0x57d424 | (unique, 0x10000114, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x10000114, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 165 | 0x57d42c | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 166 | 0x57d430 | if ((register, 0x108, 1)) goto (ram, 0x57d47c, 1) |  | (ram, 0x57d47c, 1), (register, 0x108, 1) | inferred |
| 167 | 0x57d440 | (register, 0x4000, 8) = (ram, 0x32f340, 8)((unique, 0x1000011c, 8), (const, 0x0, 1)) | (register, 0x4000, 8) | (ram, 0x32f340, 8), (unique, 0x1000011c, 8), (const, 0x0, 1) | inferred |
| 168 | 0x57d440 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x169, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x169, 4) | inferred |
| 169 | 0x57d440 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x169, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x169, 4) | inferred |
| 170 | 0x57d440 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x169, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x169, 4) | inferred |
| 171 | 0x57d440 | (ram, 0xcab97e, 1) = indirect((ram, 0xcab97e, 1), (const, 0x169, 4)) | (ram, 0xcab97e, 1) | (ram, 0xcab97e, 1), (const, 0x169, 4) | inferred |
| 172 | 0x57d440 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x169, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x169, 4) | inferred |
| 173 | 0x57d440 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x169, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x169, 4) | inferred |
| 174 | 0x57d440 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x169, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x169, 4) | inferred |
| 175 | 0x57d440 | (unique, 0x1000011c, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x1000011c, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 176 | 0x57d448 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 177 | 0x57d448 | if ((unique, 0x31600, 1)) goto (ram, 0x57d33c, 1) |  | (ram, 0x57d33c, 1), (unique, 0x31600, 1) | inferred |
| 178 | 0x57d454 | (ram, 0x31abb0, 8)((register, 0x8, 8), (register, 0x4000, 8)) |  | (ram, 0x31abb0, 8), (register, 0x8, 8), (register, 0x4000, 8) | inferred |
| 179 | 0x57d454 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x170, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x170, 4) | inferred |
| 180 | 0x57d454 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x170, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x170, 4) | inferred |
| 181 | 0x57d454 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x170, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x170, 4) | inferred |
| 182 | 0x57d454 | (ram, 0xcab97e, 1) = indirect((ram, 0xcab97e, 1), (const, 0x170, 4)) | (ram, 0xcab97e, 1) | (ram, 0xcab97e, 1), (const, 0x170, 4) | inferred |
| 183 | 0x57d454 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x170, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x170, 4) | inferred |
| 184 | 0x57d454 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x170, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x170, 4) | inferred |
| 185 | 0x57d454 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x170, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x170, 4) | inferred |
| 186 | 0x57d460 | (register, 0x5000, 4) = float_mult((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 187 | 0x57d464 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 188 | 0x57d464 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 189 | 0x57d468 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 190 | 0x57d468 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 191 | 0x57d46c | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 192 | 0x57d478 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x41700000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x41700000, 4) | inferred |
| 193 | 0x57d478 | if ((unique, 0x2b00, 1)) goto (ram, 0x57d33c, 1) |  | (ram, 0x57d33c, 1), (unique, 0x2b00, 1) | inferred |
| 194 | 0x57d47c | (stack, 0xffffffffffffffc0, 4) = phi((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4), (st... | inferred |
| 195 | 0x57d47c | (stack, 0xffffffffffffffc4, 4) = phi((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4), (st... | inferred |
| 196 | 0x57d47c | (stack, 0xffffffffffffffc8, 4) = phi((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4), (st... | inferred |
| 197 | 0x57d47c | (ram, 0xcab97e, 1) = phi((ram, 0xcab97e, 1), (ram, 0xcab97e, 1), (ram, 0xcab97e, 1)) | (ram, 0xcab97e, 1) | (ram, 0xcab97e, 1), (ram, 0xcab97e, 1), (ram, 0xcab97e, 1) | inferred |
| 198 | 0x57d47c | (ram, 0xcba913, 1) = phi((ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1) | inferred |
| 199 | 0x57d47c | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 200 | 0x57d47c | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 201 | 0x57d488 | (register, 0x4000, 1) = (ram, 0x327900, 8)((unique, 0x10000124, 8), (const, 0x1, 1)) | (register, 0x4000, 1) | (ram, 0x327900, 8), (unique, 0x10000124, 8), (const, 0x1, 1) | inferred |
| 202 | 0x57d488 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x1aa, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x1aa, 4) | inferred |
| 203 | 0x57d488 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x1aa, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x1aa, 4) | inferred |
| 204 | 0x57d488 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x1aa, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x1aa, 4) | inferred |
| 205 | 0x57d488 | (ram, 0xcab97e, 1) = indirect((ram, 0xcab97e, 1), (const, 0x1aa, 4)) | (ram, 0xcab97e, 1) | (ram, 0xcab97e, 1), (const, 0x1aa, 4) | inferred |
| 206 | 0x57d488 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x1aa, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x1aa, 4) | inferred |
| 207 | 0x57d488 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x1aa, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x1aa, 4) | inferred |
| 208 | 0x57d488 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x1aa, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x1aa, 4) | inferred |
| 209 | 0x57d488 | (unique, 0x10000124, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x10000124, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 210 | 0x57d490 | (unique, 0x31300, 1) = int_equal((register, 0x4000, 1), (const, 0x0, 1)) | (unique, 0x31300, 1) | (register, 0x4000, 1), (const, 0x0, 1) | inferred |
| 211 | 0x57d490 | if ((unique, 0x31300, 1)) goto (ram, 0x57d4f8, 1) |  | (ram, 0x57d4f8, 1), (unique, 0x31300, 1) | inferred |
| 212 | 0x57d4a0 | (register, 0x4000, 4) = (ram, 0x31c960, 8)((unique, 0x1000012c, 8), (const, 0x1, 1)) | (register, 0x4000, 4) | (ram, 0x31c960, 8), (unique, 0x1000012c, 8), (const, 0x1, 1) | inferred |
| 213 | 0x57d4a0 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x1b4, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x1b4, 4) | inferred |
| 214 | 0x57d4a0 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x1b4, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x1b4, 4) | inferred |
| 215 | 0x57d4a0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x1b4, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x1b4, 4) | inferred |
| 216 | 0x57d4a0 | (ram, 0xcab97e, 1) = indirect((ram, 0xcab97e, 1), (const, 0x1b4, 4)) | (ram, 0xcab97e, 1) | (ram, 0xcab97e, 1), (const, 0x1b4, 4) | inferred |
| 217 | 0x57d4a0 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x1b4, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x1b4, 4) | inferred |
| 218 | 0x57d4a0 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x1b4, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x1b4, 4) | inferred |
| 219 | 0x57d4a0 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x1b4, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x1b4, 4) | inferred |
| 220 | 0x57d4a0 | (unique, 0x1000012c, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x1000012c, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 221 | 0x57d4a8 | (register, 0x108, 1) = int_notequal((register, 0x4000, 4), (const, 0xffff, 4)) | (register, 0x108, 1) | (register, 0x4000, 4), (const, 0xffff, 4) | inferred |
| 222 | 0x57d4ac | if ((register, 0x108, 1)) goto (ram, 0x57d4f8, 1) |  | (ram, 0x57d4f8, 1), (register, 0x108, 1) | inferred |
| 223 | 0x57d4bc | (register, 0x4000, 8) = (ram, 0x32f340, 8)((unique, 0x10000134, 8), (const, 0x1, 1)) | (register, 0x4000, 8) | (ram, 0x32f340, 8), (unique, 0x10000134, 8), (const, 0x1, 1) | inferred |
| 224 | 0x57d4bc | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x1c7, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x1c7, 4) | inferred |
| 225 | 0x57d4bc | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x1c7, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x1c7, 4) | inferred |
| 226 | 0x57d4bc | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x1c7, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x1c7, 4) | inferred |
| 227 | 0x57d4bc | (ram, 0xcab97e, 1) = indirect((ram, 0xcab97e, 1), (const, 0x1c7, 4)) | (ram, 0xcab97e, 1) | (ram, 0xcab97e, 1), (const, 0x1c7, 4) | inferred |
| 228 | 0x57d4bc | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x1c7, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x1c7, 4) | inferred |
| 229 | 0x57d4bc | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x1c7, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x1c7, 4) | inferred |
| 230 | 0x57d4bc | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x1c7, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x1c7, 4) | inferred |
| 231 | 0x57d4bc | (unique, 0x10000134, 8) = ptrsub((const, 0x0, 8), (const, 0xcb65f8, 8)) | (unique, 0x10000134, 8) | (const, 0x0, 8), (const, 0xcb65f8, 8) | inferred |
| 232 | 0x57d4c4 | (unique, 0x31600, 1) = int_equal((register, 0x4000, 8), (const, 0x0, 8)) | (unique, 0x31600, 1) | (register, 0x4000, 8), (const, 0x0, 8) | inferred |
| 233 | 0x57d4c4 | if ((unique, 0x31600, 1)) goto (ram, 0x57d33c, 1) |  | (ram, 0x57d33c, 1), (unique, 0x31600, 1) | inferred |
| 234 | 0x57d4d0 | (ram, 0x31abb0, 8)((register, 0x8, 8), (register, 0x4000, 8)) |  | (ram, 0x31abb0, 8), (register, 0x8, 8), (register, 0x4000, 8) | inferred |
| 235 | 0x57d4d0 | (stack, 0xffffffffffffffc0, 4) = indirect((stack, 0xffffffffffffffc0, 4), (const, 0x1ce, 4)) | (stack, 0xffffffffffffffc0, 4) | (stack, 0xffffffffffffffc0, 4), (const, 0x1ce, 4) | inferred |
| 236 | 0x57d4d0 | (stack, 0xffffffffffffffc4, 4) = indirect((stack, 0xffffffffffffffc4, 4), (const, 0x1ce, 4)) | (stack, 0xffffffffffffffc4, 4) | (stack, 0xffffffffffffffc4, 4), (const, 0x1ce, 4) | inferred |
| 237 | 0x57d4d0 | (stack, 0xffffffffffffffc8, 4) = indirect((stack, 0xffffffffffffffc8, 4), (const, 0x1ce, 4)) | (stack, 0xffffffffffffffc8, 4) | (stack, 0xffffffffffffffc8, 4), (const, 0x1ce, 4) | inferred |
| 238 | 0x57d4d0 | (ram, 0xcab97e, 1) = indirect((ram, 0xcab97e, 1), (const, 0x1ce, 4)) | (ram, 0xcab97e, 1) | (ram, 0xcab97e, 1), (const, 0x1ce, 4) | inferred |
| 239 | 0x57d4d0 | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x1ce, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x1ce, 4) | inferred |
| 240 | 0x57d4d0 | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x1ce, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x1ce, 4) | inferred |
| 241 | 0x57d4d0 | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x1ce, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x1ce, 4) | inferred |
| 242 | 0x57d4dc | (register, 0x5000, 4) = float_mult((stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4)) | (register, 0x5000, 4) | (stack, 0xffffffffffffffc4, 4), (stack, 0xffffffffffffffc4, 4) | inferred |
| 243 | 0x57d4e0 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffc0, 4), (stack, 0xffffffffffffffc0, 4) | inferred |
| 244 | 0x57d4e0 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 245 | 0x57d4e4 | (unique, 0x176400, 4) = float_mult((stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4)) | (unique, 0x176400, 4) | (stack, 0xffffffffffffffc8, 4), (stack, 0xffffffffffffffc8, 4) | inferred |
| 246 | 0x57d4e4 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (unique, 0x176400, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (unique, 0x176400, 4) | inferred |
| 247 | 0x57d4e8 | (register, 0x5000, 4) = float_sqrt((register, 0x5000, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4) | inferred |
| 248 | 0x57d4f4 | (unique, 0x2b00, 1) = float_lessequal((register, 0x5000, 4), (const, 0x41700000, 4)) | (unique, 0x2b00, 1) | (register, 0x5000, 4), (const, 0x41700000, 4) | inferred |
| 249 | 0x57d4f4 | if ((unique, 0x2b00, 1)) goto (ram, 0x57d33c, 1) |  | (ram, 0x57d33c, 1), (unique, 0x2b00, 1) | inferred |
| 250 | 0x57d4f8 | (register, 0x5000, 4) = *((const, 0x1b1, 4)) | (register, 0x5000, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 251 | 0x57d4f8 | (ram, 0xcab97e, 1) = phi((ram, 0xcab97e, 1), (ram, 0xcab97e, 1), (ram, 0xcab97e, 1)) | (ram, 0xcab97e, 1) | (ram, 0xcab97e, 1), (ram, 0xcab97e, 1), (ram, 0xcab97e, 1) | inferred |
| 252 | 0x57d4f8 | (ram, 0xcba913, 1) = phi((ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (ram, 0xcba913, 1), (ram, 0xcba913, 1) | inferred |
| 253 | 0x57d4f8 | (ram, 0xcdc594, 1) = phi((ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (ram, 0xcdc594, 1), (ram, 0xcdc594, 1) | inferred |
| 254 | 0x57d4f8 | (ram, 0xcdc595, 1) = phi((ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (ram, 0xcdc595, 1), (ram, 0xcdc595, 1) | inferred |
| 255 | 0x57d4f8 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 256 | 0x57d4fc | (register, 0x100, 1) = float_less((register, 0x5000, 4), (const, 0x0, 4)) | (register, 0x100, 1) | (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 257 | 0x57d500 | if ((register, 0x100, 1)) goto (ram, 0x57d38c, 1) |  | (ram, 0x57d38c, 1), (register, 0x100, 1) | inferred |
| 258 | 0x57d504 | (register, 0x5020, 4) = *((const, 0x1b1, 4)) | (register, 0x5020, 4) | (const, 0x1b1, 4), (unique, 0xc000, 8) | exact |
| 259 | 0x57d504 | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x84, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x84, 8) | inferred |
| 260 | 0x57d510 | (register, 0x5000, 4) = float_add((register, 0x5000, 4), (register, 0x5020, 4)) | (register, 0x5000, 4) | (register, 0x5000, 4), (register, 0x5020, 4) | inferred |
| 261 | 0x57d514 | (unique, 0x100001c7, 4) = (const, 0xa9, 4)((register, 0x5000, 4), (const, 0x0, 4)) | (unique, 0x100001c7, 4) | (const, 0xa9, 4), (register, 0x5000, 4), (const, 0x0, 4) | inferred |
| 262 | 0x57d514 | (register, 0x5000, 4) = cast((unique, 0x100001c7, 4)) | (register, 0x5000, 4) | (unique, 0x100001c7, 4) | inferred |
| 263 | 0x57d518 | (register, 0x5100, 4) = float_add((register, 0x5000, 4), (const, 0xc0800000, 4)) | (register, 0x5100, 4) | (register, 0x5000, 4), (const, 0xc0800000, 4) | inferred |
| 264 | 0x57d51c | *((unique, 0xc000, 8)) = (register, 0x5000, 4) |  | (const, 0x1b1, 4), (unique, 0xc000, 8), (register, 0x5000, 4) | exact |
| 265 | 0x57d51c | (ram, 0xcab97e, 1) = indirect((ram, 0xcab97e, 1), (const, 0x235, 4)) | (ram, 0xcab97e, 1) | (ram, 0xcab97e, 1), (const, 0x235, 4) | inferred |
| 266 | 0x57d51c | (ram, 0xcba913, 1) = indirect((ram, 0xcba913, 1), (const, 0x235, 4)) | (ram, 0xcba913, 1) | (ram, 0xcba913, 1), (const, 0x235, 4) | inferred |
| 267 | 0x57d51c | (ram, 0xcdc594, 1) = indirect((ram, 0xcdc594, 1), (const, 0x235, 4)) | (ram, 0xcdc594, 1) | (ram, 0xcdc594, 1), (const, 0x235, 4) | inferred |
| 268 | 0x57d51c | (ram, 0xcdc595, 1) = indirect((ram, 0xcdc595, 1), (const, 0x235, 4)) | (ram, 0xcdc595, 1) | (ram, 0xcdc595, 1), (const, 0x235, 4) | inferred |
| 269 | 0x57d51c | (unique, 0xc000, 8) = ptrsub((register, 0x4000, 8), (const, 0x80, 8)) | (unique, 0xc000, 8) | (register, 0x4000, 8), (const, 0x80, 8) | inferred |
| 270 | 0x57d520 | branch((ram, 0x57d38c, 1)) |  | (ram, 0x57d38c, 1) | inferred |

## Stack Variables

| Offset | Name | Type | Source | SSA Instances | Reads | Writes |
| --- | --- | --- | --- | --- | --- | --- |
| -64 | local_40 | undefined4 | local | 0 | 0 | 0 |
| -56 | local_38 | undefined4 | local | 0 | 0 | 0 |
| -48 | local_30 | undefined8 | local | 0 | 0 | 0 |
| -32 | local_20 | undefined8 | local | 0 | 0 | 0 |
| -16 | local_10 | undefined8 | local | 0 | 0 | 0 |

## Control Flow Graph (CFG)

**Basic Blocks:** 31 | **Edges:** 50

```mermaid
flowchart TD
    BB0["Block 0\n0x57d280\n0x57d2b8"]
    BB1["Block 1\n0x57d2bc\n0x57d2c0"]
    BB2["Block 2\n0x57d2d4\n0x57d2d8"]
    BB3["Block 3\n0x57d2e8\n0x57d2f4"]
    BB4["Block 4\n0x57d300\n0x57d314"]
    BB5["Block 5\n0x57d318\n0x57d328"]
    BB6["Block 6\n0x57d32c\n0x57d338"]
    BB7["Block 7\n0x57d400\n0x57d414"]
    BB8["Block 8\n0x57d418\n0x57d430"]
    BB9["Block 9\n0x57d434\n0x57d448"]
    BB10["Block 10\n0x57d44c\n0x57d478"]
    BB11["Block 11\n0x57d47c\n0x57d490"]
    BB12["Block 12\n0x57d494\n0x57d4ac"]
    BB13["Block 13\n0x57d4b0\n0x57d4c4"]
    BB14["Block 14\n0x57d4c8\n0x57d4f4"]
    BB15["Block 15\n0x57d4f8\n0x57d500"]
    BB16["Block 16\n0x57d504\n0x57d520"]
    BB17["Block 17\n0x57d33c\n0x57d388"]
    BB18["Block 18\n0x57d2f8\n0x57d2fc"]
    BB19["Block 19\n0x57d2dc\n0x57d2e4"]
    BB20["Block 20\n0x57d38c\n0x57d3a4"]
    BB21["Block 21\n0x57d3a4\n0x57d3a4"]
    BB22["Block 22\n0x57d3a8\n0x57d3ac"]
    BB23["Block 23\n0x57d2c4\n0x57d2cc"]
    BB24["Block 24\n0x57d3ac\n0x57d3ac"]
    BB25["Block 25\n0x57d3b0\n0x57d3b8"]
    BB26["Block 26\n0x57d3cc\n0x57d3cc"]
    BB27["Block 27\n0x57d3bc\n0x57d3c0"]
    BB28["Block 28\n0x57d3c4\n0x57d3c8"]
    BB29["Block 29\n0x57d3d0\n0x57d3d0"]
    BB30["Block 30\n0x57d3d4\n0x57d3fc"]
    BB0 -->|"branch false"| BB2
    BB0 -->|"branch true"| BB1
    BB1 -->|"branch false"| BB2
    BB1 -->|"branch true"| BB23
    BB2 -->|"branch false"| BB3
    BB2 -->|"branch true"| BB19
    BB3 -->|"branch false"| BB18
    BB3 -->|"branch true"| BB4
    BB4 -->|"branch false"| BB20
    BB4 -->|"branch true"| BB5
    BB5 -->|"branch false"| BB20
    BB5 -->|"branch true"| BB6
    BB6 -->|"branch false"| BB7
    BB6 -->|"branch true"| BB17
    BB7 -->|"branch false"| BB11
    BB7 -->|"branch true"| BB8
    BB8 -->|"branch false"| BB11
    BB8 -->|"branch true"| BB9
    BB9 -->|"branch false"| BB10
    BB9 -->|"branch true"| BB17
    BB10 -->|"branch false"| BB11
    BB10 -->|"branch true"| BB17
    BB11 -->|"branch false"| BB15
    BB11 -->|"branch true"| BB12
    BB12 -->|"branch false"| BB15
    BB12 -->|"branch true"| BB13
    BB13 -->|"branch false"| BB14
    BB13 -->|"branch true"| BB17
    BB14 -->|"branch false"| BB15
    BB14 -->|"branch true"| BB17
    BB15 -->|"branch false"| BB20
    BB15 -->|"branch true"| BB16
    BB16 -->|"fallthrough"| BB20
    BB17 -->|"fallthrough"| BB20
    BB18 -->|"fallthrough"| BB20
    BB19 -->|"fallthrough"| BB20
    BB20 -->|"branch false"| BB22
    BB20 -->|"branch true"| BB21
    BB21 -->|"fallthrough"| BB22
    BB22 -->|"fallthrough"| BB24
    BB23 -->|"fallthrough"| BB24
    BB24 -->|"branch false"| BB30
    BB24 -->|"branch true"| BB25
    BB25 -->|"branch false"| BB27
    BB25 -->|"branch true"| BB26
    BB26 -->|"fallthrough"| BB29
    BB27 -->|"branch false"| BB28
    BB27 -->|"branch true"| BB30
    BB28 -->|"fallthrough"| BB29
    BB29 -->|"fallthrough"| BB30
```

### Basic Block Details

| Block | Start | End | In | Out |
| --- | --- | --- | --- | --- |
| 0 | 0x57d280 | 0x57d2b8 | 0 | 2 |
| 1 | 0x57d2bc | 0x57d2c0 | 1 | 2 |
| 2 | 0x57d2d4 | 0x57d2d8 | 2 | 2 |
| 3 | 0x57d2e8 | 0x57d2f4 | 1 | 2 |
| 4 | 0x57d300 | 0x57d314 | 1 | 2 |
| 5 | 0x57d318 | 0x57d328 | 1 | 2 |
| 6 | 0x57d32c | 0x57d338 | 1 | 2 |
| 7 | 0x57d400 | 0x57d414 | 1 | 2 |
| 8 | 0x57d418 | 0x57d430 | 1 | 2 |
| 9 | 0x57d434 | 0x57d448 | 1 | 2 |
| 10 | 0x57d44c | 0x57d478 | 1 | 2 |
| 11 | 0x57d47c | 0x57d490 | 3 | 2 |
| 12 | 0x57d494 | 0x57d4ac | 1 | 2 |
| 13 | 0x57d4b0 | 0x57d4c4 | 1 | 2 |
| 14 | 0x57d4c8 | 0x57d4f4 | 1 | 2 |
| 15 | 0x57d4f8 | 0x57d500 | 3 | 2 |
| 16 | 0x57d504 | 0x57d520 | 1 | 1 |
| 17 | 0x57d33c | 0x57d388 | 5 | 1 |
| 18 | 0x57d2f8 | 0x57d2fc | 1 | 1 |
| 19 | 0x57d2dc | 0x57d2e4 | 1 | 1 |
| 20 | 0x57d38c | 0x57d3a4 | 7 | 2 |
| 21 | 0x57d3a4 | 0x57d3a4 | 1 | 1 |
| 22 | 0x57d3a8 | 0x57d3ac | 2 | 1 |
| 23 | 0x57d2c4 | 0x57d2cc | 1 | 1 |
| 24 | 0x57d3ac | 0x57d3ac | 2 | 2 |
| 25 | 0x57d3b0 | 0x57d3b8 | 1 | 2 |
| 26 | 0x57d3cc | 0x57d3cc | 1 | 1 |
| 27 | 0x57d3bc | 0x57d3c0 | 1 | 2 |
| 28 | 0x57d3c4 | 0x57d3c8 | 1 | 1 |
| 29 | 0x57d3d0 | 0x57d3d0 | 2 | 1 |
| 30 | 0x57d3d4 | 0x57d3fc | 3 | 0 |

## Assembly CFG

**Basic Blocks:** 29 | **Edges:** 48

```mermaid
flowchart TD
    BB0["Block 0\n0x57d280\n0x57d2bb"]
    BB1["Block 1\n0x57d2bc\n0x57d2c3"]
    BB2["Block 2\n0x57d2c4\n0x57d2cf"]
    BB3["Block 3\n0x57d2d0\n0x57d2d3"]
    BB4["Block 4\n0x57d2d4\n0x57d2db"]
    BB5["Block 5\n0x57d2dc\n0x57d2e7"]
    BB6["Block 6\n0x57d2e8\n0x57d2f7"]
    BB7["Block 7\n0x57d2f8\n0x57d2ff"]
    BB8["Block 8\n0x57d300\n0x57d317"]
    BB9["Block 9\n0x57d318\n0x57d32b"]
    BB10["Block 10\n0x57d32c\n0x57d33b"]
    BB11["Block 11\n0x57d33c\n0x57d38b"]
    BB12["Block 12\n0x57d38c\n0x57d3af"]
    BB13["Block 13\n0x57d3b0\n0x57d3bb"]
    BB14["Block 14\n0x57d3bc\n0x57d3c3"]
    BB15["Block 15\n0x57d3c4\n0x57d3cb"]
    BB16["Block 16\n0x57d3cc\n0x57d3cf"]
    BB17["Block 17\n0x57d3d0\n0x57d3d3"]
    BB18["Block 18\n0x57d3d4\n0x57d3ff"]
    BB19["Block 19\n0x57d400\n0x57d417"]
    BB20["Block 20\n0x57d418\n0x57d433"]
    BB21["Block 21\n0x57d434\n0x57d44b"]
    BB22["Block 22\n0x57d44c\n0x57d47b"]
    BB23["Block 23\n0x57d47c\n0x57d493"]
    BB24["Block 24\n0x57d494\n0x57d4af"]
    BB25["Block 25\n0x57d4b0\n0x57d4c7"]
    BB26["Block 26\n0x57d4c8\n0x57d4f7"]
    BB27["Block 27\n0x57d4f8\n0x57d503"]
    BB28["Block 28\n0x57d504\n0x57d523"]
    BB0 -->|"CONDITIONAL JUMP"| BB4
    BB0 -->|"FALL THROUGH"| BB1
    BB1 -->|"CONDITIONAL JUMP"| BB4
    BB1 -->|"FALL THROUGH"| BB2
    BB2 -->|"CONDITIONAL JUMP"| BB13
    BB2 -->|"FALL THROUGH"| BB3
    BB3 -->|"UNCONDITIONAL JUMP"| BB18
    BB4 -->|"CONDITIONAL JUMP"| BB6
    BB4 -->|"FALL THROUGH"| BB5
    BB5 -->|"UNCONDITIONAL JUMP"| BB12
    BB6 -->|"CONDITIONAL JUMP"| BB8
    BB6 -->|"FALL THROUGH"| BB7
    BB7 -->|"UNCONDITIONAL JUMP"| BB12
    BB8 -->|"CONDITIONAL JUMP"| BB12
    BB8 -->|"FALL THROUGH"| BB9
    BB9 -->|"CONDITIONAL JUMP"| BB12
    BB9 -->|"FALL THROUGH"| BB10
    BB10 -->|"CONDITIONAL JUMP"| BB19
    BB10 -->|"FALL THROUGH"| BB11
    BB11 -->|"FALL THROUGH"| BB12
    BB12 -->|"CONDITIONAL JUMP"| BB18
    BB12 -->|"FALL THROUGH"| BB13
    BB13 -->|"CONDITIONAL JUMP"| BB16
    BB13 -->|"FALL THROUGH"| BB14
    BB14 -->|"CONDITIONAL JUMP"| BB18
    BB14 -->|"FALL THROUGH"| BB15
    BB15 -->|"UNCONDITIONAL JUMP"| BB17
    BB16 -->|"FALL THROUGH"| BB17
    BB17 -->|"FALL THROUGH"| BB18
    BB19 -->|"CONDITIONAL JUMP"| BB23
    BB19 -->|"FALL THROUGH"| BB20
    BB20 -->|"CONDITIONAL JUMP"| BB23
    BB20 -->|"FALL THROUGH"| BB21
    BB21 -->|"CONDITIONAL JUMP"| BB11
    BB21 -->|"FALL THROUGH"| BB22
    BB22 -->|"CONDITIONAL JUMP"| BB11
    BB22 -->|"FALL THROUGH"| BB23
    BB23 -->|"CONDITIONAL JUMP"| BB27
    BB23 -->|"FALL THROUGH"| BB24
    BB24 -->|"CONDITIONAL JUMP"| BB27
    BB24 -->|"FALL THROUGH"| BB25
    BB25 -->|"CONDITIONAL JUMP"| BB11
    BB25 -->|"FALL THROUGH"| BB26
    BB26 -->|"CONDITIONAL JUMP"| BB11
    BB26 -->|"FALL THROUGH"| BB27
    BB27 -->|"CONDITIONAL JUMP"| BB12
    BB27 -->|"FALL THROUGH"| BB28
    BB28 -->|"UNCONDITIONAL JUMP"| BB12
```

| Block | Start | End | Instructions |
| --- | --- | --- | --- |
| 0 | 0x57d280 | 0x57d2bb | 15 |
| 1 | 0x57d2bc | 0x57d2c3 | 2 |
| 2 | 0x57d2c4 | 0x57d2cf | 3 |
| 3 | 0x57d2d0 | 0x57d2d3 | 1 |
| 4 | 0x57d2d4 | 0x57d2db | 2 |
| 5 | 0x57d2dc | 0x57d2e7 | 3 |
| 6 | 0x57d2e8 | 0x57d2f7 | 4 |
| 7 | 0x57d2f8 | 0x57d2ff | 2 |
| 8 | 0x57d300 | 0x57d317 | 6 |
| 9 | 0x57d318 | 0x57d32b | 5 |
| 10 | 0x57d32c | 0x57d33b | 4 |
| 11 | 0x57d33c | 0x57d38b | 20 |
| 12 | 0x57d38c | 0x57d3af | 9 |
| 13 | 0x57d3b0 | 0x57d3bb | 3 |
| 14 | 0x57d3bc | 0x57d3c3 | 2 |
| 15 | 0x57d3c4 | 0x57d3cb | 2 |
| 16 | 0x57d3cc | 0x57d3cf | 1 |
| 17 | 0x57d3d0 | 0x57d3d3 | 1 |
| 18 | 0x57d3d4 | 0x57d3ff | 11 |
| 19 | 0x57d400 | 0x57d417 | 6 |
| 20 | 0x57d418 | 0x57d433 | 7 |
| 21 | 0x57d434 | 0x57d44b | 6 |
| 22 | 0x57d44c | 0x57d47b | 12 |
| 23 | 0x57d47c | 0x57d493 | 6 |
| 24 | 0x57d494 | 0x57d4af | 7 |
| 25 | 0x57d4b0 | 0x57d4c7 | 6 |
| 26 | 0x57d4c8 | 0x57d4f7 | 12 |
| 27 | 0x57d4f8 | 0x57d503 | 3 |
| 28 | 0x57d504 | 0x57d523 | 8 |

## Dominance Tree

| Immediate Dominator | Dominated Block |
| --- | --- |
| 0 | 1 |
| 0 | 2 |
| 2 | 3 |
| 3 | 4 |
| 4 | 5 |
| 5 | 6 |
| 6 | 7 |
| 7 | 8 |
| 8 | 9 |
| 9 | 10 |
| 7 | 11 |
| 11 | 12 |
| 12 | 13 |
| 13 | 14 |
| 11 | 15 |
| 15 | 16 |
| 6 | 17 |
| 3 | 18 |
| 2 | 19 |
| 2 | 20 |
| 20 | 21 |
| 20 | 22 |
| 1 | 23 |
| 0 | 24 |
| 24 | 25 |
| 25 | 26 |
| 25 | 27 |
| 27 | 28 |
| 25 | 29 |
| 24 | 30 |

## Data Flow Graph (DFG)

### Data Sources

| Kind | Name | Type |
| --- | --- | --- |
| parameter | this | CAERadioTrackManager * |

### Data Sinks

| Kind | Detail |
| --- | --- |
| call_arg | callee: (ram, 0x32d680, 8) |
| call_arg | callee: (ram, 0x326200, 8) |
| call_arg | callee: (ram, 0x328550, 8) |
| call_arg | callee: (ram, 0x326200, 8) |
| call_arg | callee: (ram, 0x328550, 8) |
| call_arg | callee: (ram, 0x31fd90, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xef00, 8) |
| global_write | addr: (unique, 0x282500, 8) |
| call_arg | callee: (ram, 0x31af40, 8) |
| call_arg | callee: (ram, 0x31b920, 8) |
| return | ['(const, 0x0, 8)'] |
| call_arg | callee: (ram, 0x327900, 8) |
| call_arg | callee: (ram, 0x31c960, 8) |
| call_arg | callee: (ram, 0x32f340, 8) |
| call_arg | callee: (ram, 0x31abb0, 8) |
| call_arg | callee: (ram, 0x327900, 8) |
| call_arg | callee: (ram, 0x31c960, 8) |
| call_arg | callee: (ram, 0x32f340, 8) |
| call_arg | callee: (ram, 0x31abb0, 8) |
| call_arg | callee: (const, 0xa9, 4) |
| global_write | addr: (unique, 0xc000, 8) |

## Call Graph

```mermaid
flowchart LR
    UpdateRadioVolumes["UpdateRadioVolumes"]
    Service_caller["Service"]
    Service_caller --> UpdateRadioVolumes
    StartTrackPlayback_caller["StartTrackPlayback"]
    StartTrackPlayback_caller --> UpdateRadioVolumes
    GetIsSlowMotionActive_callee["GetIsSlowMotionActive"]
    UpdateRadioVolumes -->|"call"| GetIsSlowMotionActive_callee
    GetEffectsMasterScalingFactor_callee["GetEffectsMasterScalingFactor"]
    UpdateRadioVolumes -->|"call"| GetEffectsMasterScalingFactor_callee
    GetMusicMasterScalingFactor_callee["GetMusicMasterScalingFactor"]
    UpdateRadioVolumes -->|"call"| GetMusicMasterScalingFactor_callee
    GetEffectsMasterScalingFactor_callee["GetEffectsMasterScalingFactor"]
    UpdateRadioVolumes -->|"call"| GetEffectsMasterScalingFactor_callee
    GetMusicMasterScalingFactor_callee["GetMusicMasterScalingFactor"]
    UpdateRadioVolumes -->|"call"| GetMusicMasterScalingFactor_callee
    log10f_callee["log10f"]
    UpdateRadioVolumes -->|"call"| log10f_callee
    None_callee[""]
    UpdateRadioVolumes -->|"call"| None_callee
    IsAmbienceRadioActive_callee["IsAmbienceRadioActive"]
    UpdateRadioVolumes -->|"call"| IsAmbienceRadioActive_callee
    SetChannelVolume_callee["SetChannelVolume"]
    UpdateRadioVolumes -->|"call"| SetChannelVolume_callee
    IsMissionAudioSampleFinished_callee["IsMissionAudioSampleFinished"]
    UpdateRadioVolumes -->|"call"| IsMissionAudioSampleFinished_callee
    GetMissionAudioEvent_callee["GetMissionAudioEvent"]
    UpdateRadioVolumes -->|"call"| GetMissionAudioEvent_callee
    GetMissionAudioPosition_callee["GetMissionAudioPosition"]
    UpdateRadioVolumes -->|"call"| GetMissionAudioPosition_callee
    GetPositionRelativeToCamera_callee["GetPositionRelativeToCamera"]
    UpdateRadioVolumes -->|"call"| GetPositionRelativeToCamera_callee
    IsMissionAudioSampleFinished_callee["IsMissionAudioSampleFinished"]
    UpdateRadioVolumes -->|"call"| IsMissionAudioSampleFinished_callee
    GetMissionAudioEvent_callee["GetMissionAudioEvent"]
    UpdateRadioVolumes -->|"call"| GetMissionAudioEvent_callee
    GetMissionAudioPosition_callee["GetMissionAudioPosition"]
    UpdateRadioVolumes -->|"call"| GetMissionAudioPosition_callee
    GetPositionRelativeToCamera_callee["GetPositionRelativeToCamera"]
    UpdateRadioVolumes -->|"call"| GetPositionRelativeToCamera_callee
    None_callee[""]
    UpdateRadioVolumes -->|"call"| None_callee
```

### Called By (Callers)

| Caller | Owner / Namespace | Address |
| --- | --- | --- |
| `Service` | `CAERadioTrackManager` | `0x57b340` |
| `StartTrackPlayback` | `CAERadioTrackManager` | `0x57cc80` |

### Calls (Callees) — from P-code analysis

| Callee | Owner / Namespace | Address | Call Site | Indirect? | Thunk? | Thunk Target |
| --- | --- | --- | --- | --- | --- | --- |
| `GetIsSlowMotionActive` | `CTimer` | `0x32d680` | `0x57d2d4` | No | Yes | GetIsSlowMotionActive |
| `GetEffectsMasterScalingFactor` | `CAEAudioHardware` | `0x326200` | `0x57d308` | No | Yes | GetEffectsMasterScalingFactor |
| `GetMusicMasterScalingFactor` | `CAEAudioHardware` | `0x328550` | `0x57d320` | No | Yes | GetMusicMasterScalingFactor |
| `GetEffectsMasterScalingFactor` | `CAEAudioHardware` | `0x326200` | `0x57d348` | No | Yes | GetEffectsMasterScalingFactor |
| `GetMusicMasterScalingFactor` | `CAEAudioHardware` | `0x328550` | `0x57d354` | No | Yes | GetMusicMasterScalingFactor |
| `log10f` | `<EXTERNAL>` | `0x31fd90` | `0x57d35c` | No | Yes | log10f |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x57d378` | No | No |  |
| `IsAmbienceRadioActive` | `CAudioEngine` | `0x31af40` | `0x57d394` | No | Yes | IsAmbienceRadioActive |
| `SetChannelVolume` | `CAEAudioHardware` | `0x31b920` | `0x57d3e8` | No | Yes | SetChannelVolume |
| `IsMissionAudioSampleFinished` | `CAudioEngine` | `0x327900` | `0x57d40c` | No | Yes | IsMissionAudioSampleFinished |
| `GetMissionAudioEvent` | `CAudioEngine` | `0x31c960` | `0x57d424` | No | Yes | GetMissionAudioEvent |
| `GetMissionAudioPosition` | `CAudioEngine` | `0x32f340` | `0x57d440` | No | Yes | GetMissionAudioPosition |
| `GetPositionRelativeToCamera` | `CAEAudioEnvironment` | `0x31abb0` | `0x57d454` | No | Yes | GetPositionRelativeToCamera |
| `IsMissionAudioSampleFinished` | `CAudioEngine` | `0x327900` | `0x57d488` | No | Yes | IsMissionAudioSampleFinished |
| `GetMissionAudioEvent` | `CAudioEngine` | `0x31c960` | `0x57d4a0` | No | Yes | GetMissionAudioEvent |
| `GetMissionAudioPosition` | `CAudioEngine` | `0x32f340` | `0x57d4bc` | No | Yes | GetMissionAudioPosition |
| `GetPositionRelativeToCamera` | `CAEAudioEnvironment` | `0x31abb0` | `0x57d4d0` | No | Yes | GetPositionRelativeToCamera |
| `(const, 0xa9, 4)` | `—` | `(const, 0xa9, 4)` | `0x57d514` | No | No |  |

## Reference Graph

**Incoming:** 6 | **Outgoing:** 0

### Incoming References

| From Address | Function / qualified | Class / ns | Ref Type | Is Call? | Primary? |
| --- | --- | --- | --- | --- | --- |
| `0x0` | — | — | EXTERNAL | No | No |
| `0x876a98` | — | — | INDIRECTION | No | Yes |
| `0x8c86d8` | — | — | DATA | No | Yes |
| `0x57ccc0` | CAERadioTrackManager::StartTrackPlayback | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57b730` | CAERadioTrackManager::Service | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |
| `0x57b570` | CAERadioTrackManager::Service | CAERadioTrackManager | UNCONDITIONAL_CALL | Yes | Yes |

## Class Context: `CAERadioTrackManager`

```mermaid
classDiagram
    class CAERadioTrackManager {
        Bool8 m_bStationChangePending
        Bool8 m_bDisplayNewStationName
        Bool8 m_bReadyToRetune
        Bool8 m_bPlayRadioDuringPause
        Bool8 m_bUseBassEnhance
        SetBassSetting()
        GetCurrentRadioStationID()
        SetRadioAutoRetuneOnOff()
        StartRadio()
        Service()
    }
    note "No inheritance relations found"
```

